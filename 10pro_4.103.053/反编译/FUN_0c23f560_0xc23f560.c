// FUN_0c23f560 @ 0xc23f560  (thumb)

undefined8 FUN_0c23f560(int param_1)

{
  int *piVar1;
  int iVar2;
  int *extraout_r1;
  int *piVar3;
  int *extraout_r1_00;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  undefined4 *in_stack_00000004;
  int aiStack_40 [8];
  
  uVar7 = FUN_0c23f2f4();
  iVar2 = (int)(uVar7 >> 0x20);
  piVar1 = (int *)uVar7;
  if (iVar2 == 6) {
    return 0x600000000;
  }
  uVar8 = FUN_0c21b398(param_1,iVar2,*in_stack_00000004,in_stack_00000004[1]);
  piVar3 = (int *)((ulonglong)uVar8 >> 0x20);
  iVar4 = (int)uVar8;
  if (iVar4 == 0) {
    uVar5 = 0;
    uVar6 = 6;
  }
  else {
    uVar8 = FUN_0c236ee8(param_1,aiStack_40,piVar1,iVar4);
    piVar3 = (int *)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar8 < 0) {
      uVar5 = 0;
      uVar6 = 6;
    }
    else if ((int)uVar8 == 0) {
      uVar5 = 0;
      uVar6 = 1;
    }
    else {
      uVar5 = (uint)(aiStack_40[0] << 0x1d < 0);
      uVar6 = 1;
      FUN_0c215384(param_1,aiStack_40);
      piVar3 = extraout_r1;
    }
    if (0xd3 < iVar4) {
      piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar4 * 4);
      iVar4 = *piVar3;
      *piVar3 = iVar4 + -1;
      if (iVar4 + -1 < 1) {
        FUN_0c210220();
        piVar3 = extraout_r1_00;
      }
    }
  }
  if ((0xfffffff4ffffffff < uVar7) && (iVar4 = *piVar1, *piVar1 = iVar4 + -1, iVar4 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar3,piVar1,iVar2);
    return CONCAT44(uVar6,uVar5);
  }
  return CONCAT44(uVar6,uVar5);
}


