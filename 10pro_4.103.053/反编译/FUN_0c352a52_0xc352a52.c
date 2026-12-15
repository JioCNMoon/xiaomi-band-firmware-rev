// FUN_0c352a52 @ 0xc352a52  (thumb)

void FUN_0c352a52(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *apuStack_24 [3];
  undefined4 uStack_4;
  
  *(undefined1 *)(param_1 + 200) = param_2;
  FUN_0c278508(param_1 + 0x44);
  FUN_0c27b760(*(undefined4 *)(param_1 + 0x40));
  iVar1 = FUN_0c367338(7);
  if (iVar1 == 0) {
    return;
  }
  uStack_4 = param_4;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(7,0,0x2cbfb7d8,apuStack_24);
  }
  return;
}


