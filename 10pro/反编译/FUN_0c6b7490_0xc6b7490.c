// FUN_0c6b7490 @ 0xc6b7490  (thumb)

float FUN_0c6b7490(int param_1,ushort *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  
  if (((param_1 != 0) && (param_2 != (ushort *)0x0)) && (param_3 != 0)) {
    fVar7 = 0.0;
    puVar3 = param_2;
    do {
      puVar4 = puVar3 + 1;
      fVar7 = fVar7 + *(float *)(param_1 + (uint)*puVar3 * 4);
      puVar3 = puVar4;
    } while (param_2 + param_3 != puVar4);
    fVar6 = 0.0;
    fVar7 = fVar7 / (float)(longlong)param_3;
    puVar3 = param_2;
    do {
      puVar4 = puVar3 + 1;
      fVar8 = *(float *)(param_1 + (uint)*puVar3 * 4) - fVar7;
      fVar6 = fVar6 + fVar8 * fVar8;
      puVar3 = puVar4;
    } while (param_2 + param_3 != puVar4);
    uVar1 = FUN_0c67ddfc(fVar6 / (float)(longlong)param_3);
    fVar7 = ABS(fVar7);
    uVar5 = FUN_0c681464(uVar1);
    uVar9 = FUN_0c67ddfc(fVar7);
    iVar2 = FUN_0c67e3a4((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0xa0b5ed8d,0x3eb0c6f7);
    if (iVar2 == 0) {
      fVar6 = (float)FUN_0c67e49c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      return fVar6 / fVar7;
    }
  }
  return 0.0;
}


