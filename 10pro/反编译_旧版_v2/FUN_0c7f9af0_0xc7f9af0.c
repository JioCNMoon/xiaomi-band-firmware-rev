// FUN_0c7f9af0 @ 0xc7f9af0  (FUN_0c3a2658)

undefined4 FUN_0c7f9af0(int param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    return 0;
  }
  get_wrap();
  piVar2 = *(int **)(param_1 + 0x3c);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  iVar3 = (**(code **)(*piVar2 + 8))(piVar2,param_1);
  if (iVar3 == 0) {
    return 0;
  }
  bVar1 = *(byte *)(param_1 + 0x30);
  if (bVar1 == 4) {
    *(undefined1 *)(param_1 + 0x30) = 2;
  }
  else {
    if (bVar1 == 0) {
      *(undefined1 *)(param_1 + 0x30) = 2;
      return 1;
    }
    if ((bVar1 & 0xfb) == 1) {
      return 1;
    }
  }
  func_0x0c7f93a8(param_1);
  return 1;
}


