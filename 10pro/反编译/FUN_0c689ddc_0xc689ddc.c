// FUN_0c689ddc @ 0xc689ddc  (thumb)

uint FUN_0c689ddc(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  
  bVar1 = *param_1;
  if (bVar1 != 0x4b) {
    if (bVar1 < 0x4c) {
      if (bVar1 == 0x44) {
        uVar2 = param_1[1] - 0x77;
        uVar3 = param_1[1] & 0xdf;
        bVar6 = 0x4e < uVar3;
        bVar4 = uVar3 == 0x4f;
        if (!bVar4) {
          bVar6 = uVar2 != 0;
        }
        bVar5 = uVar2 == 1;
        if (!bVar6 || (bVar4 || bVar5)) {
          uVar2 = 1;
        }
        if (bVar6 && (!bVar4 && !bVar5)) {
          uVar2 = 0;
        }
        return uVar2;
      }
      return 0;
    }
    if (bVar1 != 0x56) {
      return (uint)(bVar1 == 0x72);
    }
  }
  return 1;
}


