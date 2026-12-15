// FUN_0c5c3e24 @ 0xc5c3e24  (thumb)

void FUN_0c5c3e24(int param_1)

{
  int iVar1;
  undefined4 *apuStack_24 [4];
  undefined4 uStack_4;
  
  (**(code **)(**(int **)(param_1 + 200) + 0xc))();
  (**(code **)(**(int **)(param_1 + 0xcc) + 0xc))();
  uStack_4 = 0x2cc3a494;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(6,0,0x2cc36b90,apuStack_24);
  }
  return;
}


