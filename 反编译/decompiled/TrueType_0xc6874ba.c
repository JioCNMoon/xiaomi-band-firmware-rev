/* TrueType @ 0xc6874ba */

undefined8 TrueType(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 unaff_d8;
  
  iVar1 = func_0x0c67ff5c();
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)func_0x0c124610();
    *puVar2 = 0x22;
    iVar1 = func_0x0c67e420();
    unaff_d8 = uRam0c6874f4;
    if (iVar1 != 0) {
      unaff_d8 = uRam0c6874ec;
    }
  }
  return unaff_d8;
}

