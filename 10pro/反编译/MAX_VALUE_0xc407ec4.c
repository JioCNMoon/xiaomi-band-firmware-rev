// MAX_VALUE @ 0xc407ec4  (thumb)

undefined2 MAX_VALUE(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (cRam2010d8a5 == '\0') {
    FUN_0c5687f8(0x2010d8c0,0x1d,param_3,0,param_4);
    FUN_0c568830(0x2010d8a8);
    cRam2010d8a5 = '\x01';
  }
  iVar1 = FUN_0c3ff4a4();
  if (iVar1 == 0) {
    return uRam2010d8cc;
  }
  uRam2010d8cc = 0x4b0;
  return 0x4b0;
}


