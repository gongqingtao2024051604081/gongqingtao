export module airwars:warplane;          // airwars模块的warplane分区声明

// 说明：泛化所得到的基类，以及后面添加的子类，其模块文件都作为warplane分区的子模块：
//     1. 基类子模块名称为":warplane.base"
//     2. 子类子模块名称为":warplane.子类名"

export import :warplane.fighter;         // 将warplane分区的fighter子模块导入到warplane分区中，然后再作为airwars模块的内容导出
export import :warplane.stealthfighter;
export import :warplane.bomber;
export import :warplane.antisubmarine;
