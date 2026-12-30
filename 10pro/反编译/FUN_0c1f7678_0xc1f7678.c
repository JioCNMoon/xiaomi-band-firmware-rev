// FUN_0c1f7678 @ 0xc1f7678  (thumb)

undefined8 FUN_0c1f7678(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r9;
  uint unaff_r11;
  ulonglong uVar5;
  
  uVar5 = CONCAT44(param_2,param_1);
  do {
    uVar1 = (undefined4)(uVar5 >> 0x20);
    if ((0xfffffff4ffffffff < uVar5) &&
       (iVar4 = *(int *)uVar5 + -1, *(int *)uVar5 = iVar4, iVar4 <= unaff_r4)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10),uVar1,param_3,uVar1);
    }
    if (0x31 < *(uint *)(*(int *)(unaff_r5 + 0x10) + 0x2c)) {
      piVar2 = *(int **)(*(int *)(*(int *)(unaff_r5 + 0x10) + 0x38) + 0xc4);
      *piVar2 = *piVar2 + 1;
      break;
    }
    FUN_0c124180(0x2cb3a3ec,0xca6,0);
    FUN_0c1c86a8();
    unaff_r4 = 0;
    uVar5 = FUN_0c1c7794();
    iVar4 = (int)(uVar5 >> 0x20);
    param_3 = (undefined4)uVar5;
    if (iVar4 == 6) goto LAB_0c1f7640;
  } while (iVar4 != -7);
  uVar5 = FUN_0c1d2620();
  iVar4 = (int)(uVar5 >> 0x20);
  piVar2 = (int *)uVar5;
  if (iVar4 == 6) {
LAB_0c1f7640:
    if ((0xfffffff4 < unaff_r11) && (iVar4 = *unaff_r9, *unaff_r9 = iVar4 + -1, iVar4 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10));
    }
    unaff_r9 = (int *)0x0;
    unaff_r11 = 6;
  }
  else {
    FUN_0c1c86a8();
    if ((0xfffffff4ffffffff < uVar5) && (iVar3 = *piVar2, *piVar2 = iVar3 + -1, iVar3 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10),extraout_r1,piVar2,iVar4);
    }
  }
  return CONCAT44(unaff_r11,unaff_r9);
}


