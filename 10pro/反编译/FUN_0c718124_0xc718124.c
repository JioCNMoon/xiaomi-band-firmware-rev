// FUN_0c718124 @ 0xc718124  (FUN_0c3a2658)

undefined4 FUN_0c718124(uint param_1)

{
  int iVar1;
  
  iVar1 = iRam200e16e0;
  if (iRam200e16e0 != 0x200e16dc) {
    do {
      if (*(ushort *)(iVar1 + 0xe) == param_1) {
        func_0x0c716c4c(iVar1);
        return 0;
      }
      iVar1 = *(int *)(iVar1 + 4);
    } while (iVar1 != 0x200e16dc);
  }
  return 0xd;
}


