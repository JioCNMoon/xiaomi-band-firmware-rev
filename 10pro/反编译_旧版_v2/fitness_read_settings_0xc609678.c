// fitness_read_settings @ 0xc609678  (FUN_0c3a2658)

uint fitness_read_settings(int param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = *(int **)(param_1 + 0x14);
  if (param_2 < 1) {
    if (param_2 < -0xf4627) {
      if (param_2 == -0xf4628) {
        uVar2 = *(int *)(param_1 + 0x10) + 0x28;
      }
      else {
        if ((char)((int *)*piVar5)[2] != '\x16') {
          iVar4 = *(int *)*piVar5;
          if (-0xf4628 - param_2 <= (int)(uint)*(byte *)(iVar4 + 6)) {
            uVar2 = iVar4 + (-0xf4628 - param_2) * 0x10;
            goto LAB_0c60968e;
          }
        }
LAB_0c6096f8:
        uVar2 = *(int *)(param_1 + 0x10) + 0x38;
      }
    }
    else {
      uVar2 = *(int *)(param_1 + 0xc) + param_2 * 0x10;
    }
  }
  else {
    uVar2 = *piVar5 + param_2 * 0x10;
    if (*(uint *)(param_1 + 0xc) <= uVar2) goto LAB_0c6096f8;
  }
LAB_0c60968e:
  if (param_3 < 1) {
    if (-0xf4628 < param_3) {
      uVar3 = *(int *)(param_1 + 0xc) + param_3 * 0x10;
      goto LAB_0c60969e;
    }
    if (param_3 == -0xf4628) {
      uVar3 = *(int *)(param_1 + 0x10) + 0x28;
      goto LAB_0c60969e;
    }
    if ((char)((int *)*piVar5)[2] != '\x16') {
      iVar4 = *(int *)*piVar5;
      if (-0xf4628 - param_3 <= (int)(uint)*(byte *)(iVar4 + 6)) {
        uVar3 = iVar4 + (-0xf4628 - param_3) * 0x10;
        goto LAB_0c60969e;
      }
    }
  }
  else {
    uVar3 = *piVar5 + param_3 * 0x10;
    if (uVar3 < *(uint *)(param_1 + 0xc)) goto LAB_0c60969e;
  }
  uVar3 = *(int *)(param_1 + 0x10) + 0x38;
LAB_0c60969e:
  bVar1 = *(byte *)(uVar2 + 8);
  if ((((bVar1 & 0xf) != 0) || (uVar2 != *(int *)(param_1 + 0x10) + 0x38U)) &&
     ((bVar1 = *(byte *)(uVar3 + 8), (bVar1 & 0xf) != 0 ||
      (uVar3 != *(int *)(param_1 + 0x10) + 0x38U)))) {
    uVar2 = func_0x0c620588(0);
    return uVar2;
  }
  return bVar1 & 0xf;
}


