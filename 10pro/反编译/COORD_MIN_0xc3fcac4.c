// COORD_MIN @ 0xc3fcac4  (thumb)

void COORD_MIN(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if ((iVar1 != 0) && (*(int *)(param_1 + 4) == 0x2cd464ec)) {
    FUN_0c130d20(6,0x2cb870bc,0x2cb86d14,0x2cd19278,*(undefined1 *)(iVar1 + 8));
    uRam200cec57 = uRam200cec56;
    uRam200cec56 = *(undefined1 *)(iVar1 + 8);
    if (cRam2010c6d0 != '\0') {
      FUN_0c130d20(6,0x2cb870e0,0x2cb86d14,0x2cd19278,0x2010c6dc);
      COORD_MAX(0x2010c6dc);
      cRam2010c6d0 = '\0';
    }
  }
  return;
}


