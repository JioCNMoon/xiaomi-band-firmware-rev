// FUN_0c023880 @ 0xc023880  (thumb)

undefined4 FUN_0c023880(uint param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (param_1 < 0x50) {
    if (param_2 < 4) {
      uVar1 = FUN_0c029184();
      if ((5 < uVar1) && (param_2 < 2)) {
        param_2 = 2;
      }
      if (param_1 < 0x10) {
        uRam40086074 = uRam40086074 & ~(3 << (param_1 << 1 & 0xff)) |
                       param_2 << (param_1 << 1 & 0xff);
      }
      else if (param_1 < 0x20) {
        uVar1 = (param_1 - 0x10) * 2;
        uRam40086078 = uRam40086078 & ~(3 << (uVar1 & 0xff)) | param_2 << (uVar1 & 0xff);
      }
      else if (param_1 < 0x30) {
        uVar1 = (param_1 - 0x20) * 2;
        uRam400860a0 = uRam400860a0 & ~(3 << (uVar1 & 0xff)) | param_2 << (uVar1 & 0xff);
      }
      else if (param_1 < 0x40) {
        uVar1 = (param_1 - 0x30) * 2;
        uRam400860a4 = uRam400860a4 & ~(3 << (uVar1 & 0xff)) | param_2 << (uVar1 & 0xff);
      }
      else {
        uVar1 = (param_1 - 0x40) * 2;
        uRam400860a8 = uRam400860a8 & ~(3 << (uVar1 & 0xff)) | param_2 << (uVar1 & 0xff);
      }
      uVar2 = 0;
    }
    else {
      uVar2 = 2;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


