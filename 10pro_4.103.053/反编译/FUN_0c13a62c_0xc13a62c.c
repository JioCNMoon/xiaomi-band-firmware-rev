// FUN_0c13a62c @ 0xc13a62c  (thumb)

void FUN_0c13a62c(void)

{
  int iVar1;
  
  if (bRam200ce0af < 2) {
    bRam200ce0af = 0;
  }
  else {
    bRam200ce0af = bRam200ce0af - 1;
    uRam200ce0a4 = uRam200ce0b0;
    func_0x0c1961b4(0,0x200ce0a4,1);
    for (iVar1 = 0; iVar1 < (int)(bRam200ce0af - 1); iVar1 = iVar1 + 1) {
      *(undefined1 *)(iVar1 + 0x200ce0b0) = *(undefined1 *)(iVar1 + 0x200ce0b1);
    }
  }
  return;
}


