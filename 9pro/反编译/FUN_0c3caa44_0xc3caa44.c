// FUN_0c3caa44 @ 0xc3caa44  (thumb)

void FUN_0c3caa44(void)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  
  if ((int)uRam200bd310 < 2) {
    FUN_0c09996e(0x200bd3b0);
  }
  else {
    lVar3 = FUN_0c3e1a9c();
    lVar3 = (lVar3 - CONCAT44(uRam200bd40c,uRam200bd408)) * 1000;
    uVar2 = (uint)lVar3;
    iVar1 = (int)((ulonglong)lVar3 >> 0x20);
    if ((uint)-iVar1 < (uint)(uVar2 < 86400000)) {
      FUN_0c3c878c(86400000 - uVar2,-iVar1 - (uint)(86400000 < uVar2));
    }
    else {
      FUN_0c3caa08(uRam200bd310 & 0xff,iVar1,-(uint)(uVar2 >= 86400000) - iVar1);
    }
  }
  return;
}


