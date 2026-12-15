// FUN_0c57e2f0 @ 0xc57e2f0  (thumb)

void FUN_0c57e2f0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0c54f3e8();
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_0ca4ef40(6,0,0x2cc34698,0x2cc30ae0,0x2cbcaff0,*(undefined4 *)(param_1 + 0x4e0));
  if (*(int *)(param_1 + 0x4e4) != 0) {
    FUN_0c5613e4();
    FUN_0c54f3e8(param_1,*(undefined4 *)(param_1 + 0x4e4));
    *(undefined4 *)(param_1 + 0x4e4) = 0;
  }
  FUN_0c54f124(param_1,0x2cdbc2bc,0);
  FUN_0c54f124(param_1,0x2cdbc2c4,0);
  FUN_0c54f124(param_1,0x2cdbc2c4,0,1);
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))(&puStack_24);
  for (puVar1 = puStack_24; puStack_20 != puVar1; puVar1 = puVar1 + 5) {
    FUN_0c54f124(param_1,*puVar1,puVar1[1],puVar1[3]);
  }
  if (puStack_24 != (undefined4 *)0x0) {
    FUN_0c9c1eac(puStack_24,iStack_1c - (int)puStack_24);
  }
  FUN_0c57e24c(param_1,0);
  FUN_0c54f124(param_1,0x2cdbc2fc,0,1);
  FUN_0c54f124(param_1,0x2cdbc2fc,0,2);
  if (-1 < *(int *)(param_1 + 0x28)) {
    FUN_0c2874e0();
    *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  }
  func_0x0c596e18(param_1 + 0x2c,0);
  uRam201043b0 = 0;
  uRam200d7781 = 2;
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
  uRam200d7780 = 5;
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 4))();
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  return;
}


