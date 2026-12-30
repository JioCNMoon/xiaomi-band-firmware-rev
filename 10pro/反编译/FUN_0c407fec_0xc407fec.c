// FUN_0c407fec @ 0xc407fec  (thumb)

uint FUN_0c407fec(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  char *unaff_r4;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    if (!in_CY) {
      uVar2 = func_0x0c4c8de8(0x10);
      return uVar2;
    }
    if (in_CY) {
      if (*unaff_r4 == '\0') {
        FUN_0c5687f8(0x2010d8c0,0x1d);
        FUN_0c568830(0x2010d8a8);
        *unaff_r4 = '\x01';
      }
      iVar1 = FUN_0c3ff4a4();
      if (iVar1 == 0) {
        return (uint)uRam2010d8cc;
      }
      uRam2010d8cc = 0x4b0;
      return 0x4b0;
    }
    if (in_CY) {
      return (uint)*(ushort *)(param_4 + 10);
    }
    if (cRam2010d8a5 != '\0') {
      return (uint)uRam2010d8d4;
    }
    FUN_0c5687f8(0x2010d8c0,0x1d,param_3,0,param_4);
    FUN_0c568830(0x2010d8a8);
    cRam2010d8a5 = '\x01';
    param_4 = 0x2010d8c0;
  }
  return (uint)*(ushort *)(param_4 + 0x14);
}


