// FUN_0c3fcaac @ 0xc3fcaac  (thumb)

void FUN_0c3fcaac(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack00000130;
  
  **(undefined1 **)(param_2 + 0x7c) = (char)*(undefined1 **)(param_2 + 0x7c);
  *(char *)(param_1 + 2) = (char)param_1;
  iVar1 = *(int *)(param_1 + 0x18);
  if ((iVar1 != 0) && (*(int *)(param_1 + 4) == 0x2cd464ec)) {
    uStack00000130 = param_4;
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


