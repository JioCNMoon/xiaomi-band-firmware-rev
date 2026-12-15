// FUN_0c1c9224 @ 0xc1c9224  (thumb)

undefined4 FUN_0c1c9224(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_18 [8];
  
  if (1 < param_2) {
    iVar1 = FUN_0c347cb4(*param_3,auStack_18);
    if (iVar1 < 0) {
      uVar3 = 0xfffffffb;
    }
    else {
      uVar2 = FUN_0ca4803c(param_3[1]);
      if (uVar2 < 2) {
        iVar1 = FUN_0c34a8e4(param_1,auStack_18,uVar2 & 0xff);
        if (iVar1 == 0) {
          FUN_0ca4ef40(6,0,0x2cbc2950,*param_3);
          uVar3 = 0;
        }
        else {
          uVar3 = 0xfffffff7;
        }
      }
      else {
        uVar3 = 0xffffffff;
      }
    }
    return uVar3;
  }
  return 0xfffffffa;
}


