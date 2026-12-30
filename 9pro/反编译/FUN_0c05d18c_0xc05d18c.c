// FUN_0c05d18c @ 0xc05d18c  (thumb)

undefined4 FUN_0c05d18c(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  uint uVar2;
  
  if (*(char *)(iRam200b6750 + 0x38) == '\0') {
    FUN_0c06b0e8(3,0x2c5dfdf3,0x2c5e2e1f,0,in_r3);
  }
  else {
    uVar2 = *(uint *)(iRam200b6750 + 0x50);
    if (*(uint *)(iRam200b6750 + 8) == uVar2) {
      if (*(char *)(iRam200b6750 + 0x20) == '\0') {
        uVar1 = 0x2c5dfe54;
LAB_0c05d1c8:
        FUN_0c06b0e8(7,uVar1,0x2c5e2e1f,uVar2,in_r3);
        return 0;
      }
      uVar2 = *(uint *)(iRam200b6750 + 0x4c);
      if (*(uint *)(iRam200b6750 + 0x30) == uVar2) {
        uVar2 = *(uint *)(iRam200b6750 + 0x44);
        if (*(uint *)(iRam200b6750 + 0x2c) == uVar2) {
          uVar1 = 0x2c5dfedf;
        }
        else {
          uVar2 = *(uint *)(iRam200b6750 + 0x48);
          if (*(uint *)(iRam200b6750 + 0x28) <= uVar2) {
            uVar1 = 0x2c5dff1f;
            goto LAB_0c05d1c8;
          }
          uVar1 = 0x2c5dff64;
        }
      }
      else {
        uVar1 = 0x2c5dfe93;
      }
    }
    else {
      uVar1 = 0x2c5dfe24;
    }
    FUN_0c06b0e8(3,uVar1,0x2c5e2e1f,uVar2,in_r3);
  }
  return 0xffffffff;
}


