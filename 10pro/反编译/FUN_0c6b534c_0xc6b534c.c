// FUN_0c6b534c @ 0xc6b534c  (thumb)

void FUN_0c6b534c(void)

{
  int unaff_r4;
  float *unaff_r6;
  undefined4 uVar1;
  char cStack00000024;
  
  uVar1 = FUN_0c6b4630(*(undefined4 *)(unaff_r4 + 0x27c),(float)*(byte *)(unaff_r4 + 0x2a0),
                       *(undefined4 *)(unaff_r4 + 0x2c0),*(undefined4 *)(unaff_r4 + 0x2c4),
                       *(undefined4 *)(unaff_r4 + 0x2a8),*(undefined4 *)(unaff_r4 + 0x2ac));
  *(undefined4 *)(unaff_r4 + 0x27c) = uVar1;
  FUN_0c67ddfc(uVar1);
  FUN_0c36f218(2,0x2ccd12f4,0x2ccd1473);
  cStack00000024 = (char)(int)(*(float *)(unaff_r4 + 0x27c) + 0.5);
  *unaff_r6 = (float)(longlong)(int)cStack00000024;
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x27c));
  FUN_0c67ddfc((float)(longlong)(int)cStack00000024);
  FUN_0c36f218(2,0x2ccd12f4,0x2ccd1480);
  return;
}


