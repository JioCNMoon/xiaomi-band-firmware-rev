// FUN_0c6cebca @ 0xc6cebca  (thumb)

void FUN_0c6cebca(void)

{
  float *pfVar1;
  int unaff_r4;
  float *unaff_r6;
  float fVar2;
  
  func_0x0c4c8980();
  FUN_0c6cdca8(*(undefined4 *)(unaff_r4 + 12000),*(undefined4 *)(unaff_r4 + 0x2edc),unaff_r4 + 0x96c
               ,unaff_r4 + 0x2c04);
  FUN_0c6cdca8(*(undefined4 *)(unaff_r4 + 0x2ef8),*(undefined4 *)(unaff_r4 + 0x2ef4),
               unaff_r4 + 0x2154,unaff_r4 + 0x2db4);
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


