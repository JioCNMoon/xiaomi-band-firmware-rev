//  @ 0xc2a7130  (thumb)

void FUN_0c2a7130(void)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  func_0x0c06b0e8(6,0x2c6d070c,0x2c69aecc,0x2c6d1fd9);
  if (iRam200cf1a0 != 0) {
    iRam200cf1a0 = 0;
  }
  if (cRam200cf158 == '\x01') {
    FUN_0c2a6804(1);
    uStack_14 = 4;
    uStack_20 = uRam200cf150;
    uStack_1c = uRam200cf154;
    iVar1 = func_0x0c3e1a9c();
  }
  else {
    if (uRam200aa7e4 != 0 || uRam200aa7e4 < (5 < uRam200aa7e0)) {
      func_0x0c3b5b28();
      uRam200aa7e0 = 5;
      uRam200aa7e4 = 0;
    }
    if (cRam200cf158 != '\x03') goto LAB_0c2a7186;
    uStack_14 = 4;
    if ((cRam200aad49 == '\x01') || (cRam200aad48 == '\x01')) {
      uStack_14 = 2;
    }
    uStack_20 = uRam200cf150;
    uStack_1c = uRam200cf154;
    iVar1 = func_0x0c3e1a9c();
  }
  func_0x0c3e23c4(0x16,iRam200cf148,uStack_20,uStack_1c,iVar1 - iRam200cf148,&uStack_14,1);
LAB_0c2a7186:
  if (iRam200cf2a0 != 0) {
    func_0x0c3b5ca0();
    iRam200cf2a0 = 0;
  }
  if (iRam200cf218 != 0) {
    func_0x0c3e6f20();
    iRam200cf218 = 0;
  }
  func_0x0c3c89b0(&UNK_0c3266c5);
  if (iRam200cf22c != 0) {
    func_0x0c3ccae8();
    iRam200cf22c = 0;
  }
  uRam200cf12c = 0;
  uRam200cf130 = 0;
  uRam200cf138 = 0;
  uRam200cf134 = 0;
  uRam200cf174 = 0;
  func_0x0c218054();
  return;
}


