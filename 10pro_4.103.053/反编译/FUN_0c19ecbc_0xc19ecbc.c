// FUN_0c19ecbc @ 0xc19ecbc  (thumb)

void FUN_0c19ecbc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = *(int **)(param_1 + 0xc);
  if (param_2 < 1) {
    if (-0xf4628 < param_2) {
      piVar1 = piVar3 + param_2 * 4;
      goto LAB_0c19ecd6;
    }
    if (param_2 == -0xf4628) {
      piVar1 = (int *)(*(int *)(param_1 + 0x10) + 0x28);
      goto LAB_0c19ecd6;
    }
    piVar1 = (int *)**(int **)(param_1 + 0x14);
    if ((char)piVar1[2] != '\x16') {
      iVar2 = *piVar1;
      if (-0xf4628 - param_2 <= (int)(uint)*(byte *)(iVar2 + 6)) {
        piVar1 = (int *)(iVar2 + (-0xf4628 - param_2) * 0x10);
        goto LAB_0c19ecd6;
      }
    }
  }
  else {
    piVar1 = (int *)(**(int **)(param_1 + 0x14) + param_2 * 0x10);
    if (piVar1 < piVar3) goto LAB_0c19ecd6;
  }
  piVar1 = (int *)(*(int *)(param_1 + 0x10) + 0x38);
LAB_0c19ecd6:
  iVar4 = *piVar1;
  FUN_0c1b2744(param_1,iVar4,param_3,param_4,piVar3 + -4);
  iVar2 = *(int *)(param_1 + 0xc);
  if ((((int)((uint)*(byte *)(iVar2 + -8) << 0x19) < 0) &&
      ((int)((uint)*(byte *)(iVar4 + 5) << 0x1a) < 0)) &&
     ((*(byte *)(*(int *)(iVar2 + -0x10) + 5) & 0x18) != 0)) {
    FUN_0c1aa4ac(param_1,iVar4);
    iVar2 = *(int *)(param_1 + 0xc);
  }
  *(int *)(param_1 + 0xc) = iVar2 + -0x10;
  return;
}


