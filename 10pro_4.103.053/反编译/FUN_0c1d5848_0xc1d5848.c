// FUN_0c1d5848 @ 0xc1d5848  (thumb)

int FUN_0c1d5848(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 3) {
    iVar2 = FUN_0c54c4dc(param_2[1],param_2[2],param_3,param_4,param_4);
  }
  else {
    if ((param_1 != 2) || (iVar2 = FUN_0ca4eea8(param_2[1],0x2cbc1f54,3), iVar2 == 0)) {
      FUN_0ca4688c(0x2cbca174,*param_2);
      goto LAB_0c1d585e;
    }
    iVar2 = FUN_0c54bedc(param_2[1]);
  }
  if (iVar2 < 0) {
    uVar3 = FUN_0ca4e8c0(-iVar2);
    FUN_0ca4688c(0x2cbca190,uVar3);
    return -iVar2;
  }
LAB_0c1d585e:
  iVar1 = FUN_0c54c278();
  iVar2 = -iVar1;
  if (-1 < iVar1) {
    return iVar2;
  }
  uVar3 = FUN_0ca4e8c0(iVar2);
  FUN_0ca4688c(0x2cbca19c,uVar3);
  return iVar2;
}


