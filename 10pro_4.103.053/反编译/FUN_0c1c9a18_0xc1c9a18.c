// FUN_0c1c9a18 @ 0xc1c9a18  (thumb)

undefined4 FUN_0c1c9a18(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_20 [12];
  
  if (param_2 < 2) {
    return 0xfffffffa;
  }
  iVar1 = FUN_0c347cb4(*param_3,auStack_20);
  if (iVar1 < 0) {
    uVar3 = 0xfffffffb;
  }
  else {
    uVar2 = FUN_0ca4803c(param_3[1]);
    if (uVar2 < 2) {
      iVar1 = FUN_0c34a958(param_1,auStack_20,uVar2 & 1);
      if (iVar1 == 0) {
        if (uVar2 == 0) {
          uVar3 = 0x2cbc2ef4;
        }
        else {
          uVar3 = 0x2cbc2eec;
        }
        FUN_0ca4ef40(6,0,0x2cbc2fb0,*param_3,uVar3);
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


