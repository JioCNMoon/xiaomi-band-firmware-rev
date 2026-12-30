// FUN_0c046e58 @ 0xc046e58  (thumb)

void FUN_0c046e58(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x94);
  if (*(int *)(param_1 + 0x84) == (int)*(short *)(param_1 + 0x5e) + *(int *)(param_1 + 100)) {
    uVar2 = *(short *)(param_1 + 0x5e) + iVar1;
    *(short *)(param_1 + 0x5e) =
         (short)uVar2 -
         *(short *)(param_1 + 0x60) * (short)(uVar2 / (uint)(int)*(short *)(param_1 + 0x60));
  }
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  if (iVar1 != 0) {
    FUN_0c046db8();
  }
  return;
}


