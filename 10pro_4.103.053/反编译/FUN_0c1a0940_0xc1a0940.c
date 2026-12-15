// FUN_0c1a0940 @ 0xc1a0940  (thumb)

void FUN_0c1a0940(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r1;
  int *piVar3;
  int iVar4;
  
  if (param_3 < 0) {
    return;
  }
  iVar1 = FUN_0c19d380();
  FUN_0c19e670(param_1,iVar1,0,0);
  FUN_0c19ecbc(param_1,iVar1,param_3,param_3 >> 0x1f);
  FUN_0c19e0f0(param_1,extraout_r1,param_3,param_3 >> 0x1f);
  piVar3 = *(int **)(param_1 + 0xc);
  if (iVar1 < 1) {
    if (-0xf4628 < iVar1) {
      piVar2 = piVar3 + iVar1 * 4;
      goto LAB_0c19ecd6;
    }
    if (iVar1 == -0xf4628) {
      piVar2 = (int *)(*(int *)(param_1 + 0x10) + 0x28);
      goto LAB_0c19ecd6;
    }
    piVar2 = (int *)**(int **)(param_1 + 0x14);
    if ((char)piVar2[2] != '\x16') {
      iVar4 = *piVar2;
      if (-0xf4628 - iVar1 <= (int)(uint)*(byte *)(iVar4 + 6)) {
        piVar2 = (int *)(iVar4 + (-0xf4628 - iVar1) * 0x10);
        goto LAB_0c19ecd6;
      }
    }
  }
  else {
    piVar2 = (int *)(**(int **)(param_1 + 0x14) + iVar1 * 0x10);
    if (piVar2 < piVar3) goto LAB_0c19ecd6;
  }
  piVar2 = (int *)(*(int *)(param_1 + 0x10) + 0x38);
LAB_0c19ecd6:
  iVar4 = *piVar2;
  FUN_0c1b2744(param_1,iVar4,0,0,piVar3 + -4);
  iVar1 = *(int *)(param_1 + 0xc);
  if ((((int)((uint)*(byte *)(iVar1 + -8) << 0x19) < 0) &&
      ((int)((uint)*(byte *)(iVar4 + 5) << 0x1a) < 0)) &&
     ((*(byte *)(*(int *)(iVar1 + -0x10) + 5) & 0x18) != 0)) {
    FUN_0c1aa4ac(param_1,iVar4);
    iVar1 = *(int *)(param_1 + 0xc);
  }
  *(int *)(param_1 + 0xc) = iVar1 + -0x10;
  return;
}


