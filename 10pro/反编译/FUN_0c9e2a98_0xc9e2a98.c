// FUN_0c9e2a98 @ 0xc9e2a98  (thumb)

void FUN_0c9e2a98(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam20140848;
  if (*(int *)(iRam20140848 + 0x28c) == 1) {
    iVar2 = FUN_0c9e4aec();
    iVar1 = iRam20140848;
    *(int *)(iRam20140848 + 0x294) =
         *(int *)(iRam20140848 + 0x294) + (iVar2 - *(int *)(iRam20140848 + 0x298));
  }
  if (*(int *)(iVar1 + 0x290) == 1) {
    iVar2 = FUN_0c9e4aec();
    iVar1 = iRam20140848;
    *(int *)(iRam20140848 + 0x29c) =
         *(int *)(iRam20140848 + 0x29c) + (iVar2 - *(int *)(iRam20140848 + 0x2a0));
  }
  if (*(int *)(iVar1 + 0x2a4) == 0) {
    return;
  }
  iVar1 = FUN_0c9e4aec();
  *(int *)(iRam20140848 + 0x2a8) =
       *(int *)(iRam20140848 + 0x2a8) + (iVar1 - *(int *)(iRam20140848 + 0x2ac));
  return;
}


