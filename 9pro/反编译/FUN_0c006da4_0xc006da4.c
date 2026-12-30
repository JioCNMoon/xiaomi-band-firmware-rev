// FUN_0c006da4 @ 0xc006da4  (thumb)

void FUN_0c006da4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (0xe < param_1) {
    BreamLtoData_Init(0x11,0x2008082f,param_1,param_4,param_4);
    param_1 = func_0x0c00b744(0x200808a8,0x62a,0x20080844);
  }
  uRam40009004 = uRam40009004 & 0xfffff87f | param_1 << 7;
  return;
}


