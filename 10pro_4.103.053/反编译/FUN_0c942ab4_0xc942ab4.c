// FUN_0c942ab4 @ 0xc942ab4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c942ab4(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_0ca58054(0x1630);
  piVar1 = _FUN_0c942b14;
  *_FUN_0c942b14 = iVar2;
  if (iVar2 == 0) {
    FUN_0ca3dfe4(0x2cce36a4,0x146,0);
  }
  else {
    iVar2 = FUN_0ca41fbc(iVar2 + 0x1600,iVar2 + 0x400,0x1000);
    iVar3 = FUN_0ca41fbc(*piVar1 + 0x1614,*piVar1 + 0x1400,0x200);
    if (iVar2 + iVar3 == 0) {
      return 0;
    }
  }
  FUN_0ca3dfe4(0x2cce36a4,0x150);
  piVar1 = _FUN_0c942b34;
  if (*_FUN_0c942b34 != 0) {
    FUN_0ca57f88();
    *piVar1 = 0;
  }
  return 0;
}


