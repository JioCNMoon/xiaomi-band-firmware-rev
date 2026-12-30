// FUN_0c0ebfd4 @ 0xc0ebfd4  (thumb)

void FUN_0c0ebfd4(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x8c);
  if (*(int *)(param_1 + 0x7c) == (int)*(short *)(param_1 + 0x56) + *(int *)(param_1 + 0x5c)) {
    uVar2 = *(short *)(param_1 + 0x56) + iVar1;
    *(short *)(param_1 + 0x56) =
         (short)uVar2 -
         *(short *)(param_1 + 0x58) * (short)(uVar2 / (uint)(int)*(short *)(param_1 + 0x58));
  }
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  if (iVar1 == 0) {
    return;
  }
  FUN_0c0ebc14();
  return;
}


