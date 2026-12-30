// FUN_0c468adc @ 0xc468adc  (thumb)

void FUN_0c468adc(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  for (puVar1 = (undefined4 *)func_0x0c4c9050(uVar2); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)func_0x0c4c8810(uVar2,puVar1)) {
    FUN_0c9dabbc(*puVar1,puVar1[1],puVar1[2]);
  }
  if (cRam20110f13 != '\0') {
    FUN_0c9d9860(0x140002);
    return;
  }
  FUN_0c9d9860(0x140000);
  return;
}


