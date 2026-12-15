// FUN_0c1c97e4 @ 0xc1c97e4  (thumb)

undefined4 FUN_0c1c97e4(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_20 [8];
  
  if (param_2 < 3) {
    return 0xfffffffa;
  }
  iVar1 = FUN_0c347cb4(*param_3,auStack_20);
  if (iVar1 < 0) {
    uVar4 = 0xfffffffb;
  }
  else {
    uVar2 = FUN_0ca4803c(param_3[1]);
    if ((uVar2 < 2) && (uVar3 = FUN_0ca4803c(param_3[2]), uVar3 < 2)) {
      iVar1 = FUN_0c34a994(param_1,auStack_20,uVar2 & 0xff,uVar3 & 1);
      if (iVar1 == 0) {
        if (uVar3 == 0) {
          uVar4 = 0x2cbc2ef4;
        }
        else {
          uVar4 = 0x2cbc2eec;
        }
        FUN_0ca4ef40(6,0,0x2cbc2efc,*param_3,uVar4);
        uVar4 = 0;
      }
      else {
        uVar4 = 0xfffffff7;
      }
    }
    else {
      uVar4 = 0xffffffff;
    }
  }
  return uVar4;
}


