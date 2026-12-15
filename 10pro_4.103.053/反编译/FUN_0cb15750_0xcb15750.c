// FUN_0cb15750 @ 0xcb15750  (thumb)

float FUN_0cb15750(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    uVar4 = 0;
    fVar7 = 0.0;
    do {
      uVar3 = param_3 + uVar4;
      uVar4 = uVar4 + 1;
      fVar7 = fVar7 + *(float *)(param_1 + (uVar3 - param_2 * (uVar3 / param_2)) * 4);
    } while ((uVar4 & 0xffff) < param_2);
    uVar4 = 0;
    fVar7 = fVar7 / (float)(longlong)(int)param_2;
    fVar6 = 0.0;
    do {
      fVar8 = *(float *)(param_1 + ((param_3 + uVar4) - param_2 * ((param_3 + uVar4) / param_2)) * 4
                        ) - fVar7;
      uVar4 = uVar4 + 1;
      fVar6 = fVar6 + fVar8 * fVar8;
    } while ((uVar4 & 0xffff) < param_2);
    uVar1 = FUN_0ca9d35c(fVar6 / (float)(longlong)(int)param_2);
    fVar7 = ABS(fVar7);
    uVar5 = FUN_0caa097c(uVar1);
    uVar9 = FUN_0ca9d35c(fVar7);
    iVar2 = FUN_0ca9d904((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0xa0b5ed8d,0x3eb0c6f7);
    if (iVar2 == 0) {
      fVar6 = (float)FUN_0ca9d9fc((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      return fVar6 / fVar7;
    }
  }
  return 0.0;
}


