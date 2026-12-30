// FUN_0c3b352c @ 0xc3b352c  (thumb)

uint FUN_0c3b352c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = iRam200c9ad4;
  iVar1 = iRam200c9acc;
  uVar3 = (uint)bRam200c9ab5;
  if (uVar3 == 0) {
    uVar3 = 1;
  }
  else if (iRam200c9ac8 == 0) {
    for (iVar4 = 0; iVar4 < iVar2; iVar4 = iVar4 + 1) {
      uVar3 = FUN_0c1d7a9a(iVar1 + iVar4 * 8,param_1,0);
      if (uVar3 != 0) {
        return uVar3;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}


