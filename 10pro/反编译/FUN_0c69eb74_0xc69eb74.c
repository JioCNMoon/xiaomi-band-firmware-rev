// FUN_0c69eb74 @ 0xc69eb74  (thumb)

bool FUN_0c69eb74(int param_1,int param_2)

{
  ushort uVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (param_1 == 0) {
    FUN_0c36f218(4,0x2ccd0b29,0x2ccd0bc4,(int)cRam2cd5489c,0x2ccd0b29);
    bVar2 = false;
  }
  else if (((*(short *)(param_1 + 6) != 1) || (*(ushort *)(param_1 + 8) < 8)) ||
          (bVar2 = true, param_2 < 1)) {
    fVar4 = *(float *)(param_1 + 0x34);
    fVar3 = *(float *)(param_1 + 0x4c) - 0.1;
    uVar5 = FUN_0c67ddfc(fVar4 * fVar3);
    uVar1 = *(ushort *)(param_1 + 0x1a);
    uVar6 = FUN_0c67ddfc(fVar3);
    uVar7 = FUN_0c67ddfc(fVar4);
    FUN_0c36f218(2,0x2ccd0b29,0x2ccd0bd6,(int)cRam2cd5489a,0x2ccd0b29,uVar1,uVar7,uVar6,uVar5);
    fVar4 = (float)uVar1;
    fVar3 = fVar3 * *(float *)(param_1 + 0x34);
    bVar2 = fVar4 != fVar3 && fVar4 < fVar3 == (NAN(fVar4) || NAN(fVar3));
  }
  return bVar2;
}


