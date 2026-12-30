// FUN_0c316f20 @ 0xc316f20  (thumb)

uint FUN_0c316f20(int *param_1,ushort *param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  uVar5 = (uint)*param_2;
  cVar1 = *(char *)((int)param_1 + param_3 * 0x2c + 0x21);
  if ((short)param_1[param_3 * 0xb + 0xd] != 0x2a0) {
    uVar5 = uVar5 | 1;
  }
  if (cVar1 == '\x03') {
    bVar2 = *(byte *)(*param_1 + 0x19) & 8;
    bVar6 = *(byte *)(*param_1 + 0x19) & 8;
LAB_0c316fe8:
    if (bVar2 == 0) {
      *(byte *)((int)param_1 + param_3 * 0x2c + 0x21) = bVar6;
    }
    else {
      uVar5 = uVar5 | 8;
    }
  }
  else if (cVar1 == '\x04') {
    bVar2 = *(byte *)(*param_1 + 0x19) & 0x10;
    bVar6 = *(byte *)(*param_1 + 0x19) & 0x10;
    goto LAB_0c316fe8;
  }
  uVar7 = (uint)*(byte *)((int)param_1 + param_3 * 0x2c + 0x21);
  if (uVar7 == 0) {
    uVar4 = (ushort)uVar5 & 0xffaf;
  }
  else {
    if (1 < uVar7 - 3) goto LAB_0c316fa6;
    if ((char)param_1[param_3 * 0xb + 0x10] != '\x01') {
      uVar5 = uVar5 | 0x10;
    }
    uVar3 = *(ushort *)(param_1 + param_3 * 0xb + 6);
    if (-1 < (int)((uint)*(byte *)(*param_1 + 0x19) << 0x1a)) {
      uVar5 = uVar5 & 0xffffffef;
    }
    if (0x3f < uVar3) {
      uVar5 = uVar5 | 0x40;
    }
    if ((int)((uint)*(byte *)(*param_1 + 0x1a) << 0x1f) < 0) goto LAB_0c316fa6;
    if (0x3e < uVar3) {
      uVar3 = 0x3f;
    }
    uVar4 = (ushort)uVar5 & 0xffbf;
    *(ushort *)(param_1 + param_3 * 0xb + 6) = uVar3;
  }
  uVar5 = (uint)uVar4;
LAB_0c316fa6:
  uVar7 = (uVar5 & 1) * 4;
  if ((int)(uVar5 << 0x1e) < 0) {
    uVar7 = uVar7 + 4;
  }
  if ((int)(uVar5 << 0x1c) < 0) {
    uVar7 = uVar7 + 0xb;
  }
  uVar8 = uVar5 << 0x1b;
  bVar9 = (int)uVar8 < 0;
  if (bVar9) {
    uVar8 = uVar7 + 3;
  }
  uVar4 = (ushort)uVar5 & 0xffdf;
  if (bVar9) {
    uVar7 = uVar8 & 0xffff;
  }
  if ((int)(uVar5 << 0x19) < 0) {
    uVar7 = uVar7 + 4;
  }
  *(ushort *)((int)param_1 + param_3 * 0x2c + 0x36) = uVar4;
  *param_2 = uVar4;
  return uVar7;
}


