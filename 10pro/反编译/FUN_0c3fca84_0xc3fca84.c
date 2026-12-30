// FUN_0c3fca84 @ 0xc3fca84  (thumb)

void FUN_0c3fca84(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *unaff_r6;
  int unaff_r7;
  int iStack000000d0;
  int iStack00000130;
  int iStack00000160;
  
  iVar1 = *(int *)(param_4 + 0x78);
  *(int *)(param_2 + 0x24) = param_2;
  *(int *)(param_4 + 0x2c) = param_2;
  *unaff_r6 = 0;
  *(undefined1 *)(iVar1 + 1) = 0;
  iVar1 = *(int *)(unaff_r7 + 0x74);
  **(undefined1 **)(param_2 + 0x7c) = (char)*(undefined1 **)(param_2 + 0x7c);
  *(char *)(iVar1 + 2) = (char)iVar1;
  iVar2 = *(int *)(iVar1 + 0x18);
  if ((iVar2 != 0) && (*(int *)(iVar1 + 4) == 0x2cd464ec)) {
    iStack000000d0 = param_4;
    iStack00000130 = param_4;
    iStack00000160 = param_4;
    FUN_0c130d20(6,0x2cb870bc,0x2cb86d14,0x2cd19278,*(undefined1 *)(iVar2 + 8));
    uRam200cec57 = uRam200cec56;
    uRam200cec56 = *(undefined1 *)(iVar2 + 8);
    if (cRam2010c6d0 != '\0') {
      FUN_0c130d20(6,0x2cb870e0,0x2cb86d14,0x2cd19278,0x2010c6dc);
      COORD_MAX(0x2010c6dc);
      cRam2010c6d0 = '\0';
    }
  }
  return;
}


