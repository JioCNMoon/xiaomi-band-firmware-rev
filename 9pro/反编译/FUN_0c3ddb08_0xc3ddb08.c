// FUN_0c3ddb08 @ 0xc3ddb08  (thumb)

undefined1 FUN_0c3ddb08(void)

{
  int iVar1;
  
  FUN_0c3dba34();
  uRam200d6e20 = 0;
  uRam200d6df0 = 1;
  if (cRam200d27f8 == '\0') {
    iVar1 = FUN_0c417d44(0x2c6ee082,1);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c755a9a,0x2c7554bc,0x2c758f82);
      return 0;
    }
    cRam200d27f8 = '\x01';
  }
  if (cRam200d27f9 == '\0') {
    iVar1 = FUN_0c417d44(0x2c6ee06c,1);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c755acf,0x2c7554bc,0x2c758f82);
      return 0;
    }
    cRam200d27f9 = '\x01';
  }
  get_encoded_resource(0x2c7554bc,1,0,4,0);
  FUN_0c3dd4d0(0x2c755afc,1);
  return 1;
}


