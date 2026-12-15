// FUN_0c27cf74 @ 0xc27cf74  (thumb)

void FUN_0c27cf74(int param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_r5;
  undefined8 uVar3;
  
  if (*(int *)(param_1 + 0x70) == param_1 + 0x70) {
    if (-1 < *(int *)(param_1 + 0x30) << 0x1f) {
      FUN_0c279000(*(undefined4 *)(param_1 + 4),param_1 + 0x48,4);
    }
    unaff_r5 = *(int *)(param_1 + 0x44);
    if (unaff_r5 == 0) {
      return;
    }
    if ((*(uint *)(param_1 + 0x30) & 0x201) == 0x200) {
      return;
    }
    *(undefined4 *)(param_1 + 0x44) = 0;
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x10);
    if (iVar2 == 0) goto LAB_0c27cff4;
    *(int *)(*(int *)(param_1 + 4) + 0x10) = iVar2 + -1;
    if (*(int *)(param_1 + 0x30) << 0x1f < 0) {
      iVar2 = -0x7d;
      goto LAB_0c27cfb4;
    }
    iVar2 = FUN_0ca5d358(*(undefined4 *)(param_1 + 0x6c),2);
    uVar3 = CONCAT44(iVar2,iVar2);
    if (iVar2 == 0) {
      *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 0x200;
      iVar2 = 0;
      goto LAB_0c27cfb4;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe5d14,0x27f,0);
LAB_0c27cff4:
    uVar3 = FUN_0ca3dfe4(0x2cbe5d14,0x28e);
  }
  piVar1 = (int *)FUN_0ca40254((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  iVar2 = -*piVar1;
LAB_0c27cfb4:
  if (*(code **)(unaff_r5 + 0x24) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c27cfc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_r5 + 0x24))(unaff_r5,iVar2);
  return;
}


