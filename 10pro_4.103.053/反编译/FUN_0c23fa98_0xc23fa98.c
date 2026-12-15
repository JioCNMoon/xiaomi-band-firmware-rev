// FUN_0c23fa98 @ 0xc23fa98  (thumb)

longlong FUN_0c23fa98(int param_1)

{
  undefined4 extraout_r1;
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  
  iVar7 = in_stack_00000004[2];
  iVar6 = in_stack_00000004[3];
  uVar4 = *in_stack_00000004;
  uVar5 = in_stack_00000004[1];
  uVar8 = FUN_0c23f2f4();
  iVar3 = (int)(uVar8 >> 0x20);
  piVar1 = (int *)uVar8;
  if (iVar3 != 6) {
    if (iVar6 != -1) goto LAB_0c23fb5c;
    uVar2 = (uint)*(ushort *)(iVar7 + 6);
    if (uVar2 == 0xd) {
LAB_0c23fadc:
      uVar9 = FUN_0c21b398(param_1,iVar3,uVar4,uVar5);
      uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
      iVar6 = (int)uVar9;
      if (iVar6 != 0) {
        if (in_stack_00000008 == 0) {
          uVar4 = 0x4d05;
        }
        else {
          uVar4 = 0x5505;
        }
        uVar9 = FUN_0c224d80(param_1,uVar4,piVar1,iVar3,iVar6);
        if ((0xfffffff4ffffffff < uVar8) && (iVar7 = *piVar1, *piVar1 = iVar7 + -1, iVar7 + -1 < 1))
        {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar9 >> 0x20),piVar1,iVar3)
          ;
        }
        if ((0xd3 < iVar6) &&
           (piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar6 * 4),
           iVar3 = *piVar1 + -1, *piVar1 = iVar3, iVar3 < 1)) {
          FUN_0c210220();
        }
        if (-1 < (int)uVar9) {
          uVar2 = 3;
          goto LAB_0c23fb4a;
        }
        goto LAB_0c23fb74;
      }
    }
    else {
      if (uVar2 == 0x29) {
        if (*(char *)(*(int *)(iVar7 + 0x20) + 0x10) != '\0') goto LAB_0c23fadc;
      }
      else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar2 * 0x18 + 0x10) != 0)
      goto LAB_0c23fadc;
LAB_0c23fb5c:
      FUN_0c22687c(param_1,0x2cbe1cf0);
      uVar4 = extraout_r1;
    }
    if ((0xfffffff4ffffffff < uVar8) && (iVar6 = *piVar1, *piVar1 = iVar6 + -1, iVar6 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar4,piVar1,iVar3);
    }
  }
LAB_0c23fb74:
  uVar2 = 6;
LAB_0c23fb4a:
  return (ulonglong)uVar2 << 0x20;
}


