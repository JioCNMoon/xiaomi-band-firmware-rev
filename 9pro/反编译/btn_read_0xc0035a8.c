// btn_read @ 0xc0035a8  (thumb)

undefined4 btn_read(uint param_1,undefined4 param_2)

{
  if (1 < param_1) {
    BreamLtoData_Init(0x10,0x2007fa28);
    param_2 = func_0x0c00b744(0x2007fb11,0x131);
  }
  FUN_0c002454(param_2,param_1 * 0x18 + 0x20081959);
  return 0;
}


