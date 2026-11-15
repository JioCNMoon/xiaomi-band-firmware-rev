//  @ 0xc42183c  (thumb)

void FUN_0c42183c(float param_1,float param_2,int param_3,int param_4,int param_5,int param_6,
                 undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int aiStack_50 [3];
  
  aiStack_50[1] = 2;
  aiStack_50[0] = param_3 + 0x18;
  uVar3 = func_0x0c3efdc0(aiStack_50);
  uVar4 = func_0x0c3ef240(uVar3,param_6);
  if (uVar4 < 2) {
    if (param_6 == 2) {
      iVar7 = 3;
    }
    else {
      iVar7 = 2;
    }
  }
  else {
    iVar7 = 0;
  }
  fVar9 = (float)func_0x0c3ef694(param_4,2);
  fVar10 = (float)func_0x0c3ef694(param_4,0);
  uVar8 = uVar4 - 2 & 0xff;
  iVar5 = func_0x0c3f017c(param_4,2);
  if (iVar5 == 0) {
    iVar5 = func_0x0c3ef528(param_4,2);
    if ((iVar5 == 0) || (iVar5 = func_0x0c3ef5a0(param_4,2), iVar5 == 0)) {
      fVar11 = NAN;
    }
    else {
      fVar14 = *(float *)(param_3 + 0x1d8);
      fVar11 = (float)func_0x0c3ef910(param_3,2);
      fVar12 = (float)func_0x0c3ef964(param_3,2);
      fVar15 = (float)func_0x0c3ef498(param_1,param_4,2);
      fVar13 = (float)func_0x0c3ef4e0(param_1,param_4,2);
      fVar11 = (float)func_0x0c3f028c((fVar14 - (fVar11 + fVar12)) - (fVar15 + fVar13),param_1,
                                      param_1,param_4,2);
    }
  }
  else {
    fVar11 = (float)func_0x0c4686d4(*(undefined4 *)(param_4 + 0x20c),
                                    *(undefined1 *)(param_4 + 0x210));
    fVar11 = fVar11 + fVar9;
  }
  iVar5 = func_0x0c3f017c(param_2,param_4,0);
  if (iVar5 == 0) {
    iVar5 = func_0x0c3ef528(param_4,0);
    if ((iVar5 == 0) || (iVar5 = func_0x0c3ef5a0(param_4), iVar5 == 0)) {
      fVar12 = NAN;
    }
    else {
      fVar16 = *(float *)(param_3 + 0x1dc);
      fVar12 = (float)func_0x0c3ef910(param_3,0);
      fVar15 = (float)func_0x0c3ef964(param_3,0);
      fVar13 = (float)func_0x0c3ef498(param_2,param_4,0);
      fVar14 = (float)func_0x0c3ef4e0(param_2,param_4,0);
      fVar12 = (float)func_0x0c3f028c((fVar16 - (fVar12 + fVar15)) - (fVar13 + fVar14),param_2,
                                      param_1,param_4,0);
    }
  }
  else {
    fVar12 = (float)func_0x0c4686d4(*(undefined4 *)(param_4 + 0x214),param_2,
                                    *(undefined1 *)(param_4 + 0x218));
    fVar12 = fVar12 + fVar10;
  }
  if ((NAN(fVar11) != NAN(fVar12)) && (fVar15 = *(float *)(param_4 + 0xd4), !NAN(fVar15))) {
    if (NAN(fVar11)) {
      fVar11 = fVar9 + fVar15 * (fVar12 - fVar10);
    }
    else if (NAN(fVar12)) {
      fVar12 = (fVar11 - fVar9) / fVar15 + fVar10;
    }
  }
  if (NAN(fVar11) || NAN(fVar12)) {
    if ((((1 < uVar8) && (NAN(fVar11))) && (param_5 != 0)) && (!NAN(param_1))) {
      bVar1 = param_1 < 0.0 == NAN(param_1);
      fVar11 = (float)((uint)(param_1 != 0.0 && bVar1) * (int)param_1 +
                      (uint)(param_1 == 0.0 || !bVar1) * (int)fVar11);
    }
    FUN_0c42124c(fVar11,fVar12,fVar11,param_4,param_6);
    fVar9 = *(float *)(param_4 + 0x1d8);
    fVar11 = (float)func_0x0c3ef694(param_1,param_4,2);
    fVar11 = fVar11 + fVar9;
    fVar9 = *(float *)(param_4 + 0x1dc);
    fVar12 = (float)func_0x0c3ef694(param_1,param_4,0);
    fVar12 = fVar12 + fVar9;
  }
  FUN_0c42124c(fVar11,fVar12,fVar11,param_4,param_6,1,1,1,1,param_7,param_8,param_9,param_10);
  iVar5 = func_0x0c3ef5a0(param_4,uVar4);
  if ((iVar5 == 0) || (iVar5 = func_0x0c3ef528(param_4,uVar4), iVar5 != 0)) {
    iVar5 = func_0x0c3ef528(param_4,uVar4);
    if ((iVar5 == 0) && ((uint)(*(int *)(param_3 + 0x18) << 0x19) >> 0x1d == 1)) {
      bVar2 = *(byte *)(uVar4 + 0x2c75d756);
      fVar9 = (*(float *)(param_3 + (uint)*(byte *)(uVar4 + 0x2c75d752) * 4 + 0x1d8) -
              *(float *)(param_4 + (uint)*(byte *)(uVar4 + 0x2c75d752) * 4 + 0x1d8)) * 0.5;
    }
    else {
      iVar5 = func_0x0c3ef528(param_4,uVar4);
      if ((iVar5 != 0) || ((uint)(*(int *)(param_3 + 0x18) << 0x19) >> 0x1d != 2))
      goto LAB_0c421be8;
      bVar2 = *(byte *)(uVar4 + 0x2c75d756);
      fVar9 = *(float *)(param_3 + (uint)*(byte *)(uVar4 + 0x2c75d752) * 4 + 0x1d8) -
              *(float *)(param_4 + (uint)*(byte *)(uVar4 + 0x2c75d752) * 4 + 0x1d8);
    }
    *(float *)(param_4 + (uint)bVar2 * 4 + 0xd8) = fVar9;
  }
  else {
    fVar12 = *(float *)(param_4 + (uint)*(byte *)(uVar4 + 0x2c75d752) * 4 + 0x1d8);
    fVar15 = *(float *)(param_3 + (uint)*(byte *)(uVar4 + 0x2c75d752) * 4 + 0x1d8);
    fVar10 = (float)func_0x0c3ef964(param_3,uVar4);
    fVar11 = (float)func_0x0c3ef638(param_1,param_4,uVar4);
    fVar9 = param_2;
    if (uVar8 < 2) {
      fVar9 = param_1;
    }
    fVar9 = (float)func_0x0c3ef4e0(fVar9,param_4,uVar4);
    *(float *)(param_4 + (uint)*(byte *)(uVar4 + 0x2c75d756) * 4 + 0xd8) =
         (((fVar15 - fVar12) - fVar10) - fVar11) - fVar9;
  }
LAB_0c421be8:
  iVar5 = func_0x0c3ef5a0(param_4,iVar7);
  if ((iVar5 == 0) || (iVar5 = func_0x0c3ef528(param_4,iVar7), iVar5 != 0)) {
    iVar5 = func_0x0c3ef528(param_4,iVar7);
    if ((iVar5 == 0) && (iVar5 = func_0x0c3f010c(param_3,param_4), iVar5 == 2)) {
      *(float *)(param_4 + (uint)*(byte *)(iVar7 + 0x2c75d756) * 4 + 0xd8) =
           (*(float *)(param_3 + (uint)*(byte *)(iVar7 + 0x2c75d752) * 4 + 0x1d8) -
           *(float *)(param_4 + (uint)*(byte *)(iVar7 + 0x2c75d752) * 4 + 0x1d8)) * 0.5;
    }
    else {
      iVar5 = func_0x0c3ef528(param_4,iVar7);
      if (iVar5 == 0) {
        iVar5 = func_0x0c3f010c(param_3,param_4);
        aiStack_50[1] = 0x12;
        aiStack_50[0] = param_3 + 0x18;
        iVar6 = func_0x0c3efdc0(aiStack_50);
        if ((iVar5 == 3) != (iVar6 == 2)) {
          *(float *)(param_4 + (uint)*(byte *)(iVar7 + 0x2c75d756) * 4 + 0xd8) =
               *(float *)(param_3 + (uint)*(byte *)(iVar7 + 0x2c75d752) * 4 + 0x1d8) -
               *(float *)(param_4 + (uint)*(byte *)(iVar7 + 0x2c75d752) * 4 + 0x1d8);
        }
      }
    }
  }
  else {
    fVar11 = *(float *)(param_4 + (uint)*(byte *)(iVar7 + 0x2c75d752) * 4 + 0x1d8);
    fVar12 = *(float *)(param_3 + (uint)*(byte *)(iVar7 + 0x2c75d752) * 4 + 0x1d8);
    fVar9 = (float)func_0x0c3ef964(param_3,iVar7);
    fVar10 = (float)func_0x0c3ef638(param_1,param_4,iVar7);
    if (uVar8 < 2) {
      param_1 = param_2;
    }
    fVar15 = (float)func_0x0c3ef4e0(param_1,param_4,iVar7);
    *(float *)(param_4 + (uint)*(byte *)(iVar7 + 0x2c75d756) * 4 + 0xd8) =
         (((fVar12 - fVar11) - fVar9) - fVar10) - fVar15;
  }
  return;
}


