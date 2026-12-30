// FUN_0c06eff8 @ 0xc06eff8  (thumb)

undefined4 FUN_0c06eff8(void)

{
  int iVar1;
  
  if (((uRam200b790c & 1) == 0) && (iVar1 = FUN_0c491650(), iVar1 != 0)) {
    iVar1 = func_0x0c434c78(0x2c65c437,0x2c5e59a4);
    if ((iVar1 == 0) ||
       ((iVar1 = func_0x0c434c78(0x2c65c437), iVar1 == 0 ||
        (iVar1 = func_0x0c434c78(0x2c65c437,0x2c62996e), uRam200b79d4 = 0, iVar1 == 0)))) {
      uRam200b79d4 = 0x20097ea0;
    }
    FUN_0c491688(0x200b790c);
  }
  return uRam200b79d4;
}


