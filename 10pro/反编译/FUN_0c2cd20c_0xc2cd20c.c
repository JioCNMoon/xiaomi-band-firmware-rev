// FUN_0c2cd20c @ 0xc2cd20c  (thumb)

ulonglong FUN_0c2cd20c(uint param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  
  uVar4 = *param_2 & 0x7f;
  if (4 < param_1) {
    uVar3 = 0x1c;
    uVar2 = 0;
    pbVar8 = param_2 + 3;
    uVar4 = (*pbVar8 & 0x7f) << 0x15 | uVar4 | (param_2[1] & 0x7f) << 7 | (param_2[2] & 0x7f) << 0xe
    ;
    do {
      pbVar8 = pbVar8 + 1;
      uVar7 = uVar3 - 0x20;
      uVar5 = *pbVar8 & 0x7f;
      uVar6 = 0x20 - uVar3;
      uVar1 = uVar3 & 0xff;
      uVar3 = uVar3 + 7;
      uVar4 = uVar4 | uVar5 << uVar1;
      uVar2 = uVar5 << (uVar7 & 0xff) | uVar5 >> (uVar6 & 0xff) | uVar2;
    } while (uVar3 != param_1 * 7);
    return CONCAT44(uVar2,uVar4);
  }
  if (((1 < param_1) && (uVar4 = uVar4 | (param_2[1] & 0x7f) << 7, param_1 != 2)) &&
     (uVar4 = uVar4 | (param_2[2] & 0x7f) << 0xe, param_1 != 3)) {
    uVar4 = uVar4 | (param_2[3] & 0x7f) << 0x15;
  }
  return (ulonglong)uVar4;
}


