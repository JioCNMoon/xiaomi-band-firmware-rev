// FUN_0c230c22 @ 0xc230c22  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c230c22(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  char in_CY;
  
  if (in_CY != '\0') {
    FUN_0c06b0e8(6,0x2c6a2353,0x2c6b6236,0x2c6a4a77);
    dateYearDigit2(*unaff_r4,unaff_r4[1]);
    *unaff_r4 = 5;
    unaff_r4[1] = 0;
  }
  iVar1 = FUN_0c230b60();
  if (((iVar1 == 0) && (iVar1 = FUN_0c230aa8(), iVar1 != 0)) &&
     ((iVar1 = FUN_0c230ae0(), iVar1 != 0 || (iVar1 = FUN_0c230a5c(), iVar1 != 0)))) {
    FUN_0c06b0e8(6,_FUN_0c230d04,0x2c6b6236,0x2c6a49b5);
    if (cRam200cb980 == '\0') {
      uVar2 = 0x2c6a23bb;
    }
    else {
      uVar2 = 0x2c6a239a;
    }
    FUN_0c06b0e8(6,uVar2,0x2c6b6236,0x2c6a49b5);
    if (cRam200cb980 == '\0') {
      uVar2 = 0x2c6a23dd;
      goto LAB_0c230ca2;
    }
  }
  iVar1 = FUN_0c230b60();
  if (((iVar1 != 0) || (iVar1 = FUN_0c230aa8(), iVar1 == 0)) ||
     ((iVar1 = FUN_0c230ae0(), iVar1 == 0 && (iVar1 = FUN_0c230a5c(), iVar1 == 0)))) {
    FUN_0c06b0e8(6,0x2c6a2426,0x2c6b6236,0x2c6a4a77);
    FUN_0c06b0e8(6,0x2c6a243e,0x2c6b6236,0x2c6a4a77);
    FUN_0c06b0e8(6,0x2c6a2456,0x2c6b6236,0x2c6a4a77);
    return;
  }
  uVar2 = 0x2c6a2405;
LAB_0c230ca2:
  FUN_0c230b98(uVar2);
  return;
}


