// FUN_0c157a30 @ 0xc157a30  (thumb)

void FUN_0c157a30(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5,byte param_6)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  FUN_0c17a1f8(param_1,0,0x38);
  if (param_3 == param_5) {
    iVar5 = param_3;
    iVar3 = param_2;
    iVar7 = param_4;
    if (param_6 == 3) {
      param_3 = param_3 + -1;
      param_5 = param_5 + -1;
      goto LAB_0c157a52;
    }
  }
  else {
LAB_0c157a52:
    iVar5 = param_3;
    iVar3 = param_4;
    iVar7 = param_2;
    if (param_3 <= param_5) {
      iVar5 = param_5;
      iVar3 = param_2;
      param_5 = param_3;
      iVar7 = param_4;
    }
  }
  uVar4 = iVar7 - iVar3;
  uVar6 = iVar5 - param_5;
  param_1[2] = iVar3;
  param_1[3] = param_5;
  param_1[7] = iVar3;
  bVar1 = (int)((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f)) <
          (int)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f));
  param_1[5] = iVar5;
  *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) & 0xfc | param_6 & 3;
  param_1[9] = 0;
  param_1[10] = 0;
  *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) & 0xfe | bVar1;
  param_1[4] = iVar7;
  param_1[8] = param_5;
  *param_1 = 0x1c042d85;
  *(undefined1 *)(param_1 + 1) = 0;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    if (uVar4 == 0) {
      iVar3 = 0;
      iVar5 = 0;
    }
    else {
      iVar5 = uVar6 * (0x100000 / (int)uVar4);
      iVar3 = iVar5 >> 10;
      param_1[10] = iVar3;
      iVar5 = iVar5 >> 0xc;
    }
    if (uVar6 == 0) goto LAB_0c157b1e;
    param_1[9] = (int)(uVar4 * (0x100000 / (int)uVar6)) >> 10;
    bVar2 = *(byte *)(param_1 + 6);
    param_1[0xb] = iVar3;
  }
  else {
    if (uVar6 == 0) {
      iVar3 = 0;
      iVar5 = 0;
    }
    else {
      iVar5 = uVar4 * (0x100000 / (int)uVar6);
      iVar3 = iVar5 >> 10;
      param_1[9] = iVar3;
      iVar5 = iVar5 >> 0xc;
    }
    if (uVar4 != 0) {
      param_1[10] = (int)((0x100000 / (int)uVar4) * uVar6) >> 10;
    }
LAB_0c157b1e:
    bVar2 = *(byte *)(param_1 + 6);
    param_1[0xb] = iVar3;
  }
  uVar4 = bVar2 & 3;
  if (((bVar2 & 3) != 0) && (uVar4 != 1)) {
    if (uVar4 == 2) {
      if (0 < iVar3) {
        uVar4 = 1;
        goto LAB_0c157ae6;
      }
      uVar4 = 0;
    }
    else {
      if (0 < iVar3) {
        uVar4 = 0;
        goto LAB_0c157ae6;
      }
      uVar4 = 1;
    }
  }
  if (iVar3 < 0) {
    iVar5 = -iVar5;
  }
LAB_0c157ae6:
  param_1[0xc] = iVar5;
  *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) & 0xfd | (byte)((uVar4 & 1) << 1);
  return;
}


