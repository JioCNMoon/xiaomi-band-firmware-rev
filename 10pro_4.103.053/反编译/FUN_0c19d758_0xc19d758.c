// FUN_0c19d758 @ 0xc19d758  (thumb)

bool FUN_0c19d758(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2 < 1) {
    if (-0xf4628 < param_2) {
      uVar1 = *(int *)(param_1 + 0xc) + param_2 * 0x10;
      goto LAB_0c19d772;
    }
    if (param_2 == -0xf4628) {
      uVar1 = *(int *)(param_1 + 0x10) + 0x28;
      goto LAB_0c19d772;
    }
    piVar2 = (int *)**(int **)(param_1 + 0x14);
    if ((char)piVar2[2] != '\x16') {
      iVar3 = *piVar2;
      if (-0xf4628 - param_2 <= (int)(uint)*(byte *)(iVar3 + 6)) {
        uVar1 = iVar3 + (-0xf4628 - param_2) * 0x10;
        goto LAB_0c19d772;
      }
    }
  }
  else {
    uVar1 = **(int **)(param_1 + 0x14) + param_2 * 0x10;
    if (uVar1 < *(uint *)(param_1 + 0xc)) goto LAB_0c19d772;
  }
  uVar1 = *(int *)(param_1 + 0x10) + 0x38;
LAB_0c19d772:
  return *(char *)(uVar1 + 8) == '\x16' || *(char *)(uVar1 + 8) == 'f';
}


