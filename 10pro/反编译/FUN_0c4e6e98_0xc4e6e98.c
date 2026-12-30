// FUN_0c4e6e98 @ 0xc4e6e98  (thumb)

void FUN_0c4e6e98(int param_1,int param_2)

{
  undefined2 uVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uStack_4c;
  uint uStack_44;
  undefined4 uStack_3c;
  
  fVar5 = *(float *)(param_2 + 0x85);
  fVar6 = *(float *)(param_2 + 0x81);
  uVar10 = (uint)*(ushort *)(param_2 + 7);
  fVar2 = fVar6;
  fVar3 = fVar5;
  if (fVar5 != fVar6 && fVar5 < fVar6 == (NAN(fVar5) || NAN(fVar6))) {
    fVar2 = -fVar6;
    fVar3 = -fVar5;
  }
  FUN_0c98abcc(uRam20115a94,2,0,uVar10 - 1);
  FUN_0c98abcc(uRam20115a94,0,(int)fVar3,(int)fVar2);
  FUN_0c98aad8(uRam20115a94,uVar10);
  uVar1 = *(undefined2 *)(param_1 + 0x14);
  uStack_3c = CONCAT22(CONCAT11(uStack_3c._3_1_,*(undefined1 *)(param_1 + 0x16)),uVar1);
  uVar4 = FUN_0c98e00c(uRam20115a94,uStack_3c,0);
  uVar8 = 0;
  FUN_0c98afcc(uRam20115a94,uVar4,uStack_3c,0x4c,uVar1,0);
  if (uVar10 == 0) {
    uStack_4c = 0;
    uStack_44 = 0;
  }
  else {
    uVar12 = 0x7fffffff;
    pbVar7 = (byte *)(param_2 + 8);
    uStack_44 = 0;
    if (fVar5 == fVar6 || fVar5 < fVar6 != (NAN(fVar5) || NAN(fVar6))) {
      uVar11 = 0x80000000;
      uStack_4c = 0;
      do {
        pbVar7 = pbVar7 + 1;
        uVar9 = (uint)*pbVar7;
        FUN_0c98e370(uRam20115a94,uVar4,uVar8 & 0xffff,uVar9);
        if ((int)uVar11 < (int)uVar9) {
          uStack_44 = uVar8 & 0xff;
          uVar11 = uVar9;
        }
        if (uVar9 < uVar12) {
          uStack_4c = uVar8 & 0xff;
          uVar12 = uVar9;
        }
        uVar8 = uVar8 + 1;
      } while (uVar10 != uVar8);
    }
    else {
      uVar11 = 0x80000000;
      uStack_4c = 0;
      do {
        pbVar7 = pbVar7 + 1;
        uVar9 = -(uint)*pbVar7;
        FUN_0c98e370(uRam20115a94,uVar4,uVar8 & 0xffff,uVar9);
        if ((int)uVar11 < (int)uVar9) {
          uStack_44 = uVar8 & 0xff;
          uVar11 = uVar9;
        }
        if ((int)uVar9 < (int)uVar12) {
          uStack_4c = uVar8 & 0xff;
          uVar12 = uVar9;
        }
        uVar8 = uVar8 + 1;
      } while (uVar10 != uVar8);
    }
  }
  FUN_0c98e370(uRam20115a94,uVar4,uStack_4c,(int)fVar3);
  FUN_0c98e370(uRam20115a94,uVar4,uStack_44,(int)fVar2);
  func_0x0c4c9188(uRam20115a94,1,0x10,0xf1);
  return;
}


