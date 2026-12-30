// FUN_0c4adc40 @ 0xc4adc40  (thumb)

void FUN_0c4adc40(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = func_0x0c4349d0();
  uVar2 = (uint)bRam200eaa75 & ~(1 << (param_1 & 0xff));
  bRam200eaa75 = (byte)uVar2;
  if (uVar2 == 0) {
    func_0x0c4348f0(2);
  }
  (*(code *)0x27f367)(uVar1);
  return;
}


