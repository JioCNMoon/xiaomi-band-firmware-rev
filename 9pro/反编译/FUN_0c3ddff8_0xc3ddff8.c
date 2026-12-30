// FUN_0c3ddff8 @ 0xc3ddff8  (thumb)

void FUN_0c3ddff8(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c068350(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x1c),0x2c755dd8,
                       0x200d6dbd);
  if (iVar1 < 1) {
    FUN_0c06b0e8(3,0x2c755daa,0x2c6ee86c,0x2c759183,iVar1);
  }
  else {
    *(int *)(param_1 + 0x40) = iVar1;
  }
  return;
}


