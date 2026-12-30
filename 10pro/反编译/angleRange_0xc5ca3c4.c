// angleRange @ 0xc5ca3c4  (thumb)

void angleRange(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  func_0x0c4c8a30(uRam2012043c);
  uVar1 = uRam2012043c;
  if (param_1 != 0) {
    FUN_0c5c8aac(uRam2012043c);
    return;
  }
  FUN_0c130d20(7,0x2cbf1b68);
  LOG10E(0xd);
  FUN_0c5ca2a4(uVar1);
  uVar2 = func_0x0c4c8f30(uVar1);
  clear_data(uVar2,0);
  func_0x0c4c8a70(uVar2,0xffffff,0);
  func_0x0c4c9188(uVar2,2,0,0x140);
  func_0x0c4c9490(uVar2,0x2cbf2c54);
  if (cRam20121edc == '\0') {
    FUN_0c5c8aac(uVar1);
  }
  else {
    func_0x0c4c9188(uVar2,2,0,0x118);
    FUN_0c5c8aac(uVar1);
  }
  return;
}


