// FUN_0c60b36c @ 0xc60b36c  (thumb)

void FUN_0c60b36c(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0x14);
  if (param_2 < 1) {
    if (param_2 < -0xf4627) {
      if (param_2 == -0xf4628) {
        piVar1 = (int *)(*(int *)(param_1 + 0x10) + 0x28);
      }
      else {
        if ((char)((int *)*piVar4)[2] != '\x16') {
          iVar2 = *(int *)*piVar4;
          if (-0xf4628 - param_2 <= (int)(uint)*(byte *)(iVar2 + 6)) {
            piVar1 = (int *)(iVar2 + (-0xf4628 - param_2) * 0x10);
            goto LAB_0c60b384;
          }
        }
LAB_0c60b3ea:
        piVar1 = (int *)(*(int *)(param_1 + 0x10) + 0x38);
      }
    }
    else {
      piVar1 = (int *)(*(int *)(param_1 + 0xc) + param_2 * 0x10);
    }
  }
  else {
    piVar1 = (int *)(*piVar4 + param_2 * 0x10);
    if (*(int **)(param_1 + 0xc) <= piVar1) goto LAB_0c60b3ea;
  }
LAB_0c60b384:
  iVar2 = *piVar1;
  if (param_4 < 1) {
    if (-0xf4628 < param_4) {
      piVar4 = (int *)(*(int *)(param_1 + 0xc) + param_4 * 0x10);
      goto LAB_0c60b39a;
    }
    if (param_4 == -0xf4628) {
      piVar4 = (int *)(*(int *)(param_1 + 0x10) + 0x28);
      goto LAB_0c60b39a;
    }
    if ((char)((int *)*piVar4)[2] != '\x16') {
      iVar3 = *(int *)*piVar4;
      if (-0xf4628 - param_4 <= (int)(uint)*(byte *)(iVar3 + 6)) {
        piVar4 = (int *)(iVar3 + (-0xf4628 - param_4) * 0x10);
        goto LAB_0c60b39a;
      }
    }
  }
  else {
    piVar4 = (int *)(*piVar4 + param_4 * 0x10);
    if (piVar4 < *(int **)(param_1 + 0xc)) goto LAB_0c60b39a;
  }
  piVar4 = (int *)(*(int *)(param_1 + 0x10) + 0x38);
LAB_0c60b39a:
  iVar3 = *(int *)(*piVar4 + (param_5 + 3) * 4);
  *(int *)(iVar2 + (param_3 + 3) * 4) = iVar3;
  if (((int)((uint)*(byte *)(iVar2 + 5) << 0x1a) < 0) && ((*(byte *)(iVar3 + 5) & 0x18) != 0)) {
    FUN_0c616200();
    return;
  }
  return;
}


