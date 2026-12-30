// FUN_0c6e5b6c @ 0xc6e5b6c  (thumb)

void FUN_0c6e5b6c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,undefined4 param_7)

{
  int unaff_r4;
  int unaff_r6;
  int iVar1;
  int unaff_r8;
  int unaff_r9;
  undefined1 unaff_r10;
  char in_ZR;
  undefined4 uStack00000008;
  int iStack0000000c;
  
  if (in_ZR != '\0') {
    param_4 = 0;
  }
  iVar1 = unaff_r6 * 4;
  uStack00000008 = param_4;
  iStack0000000c = param_5;
  func_0x0c4c7d80(iVar1 + unaff_r9 + unaff_r4,iVar1 + -4 + unaff_r9 + unaff_r4);
  func_0x0c4c7d80(iVar1 + 800 + unaff_r9 + unaff_r4,iVar1 + 0x31c + unaff_r9 + unaff_r4,
                  uStack00000008);
  if (iStack0000000c == 0) {
    unaff_r8 = 1;
  }
  func_0x0c4c7d80(unaff_r6 + 0x640 + unaff_r8 + unaff_r4,unaff_r6 + 0x63f + unaff_r8 + unaff_r4);
  *(undefined4 *)(unaff_r4 + param_3 * 4) = param_7;
  *(undefined4 *)(unaff_r4 + param_3 * 4 + 800) = param_1;
  *(undefined1 *)(param_3 + unaff_r4 + 0x640) = unaff_r10;
  *(int *)(unaff_r4 + 0x708) = unaff_r6 + 1;
  return;
}


