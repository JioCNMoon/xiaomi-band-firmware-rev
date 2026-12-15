// FUN_0c9dbeac @ 0xc9dbeac  (thumb)

void FUN_0c9dbeac(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = func_0x0cbbb2f8();
  uVar2 = (uint)bRam20127618 & ~(1 << (param_1 & 0xff));
  bRam20127618 = (byte)uVar2;
  if (uVar2 == 0) {
    func_0x0cbbb280(2);
  }
  (*(code *)0x2a2e0b)(uVar1);
  return;
}


