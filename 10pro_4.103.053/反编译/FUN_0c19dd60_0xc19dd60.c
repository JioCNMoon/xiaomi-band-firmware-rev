// FUN_0c19dd60 @ 0xc19dd60  (thumb)

int FUN_0c19dd60(int param_1,int param_2,uint *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if (param_2 < 1) {
    if (param_2 < -0xf4627) {
      if (param_2 == -0xf4628) {
        piVar1 = (int *)(*(int *)(param_1 + 0x10) + 0x28);
      }
      else {
        piVar1 = (int *)**(int **)(param_1 + 0x14);
        if ((char)piVar1[2] != '\x16') {
          iVar2 = *piVar1;
          if (-0xf4628 - param_2 <= (int)(uint)*(byte *)(iVar2 + 6)) {
            piVar1 = (int *)(iVar2 + (-0xf4628 - param_2) * 0x10);
            goto LAB_0c19dd7a;
          }
        }
LAB_0c19dde6:
        piVar1 = (int *)(*(int *)(param_1 + 0x10) + 0x38);
      }
    }
    else {
      piVar1 = (int *)(*(int *)(param_1 + 0xc) + param_2 * 0x10);
    }
  }
  else {
    piVar1 = (int *)(**(int **)(param_1 + 0x14) + param_2 * 0x10);
    if (*(int **)(param_1 + 0xc) <= piVar1) goto LAB_0c19dde6;
  }
LAB_0c19dd7a:
  if ((*(byte *)(piVar1 + 2) & 0xf) == 4) goto joined_r0x0c19de3a;
  if ((*(byte *)(piVar1 + 2) & 0xf) != 3) {
    if (param_3 != (uint *)0x0) {
      *param_3 = 0;
    }
    return 0;
  }
  FUN_0c1ad308(param_1);
  if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
    FUN_0c1aa764(param_1);
  }
  if (param_2 < 1) {
    if (-0xf4628 < param_2) {
      piVar1 = (int *)(*(int *)(param_1 + 0xc) + param_2 * 0x10);
      goto joined_r0x0c19de3a;
    }
    if (param_2 == -0xf4628) {
      piVar1 = (int *)(*(int *)(param_1 + 0x10) + 0x28);
      goto joined_r0x0c19de3a;
    }
    piVar1 = (int *)**(int **)(param_1 + 0x14);
    if ((char)piVar1[2] != '\x16') {
      iVar2 = *piVar1;
      if (-0xf4628 - param_2 <= (int)(uint)*(byte *)(iVar2 + 6)) {
        piVar1 = (int *)(iVar2 + (-0xf4628 - param_2) * 0x10);
        goto joined_r0x0c19de3a;
      }
    }
  }
  else {
    piVar1 = (int *)(**(int **)(param_1 + 0x14) + param_2 * 0x10);
    if (piVar1 < *(int **)(param_1 + 0xc)) goto joined_r0x0c19de3a;
  }
  piVar1 = (int *)(*(int *)(param_1 + 0x10) + 0x38);
joined_r0x0c19de3a:
  if (param_3 != (uint *)0x0) {
    iVar2 = *piVar1;
    if (*(char *)(iVar2 + 4) == '\x04') {
      uVar3 = (uint)*(byte *)(iVar2 + 7);
    }
    else {
      uVar3 = *(uint *)(iVar2 + 0xc);
    }
    *param_3 = uVar3;
  }
  return *piVar1 + 0x10;
}


