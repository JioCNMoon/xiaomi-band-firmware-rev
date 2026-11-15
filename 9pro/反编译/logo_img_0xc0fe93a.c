// logo_img @ 0xc0fe93a  (thumb)

uint logo_img(void)

{
  byte bVar1;
  uint uVar2;
  int unaff_r4;
  uint unaff_r5;
  
  uVar2 = func_0x0c0f7c34();
  bVar1 = *(byte *)(uVar2 + 8);
  if ((bVar1 & 0xf) == 0) {
    *(byte *)(unaff_r4 + 6) = (byte)(1 << (unaff_r5 & 0xff)) | *(byte *)(unaff_r4 + 6);
    uVar2 = bVar1 & 0xf;
  }
  return uVar2;
}


