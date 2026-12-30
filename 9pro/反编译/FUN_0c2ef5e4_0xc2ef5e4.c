// FUN_0c2ef5e4 @ 0xc2ef5e4  (thumb)

void FUN_0c2ef5e4(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  FUN_0c06b0e8(6,0x2c6ed6a5,*(undefined1 *)(*(int *)(param_1 + 4) + 0x2e));
  piVar1 = *(int **)(param_1 + 4);
  if (*(char *)((int)piVar1 + 0x2e) == '\0') {
    (**(code **)(*piVar1 + 0x40))(piVar1,piVar1[7]);
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x28);
    (**(code **)(*piVar1 + 0x24))(piVar1,param_2);
  }
  else {
    FUN_0c06b0e8(6,0x2c6ed6d6);
  }
  return;
}


