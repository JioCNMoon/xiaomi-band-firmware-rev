// FUN_0c44c570 @ 0xc44c570  (thumb)

void FUN_0c44c570(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  
  puVar1 = *(undefined1 **)(param_1 + 0xc);
  if (puVar1 != (undefined1 *)0x0) {
    FUN_0c130d20(6,0x2cb98894,0x2cb98d18,0x2cd1f680,param_4);
    *puVar1 = 0;
    func_0x0c4c8c08(param_1);
    uRam20110188 = 0;
    FUN_0c44a98c();
    return;
  }
  FUN_0c130d20(6,0x2cb98828,0x2cb98d18,0x2cd1f680,param_4);
  return;
}


