// FUN_0c9dc738 @ 0xc9dc738  (thumb)

void FUN_0c9dc738(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c404934(*(undefined1 *)(param_1 + 0x40));
  if (cRam2014037c == '\0') {
    cRam2014037c = '\x01';
    func_0x0ca000f0(0x20140370);
    func_0x0ca006b0(0x20140370,0xff);
    func_0x0ca01110(0x20140370,0x2e2e2e);
  }
  func_0x0ca00e90(param_1,0x20140370,0);
  func_0x0ca00e48(param_1,0);
  func_0x0ca001e0(param_1,0);
  func_0x0ca00d10(param_1,0);
  func_0x0ca01198(param_1,0);
  func_0x0ca00b38(param_1,0);
  func_0x0ca006c8(param_1,0);
  func_0x0ca00190(param_1,0);
  func_0x0ca00e18(param_1,uVar1,0);
  return;
}


