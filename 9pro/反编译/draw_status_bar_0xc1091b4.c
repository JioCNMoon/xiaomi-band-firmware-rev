// draw_status_bar @ 0xc1091b4  (thumb)

int draw_status_bar(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  piVar1 = (int *)FUN_0c0ffbb0();
  uVar3 = *(byte *)(piVar1 + 2) & 0xf;
  if (uVar3 == 5) {
    iVar2 = *(int *)(*piVar1 + 0x18);
  }
  else if (uVar3 == 7) {
    iVar2 = *(int *)(*piVar1 + 0xc);
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 0x10) + uVar3 * 4 + 0x10c);
  }
  if (iVar2 != 0) {
    piVar1 = *(int **)(param_1 + 0xc);
    *piVar1 = iVar2;
    iVar2 = 1;
    *(undefined1 *)(piVar1 + 2) = 0x45;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  }
  return iVar2;
}


