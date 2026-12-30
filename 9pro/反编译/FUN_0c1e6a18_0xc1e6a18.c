// FUN_0c1e6a18 @ 0xc1e6a18  (thumb)

undefined4 FUN_0c1e6a18(undefined4 *param_1,short *param_2,int param_3)

{
  short sVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  if (param_3 == 0) {
    *param_1 = 2;
    param_1[9] = 4;
    param_1[6] = 4;
    param_1[3] = 4;
    param_1[0xc] = 1;
    sVar1 = *param_2;
    param_1[4] = (float)(longlong)(int)sVar1;
    param_1[1] = (float)(longlong)(int)sVar1;
    sVar1 = param_2[2];
    param_1[10] = (float)(longlong)(sVar1 + 1);
    param_1[7] = (float)(longlong)(sVar1 + 1);
    sVar1 = param_2[1];
    param_1[0xb] = (float)(longlong)(int)sVar1;
    param_1[2] = (float)(longlong)(int)sVar1;
    sVar1 = param_2[3];
    param_1[8] = (float)(longlong)(sVar1 + 1);
    param_1[5] = (float)(longlong)(sVar1 + 1);
    uVar2 = 0xd;
  }
  else {
    fVar12 = (float)(longlong)param_3;
    fVar7 = (float)(longlong)(int)param_2[1] + fVar12;
    fVar10 = (float)(longlong)(int)*param_2 + fVar12;
    fVar9 = (float)(longlong)(int)param_2[2] - fVar12;
    fVar11 = (float)(longlong)(int)param_2[3] - fVar12;
    fVar5 = fVar7 - fVar12;
    param_1[2] = fVar7;
    param_1[0x13] = fVar7;
    fVar6 = fVar10 - fVar12;
    fVar7 = fVar7 + -fVar12 * 0.55191505;
    fVar4 = fVar10 + -fVar12 * 0.55191505;
    param_1[7] = fVar5;
    param_1[9] = fVar5;
    param_1[0xc] = fVar5;
    fVar3 = fVar9 + fVar12 * 0.55191505;
    param_1[0xf] = fVar5;
    fVar8 = fVar11 + fVar12 * 0.55191505;
    fVar5 = fVar12 + fVar9;
    *param_1 = 2;
    fVar12 = fVar12 + fVar11;
    param_1[1] = fVar6;
    param_1[3] = 8;
    param_1[0xd] = 8;
    param_1[0x17] = 8;
    param_1[4] = fVar6;
    param_1[5] = fVar7;
    param_1[6] = fVar4;
    param_1[8] = fVar10;
    param_1[0xb] = fVar9;
    param_1[0xe] = fVar3;
    param_1[0x10] = fVar5;
    param_1[0x11] = fVar7;
    param_1[0x12] = fVar5;
    param_1[0x15] = fVar5;
    param_1[0x16] = fVar11;
    param_1[0x18] = fVar5;
    param_1[0x19] = fVar8;
    param_1[0x1a] = fVar3;
    param_1[0x1b] = fVar12;
    param_1[10] = 4;
    param_1[0x14] = 4;
    param_1[0x1c] = fVar9;
    param_1[0x21] = 8;
    param_1[0x1d] = fVar12;
    param_1[0x1f] = fVar10;
    param_1[0x20] = fVar12;
    param_1[0x22] = fVar4;
    param_1[0x23] = fVar12;
    param_1[0x24] = fVar6;
    param_1[0x25] = fVar8;
    param_1[0x26] = fVar6;
    param_1[0x27] = fVar11;
    param_1[0x1e] = 4;
    param_1[0x28] = 1;
    uVar2 = 0x29;
  }
  return uVar2;
}


