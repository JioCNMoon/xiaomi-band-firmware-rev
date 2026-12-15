// FUN_0c19e802 @ 0xc19e802  (thumb)

uint FUN_0c19e802(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_4 + 0xc);
  if (param_2 < 1) {
    if (-0xf4628 < param_2) {
      piVar3 = piVar4 + param_2 * 4;
      goto LAB_0c19e81a;
    }
    if (param_2 == -0xf4628) {
      piVar3 = (int *)(*(int *)(param_4 + 0x10) + 0x28);
      goto LAB_0c19e81a;
    }
    piVar3 = (int *)**(int **)(param_1 + 0x14);
    if ((char)piVar3[2] != '\x16') {
      iVar1 = *piVar3;
      if (-0xf4628 - param_2 <= (int)(uint)*(byte *)(iVar1 + 6)) {
        piVar3 = (int *)(iVar1 + (-0xf4628 - param_2) * 0x10);
        goto LAB_0c19e81a;
      }
    }
  }
  else {
    piVar3 = (int *)(**(int **)(param_1 + 0x14) + param_2 * 0x10);
    if (piVar3 < piVar4) goto LAB_0c19e81a;
  }
  piVar3 = (int *)(*(int *)(param_4 + 0x10) + 0x38);
LAB_0c19e81a:
  if ((param_3 < 1) || ((int)(uint)*(ushort *)(*piVar3 + 6) < param_3)) {
    *(undefined1 *)(piVar4 + 2) = 0;
    uVar2 = 0xffffffff;
    iVar1 = *(int *)(param_4 + 0xc);
  }
  else {
    iVar1 = *piVar3 + param_3 * 0x10;
    *(undefined8 *)piVar4 = *(undefined8 *)(iVar1 + 8);
    *(undefined1 *)(piVar4 + 2) = *(undefined1 *)(iVar1 + 0x10);
    iVar1 = *(int *)(param_4 + 0xc);
    uVar2 = *(byte *)(iVar1 + 8) & 0xf;
  }
  *(int *)(param_4 + 0xc) = iVar1 + 0x10;
  return uVar2;
}


