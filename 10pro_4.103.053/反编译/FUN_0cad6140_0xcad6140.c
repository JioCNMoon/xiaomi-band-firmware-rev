// FUN_0cad6140 @ 0xcad6140  (thumb)

bool FUN_0cad6140(int param_1,int param_2)

{
  ushort uVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (param_1 == 0) {
    FUN_0c561638(4,0x2ce19a02,0x2ce19a9d,(int)cRam2ce47c6c,0x2ce19a02);
    bVar2 = false;
  }
  else if (((*(short *)(param_1 + 6) != 1) || (*(ushort *)(param_1 + 8) < 8)) ||
          (bVar2 = true, param_2 < 1)) {
    fVar4 = *(float *)(param_1 + 0x34);
    fVar3 = *(float *)(param_1 + 0x4c) - 0.1;
    uVar5 = FUN_0ca9d35c(fVar4 * fVar3);
    uVar1 = *(ushort *)(param_1 + 0x1a);
    uVar6 = FUN_0ca9d35c(fVar3);
    uVar7 = FUN_0ca9d35c(fVar4);
    FUN_0c561638(2,0x2ce19a02,0x2ce19aaf,(int)cRam2ce47c6a,0x2ce19a02,uVar1,uVar7,uVar6,uVar5);
    fVar4 = (float)uVar1;
    fVar3 = fVar3 * *(float *)(param_1 + 0x34);
    bVar2 = fVar4 != fVar3 && fVar4 < fVar3 == (NAN(fVar4) || NAN(fVar3));
  }
  return bVar2;
}


