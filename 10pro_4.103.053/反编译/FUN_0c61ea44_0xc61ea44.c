// FUN_0c61ea44 @ 0xc61ea44  (thumb)

void FUN_0c61ea44(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x44);
  if (piVar2 == (int *)0x0) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc4ca3c,0x2cc4a27c,0x2cdc70bc);
  *(undefined1 *)(piVar2 + 3) = 0;
  if (*(char *)((int)piVar2 + 0xe) == '\0') {
    if (*(char *)((int)piVar2 + 0xd) == '\0') {
      FUN_0c61e70c();
      iVar1 = *piVar2;
      goto joined_r0x0c61ea78;
    }
    if (piVar2[2] != 0) {
      func_0x0c597748();
      piVar2[2] = 0;
    }
  }
  iVar1 = *piVar2;
joined_r0x0c61ea78:
  if (iVar1 != 0) {
    FUN_0c61a72c();
  }
  func_0x0c596b38(piVar2);
  *(undefined4 *)(param_1 + 0x44) = 0;
  return;
}


