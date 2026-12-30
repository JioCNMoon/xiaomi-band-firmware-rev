// FUN_0c230c58 @ 0xc230c58  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c230c58(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *unaff_r4;
  uint uStack00000000;
  
  uStack00000000 = param_4;
  FUN_0c06b0e8(param_1,_FUN_0c230d04,0x2c6b6236,0x2c6a49b5);
  if (*unaff_r4 == '\0') {
    uVar2 = 0x2c6a23bb;
  }
  else {
    uVar2 = 0x2c6a239a;
  }
  FUN_0c06b0e8(6,uVar2,0x2c6b6236,0x2c6a49b5);
  if (*unaff_r4 == '\0') {
    uVar2 = 0x2c6a23dd;
  }
  else {
    iVar1 = FUN_0c230b60();
    if (((iVar1 != 0) || (iVar1 = FUN_0c230aa8(), iVar1 == 0)) ||
       ((iVar1 = FUN_0c230ae0(), iVar1 == 0 && (iVar1 = FUN_0c230a5c(), iVar1 == 0)))) {
      uStack00000000 = uRam200bd310;
      FUN_0c06b0e8(6,0x2c6a2426,0x2c6b6236,0x2c6a4a77);
      uStack00000000 = (uint)bRam200bd30c;
      FUN_0c06b0e8(6,0x2c6a243e,0x2c6b6236,0x2c6a4a77);
      uStack00000000 = (uint)bRam200cb981;
      FUN_0c06b0e8(6,0x2c6a2456,0x2c6b6236,0x2c6a4a77);
      return;
    }
    uVar2 = 0x2c6a2405;
  }
  FUN_0c230b98(uVar2);
  return;
}


