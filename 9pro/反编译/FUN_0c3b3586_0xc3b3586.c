// FUN_0c3b3586 @ 0xc3b3586  (thumb)

void FUN_0c3b3586(int param_1)

{
  ushort uVar1;
  
  uVar1 = 0;
  while( true ) {
    if (*(ushort *)(param_1 + 0x3c) <= uVar1) break;
    if (*(int *)(*(int *)(param_1 + 0x40) + (uint)uVar1 * 0x2c) != 0) {
      FUN_0c070790();
    }
    uVar1 = uVar1 + 1;
  }
  FUN_0c1d8498();
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined2 *)(param_1 + 0x3c) = 0;
  return;
}


