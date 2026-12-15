// FUN_0c19f5ec @ 0xc19f5ec  (thumb)

int FUN_0c19f5ec(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  
  if (0 < param_2) {
    piVar2 = (int *)(**(int **)(param_1 + 0x14) + param_2 * 0x10);
    if (*(int **)(param_1 + 0xc) <= piVar2) {
      piVar2 = (int *)(*(int *)(param_1 + 0x10) + 0x38);
    }
    if ((*(byte *)(piVar2 + 2) & 0x3f) == 6) {
      return *(int *)(*piVar2 + (param_3 + 3) * 4);
    }
    if ((*(byte *)(piVar2 + 2) & 0x3f) == 0x26) {
      return *piVar2 + param_3 * 0x10;
    }
    return 0;
  }
  if (param_2 < -0xf4627) {
    if (param_2 != -0xf4628) {
      piVar2 = (int *)**(int **)(param_1 + 0x14);
      if ((char)piVar2[2] != '\x16') {
        iVar3 = *piVar2;
        if (-0xf4628 - param_2 <= (int)(uint)*(byte *)(iVar3 + 6)) {
          piVar2 = (int *)(iVar3 + (-0xf4628 - param_2) * 0x10);
          goto LAB_0c19f63e;
        }
      }
      bVar1 = *(byte *)(*(int *)(param_1 + 0x10) + 0x40);
      piVar2 = (int *)(*(int *)(param_1 + 0x10) + 0x38);
      goto joined_r0x0c19f674;
    }
    piVar2 = (int *)(*(int *)(param_1 + 0x10) + 0x28);
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 0xc) + param_2 * 0x10);
  }
LAB_0c19f63e:
  bVar1 = *(byte *)(piVar2 + 2);
joined_r0x0c19f674:
  if ((bVar1 & 0x3f) == 6) {
    return *(int *)(*piVar2 + (param_3 + 3) * 4);
  }
  if ((bVar1 & 0x3f) == 0x26) {
    return *piVar2 + param_3 * 0x10;
  }
  return 0;
}


