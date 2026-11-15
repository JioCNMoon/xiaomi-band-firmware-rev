// bg_img_tiled @ 0xc3b46a4  (thumb)

bool bg_img_tiled(void)

{
  int iVar1;
  
  if (iRam200c9ad8 < 5) {
    iVar1 = 0;
  }
  else if (iRam200c9ad8 < 10) {
    iVar1 = 0x3c;
  }
  else if (iRam200c9ad8 == 10) {
    iVar1 = 300;
  }
  else {
    iVar1 = 600;
  }
  return iRam200c9ae0 < iVar1;
}


