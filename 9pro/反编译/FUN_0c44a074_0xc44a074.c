//  @ 0xc44a074  (thumb)

undefined4 FUN_0c44a074(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float afStack_440 [30];
  undefined1 auStack_3c8 [4];
  undefined1 auStack_3c4 [116];
  float afStack_350 [200];
  
  iVar6 = param_2 + -0x18;
  uVar3 = 0;
  pfVar5 = afStack_350;
  do {
    uVar2 = uVar3 + 1;
    uVar1 = uVar2;
    iVar4 = param_2;
    if (5 < uVar3) {
      uVar1 = 7;
      iVar4 = iVar6;
    }
    fVar7 = (float)func_0x0c3f0db0(iVar4,uVar1);
    *pfVar5 = fVar7;
    pfVar5 = pfVar5 + 1;
    iVar6 = iVar6 + 4;
    uVar3 = uVar2;
  } while (uVar2 != 200);
  iVar4 = 0;
  fVar7 = (float)func_0x0c3f0db0(afStack_350,200);
  iVar6 = 0;
  uVar3 = 0;
  pfVar5 = afStack_350;
  while (iVar4 = iVar4 + 1, iVar4 != 200) {
    if (iVar4 != 199) {
      if (0x1d < (int)uVar3) goto LAB_0c44a0d0;
      fVar9 = pfVar5[1];
      fVar8 = *pfVar5;
      if ((fVar9 != fVar8 && fVar9 < fVar8 == (NAN(fVar9) || NAN(fVar8))) &&
         (fVar8 = pfVar5[2], fVar9 != fVar8 && fVar9 < fVar8 == (NAN(fVar9) || NAN(fVar8)))) {
        fVar8 = (float)func_0x0c3f0dec(afStack_350,iVar4);
        fVar8 = fVar7 + fVar8 * 0.5;
        if ((fVar9 != fVar8 && fVar9 < fVar8 == (NAN(fVar9) || NAN(fVar8))) &&
           (((iVar6 == 0 && (8 < iVar4)) || (7 < iVar4 - iVar6)))) {
          afStack_440[uVar3] = (float)(longlong)iVar4;
          uVar3 = uVar3 + 1;
          iVar6 = iVar4;
        }
      }
    }
    pfVar5 = pfVar5 + 1;
  }
  if ((int)uVar3 < 2) {
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0xbf800000;
  }
  else {
LAB_0c44a0d0:
    FUN_0c43ef8c(afStack_440,auStack_3c8,uVar3 & 0xffff);
    fVar7 = (float)func_0x0c3f0dec(auStack_3c4);
    *(float *)(param_1 + 0xc) = fVar7;
    if ((int)((uint)(fVar7 < 3.0) << 0x1f) < 0) {
      fVar7 = (float)func_0x0c3f0db0(auStack_3c4,uVar3 - 1);
      *(float *)(param_1 + 4) = 1500.0 / fVar7;
      return 1;
    }
  }
  return 0;
}


