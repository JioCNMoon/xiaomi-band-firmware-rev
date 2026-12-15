// FUN_0c1ca4c4 @ 0xc1ca4c4  (thumb)

undefined4 FUN_0c1ca4c4(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 < 1) {
LAB_0c1ca554:
    uVar2 = 0xfffffffa;
  }
  else {
    iVar1 = func_0x0c597140(*param_3,0x2cbe7f20);
    if (iVar1 == 0) {
      if (param_2 == 1) goto LAB_0c1ca554;
      iVar1 = FUN_0ca4803c(param_3[1]);
      if (0x2f < iVar1 - 1U) {
        FUN_0ca4ef40(6,0,0x2cbc34d0,0x2cd76e80,iVar1);
        return 0xffffffff;
      }
      if ((param_2 == 2) || (iVar3 = FUN_0ca4803c(param_3[2]), iVar3 == 0)) {
        FUN_0ca4ef40(6,0,0x2cbc3500,0x2cbc3528,iVar1);
        iVar1 = FUN_0c34ad3c(param_1,iVar1);
      }
      else {
        FUN_0ca4ef40(6,0,0x2cbc3500,0x2cbc34f8,iVar1);
        iVar1 = FUN_0c34ad68(param_1,iVar1);
      }
    }
    else {
      iVar1 = func_0x0c597140(*param_3,0x2ccc3b58);
      if (iVar1 != 0) {
        return 0xfffffff8;
      }
      iVar1 = FUN_0c34ad94(param_1);
    }
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffff7;
    }
  }
  return uVar2;
}


