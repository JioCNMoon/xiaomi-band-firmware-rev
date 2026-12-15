// FUN_0c6d4adc @ 0xc6d4adc  (thumb)

void FUN_0c6d4adc(void)

{
  undefined4 *puVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  FUN_0ca4ef40(6,0,0x2cc6e3b8,0x2cc6dd74,0x2cdd281c);
  puVar1 = puRam20108f38;
  if (puRam20108f38 != (undefined4 *)0x0) {
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_38 = 0x150002;
    (*pcRam200eae90)(auStack_3c);
    if (*(char *)(puVar1 + 0x2b) != '\0') {
      func_0x0c5966b0(puVar1[5],0xc6d3e45);
      *(undefined1 *)(puVar1 + 0x2b) = 0;
    }
    if (puVar1[0x31] != 0) {
      func_0x0c596ec8();
    }
    FUN_0c6d36d8(*puVar1);
    func_0x0c596b38(puVar1);
  }
  puRam20108f38 = (undefined4 *)0x0;
  return;
}


