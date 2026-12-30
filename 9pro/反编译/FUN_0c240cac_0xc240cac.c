// FUN_0c240cac @ 0xc240cac  (thumb)

void FUN_0c240cac(void)

{
  int iVar1;
  int iVar2;
  char acStack_18 [8];
  
  FUN_0c2ea340(acStack_18,2);
  if (cRam200a4cc4 != acStack_18[0]) {
    cRam200a4cc4 = acStack_18[0];
    if (acStack_18[0] == '\x01') {
      tagName(0,2);
    }
    else if (((acStack_18[0] == '\x02') && (cRam200cc244 != '\0')) && (iRam200cc23c != 0)) {
      iVar1 = iRam200cc23c + 0x94;
      for (iVar2 = *(int *)(iRam200cc23c + 0x98); iVar2 != iVar1; iVar2 = *(int *)(iVar2 + 4)) {
        FUN_0c240a28(iVar2 + 0x9c);
      }
    }
  }
  return;
}


