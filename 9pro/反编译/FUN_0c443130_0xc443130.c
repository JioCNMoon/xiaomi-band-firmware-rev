// FUN_0c443130 @ 0xc443130  (thumb)

undefined4 FUN_0c443130(void)

{
  (**(code **)(iRam200a1a08 + 0x18))(0x200e11fc,0x50);
  uRam200adf80 = 0x200e11fc;
  if ((*(uint *)(iRam200a1a08 + 8) & 0x10) == 0) {
    uRam200adf7c = uRam200adf7c & 0xffdfffff;
  }
  else {
    uRam200adf7c = uRam200adf7c | 0x200000;
  }
  uRam200adf88 = 0x2c65565d;
  return 0x200adf6c;
}


