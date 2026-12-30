// FUN_0c3c2e08 @ 0xc3c2e08  (thumb)

void FUN_0c3c2e08(void)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  if (*(char *)(unaff_r4 + 0xc6) == '\0') {
    sVar2 = *(short *)(unaff_r4 + 0xa4);
  }
  else {
    sVar2 = *(short *)(unaff_r4 + 0xa2);
  }
  *(undefined2 *)(unaff_r4 + 0xb6) = 0x80;
  *(char *)(unaff_r4 + 0xb5) = (char)unaff_r5;
  *(undefined2 *)(unaff_r4 + 0xc4) = 0;
  iVar3 = *(int *)(unaff_r5 * 0x14 + *(int *)(unaff_r4 + 0x94) + 8);
  uVar1 = *(ushort *)(iVar3 + 0x16);
  iVar3 = (*(ushort *)(iVar3 + 0x1a) + 1) - (uint)uVar1;
  iVar3 = (int)(short)((uVar1 - *(short *)(unaff_r4 + 0x16)) +
                      (short)((int)(short)iVar3 - (iVar3 * 0x10000 >> 0x1f) >> 1));
  if (sVar2 == iVar3) {
    cut_text();
  }
  else {
    *(byte *)(unaff_r4 + 199) = *(byte *)(unaff_r4 + 199) | 8;
    FUN_0c1d9218(unaff_r7 + 0xc);
    *(undefined **)(unaff_r7 + 0x10) = &UNK_0c44229d;
    *(int *)(unaff_r7 + 0x2c) = iVar3;
    *(int *)(unaff_r7 + 0x30) = iVar3;
    *(undefined **)(unaff_r7 + 0x18) = &UNK_0c442d59;
    *(undefined4 *)(unaff_r7 + 0x38) = 700;
    *(undefined2 *)(unaff_r7 + 0x4c) = 1;
    *(int *)(unaff_r7 + 0xc) = unaff_r4;
    *(int *)(unaff_r7 + 0x34) = (int)sVar2;
    *(undefined4 *)(unaff_r7 + 0x44) = 0;
    *(undefined **)(unaff_r7 + 0x28) = &UNK_0c25831f;
    FUN_0c1dbb58(unaff_r7 + 0xc);
  }
  return;
}


