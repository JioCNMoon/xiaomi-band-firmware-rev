// FUN_0c112848 @ 0xc112848  (thumb)

undefined4 FUN_0c112848(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  
  if (cRam200ce0ae == '\x03') {
    FUN_0c0ea1b4();
  }
  else {
    if (cRam200ce0ae != '\x04') {
      if (cRam200ce0ae != '\x01') {
        return param_2;
      }
      cRam200ce0ae = '\0';
      FUN_0c0ed328(0x40,0x2ce146cb);
      FUN_0c0ed328(0x40,0x2ce16716);
      func_0x0c113a8c(1);
      iVar1 = FUN_0c0ed8c0();
      while ((cRam200ce0ae != '\x02' && (iVar2 = FUN_0c0ed8c0(), (uint)(iVar2 - iVar1) < 0x2000))) {
        if (cRam200ce0ae == '\x03') {
          FUN_0c0ea1b4();
          cRam200ce0ae = '\0';
        }
      }
      iVar1 = 0;
      do {
        pcVar3 = *(code **)(iVar1 * 4 + 0x2012711c);
        if (pcVar3 != (code *)0x0) {
          (*pcVar3)(2);
        }
        iVar1 = iVar1 + 5;
      } while (iVar1 != 0x3c);
      FUN_0c0ed328(0x40,0x2ce1672a);
      FUN_0c0ed328(0x40,0x2ce146cb);
      return param_2;
    }
    FUN_0c0ed328(0x40,0x2ce146cb);
  }
  cRam200ce0ae = 0;
  return param_2;
}


