// FUN_0c6cebd8 @ 0xc6cebd8  (thumb)

void FUN_0c6cebd8(void)

{
  float *pfVar1;
  int unaff_r4;
  int unaff_r5;
  float *unaff_r6;
  float fVar2;
  
  FUN_0c6cdca8(*(undefined4 *)(unaff_r5 + 0xee0),*(undefined4 *)(unaff_r5 + 0xedc),unaff_r4 + 0x96c,
               unaff_r4 + 0x2c04);
  FUN_0c6cdca8(*(undefined4 *)(unaff_r5 + 0xef8),*(undefined4 *)(unaff_r5 + 0xef4),unaff_r4 + 0x2154
               ,unaff_r4 + 0x2db4);
  pfVar1 = (float *)&stack0x00000008;
  do {
    fVar2 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    *unaff_r6 = *unaff_r6 + fVar2;
    unaff_r6 = unaff_r6 + 1;
  } while (pfVar1 != (float *)&stack0x00000098);
  FUN_0c6ce104();
  return;
}


