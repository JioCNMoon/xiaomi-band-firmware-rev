// FUN_0c16f788 @ 0xc16f788  (thumb)

void FUN_0c16f788(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = func_0x0c4c8818();
  uVar2 = (uint)bRam200fe6ac & ~(1 << (param_1 & 0xff));
  bRam200fe6ac = (byte)uVar2;
  if (uVar2 == 0) {
    func_0x0c4c9450(2);
  }
  (*(code *)0x29cf13)(uVar1);
  return;
}


