// bin_firmware_parse @ 0xc01462c  (thumb)

void bin_firmware_parse(undefined4 *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  uVar6 = 0;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 9;
  param_1[7] = 0x80;
  param_1[6] = 0;
  if (param_3 == 0) {
    iVar5 = 0x7f;
    param_1[0xb] = 0;
    param_1[5] = 0x11;
    param_1[7] = 0x8000;
    uVar3 = 0;
  }
  else {
    param_1[6] = 1;
    bVar1 = *param_2;
    uVar3 = (uint)bVar1;
    param_1[7] = 0x8000;
    iVar5 = 0x7f - ((int)uVar3 >> 1);
    param_1[10] = uVar3;
    param_1[0xb] = 0;
    param_1[5] = 0x11;
    param_1[8] = iVar5;
    if (param_3 != 1) {
      param_1[6] = 2;
      bVar2 = param_2[1];
      iVar7 = 0x800000;
      iVar4 = iVar5 * 0x100 + (~(uint)(ushort)(CONCAT11(bVar1,bVar2) >> 1) & 0xff);
      iVar5 = 0x19;
      param_1[10] = (uint)bVar2;
      param_1[8] = iVar4;
      param_1[5] = 0x19;
      param_1[7] = 0x800000;
      if (param_3 != 2) {
        param_1[6] = 3;
        bVar1 = param_2[2];
        iVar5 = iVar4 * 0x100 + (~(uint)(ushort)(CONCAT11(bVar2,bVar1) >> 1) & 0xff);
        param_1[5] = 0x21;
        param_1[10] = (uint)bVar1;
        param_1[8] = iVar5;
        param_1[7] = 0x80000000;
        if (param_3 != 3) {
          param_1[6] = 4;
          uVar6 = (uint)param_2[3];
        }
        param_1[10] = uVar6;
        param_1[8] = iVar5 * 0x100 + (~((uVar6 | (uint)bVar1 << 8) >> 1) & 0xff);
        return;
      }
      uVar6 = iVar4 * 0x100 + (~((uint)bVar2 << 7) & 0xff);
      param_1[10] = 0;
      param_1[8] = uVar6;
      goto LAB_0c01469e;
    }
  }
  uVar6 = iVar5 * 0x100 + (~(uVar3 << 7) & 0xff);
  iVar5 = 0x11;
  iVar7 = 0x8000;
  param_1[10] = 0;
  param_1[8] = uVar6;
LAB_0c01469e:
  do {
    iVar5 = iVar5 + 8;
    iVar7 = iVar7 * 0x100;
    uVar6 = uVar6 * 0x100 + 0xff & 0x7fffffff;
  } while (iVar7 == 0x800000);
  param_1[7] = iVar7;
  param_1[8] = uVar6;
  param_1[5] = iVar5;
  param_1[10] = 0;
  return;
}


