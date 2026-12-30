// FUN_0c6b2550 @ 0xc6b2550  (thumb)

int FUN_0c6b2550(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  bthci_send();
  iVar1 = FUN_0c6b2344();
  if (iVar1 < 1) {
    if (unaff_r5 != 0) {
      *(char *)(unaff_r4 + 0x91c) =
           (0.0 < *(float *)(unaff_r5 + 4)) * (char)(int)*(float *)(unaff_r5 + 4);
    }
  }
  else {
    unaff_r4 = 0;
  }
  return unaff_r4;
}


