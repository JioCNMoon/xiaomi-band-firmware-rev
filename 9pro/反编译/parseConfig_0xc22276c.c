// parseConfig @ 0xc22276c  (thumb)

void parseConfig(short param_1)

{
  int iVar1;
  int unaff_r7;
  int unaff_r10;
  char in_ZR;
  int iStack00000000;
  undefined *puStack00000004;
  
  if (in_ZR != '\0') {
    param_1 = 100;
  }
  puStack00000004 = &UNK_0c29f5d3;
  iStack00000000 =
       (int)(short)(((*(short *)(unaff_r10 + 0x56) + *(short *)(unaff_r10 + 0x58) +
                     (short)*(undefined4 *)(unaff_r10 + 0x60)) - *(short *)(unaff_r10 + 0x5a)) *
                   param_1);
  FUN_0c4338a8();
  iVar1 = *(int *)(unaff_r7 + 0xc);
  *(undefined2 *)(unaff_r10 + 0x88c) = 0;
  *(byte *)(*(int *)(unaff_r7 + 0xc) + 5) = *(byte *)(iVar1 + 5) & 0xf7;
  return;
}


