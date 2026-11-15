/* DevicePath @ 0xc403cf4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DevicePath(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r6;
  undefined4 unaff_r8;
  
  iVar2 = func_0x0c403718(0);
  uVar1 = _DAT_0c403d40;
  do {
    iVar3 = func_0x0c4c891c(iVar2,uVar1);
  } while (iVar3 != 0);
  if (unaff_r6 == 0) {
    unaff_r6 = 1000;
  }
  *(undefined4 *)(iVar2 + 0x68) = uRam0c403d44;
  *(undefined4 *)(iVar2 + 0x6c) = unaff_r8;
  *(int *)(iVar2 + 100) = unaff_r6;
  func_0x0c403858(iVar2);
  func_0x0c403960(iVar2);
  return;
}

