// FUN_0cb51b70 @ 0xcb51b70  (thumb)

void FUN_0cb51b70(short *param_1,int param_2,short *param_3,int param_4,short param_5)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short sVar5;
  short *psVar6;
  short *psVar7;
  
  func_0x0cbbb388(param_1 + 2,0x2ce9baec,6,param_4,param_4);
  param_1[0x758] = 0;
  param_1[0x759] = 0;
  param_1[0x75a] = 0;
  param_1[0x75b] = 0;
  param_1[0x75c] = 0;
  param_1[0x75d] = 0;
  param_1[0x6fe] = 0;
  param_1[0x6ff] = 0x3f80;
  param_1[0x700] = 0;
  param_1[0x701] = 0;
  param_1[0x702] = 0;
  param_1[0x703] = 0;
  param_1[0x704] = 0;
  param_1[0x705] = 0;
  param_1[0x706] = 0;
  param_1[0x707] = 0x3f80;
  param_1[0x708] = 0;
  param_1[0x709] = 0;
  param_1[0x70a] = 0;
  param_1[0x70b] = 0;
  param_1[0x70c] = 0;
  param_1[0x70d] = 0;
  param_1[0x70e] = 0;
  param_1[0x70f] = 0x3f80;
  param_1[0x764] = 0;
  param_1[0x765] = 0x3f80;
  if (param_5 != 0) {
    psVar6 = param_1;
    do {
      uVar3 = uRam2ce9b9c8;
      uVar2 = uRam2ce9b9c4;
      psVar7 = psVar6 + 6;
      *(undefined4 *)psVar7 = uRam2ce9b9c0;
      *(undefined4 *)(psVar6 + 8) = uVar2;
      *(undefined4 *)(psVar6 + 10) = uVar3;
      psVar6 = psVar7;
    } while (psVar7 != param_1 + 0x60);
    psVar6 = param_1 + 0x515;
    psVar7 = param_1;
    do {
      uVar3 = uRam2ce9b9c8;
      uVar2 = uRam2ce9b9c4;
      *(undefined4 *)(psVar7 + 0x66) = uRam2ce9b9c0;
      *(undefined4 *)(psVar7 + 0x68) = uVar2;
      *(undefined4 *)(psVar7 + 0x6a) = uVar3;
      psVar6 = psVar6 + 1;
      *psVar6 = -0x8000;
      psVar7 = psVar7 + 6;
    } while (psVar6 != param_1 + 0x5dd);
    psVar6 = param_1;
    do {
      uVar4 = uRam2ce9b9c8;
      uVar3 = uRam2ce9b9c4;
      uVar2 = uRam2ce9b9c0;
      psVar7 = psVar6 + 6;
      *(undefined4 *)(psVar6 + 0x5de) = uRam2ce9b9c0;
      *(undefined4 *)(psVar6 + 0x5e0) = uVar3;
      *(undefined4 *)(psVar6 + 0x5e2) = uVar4;
      psVar6 = psVar7;
    } while (psVar7 != param_1 + 0x120);
    *(undefined4 *)(param_1 + 0x766) = uVar2;
    *(undefined4 *)(param_1 + 0x768) = uVar3;
    *(undefined4 *)(param_1 + 0x76a) = uVar4;
  }
  param_1[0x76c] = 0;
  sVar1 = (short)param_4;
  sVar5 = sVar1;
  if (param_4 == 0) {
    param_1[1] = sVar1;
  }
  else {
    param_1[1] = 1;
    *(float *)(param_1 + 0x758) = (float)(longlong)(int)*param_3 * 0.002;
    *(float *)(param_1 + 0x75a) = (float)(longlong)(int)param_3[1] * 0.002;
    if (sVar1 < 4) {
      param_4 = param_4 + -1;
    }
    if (3 < sVar1) {
      sVar5 = 2;
    }
    *(float *)(param_1 + 0x75c) = (float)(longlong)(int)param_3[2] * 0.002;
    if (sVar1 < 4) {
      sVar5 = (short)param_4;
    }
  }
  *param_1 = sVar5;
  param_1[0x76d] = 0;
  uVar3 = uRam2ce9b964;
  uVar2 = uRam2ce9b960;
  *(undefined4 *)(param_1 + 0x76e) = uRam2ce9b95c;
  *(undefined4 *)(param_1 + 0x770) = uVar2;
  *(undefined4 *)(param_1 + 0x772) = uVar3;
  param_1[0x774] = (ushort)((uint)(param_2 << 0x1e) >> 0x1f);
  return;
}


