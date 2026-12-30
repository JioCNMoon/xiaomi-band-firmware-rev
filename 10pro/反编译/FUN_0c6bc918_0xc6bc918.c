// FUN_0c6bc918 @ 0xc6bc918  (thumb)

float FUN_0c6bc918(ushort *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  uint uVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  
  if ((param_1 != (ushort *)0x0) && (param_2 != 0)) {
    fVar7 = (float)FUN_0c6bc520();
    uVar4 = 0;
    fVar7 = fVar7 * 0.25;
    uVar3 = 0;
    uVar2 = 0;
    while (uVar2 < param_2 - 2U) {
      uVar2 = uVar2 + 1;
      puVar5 = param_1;
      for (uVar6 = uVar2; uVar6 < param_2 - 2U; uVar6 = uVar6 + 1) {
        if (((-1 < (int)((uint)(fVar7 < ABS((float)puVar5[1] - (float)*param_1)) << 0x1f)) &&
            (fVar9 = ABS((float)puVar5[2] - (float)param_1[1]),
            fVar9 == fVar7 || fVar9 < fVar7 != (NAN(fVar9) || NAN(fVar7)))) &&
           (uVar3 = uVar3 + 1, ABS((float)puVar5[3] - (float)param_1[2]) <= fVar7)) {
          uVar4 = uVar4 + 1;
        }
        puVar5 = puVar5 + 1;
      }
      param_1 = param_1 + 1;
    }
    if ((uVar3 != 0) && (uVar4 != 0)) {
      uVar1 = FUN_0c67ddfc((float)uVar4 / (float)uVar3);
      uVar8 = car_aided_navigation_sw(uVar1);
      fVar7 = (float)FUN_0c67e49c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
      return -fVar7;
    }
  }
  return 0.0;
}


