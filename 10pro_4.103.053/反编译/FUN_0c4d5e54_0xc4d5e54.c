// FUN_0c4d5e54 @ 0xc4d5e54  (thumb)

undefined4 FUN_0c4d5e54(int param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x48) == 0) {
    return 0;
  }
  FUN_0c4cabc8();
  piVar2 = *(int **)(param_1 + 0x48);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  iVar3 = (**(code **)(*piVar2 + 8))(piVar2,param_1);
  if (iVar3 == 0) {
    return 0;
  }
  bVar1 = *(byte *)(param_1 + 0x38);
  if (bVar1 == 4) {
    *(undefined1 *)(param_1 + 0x38) = 2;
  }
  else {
    if (bVar1 == 0) {
      *(undefined1 *)(param_1 + 0x38) = 2;
      return 1;
    }
    if ((bVar1 & 0xfb) == 1) {
      return 1;
    }
  }
  FUN_0c4d564c(param_1);
  return 1;
}


