// FUN_0c4e1604 @ 0xc4e1604  (thumb)

undefined4 * FUN_0c4e1604(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  int iVar20;
  int iVar21;
  int aiStack_13c [3];
  undefined1 auStack_130 [256];
  
  iVar7 = 0;
  FUN_0c6015bc(param_1,auStack_130);
  aiStack_13c[0] = 0;
  aiStack_13c[1] = 0;
  aiStack_13c[2] = 0;
  uVar15 = FUN_0c110a98(auStack_130,0x401);
  iVar3 = (int)uVar15;
  if (iVar3 < 0) {
    puVar5 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cbba844,0x2cbb0238,0x2cd2aa50,auStack_130,*puVar5);
  }
  else {
    FUN_0c110524(iVar3,(int)((ulonglong)uVar15 >> 0x20),0,0,0);
    iVar4 = FUN_0c11129c(iVar3,aiStack_13c,0xc);
    iVar20 = iVar4;
    iVar21 = aiStack_13c[0];
    FUN_0c130d20(6,0x2cbba864,0x2cbb0238,0x2cd2aa50,auStack_130,iVar4,aiStack_13c[0]);
    iVar2 = aiStack_13c[0];
    if ((iVar4 == 0xc) && (aiStack_13c[0] != 0)) {
      if ((aiStack_13c[2] & 0xffU) == 8) {
        puVar5 = (undefined4 *)screen_init(aiStack_13c[0] * 8 + 0x1c);
        if (puVar5 == (undefined4 *)0x0) {
          FUN_0c0f9e48(iVar3);
        }
        else {
          iVar8 = iVar2 * (aiStack_13c[2] & 0xffU);
          iVar4 = FUN_0c11129c(iVar3,puVar5 + 7,iVar8);
          if (iVar8 - iVar4 == 0) {
            fVar11 = 0.0;
            puVar6 = puVar5;
            fVar12 = fVar11;
            fVar13 = fVar11;
            fVar14 = fVar11;
            do {
              fVar9 = (float)puVar6[7];
              fVar10 = (float)puVar6[8];
              if ((int)((uint)(fVar13 < fVar9) << 0x1f) < 0) {
                fVar13 = fVar9;
              }
              if ((int)((uint)(fVar9 < fVar12) << 0x1f) < 0) {
                fVar12 = fVar9;
              }
              bVar1 = fVar10 < fVar11 == (NAN(fVar10) || NAN(fVar11));
              fVar11 = (float)((uint)(fVar10 != fVar11 && bVar1) * (int)fVar10 +
                              (uint)(fVar10 == fVar11 || !bVar1) * (int)fVar11);
              iVar7 = iVar7 + 1;
              if ((int)((uint)(fVar10 < fVar14) << 0x1f) < 0) {
                fVar14 = fVar10;
              }
              puVar6 = puVar6 + 2;
            } while (iVar2 != iVar7);
            fVar9 = fVar13 - fVar12;
            if ((int)((uint)(fVar13 - fVar12 < fVar11 - fVar14) << 0x1f) < 0) {
              fVar9 = fVar11 - fVar14;
            }
            puVar5[2] = (fVar12 + fVar13) * 0.5;
            puVar5[3] = (fVar14 + fVar11) * 0.5;
            puVar5[4] = fVar9;
            puVar5[5] = 0x3f800000;
            puVar5[6] = iVar2;
            *puVar5 = puVar5[2];
            puVar5[1] = puVar5[3];
            FUN_0c0f9e48(iVar3);
            FUN_0c67ddfc(puVar5[4]);
            FUN_0c67ddfc(puVar5[3]);
            uVar15 = FUN_0c67ddfc(puVar5[2]);
            uVar16 = FUN_0c67ddfc(fVar11);
            uVar17 = FUN_0c67ddfc(fVar14);
            uVar18 = FUN_0c67ddfc(fVar13);
            uVar19 = FUN_0c67ddfc(fVar12);
            FUN_0c130d20(6,0x2cbba8ec,0x2cb7aa24,0x2cd2aa50,iVar2,iVar20,uVar19,uVar18,uVar17,uVar16
                         ,uVar15);
            return puVar5;
          }
          FUN_0c130d20(3,0x2cbba8cc,0x2cb7aa24,0x2cd2aa50,iVar4,iVar20,iVar21);
          aod_alarm_cb(puVar5);
          FUN_0c0f9e48(iVar3);
        }
      }
      else {
        FUN_0c130d20(4,0x2cbba8a8,0x2cb7aa24,0x2cd2aa50,(uint)aiStack_13c[2] >> 8 & 0xff,iVar20,
                     iVar21);
        FUN_0c0f9e48(iVar3);
      }
    }
    else {
      iVar20 = aiStack_13c[0];
      FUN_0c130d20(3,0x2cbba888,0x2cbb0238,0x2cd2aa50,iVar4,aiStack_13c[0],iVar21);
      FUN_0c0f9e48(iVar3);
    }
    FUN_0c130d20(4,0x2cbba93c,0x2cb7aa24,0x2cd2aa50,auStack_130,iVar20,iVar21);
  }
  return (undefined4 *)0x0;
}


