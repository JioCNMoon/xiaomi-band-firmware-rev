/* reminder_on_ota @ 0xc4220ae */

void reminder_on_ota(void)

{
  int iVar1;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 uStack_20;
  
  iVar1 = func_0x0c4c8264();
  if (iVar1 != 7) {
    return;
  }
  iVar1 = func_0x0c9846cc();
  if (iVar1 == 0) {
    func_0x0c4c89d4(auStack_2c,0,0x2c);
    uStack_28 = uRam0c4220f0;
    uStack_20 = uRam0c4220f4;
    (*(code *)*puRam0c4220f8)(auStack_2c);
  }
  func_0x0c422038();
  func_0x0c4200f4();
  return;
}

