// FUN_0c725604 @ 0xc725604  (thumb)

undefined4 FUN_0c725604(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  uint uVar2;
  
  uVar1 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x2c) + 0x2f4) + 0xe);
  if (*(short *)(param_1 + 2) == 1) {
    uVar2 = FUN_0c714708(0x2cc2a054);
    if (1 < uVar2) {
      FUN_0c6427d0(0x2cc2a1ec,0x2cd9f0ec,uVar1,*(undefined1 *)(param_1 + 10));
    }
  }
  else {
    uVar2 = FUN_0c714708(0x2cc2a054);
    if (1 < uVar2) {
      FUN_0c6427d0(0x2cc2a23c,0x2cd9f0ec,uVar1,*(undefined1 *)(param_1 + 10),param_4);
    }
  }
  *(undefined1 *)(param_1 + 0x13) = 0;
  FUN_0c725450(param_1,3);
  return 0;
}


