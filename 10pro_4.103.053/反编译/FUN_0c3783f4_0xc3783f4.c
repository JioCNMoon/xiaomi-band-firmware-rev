// FUN_0c3783f4 @ 0xc3783f4  (thumb)

undefined4 FUN_0c3783f4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 0x36b2;
  }
  if (param_2 != 0) {
    iVar1 = FUN_0c379090();
    if (iVar1 != 0) {
      iVar1 = iVar1 + 0x1810;
      FUN_0c279a90(iVar1);
      iVar2 = FUN_0c37894c(param_1,param_2);
      if (iVar2 != 0) {
        FUN_0c279aac(iVar1);
        FUN_0ca4ef40(6,0,0x2cc086c4,0x2cda2d24,0x128,param_1);
        return 0;
      }
      FUN_0c279aac(iVar1);
    }
    return 0x36b3;
  }
  return 0x36b2;
}


