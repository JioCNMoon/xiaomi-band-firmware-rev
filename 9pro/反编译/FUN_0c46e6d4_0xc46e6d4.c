// FUN_0c46e6d4 @ 0xc46e6d4  (thumb)

void FUN_0c46e6d4(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = cRam200c9ab5;
  if (cRam200c9ab4 != '\0') {
    if (cRam200c9ab5 == '\0') {
      cRam200c9ab5 = '\x01';
      cRam200c9ab6 = cVar1;
      bg_img_opa(0x11,0x200c9ab5);
      if (cRam200c9ab5 == '\0') {
        uVar2 = 0x2c6c2bd8;
      }
      else {
        uVar2 = 0x2c6c2bb5;
      }
      FUN_0c06b0e8(6,uVar2,0x2c6c299a,0x2c79b3fc,param_1);
    }
  }
  return;
}


