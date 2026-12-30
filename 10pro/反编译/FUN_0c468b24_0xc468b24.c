// FUN_0c468b24 @ 0xc468b24  (thumb)

void FUN_0c468b24(int param_1)

{
  undefined4 *puVar1;
  
  if (iRam20110f54 != 0) {
    puVar1 = *(undefined4 **)(param_1 + 0xc);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_0c9dabbc(*puVar1,puVar1[1],puVar1[2]);
    }
    FUN_0c9d9860(0x140000);
    return;
  }
  FUN_0c130d20(3,0x2cb9e23c,0x2cb9d7e0,0x2cd21dac);
  return;
}


