// FUN_0c6b51ec @ 0xc6b51ec  (thumb)

void FUN_0c6b51ec(void)

{
  int unaff_r4;
  float *unaff_r6;
  int in_fpscr;
  undefined4 uVar1;
  undefined8 unaff_d8;
  char cStack00000024;
  
  if (in_fpscr < 0) {
    *(int *)(unaff_r4 + 0x27c) = (int)((ulonglong)unaff_d8 >> 0x20);
  }
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x27c));
  FUN_0c36f218(2,0x2ccd12f4,0x2ccd1450);
  if ((*(char *)(unaff_r4 + 0x2b0) != '\0') && (*(float *)(unaff_r4 + 0x27c) != -1.0)) {
    FUN_0c67ddfc(*(float *)(unaff_r4 + 0x27c));
    FUN_0c36f218(2,0x2ccd12f4,0x2ccd145d);
    uVar1 = FUN_0c6b4630(*(undefined4 *)(unaff_r4 + 0x27c),(float)*(byte *)(unaff_r4 + 0x2a0),
                         *(undefined4 *)(unaff_r4 + 0x2c0),*(undefined4 *)(unaff_r4 + 0x2c4),
                         *(undefined4 *)(unaff_r4 + 0x2a8),*(undefined4 *)(unaff_r4 + 0x2ac));
    *(undefined4 *)(unaff_r4 + 0x27c) = uVar1;
    FUN_0c67ddfc(uVar1);
    FUN_0c36f218(2,0x2ccd12f4,0x2ccd1473);
  }
  cStack00000024 = (char)(int)(*(float *)(unaff_r4 + 0x27c) + 0.5);
  *unaff_r6 = (float)(longlong)(int)cStack00000024;
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x27c));
  FUN_0c67ddfc((float)(longlong)(int)cStack00000024);
  FUN_0c36f218(2,0x2ccd12f4,0x2ccd1480);
  return;
}


