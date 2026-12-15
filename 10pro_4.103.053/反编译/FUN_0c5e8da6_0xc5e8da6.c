// FUN_0c5e8da6 @ 0xc5e8da6  (thumb)

void FUN_0c5e8da6(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 *apuStack_24 [2];
  undefined4 uStack_4;
  
  *(undefined1 *)(param_1 + 0x44) = param_4;
  FUN_0c54f124(param_1,0x2cd93e0c,0x19);
  uStack_4 = 0x2cc3ee84;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(6,0,0x2cc3b248,apuStack_24);
  }
  return;
}


