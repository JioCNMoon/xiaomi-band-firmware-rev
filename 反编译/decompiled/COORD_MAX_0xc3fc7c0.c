/* COORD_MAX @ 0xc3fc7c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void COORD_MAX(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r4;
  
  func_0x0c130d74(param_1,_DAT_0c3fc804,_DAT_0c3fc800);
  iVar2 = func_0x0c9e50cc(_DAT_0c3fc80c);
  *unaff_r4 = iVar2;
  if (iVar2 == 0) {
    func_0x0c130d74(6,uRam0c3fc810,uRam0c3fc7f0,uRam0c3fc7ec);
  }
  uVar1 = func_0x0c9b2aa8(uRam0c3fc7f8);
  *puRam0c3fc7fc = uVar1;
  func_0x0c9b2bc0(uVar1,0);
  return;
}

