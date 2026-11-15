//  @ 0xc230c10  (thumb)

void FUN_0c230c10(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (uRam200a42dc != 0 || uRam200a42dc < (5 < uRam200a42d8)) {
    func_0x0c06b0e8(6,0x2c6a2353,0x2c6b6236,0x2c6a4a77);
    func_0x0c3b5b28(uRam200a42d8,uRam200a42dc);
    uRam200a42d8 = 5;
    uRam200a42dc = 0;
  }
  iVar1 = FUN_0c230b60();
  if (((iVar1 == 0) && (iVar1 = FUN_0c230aa8(), iVar1 != 0)) &&
     ((iVar1 = FUN_0c230ae0(), iVar1 != 0 || (iVar1 = FUN_0c230a5c(), iVar1 != 0)))) {
    uVar3 = (uint)bRam200cb980;
    func_0x0c06b0e8(6,0x2c6a237c,0x2c6b6236,0x2c6a49b5,uVar3);
    if (bRam200cb980 == 0) {
      uVar2 = 0x2c6a23bb;
    }
    else {
      uVar2 = 0x2c6a239a;
    }
    func_0x0c06b0e8(6,uVar2,0x2c6b6236,0x2c6a49b5,uVar3);
    if (bRam200cb980 == 0) {
      uVar2 = 0x2c6a23dd;
      goto LAB_0c230ca2;
    }
  }
  iVar1 = FUN_0c230b60();
  if (((iVar1 != 0) || (iVar1 = FUN_0c230aa8(), iVar1 == 0)) ||
     ((iVar1 = FUN_0c230ae0(), iVar1 == 0 && (iVar1 = FUN_0c230a5c(), iVar1 == 0)))) {
    func_0x0c06b0e8(6,0x2c6a2426,0x2c6b6236,0x2c6a4a77,uRam200bd310);
    func_0x0c06b0e8(6,0x2c6a243e,0x2c6b6236,0x2c6a4a77,uRam200bd30c);
    func_0x0c06b0e8(6,0x2c6a2456,0x2c6b6236,0x2c6a4a77,uRam200cb981);
    return;
  }
  uVar2 = 0x2c6a2405;
LAB_0c230ca2:
  FUN_0c230b98(uVar2);
  return;
}


