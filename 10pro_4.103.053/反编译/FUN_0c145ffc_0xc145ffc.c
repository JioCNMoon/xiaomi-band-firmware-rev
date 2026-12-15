// FUN_0c145ffc @ 0xc145ffc  (thumb)

undefined4 FUN_0c145ffc(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  if (*param_1 == 0) {
    iVar2 = param_1[2];
    iVar4 = param_1[4];
    iVar5 = (param_1[3] - param_1[1]) + 1;
    iVar1 = FUN_0c146688(iVar5,(char)param_1[5]);
    iVar2 = (iVar4 - iVar2) + 1;
    uVar6 = iVar2 * iVar1;
    iVar1 = FUN_0c1467c4(iVar5,iVar2,(char)param_1[5],0);
    *param_1 = iVar1;
    if (iVar1 != 0) {
      if (uVar6 < 0x400) {
        uVar6 = 1;
      }
      else {
        uVar6 = uVar6 >> 10;
      }
      iRam20101464 = iRam20101464 + uVar6;
      iVar1 = FUN_0c174cc8((char)param_1[5]);
      if (iVar1 != 0) {
        FUN_0c146c64(*param_1,0);
      }
      return *(undefined4 *)(*param_1 + 0x10);
    }
    FUN_0c175ce8(2,0x2cbdaa08,0x1ec,0x2cd81254,0x2cbdaaa4);
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(*param_1 + 0x10);
  }
  return uVar3;
}


