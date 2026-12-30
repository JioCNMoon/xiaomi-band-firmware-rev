// FUN_0c6819f8 @ 0xc6819f8  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_0c6819f8(undefined4 *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined8 *puVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  undefined8 *puVar19;
  int *piVar20;
  undefined4 *puVar21;
  int iVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 *puStack_288;
  int iStack_268;
  uint auStack_258 [20];
  undefined8 auStack_208 [20];
  int aiStack_168 [38];
  undefined8 auStack_d0 [21];
  
  iVar7 = *(int *)(param_5 * 4 + 0x2cd53000);
  iVar8 = param_4 + -1;
  if (param_3 + 0x14 < 0 == SCARRY4(param_3,0x14)) {
    iStack_268 = (param_3 + -3) / 0x18;
    iVar9 = (iStack_268 + 1) * -0x18;
  }
  else {
    iVar9 = -0x18;
    iStack_268 = 0;
  }
  param_3 = param_3 + iVar9;
  iVar9 = iStack_268 - iVar8;
  if (-1 < iVar7 + iVar8) {
    iVar18 = iVar7 + iVar8 + 1 + iVar9;
    puVar13 = auStack_208;
    do {
      uVar23 = 0;
      if (-1 < iVar9) {
        uVar23 = FUN_0c67ddd8(*(undefined4 *)(param_6 + iVar9 * 4));
      }
      iVar9 = iVar9 + 1;
      *puVar13 = uVar23;
      puVar13 = puVar13 + 1;
    } while (iVar9 != iVar18);
  }
  if (-1 < iVar7) {
    puVar13 = auStack_d0;
    puVar6 = auStack_208 + param_4;
    iVar9 = iVar8;
    do {
      puVar13 = (undefined8 *)((int)puVar13 + 8);
      if (iVar8 < 0) {
        uVar23 = 0;
      }
      else {
        uVar23 = 0;
        puVar21 = param_1;
        puVar19 = puVar6;
        do {
          puVar15 = puVar21 + 2;
          uVar24 = _fusion_async_cb(*puVar21,puVar21[1],*(undefined4 *)(puVar19 + -1),
                                    *(undefined4 *)((int)puVar19 + -4));
          uVar23 = fusion_center_subscribe_all
                             ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar24,
                              (int)((ulonglong)uVar24 >> 0x20));
          puVar21 = puVar15;
          puVar19 = puVar19 + -1;
        } while (puVar15 != param_1 + param_4 * 2);
      }
      iVar9 = iVar9 + 1;
      puVar6 = puVar6 + 1;
      *puVar13 = uVar23;
    } while (iVar9 != iVar7 + param_4);
  }
  puStack_288 = (undefined8 *)iVar7;
LAB_0c681b0c:
  uVar12 = *(undefined4 *)(auStack_d0 + (int)puStack_288 + 1);
  uVar23 = CONCAT44(*(undefined4 *)((int)auStack_d0 + ((int)puStack_288 * 2 + 3) * 4),uVar12);
  if (0 < (int)puStack_288) {
    puVar13 = auStack_d0 + 1 + (int)puStack_288;
    puVar5 = auStack_258;
    do {
      uVar14 = (undefined4)((ulonglong)uVar23 >> 0x20);
      _fusion_async_cb((int)uVar23,uVar14,0,0x3e700000);
      FUN_0c67e40c();
      uVar24 = FUN_0c67ddd8();
      uVar12 = (undefined4)((ulonglong)uVar24 >> 0x20);
      uVar25 = _fusion_async_cb((int)uVar24,uVar12,0,0x41700000);
      FUN_0c67db3c((int)uVar23,uVar14,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
      uVar3 = FUN_0c67e40c();
      *puVar5 = uVar3;
      puVar6 = puVar13 + 0xffffffff;
      uVar23 = fusion_center_subscribe_all
                         ((int)uVar24,uVar12,*(undefined4 *)puVar6,
                          *(undefined4 *)((int)puVar13 + 0xfffffffc));
      uVar12 = (undefined4)uVar23;
      puVar13 = puVar6;
      puVar5 = puVar5 + 1;
    } while (puVar6 != auStack_d0 + 1);
  }
  uVar23 = list_view_update(uVar12,param_3);
  uVar14 = (undefined4)((ulonglong)uVar23 >> 0x20);
  uVar12 = _fusion_async_cb((int)uVar23,uVar14,0,0x3fc00000);
  uVar24 = FUN_0c685308(uVar12);
  uVar24 = _fusion_async_cb((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x40200000);
  uVar23 = FUN_0c67db3c((int)uVar23,uVar14,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
  uVar3 = FUN_0c67e40c();
  uVar24 = FUN_0c67ddd8();
  uVar23 = FUN_0c67db3c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar24,
                        (int)((ulonglong)uVar24 >> 0x20));
  uVar14 = (undefined4)((ulonglong)uVar23 >> 0x20);
  uVar12 = (undefined4)uVar23;
  if (0 < param_3) {
    iVar9 = (int)auStack_258[(int)puStack_288 + -1] >> (0x18U - param_3 & 0xff);
    uVar3 = uVar3 + iVar9;
    uVar10 = auStack_258[(int)puStack_288 + -1] - (iVar9 << (0x18U - param_3 & 0xff));
    iVar9 = (int)uVar10 >> (0x17U - param_3 & 0xff);
    auStack_258[(int)puStack_288 + -1] = uVar10;
    if (iVar9 < 1) goto LAB_0c681c08;
    uVar3 = uVar3 + 1;
    if (0 < (int)puStack_288) goto LAB_0c681d1c;
    bVar2 = false;
    goto joined_r0x0c681dcc;
  }
  if (param_3 == 0) {
    iVar9 = (int)auStack_258[(int)puStack_288 + -1] >> 0x17;
    if (0 < iVar9) {
      uVar3 = uVar3 + 1;
      if (0 < (int)puStack_288) {
LAB_0c681d1c:
        iVar18 = 0;
        puVar5 = auStack_258;
LAB_0c681d20:
        if (*puVar5 == 0) goto LAB_0c681da0;
        *puVar5 = 0x1000000 - *puVar5;
        puVar5 = puVar5 + 1;
        while (iVar18 = iVar18 + 1, iVar18 < (int)puStack_288) {
          *puVar5 = 0xffffff - *puVar5;
          puVar5 = puVar5 + 1;
        }
        bVar2 = true;
        goto LAB_0c681d48;
      }
      if (iVar9 == 2) {
        uVar23 = FUN_0c67db3c(0,0x3ff00000,uVar12,uVar14);
      }
    }
  }
  else {
    iVar9 = FUN_0c67e3b8(uVar12,uVar14,0,0x3fe00000);
    if (iVar9 == 0) {
      iVar9 = 0;
    }
    else {
      uVar3 = uVar3 + 1;
      if (0 < (int)puStack_288) {
        iVar9 = 2;
        goto LAB_0c681d1c;
      }
      uVar23 = FUN_0c67db3c(0,0x3ff00000,uVar12,uVar14);
      iVar9 = 2;
    }
  }
  goto LAB_0c681c08;
LAB_0c681da0:
  iVar18 = iVar18 + 1;
  puVar5 = puVar5 + 1;
  if ((int)puStack_288 <= iVar18) goto code_r0x0c681da8;
  goto LAB_0c681d20;
code_r0x0c681da8:
  bVar2 = false;
LAB_0c681d48:
  if (0 < param_3) {
joined_r0x0c681dcc:
    if (param_3 == 1) {
      auStack_258[(int)puStack_288 + -1] = auStack_258[(int)puStack_288 + -1] & 0x7fffff;
    }
    else if (param_3 == 2) {
      auStack_258[(int)puStack_288 + -1] = auStack_258[(int)puStack_288 + -1] & 0x3fffff;
    }
  }
  if (iVar9 == 2) {
    uVar23 = FUN_0c67db3c(0,0x3ff00000,uVar12,uVar14);
    if (bVar2) {
      uVar24 = list_view_update(0,param_3);
      uVar23 = FUN_0c67db3c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar24,
                            (int)((ulonglong)uVar24 >> 0x20));
    }
  }
LAB_0c681c08:
  iVar18 = FUN_0c67e37c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0);
  if (iVar18 == 0) {
    uVar23 = list_view_update((int)uVar23,-param_3);
    uVar12 = (undefined4)((ulonglong)uVar23 >> 0x20);
    uVar14 = (undefined4)uVar23;
    iVar8 = FUN_0c67e3b8(uVar14,uVar12,0,0x41700000);
    if (iVar8 == 0) {
      uVar10 = FUN_0c67e40c(uVar14,uVar12);
      auStack_258[(int)puStack_288] = uVar10;
      puVar13 = puStack_288;
    }
    else {
      _fusion_async_cb(uVar14,uVar12,0,0x3e700000);
      param_3 = param_3 + 0x18;
      uVar10 = FUN_0c67e40c();
      uVar23 = FUN_0c67ddd8();
      uVar23 = _fusion_async_cb((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x41700000);
      FUN_0c67db3c(uVar14,uVar12,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
      uVar4 = FUN_0c67e40c();
      auStack_258[(int)puStack_288] = uVar4;
      auStack_258[(int)puStack_288 + 1] = uVar10;
      puVar13 = (undefined8 *)((int)puStack_288 + 1);
    }
    goto LAB_0c681e20;
  }
  if (iVar7 < (int)puStack_288) {
    puVar5 = auStack_258 + (int)puStack_288;
    uVar10 = 0;
    do {
      puVar5 = puVar5 + -1;
      uVar10 = uVar10 | *puVar5;
    } while (puVar5 != auStack_258 + iVar7);
    if (uVar10 != 0) goto LAB_0c681df4;
  }
  if (auStack_258[iVar7 + -1] == 0) {
    iVar9 = 1;
    puVar5 = auStack_258 + iVar7 + -1;
    do {
      puVar5 = puVar5 + -1;
      iVar9 = iVar9 + 1;
    } while (*puVar5 == 0);
    iVar9 = iVar9 + (int)puStack_288;
  }
  else {
    iVar9 = (int)puStack_288 + 1;
  }
  iVar18 = (int)puStack_288 + 1;
  puVar21 = (undefined4 *)(param_6 + (iVar18 + iStack_268 + 0x3fffffff) * 4);
  puVar13 = auStack_208 + (int)puStack_288 + param_4;
  puVar6 = auStack_d0 + (int)puStack_288 + 2;
  do {
    puStack_288 = puVar6;
    puVar21 = puVar21 + 1;
    uVar23 = FUN_0c67ddd8(*puVar21);
    *puVar13 = uVar23;
    if (iVar8 < 0) {
      uVar23 = 0;
    }
    else {
      uVar23 = 0;
      puVar15 = param_1;
      puVar6 = puVar13 + 1;
      do {
        puVar16 = puVar15 + 2;
        uVar24 = _fusion_async_cb(*puVar15,puVar15[1],*(undefined4 *)(puVar6 + -1),
                                  *(undefined4 *)((int)puVar6 + -4));
        uVar23 = fusion_center_subscribe_all
                           ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar24,
                            (int)((ulonglong)uVar24 >> 0x20));
        puVar15 = puVar16;
        puVar6 = puVar6 + -1;
      } while (puVar16 != param_1 + param_4 * 2);
    }
    iVar18 = iVar18 + 1;
    puVar6 = puStack_288 + 1;
    *puStack_288 = uVar23;
    puVar13 = puVar13 + 1;
    puStack_288 = (undefined8 *)iVar9;
  } while (iVar18 <= iVar9);
  goto LAB_0c681b0c;
LAB_0c681df4:
  param_3 = param_3 + -0x18;
  puVar13 = (undefined8 *)((int)puStack_288 + -1);
  if (auStack_258[(int)puVar13] == 0) {
    puVar5 = auStack_258 + (int)puStack_288 + 0x3fffffff;
    do {
      puVar5 = puVar5 + -1;
      puVar13 = (undefined8 *)((int)puVar13 + -1);
      param_3 = param_3 + -0x18;
    } while (*puVar5 == 0);
  }
LAB_0c681e20:
  uVar23 = list_view_update(0,param_3);
  uVar24 = CONCAT44(aiStack_168[1],aiStack_168[0]);
  if ((int)puVar13 < 0) {
    if (2 < param_5) {
      if (param_5 != 3) goto LAB_0c681f30;
      goto LAB_0c6821d8;
    }
    if (0 < param_5) {
      if (iVar9 == 0) {
        *param_2 = 0;
        param_2[1] = 0;
        goto LAB_0c68216a;
      }
      *param_2 = 0;
      param_2[1] = -0x80000000;
      goto LAB_0c682164;
    }
    if (param_5 != 0) goto LAB_0c681f30;
    uVar23 = 0;
  }
  else {
    iVar8 = (int)puVar13 + 1;
    puVar5 = auStack_258 + iVar8;
    puVar6 = auStack_d0 + (int)puVar13 + 2;
    do {
      uVar12 = (undefined4)((ulonglong)uVar23 >> 0x20);
      puVar5 = puVar5 + -1;
      uVar24 = FUN_0c67ddd8(*puVar5);
      uVar24 = _fusion_async_cb((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar23,uVar12);
      puVar6 = puVar6 + -1;
      *puVar6 = uVar24;
      uVar23 = _fusion_async_cb((int)uVar23,uVar12,0,0x3e700000);
    } while (puVar5 != auStack_258);
    puVar6 = auStack_d0 + iVar8;
    iVar22 = 0;
    piVar11 = aiStack_168;
    iVar18 = (int)puVar13;
    do {
      if (iVar7 < 0) {
        uVar23 = 0;
      }
      else {
        iVar17 = 0;
        uVar23 = 0;
        puVar19 = puVar6;
        puVar21 = (undefined4 *)0x2cd52fc0;
        do {
          iVar17 = iVar17 + 1;
          uVar24 = _fusion_async_cb(*puVar21,puVar21[1],*(undefined4 *)puVar19,
                                    *(undefined4 *)((int)puVar19 + 4));
          uVar23 = fusion_center_subscribe_all
                             ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar24,
                              (int)((ulonglong)uVar24 >> 0x20));
          if (iVar7 < iVar17) break;
          puVar19 = puVar19 + 1;
          puVar21 = puVar21 + 2;
        } while (iVar17 <= iVar22);
      }
      iVar18 = iVar18 + -1;
      iVar22 = iVar22 + 1;
      puVar6 = puVar6 + -1;
      *(undefined8 *)piVar11 = uVar23;
      piVar11 = piVar11 + 2;
    } while (iVar18 != -1);
    if (2 < param_5) {
      if (param_5 != 3) goto LAB_0c681f30;
      if (puVar13 != (undefined8 *)0x0) {
        piVar11 = aiStack_168 + (int)puVar13 * 2;
        uVar23 = CONCAT44(aiStack_168[(int)puVar13 * 2 + 1],*piVar11);
        piVar20 = piVar11;
        do {
          uVar14 = (undefined4)((ulonglong)uVar23 >> 0x20);
          uVar12 = (undefined4)uVar23;
          piVar1 = piVar20 + -2;
          iVar7 = *piVar1;
          iVar8 = piVar20[-1];
          uVar23 = fusion_center_subscribe_all(uVar12,uVar14,iVar7,iVar8);
          uVar24 = FUN_0c67db3c(iVar7,iVar8,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
          uVar24 = fusion_center_subscribe_all
                             ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uVar12,uVar14);
          *(undefined8 *)piVar20 = uVar24;
          *(undefined8 *)piVar1 = uVar23;
          piVar20 = piVar1;
        } while (piVar1 != aiStack_168);
        if (puVar13 != (undefined8 *)0x1) {
          uVar23 = CONCAT44(aiStack_168[(int)puVar13 * 2 + 1],*piVar11);
          do {
            uVar14 = (undefined4)((ulonglong)uVar23 >> 0x20);
            uVar12 = (undefined4)uVar23;
            piVar20 = piVar11 + -2;
            iVar7 = *piVar20;
            iVar8 = piVar11[-1];
            uVar23 = fusion_center_subscribe_all(uVar12,uVar14,iVar7,iVar8);
            uVar24 = FUN_0c67db3c(iVar7,iVar8,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
            uVar24 = fusion_center_subscribe_all
                               ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uVar12,uVar14);
            *(undefined8 *)piVar11 = uVar24;
            *(undefined8 *)piVar20 = uVar23;
            piVar11 = piVar20;
          } while (aiStack_168 + 2 != piVar20);
          uVar23 = 0;
          piVar11 = aiStack_168 + (int)puVar13 * 2 + 2;
          do {
            piVar20 = piVar11 + -2;
            uVar23 = fusion_center_subscribe_all
                               ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),*piVar20,piVar11[-1]);
            piVar11 = piVar20;
          } while (aiStack_168 + 4 != piVar20);
          goto LAB_0c68207e;
        }
      }
LAB_0c6821d8:
      uVar23 = 0;
LAB_0c68207e:
      if (iVar9 != 0) {
        *param_2 = aiStack_168[0];
        param_2[1] = aiStack_168[1] + -0x80000000;
        param_2[2] = aiStack_168[2];
        param_2[3] = aiStack_168[3] + -0x80000000;
        param_2[4] = (int)uVar23;
        param_2[5] = (int)((ulonglong)uVar23 >> 0x20) + -0x80000000;
        return uVar3 & 7;
      }
      *(undefined8 *)(param_2 + 4) = uVar23;
      *param_2 = aiStack_168[0];
      param_2[1] = aiStack_168[1];
      param_2[2] = aiStack_168[2];
      param_2[3] = aiStack_168[3];
      return uVar3 & 7;
    }
    if (0 < param_5) {
      uVar23 = 0;
      piVar11 = aiStack_168 + iVar8 * 2;
      do {
        piVar20 = piVar11;
        piVar11 = piVar20 + -2;
        uVar23 = fusion_center_subscribe_all
                           ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),*piVar11,piVar20[-1]);
        iVar7 = (int)((ulonglong)uVar23 >> 0x20);
      } while (piVar11 != aiStack_168);
      uVar24 = FUN_0c67db3c(*piVar11,piVar20[-1],(int)uVar23,iVar7);
      if (iVar9 == 0) {
        *(undefined8 *)param_2 = uVar23;
        if (puVar13 == (undefined8 *)0x0) goto LAB_0c68216a;
      }
      else {
        *param_2 = (int)uVar23;
        param_2[1] = iVar7 + -0x80000000;
        if (puVar13 == (undefined8 *)0x0) goto LAB_0c682164;
      }
      piVar11 = aiStack_168;
      iVar7 = 1;
      do {
        piVar11 = piVar11 + 2;
        iVar7 = iVar7 + 1;
        uVar24 = fusion_center_subscribe_all
                           ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),*piVar11,piVar11[1]);
      } while (iVar7 <= (int)puVar13);
      if (iVar9 == 0) goto LAB_0c68216a;
LAB_0c682164:
      uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20) + -0x80000000,(int)uVar24);
LAB_0c68216a:
      *(undefined8 *)(param_2 + 2) = uVar24;
      return uVar3 & 7;
    }
    if (param_5 != 0) goto LAB_0c681f30;
    uVar23 = 0;
    piVar11 = aiStack_168 + iVar8 * 2;
    do {
      piVar20 = piVar11 + -2;
      uVar23 = fusion_center_subscribe_all
                         ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),*piVar20,piVar11[-1]);
      piVar11 = piVar20;
    } while (piVar20 != aiStack_168);
  }
  iVar7 = (int)((ulonglong)uVar23 >> 0x20);
  if (iVar9 != 0) {
    iVar7 = iVar7 + -0x80000000;
  }
  *param_2 = (int)uVar23;
  param_2[1] = iVar7;
LAB_0c681f30:
  return uVar3 & 7;
}


