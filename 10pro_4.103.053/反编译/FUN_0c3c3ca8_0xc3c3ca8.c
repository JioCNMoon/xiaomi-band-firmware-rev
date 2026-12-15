// FUN_0c3c3ca8 @ 0xc3c3ca8  (thumb)

void FUN_0c3c3ca8(undefined4 param_1)

{
  int iVar1;
  byte *in_stack_00000000;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0c3a0924();
  iVar1 = FUN_0c3a094c();
  if (iVar1 == 0) {
    FUN_0c3c2048(3,0x2cc114c8,0x2cc11884,0x2e9,0x2cc1128c,0x2cc11884);
  }
  else {
    if (in_stack_00000000 == (byte *)0x0) {
      FUN_0c3c2048(3,0x2cc114fc,0x2cc11884,0x2ee,0x2cc1128c,0x2cc11884);
      return;
    }
    uStack_24 = *(undefined4 *)(in_stack_00000000 + 8);
    uStack_28 = *(undefined4 *)(in_stack_00000000 + 4);
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_2c = (uint)*in_stack_00000000;
    uStack_30 = param_1;
    iVar1 = FUN_0c3c2534(param_1,iVar1,7,&uStack_30);
    if (iVar1 == 0) {
      FUN_0c3c2048(3,0x2cc118b4,0x2cc11884,0x2f9,0x2cc1128c,0x2cc11884);
      return;
    }
  }
  return;
}


