// FUN_0cb56db8 @ 0xcb56db8  (thumb)

undefined4 FUN_0cb56db8(undefined4 param_1,float *param_2)

{
  undefined2 *puVar1;
  short sVar2;
  float *pfVar3;
  undefined2 *puVar4;
  float *pfVar5;
  float fVar6;
  int iVar7;
  undefined2 auStack_2c [10];
  
  pfVar5 = param_2 + 9;
  puVar1 = auStack_2c;
  do {
    sVar2 = 0;
    pfVar3 = param_2;
    puVar4 = puVar1;
    do {
      fVar6 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      fVar6 = fVar6 * 16384.0;
      iVar7 = (uint)(fVar6 < 0.0) << 0x1f;
      if (iVar7 < 0) {
        fVar6 = fVar6 - 0.5;
      }
      if (-1 < iVar7) {
        fVar6 = fVar6 + 0.5;
      }
      iVar7 = (int)fVar6;
      if (0x10000 < iVar7 + 0x8000U) {
        iVar7 = -0x8000;
      }
      sVar2 = sVar2 + 1;
      *puVar4 = (short)iVar7;
      puVar4 = puVar4 + 1;
    } while (sVar2 != 3);
    param_2 = param_2 + 3;
    puVar1 = puVar1 + 3;
  } while (param_2 != pfVar5);
  func_0x0cbbb388(param_1,auStack_2c,0x12);
  return param_1;
}


