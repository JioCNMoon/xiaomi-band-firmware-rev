// FUN_0c3bdb30 @ 0xc3bdb30  (thumb)

void FUN_0c3bdb30(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    uVar1 = FUN_0c3bcbb0();
    *(undefined4 *)(param_1 + 0x24) = uVar1;
  }
  FUN_0c1c303a(*(undefined4 *)(param_1 + 0x24),param_2,0);
  return;
}


