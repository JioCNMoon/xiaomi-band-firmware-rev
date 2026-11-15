//  @ 0xc00d498  (thumb)

undefined4 FUN_0c00d498(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  
  if (cRam2009655f == '\x03') {
    FUN_0c006698();
  }
  else {
    if (cRam2009655f != '\x04') {
      if (cRam2009655f != '\x01') {
        return param_2;
      }
      cRam2009655f = '\0';
      func_0x0c009598(0x40,0x2c6ba5dc,param_3,1,param_4);
      func_0x0c009598(0x40,0x2c7a46d0);
      func_0x0c00e670(1);
      iVar1 = func_0x0c0099a4();
      while ((cRam2009655f != '\x02' && (iVar2 = func_0x0c0099a4(), (uint)(iVar2 - iVar1) < 8000)))
      {
        if (cRam2009655f == '\x03') {
          FUN_0c006698();
          cRam2009655f = '\0';
        }
      }
      iVar1 = 0;
      do {
        pcVar3 = *(code **)(iVar1 * 4 + 0x200e9b8c);
        if (pcVar3 != (code *)0x0) {
          (*pcVar3)(2);
        }
        iVar1 = iVar1 + 5;
      } while (iVar1 != 0x3c);
      func_0x0c009598(0x40,0x2c7a46e4);
      func_0x0c009598(0x40,0x2c6ba5dc);
      return param_2;
    }
    func_0x0c009598(0x40,0x2c6ba5dc,param_3,4,param_4);
  }
  cRam2009655f = 0;
  return param_2;
}


