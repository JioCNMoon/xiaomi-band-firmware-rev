// FUN_0c28c218 @ 0xc28c218  (thumb)

void FUN_0c28c218(void)

{
  FUN_0c06b0e8(6,0x2c6c462f,0x2c6c58e6,0x2c6c6303);
  if (cRam200cb8e8 != '\0') {
    cRam200cb8e8 = '\0';
    if (iRam200cea3c != 0) {
      bg_img_opa(0x2201,1);
      FUN_0c42d118(iRam200cea3c,0);
      FUN_0c28c1c4();
      uRam200ce97c = 0;
    }
  }
  return;
}


