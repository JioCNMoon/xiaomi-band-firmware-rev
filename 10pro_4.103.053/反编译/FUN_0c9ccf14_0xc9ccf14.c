// FUN_0c9ccf14 @ 0xc9ccf14  (thumb)

bool FUN_0c9ccf14(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getCurrentExceptionNumber();
    uVar3 = uVar3 & 0x1f;
  }
  if ((uVar3 == 0) && (iVar2 = FUN_0ca6711c(), iVar2 == 0)) {
    bVar1 = 7 < bRam200b9214;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


