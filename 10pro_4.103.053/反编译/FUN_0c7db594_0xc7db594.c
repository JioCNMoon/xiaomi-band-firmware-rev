// FUN_0c7db594 @ 0xc7db594  (thumb)

void FUN_0c7db594(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 uVar12;
  uint uStack_4c;
  int iStack_48;
  int iStack_44;
  uint uStack_3c;
  
  fVar4 = *(float *)(param_1 + 0x85);
  fVar5 = *(float *)(param_1 + 0x81);
  uVar10 = (uint)*(ushort *)(param_1 + 7);
  fVar1 = fVar4;
  fVar2 = fVar5;
  if (fVar4 != fVar5 && fVar4 < fVar5 == (NAN(fVar4) || NAN(fVar5))) {
    fVar1 = -fVar4;
    fVar2 = -fVar5;
  }
  iStack_44 = (int)fVar2;
  iStack_48 = (int)fVar1;
  uVar12 = 0x2c;
  FUN_0ca4ef40(6,0,0x2cca2440,0x2cc946f0,0x2cde710c,uVar10);
  FUN_0c878c2c(*(undefined4 *)(iRam201121f0 + 0x20),2,0,uVar10 - 1);
  FUN_0c878c2c(*(undefined4 *)(iRam201121f0 + 0x20),0,iStack_48,iStack_44);
  FUN_0c878b38(*(undefined4 *)(iRam201121f0 + 0x20),uVar10);
  uVar3 = FUN_0c87c204(*(undefined4 *)(iRam201121f0 + 0x20),0xff2750,0);
  FUN_0c879054(*(undefined4 *)(iRam201121f0 + 0x20),uVar3,0xff2750,0x4c,
               CONCAT22(CONCAT11(uVar12,0xff),0x2750),0);
  if (uVar10 == 0) {
    uVar7 = 0x7fffffff;
    uVar8 = 0x80000000;
    uStack_4c = 0;
    uStack_3c = 0;
  }
  else {
    pbVar6 = (byte *)(param_1 + 8);
    uVar8 = 0x80000000;
    uVar7 = 0x7fffffff;
    uVar11 = 0;
    uStack_3c = 0;
    uStack_4c = 0;
    if (fVar4 == fVar5 || fVar4 < fVar5 != (NAN(fVar4) || NAN(fVar5))) {
      do {
        pbVar6 = pbVar6 + 1;
        uVar9 = (uint)*pbVar6;
        FUN_0c87c5bc(*(undefined4 *)(iRam201121f0 + 0x20),uVar3,uVar11 & 0xffff,uVar9);
        if ((int)uVar8 < (int)uVar9) {
          uStack_3c = uVar11 & 0xff;
          uVar8 = uVar9;
        }
        if (uVar9 < uVar7) {
          uStack_4c = uVar11 & 0xff;
          uVar7 = uVar9;
        }
        uVar11 = uVar11 + 1;
      } while (uVar10 != uVar11);
    }
    else {
      do {
        pbVar6 = pbVar6 + 1;
        uVar9 = -(uint)*pbVar6;
        FUN_0c87c5bc(*(undefined4 *)(iRam201121f0 + 0x20),uVar3,uVar11 & 0xffff,uVar9);
        if ((int)uVar8 < (int)uVar9) {
          uStack_3c = uVar11 & 0xff;
          uVar8 = uVar9;
        }
        if ((int)uVar9 < (int)uVar7) {
          uStack_4c = uVar11 & 0xff;
          uVar7 = uVar9;
        }
        uVar11 = uVar11 + 1;
      } while (uVar10 != uVar11);
    }
  }
  FUN_0ca4ef40(6,0,0x2cca2f34,0x2cc946f0,0x2cde710c,iStack_48,iStack_44);
  FUN_0ca4ef40(6,0,0x2cca2f54,0x2cc946f0,0x2cde710c,uVar7,uVar8);
  FUN_0c87c5bc(*(undefined4 *)(iRam201121f0 + 0x20),uVar3,uStack_4c,iStack_48);
  FUN_0c87c5bc(*(undefined4 *)(iRam201121f0 + 0x20),uVar3,uStack_3c,iStack_44);
  (*(code *)0x1c02afdd)(*(undefined4 *)(iRam201121f0 + 0x20),1,0x10,0xf1);
  return;
}


