// FUN_0c488538 @ 0xc488538  (thumb)

undefined4 FUN_0c488538(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (cRam20111ad8 == '\0') {
    FUN_0c2214e8(uRam20125700,0x20111a68,&UNK_0c548031);
    cRam20111ad8 = '\x01';
    uRam20111a68 = 0x20111868;
  }
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    func_0x0c4c8980(0x20111868,0,0x200);
    if (param_2 != 0) {
      FUN_0c130ab8(0x20111968,param_2,0x100);
    }
    FUN_0c130ab8(0x20111868,param_1,0x100);
    FUN_0c2215a4(0x20111a68);
    uVar1 = 0;
  }
  return uVar1;
}


