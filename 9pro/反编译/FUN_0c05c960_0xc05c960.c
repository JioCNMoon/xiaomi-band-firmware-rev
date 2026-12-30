// FUN_0c05c960 @ 0xc05c960  (thumb)

void FUN_0c05c960(undefined1 *param_1)

{
  (**(code **)(**(int **)(param_1 + 0xc) + 0xc))(*(int **)(param_1 + 0xc),*param_1,0x200b6755);
  if (cRam200b6755 == cRam200b6754) {
    if (*(int *)(param_1 + 4) == 0) {
      *(undefined4 *)(param_1 + 4) = 1;
      FUN_0c06b0e8(6,0x2c5df9ed);
      FUN_0c0426ac(1,param_1 + 0x28,&UNK_0c0e19e9,param_1,0,0);
    }
    else {
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      FUN_0c06b0e8(3,0x2c5df9a1,0x2c5e2d13);
    }
  }
  else {
    FUN_0c06b0e8(6,0x2c5df97d);
  }
  return;
}


