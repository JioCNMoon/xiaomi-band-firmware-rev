// FUN_0c2ef42c @ 0xc2ef42c  (thumb)

void FUN_0c2ef42c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  FUN_0c2d67ec(1);
  (**(code **)(iRam200d19e4 + 0x74))(4);
  if (*(char *)(*(int *)(param_1 + 4) + 0x2e) == '\0') {
    (**(code **)(iRam200d19e4 + 0xc))();
  }
  else {
    pcVar3 = *(code **)(iRam200d19e4 + 0xc);
    (**(code **)(iRam200d19e4 + 0x6c))();
    (*pcVar3)();
  }
  FUN_0c06b0e8(6,0x2c6ed57b);
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 8) + 0x10))();
  iVar1 = FUN_0c2e6b90();
  if (iVar1 == 2) {
    uVar2 = 0x1b59;
  }
  else {
    uVar2 = 7000;
  }
  uVar2 = FUN_0c1da288(&UNK_0c36f495,uVar2,*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  return;
}


