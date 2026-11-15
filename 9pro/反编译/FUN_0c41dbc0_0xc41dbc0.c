//  @ 0xc41dbc0  (thumb)

int FUN_0c41dbc0(void)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  undefined *puVar8;
  byte *pbVar9;
  undefined **ppuVar10;
  int iVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  uint **ppuVar17;
  uint uVar18;
  uint uVar19;
  int iStack_368;
  int *piStack_364;
  uint *apuStack_360 [3];
  undefined **ppuStack_354;
  int iStack_344;
  int aiStack_340 [3];
  uint *puStack_334;
  int aiStack_330 [2];
  int *piStack_328;
  undefined *apuStack_2b0 [2];
  uint *puStack_2a8;
  uint uStack_2a4;
  undefined4 uStack_2a0;
  undefined2 uStack_1ac;
  byte abStack_1aa [390];
  
  func_0x0c4349c0(&iStack_344,0,0x14);
  apuStack_360[0] = (uint *)0x1;
  apuStack_360[1] = (uint *)0x41;
  func_0x0c4349f0(&uStack_1ac,0x2c76ab14,0x6e);
  puVar13 = (undefined4 *)0x2c76ab82;
  ppuVar10 = apuStack_2b0;
  do {
    puVar2 = (undefined *)*puVar13;
    puVar8 = (undefined *)puVar13[1];
    puVar13 = puVar13 + 2;
    *ppuVar10 = puVar2;
    ppuVar10[1] = puVar8;
    ppuVar10 = ppuVar10 + 2;
  } while (puVar13 != (undefined4 *)0x2c76aba2);
  *(undefined2 *)ppuVar10 = uRam2c76aba2;
  aiStack_330[0] = 0x6e;
  aiStack_330[1] = 0x22;
  apuStack_360[2] = (uint *)&uStack_1ac;
  ppuStack_354 = apuStack_2b0;
  func_0x0c4349c0(aiStack_340,0,8);
  iVar15 = 0;
  piVar14 = &iStack_344;
  ppuVar17 = apuStack_360;
  while( true ) {
    iVar3 = func_0x0c2ff13c(*ppuVar17,1,0);
    piVar14 = piVar14 + 1;
    *piVar14 = iVar3;
    if ((-1 < iVar3) &&
       ((iVar3 = func_0x0c2f046c(iVar3,apuStack_360[iVar15 + 2],aiStack_330[iVar15]), iVar3 < 0 ||
        (iVar3 = func_0x0c4546ae(*piVar14), iVar3 < 0)))) goto LAB_0c41dc76;
    if (iVar15 != 0) break;
    iVar15 = 1;
    ppuVar17 = ppuVar17 + 1;
  }
  iStack_344 = func_0x0c07110c(iVar15,8);
  if (iStack_344 == 0) {
    iVar3 = -0xc;
  }
  else {
    iVar3 = func_0x0c083b10(iStack_344,0x2c76a729,0x44);
    if ((-1 < iVar3) && (iVar3 = func_0x0c083b10(iStack_344 + 4,0x2c76a73b,0x44), -1 < iVar3)) {
      func_0x0c463d6c(iStack_344,0);
      aiStack_340[2] = func_0x0c42dee8(0);
      if (-1 < aiStack_340[2]) {
        if ((aiStack_340[0] < 1) ||
           (aiStack_330[0] = iVar15, piStack_328 = aiStack_340,
           iVar15 = func_0x0c2fdce8(aiStack_340[2],iVar15,aiStack_340[0],aiStack_330), -1 < iVar15))
        {
          if (aiStack_340[1] < 1) {
LAB_0c41dd28:
            do {
              iVar3 = 0;
              iVar15 = -1;
              iVar16 = 0;
LAB_0c41dd30:
              iVar15 = func_0x0c2fdeb4(aiStack_340[2],aiStack_330,8,iVar15);
              piStack_364 = aiStack_330;
              for (iStack_368 = 0; iStack_368 < iVar15; iStack_368 = iStack_368 + 1) {
                piVar14 = (int *)piStack_364[2];
                iVar11 = *piVar14;
                if ((iVar11 == aiStack_340[0]) || (iVar11 == aiStack_340[1])) {
                  if ((-1 < *piStack_364 << 0x1f) ||
                     (uVar4 = func_0x0c45eef8(iVar11), (int)uVar4 < 0)) goto LAB_0c41dd8c;
                  uStack_1ac = 0;
                  abStack_1aa[0] = 0;
                  iVar5 = func_0x0c45f2c0(uVar4,&uStack_1ac,0x181);
                  iVar11 = iStack_344;
                  if (iVar5 < 1) goto LAB_0c41df2e;
                  switch((undefined1)uStack_1ac) {
                  case 0x43:
                    func_0x0c45d660(iStack_344);
                    break;
                  case 0x44:
                    uVar18 = (uint)uStack_1ac._1_1_;
                    iVar5 = FUN_0c4175c8(uVar4,&uStack_1ac,iVar5,uVar18 + 2);
                    iVar11 = iStack_344;
                    if (iVar5 < 1) break;
                    if (uVar18 - 1 < 0x7f) {
                      pbVar9 = abStack_1aa;
                      if (pbVar9[uVar18 - 1] == 0) {
                        iVar5 = func_0x0c066608(pbVar9,0x2c76a6f0,3);
                        if (iVar5 == 0) {
                          apuStack_2b0[0] = (undefined *)0xffffffff;
                        }
                        else {
                          iVar5 = func_0x0c03e244(pbVar9);
                          if (iVar5 == 0) {
                            puVar2 = (undefined *)FUN_0c41d9a0(pbVar9);
                            if (-1 < (int)puVar2) {
                              puVar2 = (undefined *)
                                       func_0x0c08a5ec(*(undefined4 *)(iVar11 + (int)puVar2 * 4),
                                                       pbVar9,uVar18);
                            }
                          }
                          else {
                            puVar2 = (undefined *)func_0x0c03e2a0(pbVar9);
                            if ((int)puVar2 < 0) {
                              piVar14 = (int *)func_0x0c064120();
                              puVar2 = (undefined *)-*piVar14;
                            }
                          }
                          apuStack_2b0[0] = puVar2;
                          if (-1 < (int)puVar2) {
                            pbVar12 = (byte *)0x0;
                            goto code_r0x0c41ded2;
                          }
                        }
                      }
                      else {
                        apuStack_2b0[0] = (undefined *)0xffffffea;
                      }
                    }
                    else {
                      apuStack_2b0[0] = (undefined *)0xfffffff9;
                    }
                    bVar1 = false;
code_r0x0c41de34:
                    func_0x0c2f0878(uVar4,apuStack_2b0,4,0);
                    goto LAB_0c41de42;
                  case 0x47:
                    uVar18 = (uint)uStack_1ac._1_1_;
                    iVar11 = FUN_0c4175c8(uVar4,&uStack_1ac,iVar5,uVar18 + 2);
                    if ((0 < iVar11) &&
                       (iVar11 = FUN_0c41d9b8(iStack_344,abStack_1aa,uVar18,apuStack_2b0),
                       0 < iVar11)) {
                      ppuVar10 = apuStack_2b0;
                      goto code_r0x0c41df28;
                    }
                    break;
                  case 0x4c:
                    iVar5 = 0;
                    puVar13 = (undefined4 *)(iStack_344 + -4);
                    while( true ) {
                      puVar13 = puVar13 + 1;
                      apuStack_360[0] = (uint *)0x0;
                      func_0x0c08aedc(*puVar13,apuStack_360);
                      puVar7 = apuStack_360[0];
                      uStack_2a4 = 0;
                      uStack_2a0 = 0;
                      apuStack_2b0[0] = &UNK_0c4975fd;
                      puStack_2a8 = apuStack_360[0];
                      apuStack_2b0[1] = (undefined *)uVar4;
                      func_0x0c477506(apuStack_360[0]);
                      while (iVar6 = func_0x0c08a3ec(puVar7), iVar6 != 0) {
                        iVar6 = (**(code **)(*(int *)(*(int *)*puVar7 + 4) + 0x4c))
                                          (puVar7,&UNK_0c497139,apuStack_2b0);
                        if (iVar6 < 0) {
                          func_0x0c4777d0(*(undefined4 *)(iVar11 + iVar5 * 4),puVar7);
                          goto code_r0x0c41dffe;
                        }
                        func_0x0c4774f4(puVar7);
                      }
                      func_0x0c4777d0(*puVar13,puVar7);
                      if (iVar5 != 0) break;
                      iVar5 = 1;
                    }
code_r0x0c41dffe:
                    iVar11 = 2;
                    ppuVar10 = (undefined **)0x2c76aba4;
code_r0x0c41df28:
                    func_0x0c2f0878(uVar4,ppuVar10,iVar11,0);
                    break;
                  case 0x4d:
                    uVar18 = (uint)uStack_1ac._1_1_;
                    iVar11 = FUN_0c4175c8(uVar4,&uStack_1ac,iVar5,uVar18 + 2);
                    if ((-1 < iVar11) && (uVar19 = (uint)abStack_1aa[uVar18 - 1], uVar19 == 0)) {
                      if (iVar11 != 0) {
                        puVar7 = (uint *)func_0x0c07112c(uVar18 + 0xc);
                        if (puVar7 == (uint *)0x0) {
                          puVar2 = (undefined *)0xfffffff4;
                        }
                        else {
                          apuStack_2b0[0] = (undefined *)0x1;
                          apuStack_2b0[1] = (undefined *)uVar19;
                          puStack_2a8 = puVar7;
                          uStack_2a4 = uVar19;
                          puVar2 = (undefined *)func_0x0c2fdce8(aiStack_340[2],1,uVar4,apuStack_2b0)
                          ;
                          if ((int)puVar2 < 0) {
                            func_0x0c070790();
                          }
                          else {
                            *puVar7 = uVar4;
                            func_0x0c0669b4(puVar7 + 3,abStack_1aa);
                            puVar7[1] = (uint)puStack_334;
                            if (puStack_334 != (uint *)0x0) {
                              puStack_334[2] = (uint)(puVar7 + 1);
                            }
                            puVar2 = (undefined *)0x0;
                            puVar7[2] = (uint)&puStack_334;
                            puStack_334 = puVar7;
                          }
                        }
                        apuStack_2b0[0] = puVar2;
                        func_0x0c2f0878(uVar4,apuStack_2b0,4,0);
                      }
                      goto LAB_0c41dd8c;
                    }
                    break;
                  case 0x52:
                    func_0x0c463d6c(iStack_344,1);
                    break;
                  case 0x53:
                    uVar18 = (uint)uStack_1ac._1_1_;
                    uVar19 = (uint)abStack_1aa[0];
                    if ((uVar18 + uVar19 + 3 < 0x181) &&
                       (iVar11 = FUN_0c4175c8(uVar4,&uStack_1ac), 0 < iVar11)) {
                      bVar1 = false;
                      pbVar12 = abStack_1aa + uVar18 + 1;
                      apuStack_2b0[0] =
                           (undefined *)
                           miwear_stats_generate_event_key
                                     (iStack_344,abStack_1aa + 1,uVar18,pbVar12,uVar19,0);
                      if (-1 < (int)apuStack_2b0[0]) {
                        pbVar9 = abStack_1aa + 1;
code_r0x0c41ded2:
                        FUN_0c417662(&iStack_344,pbVar9,pbVar12);
                        bVar1 = true;
                      }
                      goto code_r0x0c41de34;
                    }
                  }
LAB_0c41df2e:
                  bVar1 = false;
LAB_0c41de42:
                  func_0x0c2fdba4(uVar4);
                  if ((bVar1) && (iVar3 == 0 && iVar16 == 0)) {
                    func_0x0c03b094(1,apuStack_360 + 2);
                    iVar3 = (int)apuStack_360[2] + 5;
                    iVar16 = (int)ppuStack_354 + (uint)((undefined2 *)0xfffffffa < apuStack_360[2]);
                    if (iVar3 == 0 && iVar16 == 0) {
                      iVar3 = 1;
                      iVar16 = 0;
                    }
                  }
                }
                else if (*piStack_364 << 0x1b < 0) {
                  func_0x0c2fdce8(aiStack_340[2],2,iVar11,0);
                  func_0x0c2fdba4(*piVar14);
                  if (piVar14[1] != 0) {
                    *(int *)(piVar14[1] + 8) = piVar14[2];
                  }
                  *(int *)piVar14[2] = piVar14[1];
                  func_0x0c070790(piVar14);
                }
LAB_0c41dd8c:
                piStack_364 = piStack_364 + 4;
              }
              if (iVar3 == 0 && iVar16 == 0) {
                iVar15 = -1;
                goto LAB_0c41dd30;
              }
              func_0x0c03b094(1,apuStack_360 + 2);
              if (0 < iVar3 - (int)apuStack_360[2]) {
                iVar15 = (iVar3 - (int)apuStack_360[2]) * 1000;
                goto LAB_0c41dd30;
              }
              func_0x0c45d660(iStack_344);
            } while( true );
          }
          piStack_328 = aiStack_340 + 1;
          aiStack_330[0] = 1;
          iVar15 = func_0x0c2fdce8(aiStack_340[2],1,aiStack_340[1],aiStack_330);
          if (-1 < iVar15) goto LAB_0c41dd28;
        }
        func_0x0c2fdba4(aiStack_340[2]);
      }
    }
    FUN_0c41763a(iStack_344);
  }
LAB_0c41dc76:
  if (0 < aiStack_340[0]) {
    func_0x0c2fdba4();
  }
  if (0 < aiStack_340[1]) {
    func_0x0c2fdba4();
  }
  return -iVar3;
}


