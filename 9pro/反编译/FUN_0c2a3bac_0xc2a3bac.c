//  @ 0xc2a3bac  (thumb)

void FUN_0c2a3bac(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((cRam200c9008 == '\x03') && (param_1 == 3)) {
    uVar2 = *(undefined4 *)(iRam200cf228 + 0x14);
    uVar1 = func_0x0c2f3b20(0x200c9c9c);
    func_0x0c1c305a(uVar2,uVar1,0);
  }
  func_0x0c1bc880(*(undefined4 *)(iRam200cf228 + 0x14));
  return;
}


