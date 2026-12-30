// FUN_0c60a410 @ 0xc60a410  (thumb)

undefined4 FUN_0c60a410(int param_1,int param_2)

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
            goto LAB_0c60a428;
          }
        }
LAB_0c60a488:
        bVar1 = *(byte *)(*(int *)(param_1 + 0x10) + 0x40);
        piVar3 = (int *)(*(int *)(param_1 + 0x10) + 0x38);
        goto joined_r0x0c60a496;
      }
      piVar3 = (int *)(*(int *)(param_1 + 0x10) + 0x28);
    }
    else {
      piVar3 = (int *)(*(int *)(param_1 + 0xc) + param_2 * 0x10);
    }
  }
  else {
    piVar3 = (int *)(**(int **)(param_1 + 0x14) + param_2 * 0x10);
    if (*(int **)(param_1 + 0xc) <= piVar3) goto LAB_0c60a488;
  }
LAB_0c60a428:
  bVar1 = *(byte *)(piVar3 + 2);
joined_r0x0c60a496:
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


