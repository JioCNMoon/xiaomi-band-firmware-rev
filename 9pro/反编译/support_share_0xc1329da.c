// support_share @ 0xc1329da  (thumb)

void support_share(void)

{
  int unaff_r4;
  
  if (*(char *)(unaff_r4 + 0x12d) < '\0') {
    *(byte *)(unaff_r4 + 0x12d) = *(byte *)(unaff_r4 + 0x12d) & 0x7f;
  }
  return;
}


