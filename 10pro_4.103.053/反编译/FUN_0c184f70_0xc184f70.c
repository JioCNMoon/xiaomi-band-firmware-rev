// FUN_0c184f70 @ 0xc184f70  (thumb)

void FUN_0c184f70(int param_1,int *param_2,uint param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  
  if (*(uint *)(param_1 + 0xb8) <= param_3) {
    FUN_0c175ce8(2,0x2cbe112c,0x119,0x2cd870c0,0x2cbe117c,param_3);
    *param_4 = 0;
    param_4[1] = 0;
    return;
  }
  iVar1 = FUN_0c13f4f0();
  iVar8 = *(int *)(param_1 + 0xbc);
  iVar2 = FUN_0c13f554(param_1);
  uVar12 = (uint)(iVar8 * iVar1) >> 8;
  uVar11 = (uint)(*(int *)(param_1 + 0xc0) * iVar2) >> 8;
  bVar7 = *(byte *)(param_1 + 0xc4) & 7;
  if (bVar7 == 1) {
    if (*(uint *)(param_1 + 0xb8) < 2) {
      uVar12 = 0;
    }
    else {
      uVar12 = (uVar12 * param_3) / (*(uint *)(param_1 + 0xb8) - 1);
    }
    *param_4 = uVar12;
  }
  else if (bVar7 == 3) {
    iVar1 = param_1 + ((int)((uint)*(byte *)(param_2 + 4) << 0x1c) >> 0x1f) * -4;
    uVar12 = FUN_0c17635c(*(undefined4 *)(*param_2 + param_3 * 4),*(undefined4 *)(iVar1 + 0x9c),
                          *(undefined4 *)(iVar1 + 0xa4),0,uVar12);
    *param_4 = uVar12;
  }
  else if (bVar7 == 2) {
    iVar8 = param_1 + 0x34;
    uVar3 = FUN_0c175ba4(iVar8);
    iVar1 = func_0x0c195d2c(param_1,0x50000,0x15);
    iVar9 = *(int *)(param_1 + 0xbc);
    iVar2 = func_0x0c195d2c(param_1,0,0x15);
    uVar10 = *(uint *)(param_1 + 0xb8);
    uVar5 = (uint)(iVar2 * *(int *)(param_1 + 0xbc)) >> 8;
    uVar6 = (uVar12 - (uVar10 - 1) * uVar5) / uVar10;
    if (uVar10 < 2) {
      uVar10 = 0;
    }
    else {
      uVar10 = (param_3 * (uVar12 - uVar6)) / (uVar10 - 1);
    }
    *param_4 = uVar10;
    piVar4 = (int *)FUN_0c175b60(iVar8);
    if (piVar4 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 0;
      if (param_2 != piVar4) {
        iVar2 = 0;
        do {
          piVar4 = (int *)FUN_0c175b80(iVar8,piVar4);
          iVar2 = iVar2 + 1;
          if (piVar4 == (int *)0x0) break;
        } while (param_2 != piVar4);
      }
    }
    uVar12 = (param_3 * (uVar5 + uVar12)) / *(uint *)(param_1 + 0xb8);
    *param_4 = uVar12;
    if (uVar3 == 0) {
      FUN_0c175ce8(2,0x2cbe112c,0x14c,0x2cd870c0,0x2cbe1190);
    }
    else {
      *param_4 = (iVar2 * uVar6) / uVar3 + uVar12 +
                 (int)((uVar6 - (uVar3 - 1) * ((uint)(iVar9 * iVar1) >> 8)) / uVar3) / 2;
    }
  }
  iVar1 = func_0x0c195d2c(param_1,0,0x30);
  iVar2 = func_0x0c195d2c(param_1,0,0x12);
  *param_4 = *param_4 + iVar2 + iVar1;
  iVar2 = FUN_0c14202c(param_1);
  *param_4 = *param_4 - iVar2;
  iVar2 = (uint)*(byte *)(param_1 + 0xc4) << 0x1c;
  bVar13 = -1 < iVar2;
  if (bVar13) {
    iVar2 = param_2[3];
  }
  if (bVar13) {
    param_3 = param_3 + iVar2;
  }
  iVar8 = param_1 + ((int)((uint)*(byte *)(param_2 + 4) << 0x1b) >> 0x1f) * -4;
  iVar2 = *(int *)(iVar8 + 0x8c);
  param_4[1] = uVar11 - (int)(uVar11 * (*(int *)(param_2[1] +
                                                (param_3 -
                                                *(uint *)(param_1 + 0xb8) *
                                                (param_3 / *(uint *)(param_1 + 0xb8))) * 4) - iVar2)
                             ) / (*(int *)(iVar8 + 0x94) - iVar2);
  iVar2 = func_0x0c195d2c(param_1,0,0x10);
  param_4[1] = param_4[1] + iVar1 + iVar2;
  iVar1 = FUN_0c141704(param_1);
  param_4[1] = param_4[1] - iVar1;
  return;
}


