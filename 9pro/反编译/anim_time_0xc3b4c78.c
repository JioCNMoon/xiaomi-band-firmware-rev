// anim_time @ 0xc3b4c78  (thumb)

uint anim_time(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  undefined8 uVar10;
  
  do {
    pbVar8 = param_1;
    if (*pbVar8 == 0) {
      return 0xff000000;
    }
    param_1 = pbVar8 + 1;
  } while (9 < *pbVar8 - 0x30);
  uVar3 = func_0x0c065b16(pbVar8);
  uVar3 = (uVar3 & 0xff) << 0x10;
  do {
    bVar1 = *pbVar8;
    pbVar2 = pbVar8;
    pbVar8 = pbVar8 + 1;
  } while (bVar1 - 0x30 < 10);
  do {
    pbVar8 = pbVar2;
    if (*pbVar8 == 0) {
      return uVar3 | 0xff000000;
    }
    pbVar2 = pbVar8 + 1;
  } while (9 < *pbVar8 - 0x30);
  uVar4 = func_0x0c065b16(pbVar8);
  uVar4 = (uVar4 & 0xff) << 8;
  uVar9 = uVar3 | 0xff000000 | uVar4;
  do {
    bVar1 = *pbVar8;
    pbVar2 = pbVar8;
    pbVar8 = pbVar8 + 1;
  } while (bVar1 - 0x30 < 10);
  do {
    pbVar8 = pbVar2;
    if (*pbVar8 == 0) {
      return uVar9;
    }
    pbVar2 = pbVar8 + 1;
  } while (9 < *pbVar8 - 0x30);
  uVar5 = func_0x0c065b16(pbVar8);
  do {
    bVar1 = *pbVar8;
    pbVar2 = pbVar8;
    pbVar8 = pbVar8 + 1;
  } while (bVar1 - 0x30 < 10);
  do {
    pbVar8 = pbVar2;
    if (*pbVar8 == 0) {
      return uVar9 | uVar5 & 0xff;
    }
    pbVar2 = pbVar8 + 1;
  } while (9 < *pbVar8 - 0x30);
  uVar10 = func_0x0c066578(pbVar8,0);
  uVar6 = func_0x0c4860d8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x406fe000);
  iVar7 = func_0x0c48d3a4(uVar6);
  return uVar3 | uVar4 | uVar5 & 0xff | iVar7 << 0x18;
}


