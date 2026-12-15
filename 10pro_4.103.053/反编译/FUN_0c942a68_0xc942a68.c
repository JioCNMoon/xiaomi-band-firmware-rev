// FUN_0c942a68 @ 0xc942a68  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c942a68(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = _FUN_0c942ab4;
  uVar2 = FUN_0ca420f4(*_FUN_0c942ab4 + 0x1600);
  if (uVar2 != 0) {
    iVar4 = *piVar1;
    if ((param_1 == 0) && (param_2 != 0)) {
      FUN_0ca3dfe4(0x2cbc18d8,0x152);
      iVar4 = FUN_0ca58054(0x1630);
      piVar1 = _FUN_0c942b14;
      *_FUN_0c942b14 = iVar4;
      if (iVar4 == 0) {
        FUN_0ca3dfe4(0x2cce36a4,0x146,0);
      }
      else {
        iVar4 = FUN_0ca41fbc(iVar4 + 0x1600,iVar4 + 0x400,0x1000);
        iVar3 = FUN_0ca41fbc(*piVar1 + 0x1614,*piVar1 + 0x1400,0x200);
        if (iVar4 + iVar3 == 0) {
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
    uVar2 = FUN_0ca42108(iVar4 + 0x1600,*(undefined4 *)(iVar4 + 0x160c),param_1,param_2);
    *(uint *)(iVar4 + 0x160c) = *(int *)(iVar4 + 0x160c) + uVar2;
    uVar2 = uVar2 & 0xffff;
  }
  return uVar2;
}


