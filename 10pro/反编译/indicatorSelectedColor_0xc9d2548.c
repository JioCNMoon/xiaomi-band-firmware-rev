// indicatorSelectedColor @ 0xc9d2548  (FUN_0c3a2658)

uint indicatorSelectedColor(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  if (param_2 == 0) {
    func_0x0c130d20(3,0x2ccb37ac,0x2cb8991c,0x2cdbe7d4,param_4);
  }
  else {
    iVar2 = func_0x0c9d09c4();
    if (iVar2 != 0) {
      bVar1 = *(byte *)(iVar2 + 1);
      func_0x0c138ff8();
      return (uint)bVar1;
    }
    func_0x0c130d20(3,0x2ccb3d74,0x2cb8991c,0x2cdbe7d4,param_4);
  }
  return 0xffffffff;
}


