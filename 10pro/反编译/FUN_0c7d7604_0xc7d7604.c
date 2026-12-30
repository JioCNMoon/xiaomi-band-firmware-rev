// FUN_0c7d7604 @ 0xc7d7604  (thumb)

undefined4 FUN_0c7d7604(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uStack_1c;
  
  uVar7 = 0x2cb315d4;
  uVar5 = FUN_0c1d7028();
  iVar2 = (int)(uVar5 >> 0x20);
  piVar1 = (int *)uVar5;
  if ((iVar2 != 6) && (iVar2 != 3)) {
    uStack_1c = 0;
    uVar6 = FUN_0c1c69b0(param_1,&uStack_1c,piVar1,iVar2,uVar7);
    uVar7 = uStack_1c;
    uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 == 0) {
      if (uVar5 < 0xfffffff500000000) {
        return uStack_1c;
      }
      FUN_0c2147f8(param_1,uVar3,piVar1,iVar2);
      iVar4 = *piVar1;
      *piVar1 = iVar4 + -1;
      if (0 < iVar4 + -1) {
        return uVar7;
      }
      FUN_0c1bad94(param_1,extraout_r1,piVar1,iVar2);
      return uVar7;
    }
    if (0xfffffff4ffffffff < uVar5) {
      FUN_0c2147f8(param_1,uVar3,piVar1,iVar2);
      iVar4 = *piVar1;
      *piVar1 = iVar4 + -1;
      if (iVar4 + -1 < 1) {
        FUN_0c1bad94(param_1,extraout_r1_00,piVar1,iVar2);
      }
    }
  }
  return 0;
}


