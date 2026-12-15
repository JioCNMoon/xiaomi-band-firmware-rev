// FUN_0c1ca884 @ 0xc1ca884  (thumb)

undefined4 FUN_0c1ca884(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  
  if (param_2 < 3) {
    return 0xfffffffa;
  }
  iVar1 = FUN_0c347cb4(*param_3,auStack_38);
  if (iVar1 < 0) {
    uVar3 = 0xfffffffb;
  }
  else {
    uVar2 = func_0x0c5975d8(param_3[1]);
    if (uVar2 < 0x20) {
      FUN_0ca4ef40(6,0,0x2cbc3768);
    }
    else {
      uVar2 = func_0x0c5975d8(param_3[2]);
      if (0x1f < uVar2) {
        FUN_0c1ca778(param_3[1],auStack_30);
        FUN_0c1ca778(param_3[2],auStack_20);
        iVar1 = FUN_0c34aac0(param_1,auStack_38,auStack_30,auStack_20);
        if (iVar1 == 0) {
          FUN_0ca4ef40(6,0,0x2cbc37d4,*param_3);
          return 0;
        }
        return 0xfffffff7;
      }
      FUN_0ca4ef40(6,0,0x2cbc37a0);
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


