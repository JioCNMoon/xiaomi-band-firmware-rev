// FUN_0c83f204 @ 0xc83f204  (thumb)

uint FUN_0c83f204(int param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  code *pcVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  float fVar14;
  undefined8 uVar15;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccb4ae0,0x2ccbb310,0x2cdeef24);
    uVar8 = 0;
    uVar10 = 0;
  }
  else {
    uVar8 = *(ushort *)(param_1 + 0x3da);
    uVar12 = (uint)uVar8;
    if (uVar12 == 0) {
      uVar10 = 0;
    }
    else {
      uVar9 = (uint)*(short *)(param_1 + 0x3f6);
      if ((((iRam20115f70 == 0) || (*(int *)(iRam20115f70 + 4) == 0)) ||
          (pcVar7 = *(code **)(*(int *)(iRam20115f70 + 4) + 0x34), pcVar7 == (code *)0x0)) ||
         (iVar3 = (*pcVar7)(), *(char *)(iVar3 + 8) != '\0')) {
        fVar14 = ((float)(longlong)(int)uVar9 * 9.0) / 5.0 + 32.0;
        uVar15 = FUN_0ca9d35c(fVar14);
        uVar5 = (undefined4)((ulonglong)uVar15 >> 0x20);
        if (fVar14 == 0.0 || fVar14 < 0.0 != NAN(fVar14)) {
          FUN_0ca9d09c((int)uVar15,uVar5,0,0x3fe00000);
          sVar2 = FUN_0ca9d96c();
          uVar9 = (uint)sVar2;
        }
        else {
          FUN_0ca9d0a0((int)uVar15,uVar5,0,0x3fe00000);
          sVar2 = FUN_0ca9d96c();
          uVar9 = (uint)sVar2;
        }
      }
      uVar10 = uVar9;
      if (uVar12 == 1) {
        uVar8 = (ushort)uVar9;
      }
      else {
        iVar3 = param_1;
        uVar11 = 2;
        do {
          while( true ) {
            uVar13 = uVar11;
            iVar1 = iRam20115f70;
            uVar11 = (uint)*(short *)(iVar3 + 0x426);
            if (((iRam20115f70 == 0) || (*(int *)(iRam20115f70 + 4) == 0)) ||
               ((pcVar7 = *(code **)(*(int *)(iRam20115f70 + 4) + 0x34), pcVar7 == (code *)0x0 ||
                (iVar4 = (*pcVar7)(), *(char *)(iVar4 + 8) != '\0')))) break;
            if ((int)uVar9 < (int)uVar11) {
              uVar9 = uVar11;
            }
            if ((int)uVar11 <= (int)uVar10) {
              uVar10 = uVar11;
            }
            uVar8 = (ushort)uVar9;
            uVar9 = (uint)(short)uVar8;
            if (uVar12 <= (uVar13 & 0xffff)) goto LAB_0c83ddae;
            iVar3 = iVar3 + 0x30;
            uVar11 = uVar13 + 1;
          }
          fVar14 = ((float)(longlong)(int)uVar11 * 9.0) / 5.0 + 32.0;
          uVar15 = FUN_0ca9d35c(fVar14);
          uVar5 = (undefined4)((ulonglong)uVar15 >> 0x20);
          if (fVar14 == 0.0 || fVar14 < 0.0 != NAN(fVar14)) {
            FUN_0ca9d09c((int)uVar15,uVar5,0,0x3fe00000);
            sVar2 = FUN_0ca9d96c();
          }
          else {
            FUN_0ca9d0a0((int)uVar15,uVar5,0,0x3fe00000);
            sVar2 = FUN_0ca9d96c();
          }
          uVar11 = (uint)sVar2;
          if ((int)uVar9 < (int)uVar11) {
            uVar9 = uVar11;
          }
          uVar6 = uVar13 & 0xffff;
          if ((int)uVar11 <= (int)uVar10) {
            uVar10 = uVar11;
          }
          uVar8 = (ushort)uVar9;
          uVar9 = (uint)(short)uVar8;
          if (uVar12 <= uVar6) goto LAB_0c83ddae;
          iVar3 = iVar3 + 0x30;
          uVar11 = uVar13 + 1;
        } while (iVar1 != 0);
        param_1 = param_1 + uVar13 * 0x30;
        do {
          fVar14 = ((float)(longlong)(int)*(short *)(param_1 + 0x3f6) * 9.0) / 5.0 + 32.0;
          uVar15 = FUN_0ca9d35c(fVar14);
          if (fVar14 == 0.0 || fVar14 < 0.0 != NAN(fVar14)) {
            FUN_0ca9d09c();
          }
          else {
            FUN_0ca9d0a0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3fe00000);
          }
          sVar2 = FUN_0ca9d96c();
          uVar11 = (uint)sVar2;
          if ((int)uVar9 < (int)uVar11) {
            uVar9 = uVar11;
          }
          uVar6 = uVar6 + 1 & 0xffff;
          if ((int)uVar11 <= (int)uVar10) {
            uVar10 = uVar11;
          }
          param_1 = param_1 + 0x30;
          uVar8 = (ushort)uVar9;
          uVar9 = (uint)(short)uVar8;
        } while (uVar6 < uVar12);
      }
    }
  }
LAB_0c83ddae:
  return uVar10 & 0xffff | (uint)uVar8 << 0x10;
}


