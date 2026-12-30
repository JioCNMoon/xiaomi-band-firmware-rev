// FUN_0c05af34 @ 0xc05af34  (thumb)

void FUN_0c05af34(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_1;
  if (param_1 == 0) {
    iVar1 = FUN_0c064b8a(0x2c5dd567,0x56f,0);
  }
  piVar2 = *(int **)(*(int *)(iVar1 + 0x1a0) + 0x18);
  (**(code **)(*piVar2 + 4))(piVar2,*(undefined1 *)(*(int *)(iVar1 + 0x1a0) + 4),2,6);
  func_0x0c4349c0(param_1 + 0x1e7a,0,6);
  if (cRam20097bac == '\0') {
    uRam200b56bc = 1;
  }
  __bnot();
  __div(param_1);
  if (*(char *)(param_1 + 0x1e82) != '\0') {
    __concat(param_1);
  }
  return;
}


