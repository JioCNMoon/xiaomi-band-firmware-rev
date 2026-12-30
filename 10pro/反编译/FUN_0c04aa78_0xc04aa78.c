// FUN_0c04aa78 @ 0xc04aa78  (thumb)

undefined4 FUN_0c04aa78(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  
  if (cRam200c798e == '\x03') {
    FUN_0c023c18();
  }
  else {
    if (cRam200c798e != '\x04') {
      if (cRam200c798e != '\x01') {
        return param_2;
      }
      cRam200c798e = '\0';
      FUN_0c026cd0(0x40,0x2cccbf9b);
      FUN_0c026cd0(0x40,0x2cccd988);
      func_0x0c04cf0c(1);
      iVar1 = FUN_0c02724c();
      while ((cRam200c798e != '\x02' && (iVar2 = FUN_0c02724c(), (uint)(iVar2 - iVar1) < 0x2000))) {
        if (cRam200c798e == '\x03') {
          FUN_0c023c18();
          cRam200c798e = '\0';
        }
      }
      iVar1 = 0;
      do {
        pcVar3 = *(code **)(iVar1 * 4 + 0x200fe1b4);
        if (pcVar3 != (code *)0x0) {
          (*pcVar3)(2);
        }
        iVar1 = iVar1 + 5;
      } while (iVar1 != 0x3c);
      FUN_0c026cd0(0x40,0x2cccd99c);
      FUN_0c026cd0(0x40,0x2cccbf9b);
      return param_2;
    }
    FUN_0c026cd0(0x40,0x2cccbf9b);
  }
  cRam200c798e = 0;
  return param_2;
}


