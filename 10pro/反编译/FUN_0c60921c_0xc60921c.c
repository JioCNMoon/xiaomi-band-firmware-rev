// FUN_0c60921c @ 0xc60921c  (thumb)

void FUN_0c60921c(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar5 = *(int **)(param_1 + 0x14);
  if (param_2 < 1) {
    if (-0xf4628 < param_2) {
      piVar4 = (int *)(*(int *)(param_1 + 0xc) + param_2 * 0x10);
      goto joined_r0x0c609274;
    }
    if (param_2 == -0xf4628) {
      piVar4 = (int *)(*(int *)(param_1 + 0x10) + 0x28);
      goto joined_r0x0c609274;
    }
    if ((char)((int *)*piVar5)[2] != '\x16') {
      iVar2 = *(int *)*piVar5;
      if (-0xf4628 - param_2 <= (int)(uint)*(byte *)(iVar2 + 6)) {
        piVar4 = (int *)(iVar2 + (-0xf4628 - param_2) * 0x10);
        goto joined_r0x0c609274;
      }
    }
  }
  else {
    piVar4 = (int *)(*piVar5 + param_2 * 0x10);
    if (piVar4 < *(int **)(param_1 + 0xc)) goto joined_r0x0c609274;
  }
  piVar4 = (int *)(*(int *)(param_1 + 0x10) + 0x38);
joined_r0x0c609274:
  if (param_3 < 1) {
    if (-0xf4628 < param_3) {
      iVar2 = piVar4[1];
      piVar5 = (int *)(*(int *)(param_1 + 0xc) + param_3 * 0x10);
      *piVar5 = *piVar4;
      piVar5[1] = iVar2;
      *(char *)(piVar5 + 2) = (char)piVar4[2];
      return;
    }
    if (param_3 == -0xf4628) {
      iVar3 = *(int *)(param_1 + 0x10);
      iVar2 = piVar4[1];
      *(int *)(iVar3 + 0x28) = *piVar4;
      *(int *)(iVar3 + 0x2c) = iVar2;
      *(char *)(iVar3 + 0x30) = (char)piVar4[2];
      return;
    }
    if (((char)((int *)*piVar5)[2] == '\x16') ||
       (iVar2 = *(int *)*piVar5, (int)(uint)*(byte *)(iVar2 + 6) < -0xf4628 - param_3)) {
      iVar2 = *(int *)(param_1 + 0x10);
      iVar3 = piVar4[1];
      *(int *)(iVar2 + 0x38) = *piVar4;
      *(int *)(iVar2 + 0x3c) = iVar3;
      bVar1 = *(byte *)(piVar4 + 2);
      *(byte *)(iVar2 + 0x40) = bVar1;
    }
    else {
      iVar2 = iVar2 + (-0xf4629 - param_3) * 0x10;
      *(undefined8 *)(iVar2 + 0x10) = *(undefined8 *)piVar4;
      bVar1 = *(byte *)(piVar4 + 2);
      *(byte *)(iVar2 + 0x18) = bVar1;
    }
    if ((((int)((uint)bVar1 << 0x19) < 0) &&
        ((int)((uint)*(byte *)(*(int *)**(undefined4 **)(param_1 + 0x14) + 5) << 0x1a) < 0)) &&
       ((*(byte *)(*piVar4 + 5) & 0x18) != 0)) {
      FUN_0c616200();
      return;
    }
  }
  else {
    piVar5 = (int *)(*piVar5 + param_3 * 0x10);
    if (piVar5 < *(int **)(param_1 + 0xc)) {
      iVar2 = piVar4[1];
      *piVar5 = *piVar4;
      piVar5[1] = iVar2;
      *(char *)(piVar5 + 2) = (char)piVar4[2];
      return;
    }
    iVar3 = *(int *)(param_1 + 0x10);
    iVar2 = piVar4[1];
    *(int *)(iVar3 + 0x38) = *piVar4;
    *(int *)(iVar3 + 0x3c) = iVar2;
    *(char *)(iVar3 + 0x40) = (char)piVar4[2];
  }
  return;
}


