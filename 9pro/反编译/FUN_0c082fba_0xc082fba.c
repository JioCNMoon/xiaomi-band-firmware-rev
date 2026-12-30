// FUN_0c082fba @ 0xc082fba  (thumb)

undefined8 FUN_0c082fba(uint param_1,byte *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 < 5) {
    uVar3 = FUN_0c082f6c();
    uVar4 = 0;
  }
  else {
    uVar6 = 4;
    uVar3 = (param_2[1] & 0x7f) << 7 | (param_2[2] & 0x7f) << 0xe | *param_2 & 0x7f |
            (param_2[3] & 0x7f) << 0x15;
    uVar4 = 0;
    do {
      uVar1 = uVar6 * 7;
      uVar5 = param_2[uVar6] & 0x7f;
      iVar2 = uVar6 * -7;
      uVar6 = uVar6 + 1;
      uVar3 = uVar3 | uVar5 << (uVar1 & 0xff);
      uVar4 = uVar4 | uVar5 << (uVar1 - 0x20 & 0xff) | uVar5 >> (iVar2 + 0x20U & 0xff);
    } while (param_1 != uVar6);
  }
  return CONCAT44(uVar4,uVar3);
}


