// FUN_0c5f41b4 @ 0xc5f41b4  (thumb)

int FUN_0c5f41b4(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  char cStack_85;
  float fStack_84;
  float afStack_80 [10];
  float fStack_58;
  
  fStack_84 = 0.0;
  func_0x0c4c8980(afStack_80,0,0x28);
  pfVar4 = afStack_80;
  do {
    iVar2 = FUN_0c5f3878(&fStack_84);
    if (iVar2 == 0) {
      FUN_0c5ed29c(0x2cbfe03c);
      goto LAB_0c5f437a;
    }
    *pfVar4 = fStack_84 + *pfVar4;
    pfVar4 = pfVar4 + 1;
  } while (&fStack_58 != pfVar4);
  iVar3 = FUN_0c31afe0(0x2cb6fa00,0);
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cbfe008,0);
  }
  else {
    fVar5 = (float)(longlong)iVar3 / 1000.0;
    if (fVar5 != 0.0) goto LAB_0c5f4224;
  }
  FUN_0c130d20(3,0x2cbfe054);
  fVar5 = 1.0;
LAB_0c5f4224:
  iVar3 = FUN_0c2297ac(0x2ccf2f44,0);
  if (iVar3 < 0) {
    FUN_0c5ed29c(0x2cbfe08c);
LAB_0c5f437a:
    iVar2 = 0;
  }
  else {
    cStack_85 = '\0';
    FUN_0c22982c(iVar3,0xa86,&cStack_85);
    if (cStack_85 == -0x1b) {
      cVar1 = FUN_0c322d9c();
      if ((byte)(cVar1 - 1U) < 2) {
        fVar6 = 1000.0;
      }
      else {
        fVar6 = 550.0;
      }
    }
    else {
      fVar6 = 2500.0;
    }
    uVar7 = FUN_0c67ddfc((fVar5 * afStack_80[0]) / fVar6);
    FUN_0c67ddfc((fVar5 * afStack_80[9]) / fVar6);
    FUN_0c67ddfc((fVar5 * afStack_80[8]) / fVar6);
    FUN_0c67ddfc((fVar5 * afStack_80[7]) / fVar6);
    FUN_0c67ddfc((fVar5 * afStack_80[6]) / fVar6);
    uVar8 = FUN_0c67ddfc((fVar5 * afStack_80[5]) / fVar6);
    uVar9 = FUN_0c67ddfc((fVar5 * SUB84(afStack_80._12_8_,4)) / fVar6);
    uVar10 = FUN_0c67ddfc((fVar5 * (float)afStack_80._12_8_) / fVar6);
    uVar11 = FUN_0c67ddfc((fVar5 * SUB84(afStack_80._4_8_,4)) / fVar6);
    uVar12 = FUN_0c67ddfc((fVar5 * (float)afStack_80._4_8_) / fVar6);
    FUN_0c5ed29c(0x2cbfe49c,(int)((ulonglong)uVar12 >> 0x20),(int)uVar7,
                 (int)((ulonglong)uVar7 >> 0x20),uVar12,uVar11,uVar10,uVar9,uVar8);
    FUN_0c229650(iVar3);
  }
  return iVar2;
}


