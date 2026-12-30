// FUN_0c161248 @ 0xc161248  (thumb)

bool FUN_0c161248(void)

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
  if ((uVar3 == 0) && (iVar2 = FUN_0c145f60(), iVar2 == 0)) {
    bVar1 = 6 < bRam200b2460;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


