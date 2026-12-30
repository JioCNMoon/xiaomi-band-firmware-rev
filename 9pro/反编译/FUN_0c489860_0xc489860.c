// FUN_0c489860 @ 0xc489860  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c489860(undefined4 *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined4 *puVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 *puStack_284;
  int iStack_280;
  int iStack_270;
  int iStack_26c;
  uint auStack_258 [20];
  undefined8 auStack_208 [20];
  int aiStack_168 [38];
  undefined8 uStack_d0;
  undefined4 auStack_c8 [41];
  
  iVar5 = *(int *)(param_5 * 4 + 0x2c79f440);
  iVar7 = param_4 + -1;
  if (param_3 + 0x14 < 0 == SCARRY4(param_3,0x14)) {
    iStack_26c = (param_3 + -3) / 0x18;
    iStack_270 = (iStack_26c + 1) * -0x18;
  }
  else {
    iStack_270 = -0x18;
    iStack_26c = 0;
  }
  iStack_270 = param_3 + iStack_270;
  iVar11 = iStack_26c - iVar7;
  if (-1 < iVar5 + iVar7) {
    iVar15 = iVar5 + iVar7 + 1 + iVar11;
    puVar19 = auStack_208;
    do {
      uVar21 = 0;
      if (-1 < iVar11) {
        uVar21 = FUN_0c486004(*(undefined4 *)(param_6 + iVar11 * 4));
      }
      iVar11 = iVar11 + 1;
      *puVar19 = uVar21;
      puVar19 = puVar19 + 1;
    } while (iVar11 != iVar15);
  }
  if (-1 < iVar5) {
    puVar17 = auStack_208 + param_4;
    iVar11 = iVar7;
    puVar19 = (undefined8 *)auStack_c8;
    do {
      if (iVar7 < 0) {
        uVar21 = 0;
      }
      else {
        uVar21 = 0;
        puVar20 = param_1;
        puVar18 = puVar17;
        do {
          puVar16 = puVar20 + 2;
          uVar22 = FUN_0c4860d8(*puVar20,puVar20[1],*(undefined4 *)(puVar18 + -1),
                                *(undefined4 *)((int)puVar18 + -4));
          uVar21 = FUN_0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar22,
                                (int)((ulonglong)uVar22 >> 0x20));
          puVar20 = puVar16;
          puVar18 = puVar18 + -1;
        } while (puVar16 != param_1 + param_4 * 2);
      }
      iVar11 = iVar11 + 1;
      puVar17 = puVar17 + 1;
      *puVar19 = uVar21;
      puVar19 = puVar19 + 1;
    } while (iVar11 != iVar5 + param_4);
  }
  puStack_284 = (undefined8 *)iVar5;
  do {
    uVar12 = *(undefined4 *)(&uStack_d0 + (int)puStack_284 + 1);
    uVar21 = CONCAT44(*(undefined4 *)((int)&uStack_d0 + ((int)puStack_284 * 2 + 3) * 4),uVar12);
    if (0 < (int)puStack_284) {
      puVar20 = (undefined4 *)((int)auStack_c8 + (int)puStack_284 * 8U);
      puVar6 = auStack_258;
      do {
        uVar14 = (undefined4)((ulonglong)uVar21 >> 0x20);
        FUN_0c4860d8((int)uVar21,uVar14,0,0x3e700000);
        FUN_0c486638();
        uVar22 = FUN_0c486004();
        uVar12 = (undefined4)((ulonglong)uVar22 >> 0x20);
        uVar23 = FUN_0c4860d8((int)uVar22,uVar12,0,0x41700000);
        hal_codec_set_adc_hbf_bypass_cnt
                  ((int)uVar21,uVar14,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
        uVar3 = FUN_0c486638();
        *puVar6 = uVar3;
        puVar16 = puVar20 + 0xfffffffe;
        uVar21 = FUN_0c485d6c((int)uVar22,uVar12,*puVar16,puVar20[0xffffffff]);
        uVar12 = (undefined4)uVar21;
        puVar20 = puVar16;
        puVar6 = puVar6 + 1;
      } while (puVar16 != auStack_c8);
    }
    uVar21 = FUN_0c488120(uVar12,iStack_270);
    uVar14 = (undefined4)((ulonglong)uVar21 >> 0x20);
    uVar12 = FUN_0c4860d8((int)uVar21,uVar14,0,0x3fc00000);
    uVar22 = FUN_0c48cd10(uVar12);
    uVar22 = FUN_0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x40200000);
    uVar21 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar21,uVar14,(int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
    uVar3 = FUN_0c486638();
    uVar22 = FUN_0c486004();
    uVar21 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar22,
                        (int)((ulonglong)uVar22 >> 0x20));
    uVar14 = (undefined4)((ulonglong)uVar21 >> 0x20);
    uVar12 = (undefined4)uVar21;
    if (iStack_270 < 1) {
      if (iStack_270 == 0) {
        iVar11 = (int)auStack_258[(int)puStack_284 + -1] >> 0x17;
        goto joined_r0x0c489b68;
      }
      iVar11 = FUN_0c4865e4(uVar12,uVar14,0,0x3fe00000);
      if (iVar11 != 0) {
        uVar3 = uVar3 + 1;
        if ((int)puStack_284 < 1) {
          uVar21 = hal_codec_set_adc_hbf_bypass_cnt(0,0x3ff00000,uVar12,uVar14);
          iVar11 = 2;
          goto LAB_0c489a5c;
        }
        iVar11 = 2;
        goto LAB_0c489b78;
      }
      iVar11 = 0;
    }
    else {
      iVar11 = (int)auStack_258[(int)puStack_284 + -1] >> (0x18U - iStack_270 & 0xff);
      uVar3 = uVar3 + iVar11;
      uVar8 = auStack_258[(int)puStack_284 + -1] - (iVar11 << (0x18U - iStack_270 & 0xff));
      iVar11 = (int)uVar8 >> (0x17U - iStack_270 & 0xff);
      auStack_258[(int)puStack_284 + -1] = uVar8;
joined_r0x0c489b68:
      if (0 < iVar11) {
        uVar3 = uVar3 + 1;
        if ((int)puStack_284 < 1) {
          bVar2 = false;
        }
        else {
LAB_0c489b78:
          if (auStack_258[0] == 0) {
            bVar2 = false;
            if (puStack_284 != (undefined8 *)0x1) {
              puVar6 = auStack_258;
              iVar15 = 1;
              do {
                puVar6 = puVar6 + 1;
                if (*puVar6 != 0) {
                  iVar9 = iVar15 + 1;
                  uVar8 = *puVar6;
                  goto LAB_0c489b92;
                }
                iVar15 = iVar15 + 1;
              } while ((undefined8 *)iVar15 != puStack_284);
              bVar2 = false;
            }
          }
          else {
            iVar9 = 1;
            iVar15 = 0;
            uVar8 = auStack_258[0];
LAB_0c489b92:
            auStack_258[iVar15] = 0x1000000 - uVar8;
            if (iVar9 < (int)puStack_284) {
              uVar8 = auStack_258[iVar9];
              puVar6 = auStack_258 + iVar9;
              while( true ) {
                puVar10 = puVar6 + 1;
                *puVar6 = 0xffffff - uVar8;
                if (puVar10 == auStack_258 + (int)puStack_284) break;
                uVar8 = *puVar10;
                puVar6 = puVar10;
              }
            }
            bVar2 = true;
          }
        }
        if (0 < iStack_270) {
          if (iStack_270 == 1) {
            auStack_258[(int)puStack_284 + -1] = auStack_258[(int)puStack_284 + -1] & 0x7fffff;
          }
          else if (iStack_270 == 2) {
            auStack_258[(int)puStack_284 + -1] = auStack_258[(int)puStack_284 + -1] & 0x3fffff;
          }
        }
        if (iVar11 == 2) {
          uVar21 = hal_codec_set_adc_hbf_bypass_cnt(0,0x3ff00000,uVar12,uVar14);
          if (bVar2) {
            uVar22 = FUN_0c488120(0,iStack_270);
            uVar21 = hal_codec_set_adc_hbf_bypass_cnt
                               ((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar22,
                                (int)((ulonglong)uVar22 >> 0x20));
          }
        }
      }
    }
LAB_0c489a5c:
    iVar15 = FUN_0c4865a8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0);
    if (iVar15 == 0) {
      uVar21 = FUN_0c488120((int)uVar21,-iStack_270);
      uVar14 = (undefined4)uVar21;
      uVar12 = (undefined4)((ulonglong)uVar21 >> 0x20);
      iVar7 = FUN_0c4865e4(uVar14,uVar12,0,0x41700000);
      if (iVar7 == 0) {
        uVar8 = FUN_0c486638(uVar14,uVar12);
        auStack_258[(int)puStack_284] = uVar8;
        puVar19 = puStack_284;
      }
      else {
        iStack_270 = iStack_270 + 0x18;
        FUN_0c4860d8(uVar14,uVar12,0,0x3e700000);
        uVar8 = FUN_0c486638();
        uVar21 = FUN_0c486004();
        uVar21 = FUN_0c4860d8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x41700000);
        hal_codec_set_adc_hbf_bypass_cnt(uVar14,uVar12,(int)uVar21,(int)((ulonglong)uVar21 >> 0x20))
        ;
        uVar4 = FUN_0c486638();
        auStack_258[(int)puStack_284] = uVar4;
        auStack_258[(int)puStack_284 + 1] = uVar8;
        puVar19 = (undefined8 *)((int)puStack_284 + 1);
      }
      goto LAB_0c489c7e;
    }
    puVar19 = (undefined8 *)((int)puStack_284 + -1);
    if (iVar5 <= (int)puVar19) {
      puVar6 = auStack_258 + (int)puStack_284;
      uVar8 = 0;
      do {
        puVar6 = puVar6 + -1;
        uVar8 = uVar8 | *puVar6;
      } while (puVar6 != auStack_258 + iVar5);
      if (uVar8 != 0) break;
    }
    if (auStack_258[iVar5 + -1] == 0) {
      iStack_280 = 1;
      puVar6 = auStack_258 + iVar5 + -1;
      do {
        puVar6 = puVar6 + -1;
        iStack_280 = iStack_280 + 1;
      } while (*puVar6 == 0);
      iStack_280 = (int)puStack_284 + iStack_280;
    }
    else {
      iStack_280 = (int)puStack_284 + 1;
    }
    iVar11 = (int)puStack_284 + 1;
    puVar20 = (undefined4 *)(param_6 + (iStack_26c + iVar11 + 0x3fffffff) * 4);
    puVar19 = auStack_208 + (int)puStack_284 + param_4;
    puVar17 = &uStack_d0 + (int)puStack_284 + 2;
    do {
      puStack_284 = puVar17;
      puVar20 = puVar20 + 1;
      uVar21 = FUN_0c486004(*puVar20);
      puVar18 = puVar19 + 1;
      *puVar19 = uVar21;
      if (iVar7 < 0) {
        uVar22 = 0;
      }
      else {
        uVar22 = 0;
        puVar16 = param_1;
        while( true ) {
          uVar21 = FUN_0c4860d8(*puVar16,puVar16[1],(int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
          uVar22 = FUN_0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar21,
                                (int)((ulonglong)uVar21 >> 0x20));
          if (puVar16 + 2 == param_1 + param_4 * 2) break;
          puVar19 = puVar19 + -1;
          uVar21 = *puVar19;
          puVar16 = puVar16 + 2;
        }
      }
      iVar11 = iVar11 + 1;
      puVar17 = puStack_284 + 1;
      *puStack_284 = uVar22;
      puStack_284 = (undefined8 *)iStack_280;
      puVar19 = puVar18;
    } while (iVar11 <= iStack_280);
  } while( true );
  iStack_270 = iStack_270 + -0x18;
  if (auStack_258[(int)puVar19] == 0) {
    puVar6 = auStack_258 + (int)puStack_284 + -1;
    do {
      puVar6 = puVar6 + -1;
      puVar19 = (undefined8 *)((int)puVar19 + -1);
      iStack_270 = iStack_270 + -0x18;
    } while (*puVar6 == 0);
  }
LAB_0c489c7e:
  uVar21 = FUN_0c488120(0,iStack_270);
  if ((int)puVar19 < 0) {
    if (2 < param_5) {
      if (param_5 == 3) {
        uVar21 = 0;
LAB_0c489e7c:
        if (iVar11 != 0) {
          param_2[4] = (int)uVar21;
          param_2[5] = (int)((ulonglong)uVar21 >> 0x20) + -0x80000000;
          *param_2 = aiStack_168[0];
          param_2[1] = aiStack_168[1] + -0x80000000;
          param_2[2] = aiStack_168[2];
          param_2[3] = aiStack_168[3] + -0x80000000;
          return uVar3 & 7;
        }
        *(undefined8 *)(param_2 + 4) = uVar21;
        *param_2 = aiStack_168[0];
        param_2[1] = aiStack_168[1];
        param_2[2] = aiStack_168[2];
        param_2[3] = aiStack_168[3];
        return uVar3 & 7;
      }
      goto LAB_0c489d96;
    }
    if (param_5 < 1) {
      if (param_5 != 0) goto LAB_0c489d96;
      uVar21 = 0;
LAB_0c489d86:
      iVar5 = (int)((ulonglong)uVar21 >> 0x20);
      if (iVar11 != 0) {
        iVar5 = iVar5 + -0x80000000;
      }
      *param_2 = (int)uVar21;
      param_2[1] = iVar5;
LAB_0c489d96:
      return uVar3 & 7;
    }
    uVar21 = 0;
  }
  else {
    iVar7 = (int)puVar19 + 1;
    puVar6 = auStack_258 + iVar7;
    puVar17 = &uStack_d0 + (int)puVar19 + 2;
    do {
      uVar12 = (undefined4)((ulonglong)uVar21 >> 0x20);
      puVar6 = puVar6 + -1;
      uVar22 = FUN_0c486004(*puVar6);
      uVar22 = FUN_0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar21,uVar12);
      puVar17 = puVar17 + -1;
      *puVar17 = uVar22;
      uVar21 = FUN_0c4860d8((int)uVar21,uVar12,0,0x3e700000);
    } while (puVar6 != auStack_258);
    puVar17 = &uStack_d0 + iVar7;
    iVar15 = 0;
    do {
      iVar9 = iVar15;
      if (iVar5 < 0) {
        uVar21 = 0;
      }
      else {
        iVar15 = 0;
        uVar21 = 0;
        uVar12 = 0x40000000;
        uVar14 = 0x3ff921fb;
        puVar18 = puVar17;
        puVar20 = (undefined4 *)0x2c79f408;
        while( true ) {
          iVar15 = iVar15 + 1;
          uVar22 = FUN_0c4860d8(*(undefined4 *)puVar18,*(undefined4 *)((int)puVar18 + 4),uVar12,
                                uVar14);
          uVar21 = FUN_0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar22,
                                (int)((ulonglong)uVar22 >> 0x20));
          if ((iVar5 < iVar15) || (iVar9 < iVar15)) break;
          uVar12 = *puVar20;
          uVar14 = puVar20[1];
          puVar18 = puVar18 + 1;
          puVar20 = puVar20 + 2;
        }
      }
      puVar17 = puVar17 + -1;
      aiStack_168[iVar9 * 2] = (int)uVar21;
      aiStack_168[iVar9 * 2 + 1] = (int)((ulonglong)uVar21 >> 0x20);
      iVar15 = iVar9 + 1;
    } while ((undefined8 *)iVar9 != puVar19);
    if (2 < param_5) {
      if (param_5 == 3) {
        if (puVar19 != (undefined8 *)0x0) {
          piVar13 = aiStack_168 + (int)puVar19 * 2;
          do {
            uVar14 = (undefined4)((ulonglong)uVar21 >> 0x20);
            uVar12 = (undefined4)uVar21;
            piVar1 = piVar13 + -2;
            iVar5 = *piVar1;
            iVar7 = piVar13[-1];
            uVar21 = FUN_0c485d6c(uVar12,uVar14,iVar5,iVar7);
            uVar22 = hal_codec_set_adc_hbf_bypass_cnt
                               (iVar5,iVar7,(int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
            uVar22 = FUN_0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),uVar12,uVar14);
            *(undefined8 *)piVar13 = uVar22;
            *(undefined8 *)piVar1 = uVar21;
            piVar13 = piVar1;
          } while (aiStack_168 != piVar1);
          if (1 < (int)puVar19) {
            uVar21 = CONCAT44(aiStack_168[iVar9 * 2 + 1],aiStack_168[iVar9 * 2]);
            piVar13 = aiStack_168 + (int)puVar19 * 2;
            do {
              uVar14 = (undefined4)((ulonglong)uVar21 >> 0x20);
              uVar12 = (undefined4)uVar21;
              piVar1 = piVar13 + -2;
              iVar5 = *piVar1;
              iVar7 = piVar13[-1];
              uVar21 = FUN_0c485d6c(uVar12,uVar14,iVar5,iVar7);
              uVar22 = hal_codec_set_adc_hbf_bypass_cnt
                                 (iVar5,iVar7,(int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
              uVar22 = FUN_0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),uVar12,uVar14);
              *(undefined8 *)piVar13 = uVar22;
              *(undefined8 *)piVar1 = uVar21;
              piVar13 = piVar1;
            } while (aiStack_168 + 2 != piVar1);
            uVar21 = 0;
            piVar13 = aiStack_168 + (int)puVar19 * 2 + 2;
            do {
              piVar1 = piVar13 + -2;
              uVar21 = FUN_0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),*piVar1,piVar13[-1]
                                   );
              piVar13 = piVar1;
            } while (aiStack_168 + 4 != piVar1);
            goto LAB_0c489e7c;
          }
        }
        uVar21 = 0;
        goto LAB_0c489e7c;
      }
      goto LAB_0c489d96;
    }
    if (param_5 < 1) {
      if (param_5 != 0) goto LAB_0c489d96;
      uVar21 = 0;
      piVar13 = aiStack_168 + iVar7 * 2;
      do {
        piVar1 = piVar13 + -2;
        uVar21 = FUN_0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),*piVar1,piVar13[-1]);
        piVar13 = piVar1;
      } while (aiStack_168 != piVar1);
      goto LAB_0c489d86;
    }
    uVar21 = 0;
    piVar13 = aiStack_168 + iVar7 * 2;
    do {
      piVar1 = piVar13 + -2;
      uVar21 = FUN_0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),*piVar1,piVar13[-1]);
      piVar13 = piVar1;
    } while (aiStack_168 != piVar1);
  }
  iVar7 = (int)((ulonglong)uVar21 >> 0x20);
  iVar5 = (int)uVar21;
  if (iVar11 == 0) {
    *(undefined8 *)param_2 = uVar21;
    uVar21 = hal_codec_set_adc_hbf_bypass_cnt(aiStack_168[0],aiStack_168[1],iVar5,iVar7);
    if ((int)puVar19 < 1) goto LAB_0c489fbc;
LAB_0c489fa0:
    piVar13 = aiStack_168;
    iVar5 = 1;
    do {
      piVar13 = piVar13 + 2;
      iVar5 = iVar5 + 1;
      uVar21 = FUN_0c485d6c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),*piVar13,piVar13[1]);
    } while (iVar5 <= (int)puVar19);
    if (iVar11 == 0) goto LAB_0c489fbc;
  }
  else {
    param_2[1] = iVar7 + -0x80000000;
    *param_2 = iVar5;
    uVar21 = hal_codec_set_adc_hbf_bypass_cnt(aiStack_168[0],aiStack_168[1],iVar5,iVar7);
    if (0 < (int)puVar19) goto LAB_0c489fa0;
  }
  uVar21 = CONCAT44((int)((ulonglong)uVar21 >> 0x20) + -0x80000000,(int)uVar21);
LAB_0c489fbc:
  *(undefined8 *)(param_2 + 2) = uVar21;
  return uVar3 & 7;
}


