// FUN_0c19e74c @ 0xc19e74c  (thumb)

undefined4 FUN_0c19e74c(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  if (param_2 < 1) {
    if (param_2 < -0xf4627) {
      if (param_2 != -0xf4628) {
        piVar3 = (int *)**(int **)(param_1 + 0x14);
        if ((char)piVar3[2] != '\x16') {
          iVar4 = *piVar3;
          if (-0xf4628 - param_2 <= (int)(uint)*(byte *)(iVar4 + 6)) {
            piVar3 = (int *)(iVar4 + (-0xf4628 - param_2) * 0x10);
            goto LAB_0c19e764;
          }
        }
LAB_0c19e7c4:
        bVar1 = *(byte *)(*(int *)(param_1 + 0x10) + 0x40);
        piVar3 = (int *)(*(int *)(param_1 + 0x10) + 0x38);
        goto joined_r0x0c19e7d2;
      }
      piVar3 = (int *)(*(int *)(param_1 + 0x10) + 0x28);
    }
    else {
      piVar3 = (int *)(*(int *)(param_1 + 0xc) + param_2 * 0x10);
    }
  }
  else {
    piVar3 = (int *)(**(int **)(param_1 + 0x14) + param_2 * 0x10);
    if (*(int **)(param_1 + 0xc) <= piVar3) goto LAB_0c19e7c4;
  }
LAB_0c19e764:
  bVar1 = *(byte *)(piVar3 + 2);
joined_r0x0c19e7d2:
  uVar2 = bVar1 & 0xf;
  if (uVar2 == 5) {
    iVar4 = *(int *)(*piVar3 + 0x18);
  }
  else if (uVar2 == 7) {
    iVar4 = *(int *)(*piVar3 + 0xc);
  }
  else {
    iVar4 = *(int *)(*(int *)(param_1 + 0x10) + uVar2 * 4 + 0x10c);
  }
  if (iVar4 != 0) {
    piVar3 = *(int **)(param_1 + 0xc);
    *piVar3 = iVar4;
    *(undefined1 *)(piVar3 + 2) = 0x45;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
    return 1;
  }
  return 0;
}


