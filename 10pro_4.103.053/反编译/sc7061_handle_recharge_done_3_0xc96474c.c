// sc7061_handle_recharge_done_3 @ 0xc96474c  (thumb)

/* WARNING: Instruction at (ram,0x0c9644c0) overlaps instruction at (ram,0x0c9644be)
    */
/* WARNING: Type propagation algorithm not settling */

undefined4 sc7061_handle_recharge_done_3(int *param_1,undefined4 param_2,uint *param_3,uint param_4)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  float unaff_r4;
  int *piVar8;
  uint *unaff_r5;
  byte bVar9;
  code *pcVar10;
  undefined4 *puVar11;
  uint *unaff_r6;
  int iVar12;
  uint *puVar13;
  uint *unaff_r8;
  undefined4 unaff_r9;
  char cVar14;
  bool bVar15;
  float fVar16;
  float fVar17;
  undefined8 unaff_d8;
  undefined8 uVar18;
  undefined8 uStack_40;
  uint uStack_38;
  int *piStack_34;
  int iStack_30;
  byte abStack_2c [4];
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  fStack_24 = (float)unaff_d8;
  fStack_20 = (float)((ulonglong)unaff_d8 >> 0x20);
  puVar13 = &uStack_38;
  if ((param_1 == (int *)0x0) || (unaff_r5 = param_3, param_3 == (uint *)0x0)) {
    cVar14 = '\0';
    uVar5 = 0;
    FUN_0ca3dfe4(0x2cced500,0x1936);
    param_1 = (int *)0x0;
    uVar2 = 0xed5fdc59;
    if (cVar14 == '\0') {
LAB_0c964a2c:
      if (uVar5 <= param_4) {
        param_4 = uVar5;
      }
LAB_0c96488a:
      uVar5 = param_4 + 1;
      piVar7 = param_1;
      if (uVar5 != 0) {
        if (param_1[0x5c] == param_4) {
          *(undefined1 *)((int)param_1 + 0x181) = 1;
          param_1[0x98] = 1;
          param_1[0x99] = 0;
        }
        else {
          param_1[0x5c] = param_4;
          *(undefined1 *)((int)param_1 + 0x181) = 1;
          uVar5 = FUN_0c962110(param_1,uVar2);
          *(undefined1 *)((int)param_1 + 0x282) = 1;
        }
      }
      goto LAB_0c9648ac;
    }
    piVar7 = (int *)((int)unaff_r5 + 2);
  }
  else {
    iVar12 = *param_1;
    uStack_40 = FUN_0ca9d35c(1e+06 / (float)*param_3);
    FUN_0c983d1c(0x2ce0e518,0x2cced7d0,iVar12);
    uVar3 = *param_3;
    uVar5 = *(uint *)(param_1[0x1a] + 0x1c);
    if ((uVar5 < uVar3) || (uVar5 = *(uint *)(param_1[0x1a] + 0x24), uVar3 < uVar5)) {
      uVar3 = uVar5;
      *param_3 = uVar3;
    }
    iVar12 = *param_1;
    fVar17 = 1e+06 / (float)uVar3;
    if (iVar12 == 1) {
      unaff_r6 = (uint *)(param_1 + 0x9c);
      piVar7 = (int *)0x200b8060;
      while( true ) {
        uVar5 = *unaff_r6;
        bVar15 = uVar5 == 0x7fffffff;
        if ((bVar15) && (bVar15 = (bool)hasExclusiveAccess(unaff_r6), bVar15)) {
          *unaff_r6 = *(uint *)(*piVar7 + 0x34);
        }
        if (bVar15) break;
        piStack_34 = piVar7;
        uVar5 = FUN_0ca67ca8(unaff_r6);
        if ((-1 < (int)uVar5) ||
           ((piVar7 = piStack_34, uVar5 != 0xfffffffc && (uVar5 != 0xffffff83)))) break;
      }
      if ((int)((uint)(fVar17 < 25.1) << 0x1f) < 0) {
        if (fVar17 == 24.9 || fVar17 < 24.9 != NAN(fVar17)) {
          fVar17 = 25.0;
          goto LAB_0c964840;
        }
        fVar17 = 25.0;
LAB_0c964cb6:
        param_4 = (uint)(0.0 < 1e+06 / fVar17) * (int)(1e+06 / fVar17);
      }
      else {
        if ((int)((uint)(fVar17 < 50.1) << 0x1f) < 0) {
          if (fVar17 != 49.9 && fVar17 < 49.9 == NAN(fVar17)) {
            fVar17 = 50.0;
            goto LAB_0c964cb6;
          }
          fVar17 = 50.0;
        }
        else if ((int)((uint)(fVar17 < 100.1) << 0x1f) < 0) {
          if (fVar17 != 99.9 && fVar17 < 99.9 == NAN(fVar17)) {
            fVar17 = 100.0;
            goto LAB_0c964cb6;
          }
          fVar17 = 100.0;
        }
        else if ((int)((uint)(fVar17 < 200.1) << 0x1f) < 0) {
          if (fVar17 != 199.9 && fVar17 < 199.9 == NAN(fVar17)) {
            fVar17 = 200.0;
            goto LAB_0c964cb6;
          }
          fVar17 = 200.0;
        }
        else if ((int)((uint)(fVar17 < 400.1) << 0x1f) < 0) {
          if (fVar17 != 399.9 && fVar17 < 399.9 == NAN(fVar17)) {
            fVar17 = 400.0;
            goto LAB_0c964cb6;
          }
          fVar17 = 400.0;
        }
        else if ((int)((uint)(fVar17 < 800.1) << 0x1f) < 0) {
          if (fVar17 != 799.9 && fVar17 < 799.9 == NAN(fVar17)) {
            fVar17 = 800.0;
            goto LAB_0c964cb6;
          }
          fVar17 = 800.0;
        }
        else {
          if (-1 < (int)((uint)(fVar17 < 1600.1) << 0x1f)) {
            param_4 = 0x271;
            goto LAB_0c964850;
          }
          if (fVar17 != 1599.9 && fVar17 < 1599.9 == NAN(fVar17)) {
            fVar17 = 1600.0;
            goto LAB_0c964cb6;
          }
          fVar17 = 1600.0;
        }
LAB_0c964840:
        param_4 = (uint)(0.0 < 1e+06 / fVar17) * (int)(1e+06 / fVar17);
      }
LAB_0c964850:
      uVar2 = 1;
      *param_3 = param_1[0x10];
      param_1[0x10] = param_4;
      *(undefined1 *)(param_1 + 0x19) = 1;
      if (((char)param_1[0x13] != '\0') && (*(char *)((int)param_1 + 0x4e) != '\0')) {
        if (((char)param_1[0x2f] != '\0') && (*(char *)((int)param_1 + 0xbe) != '\0')) {
LAB_0c964c10:
          if ((uint)param_1[0x2c] <= param_4) {
            param_4 = param_1[0x2c];
          }
        }
        if ((char)param_1[0x4b] != '\0') {
LAB_0c964880:
          if (*(char *)((int)param_1 + 0x12e) != '\0') goto LAB_0c964a28;
        }
        goto LAB_0c96488a;
      }
      piVar7 = param_1;
      if ((char)param_1[0x2f] != '\0') {
        if (*(char *)((int)param_1 + 0xbe) != '\0') {
          param_4 = 0xffffffff;
          goto LAB_0c964c10;
        }
        if ((char)param_1[0x4b] == '\0') goto LAB_0c9648ac;
        param_4 = 0xffffffff;
        goto LAB_0c964880;
      }
      if (((char)param_1[0x4b] != '\0') && (*(char *)((int)param_1 + 0x12e) != '\0')) {
        param_4 = 0xffffffff;
LAB_0c964a28:
        uVar5 = param_1[0x48];
        goto LAB_0c964a2c;
      }
LAB_0c9648ac:
      ExclusiveAccess(unaff_r6);
      bVar15 = *unaff_r6 != (*unaff_r6 & 0x7fffffff);
      if (!bVar15) {
        *unaff_r6 = 0x7fffffff;
        uVar5 = 0;
      }
      if (bVar15 || uVar5 != 0) {
        FUN_0ca67ffc(unaff_r6);
      }
    }
    else {
      if (iVar12 != 4) {
        if (iVar12 == 0x17) {
          return 0;
        }
        return 0xffffffe7;
      }
      piVar7 = param_1 + -0x1c;
      puVar13 = (uint *)(param_1 + 0x80);
      uVar3 = *(uint *)(iRam200b8060 + 0x34);
      uVar5 = *puVar13;
      piVar1 = (int *)0x200b8060;
      piVar8 = piStack_34;
      while( true ) {
        piStack_34 = piVar1;
        bVar15 = uVar5 == 0x7fffffff;
        if ((bVar15) && (bVar15 = (bool)hasExclusiveAccess(puVar13), bVar15)) {
          *puVar13 = uVar3;
        }
        if (bVar15) break;
        uVar5 = FUN_0ca67ca8(puVar13);
        piVar8 = piStack_34;
        if ((-1 < (int)uVar5) || ((uVar5 != 0xfffffffc && (uVar5 != 0xffffff83)))) break;
        uVar3 = *(uint *)(*piStack_34 + 0x34);
        uVar5 = *puVar13;
        piVar1 = piStack_34;
      }
      piStack_34 = piVar8;
      if ((int)((uint)(fVar17 < 25.1) << 0x1f) < 0) {
        if (fVar17 != 24.9 && fVar17 < 24.9 == NAN(fVar17)) {
          fVar17 = 25.0;
          goto LAB_0c964cf0;
        }
        fVar17 = 25.0;
LAB_0c964962:
        uVar3 = (uint)(0.0 < 1e+06 / fVar17) * (int)(1e+06 / fVar17);
      }
      else {
        if ((int)((uint)(fVar17 < 50.1) << 0x1f) < 0) {
          if (fVar17 == 49.9 || fVar17 < 49.9 != NAN(fVar17)) {
            fVar17 = 50.0;
            goto LAB_0c964962;
          }
          fVar17 = 50.0;
        }
        else if ((int)((uint)(fVar17 < 100.1) << 0x1f) < 0) {
          if (fVar17 == 99.9 || fVar17 < 99.9 != NAN(fVar17)) {
            fVar17 = 100.0;
            goto LAB_0c964962;
          }
          fVar17 = 100.0;
        }
        else if ((int)((uint)(fVar17 < 200.1) << 0x1f) < 0) {
          if (fVar17 == 199.9 || fVar17 < 199.9 != NAN(fVar17)) {
            fVar17 = 200.0;
            goto LAB_0c964962;
          }
          fVar17 = 200.0;
        }
        else if ((int)((uint)(fVar17 < 400.1) << 0x1f) < 0) {
          if (fVar17 == 399.9 || fVar17 < 399.9 != NAN(fVar17)) {
            fVar17 = 400.0;
            goto LAB_0c964962;
          }
          fVar17 = 400.0;
        }
        else {
          if (-1 < (int)((uint)(fVar17 < 800.1) << 0x1f)) {
            uVar3 = 0x4e2;
            goto LAB_0c964972;
          }
          if (fVar17 == 799.9 || fVar17 < 799.9 != NAN(fVar17)) {
            fVar17 = 800.0;
            goto LAB_0c964962;
          }
          fVar17 = 800.0;
        }
LAB_0c964cf0:
        uVar3 = (uint)(0.0 < 1e+06 / fVar17) * (int)(1e+06 / fVar17);
      }
LAB_0c964972:
      *param_3 = param_1[0x10];
      param_1[0x10] = uVar3;
      *(undefined1 *)(param_1 + 0x19) = 1;
      if (((char)param_1[-9] == '\0') || (*(char *)((int)param_1 + -0x21) == '\0')) {
        if ((char)param_1[0x13] != '\0') {
          if (*(char *)((int)param_1 + 0x4f) != '\0') {
            uVar6 = 0xffffffff;
            goto LAB_0c96499e;
          }
          if ((char)param_1[0x2f] == '\0') goto LAB_0c9649dc;
          uVar6 = 0xffffffff;
          goto LAB_0c9649aa;
        }
        if (((char)param_1[0x2f] != '\0') && (*(char *)((int)param_1 + 0xbf) != '\0')) {
          uVar6 = 0xffffffff;
          goto LAB_0c9649b0;
        }
      }
      else {
        uVar6 = param_1[-0xc];
        if (((char)param_1[0x13] != '\0') && (*(char *)((int)param_1 + 0x4f) != '\0')) {
LAB_0c96499e:
          if (uVar3 <= uVar6) {
            uVar6 = uVar3;
          }
        }
        if ((char)param_1[0x2f] != '\0') {
LAB_0c9649aa:
          if (*(char *)((int)param_1 + 0xbf) != '\0') {
LAB_0c9649b0:
            if ((uint)param_1[0x2c] <= uVar6) {
              uVar6 = param_1[0x2c];
            }
          }
        }
        if (uVar6 != 0xffffffff) {
          if (param_1[0x4e] == uVar6) {
            uVar5 = 1;
            param_1[0x7c] = 1;
            param_1[0x7d] = 0;
            *(undefined1 *)((int)param_1 + 0x149) = 1;
          }
          else {
            param_1[0x4e] = uVar6;
            *(undefined1 *)((int)param_1 + 0x149) = 1;
            uVar5 = FUN_0c962018(piVar7);
            *(undefined1 *)((int)param_1 + 0x212) = 1;
          }
        }
      }
LAB_0c9649dc:
      ExclusiveAccess(puVar13);
      bVar15 = *puVar13 != (*puVar13 & 0x7fffffff);
      if (!bVar15) {
        *puVar13 = 0x7fffffff;
        uVar5 = 0;
      }
      if (bVar15 || uVar5 != 0) {
        FUN_0ca67ffc(puVar13);
      }
    }
    if (((char)piVar7[0x94] != '\0') || (piVar7[0x98] == 0 && piVar7[0x99] == 0)) {
      return 0;
    }
    FUN_0c961f7c(piVar7,0x7c,abStack_2c);
    abStack_2c[0] = abStack_2c[0] & 0xfc | 2;
    FUN_0c961bd4(piVar7,0x7c,abStack_2c);
    FUN_0ca545cc(0x1c2);
    fVar17 = fStack_24;
    pcVar10 = (code *)0x0;
    puVar13 = (uint *)&uStack_40;
    unaff_r5 = (uint *)(piVar7 + 0x9c);
    uVar5 = *(uint *)(iRam200b8060 + 0x34);
    uVar3 = *unaff_r5;
    fVar16 = unaff_r4;
    fStack_28 = fStack_24;
    fStack_24 = fStack_20;
    while( true ) {
      fStack_20 = fVar16;
      bVar15 = uVar3 == 0x7fffffff;
      if ((bVar15) && (bVar15 = (bool)hasExclusiveAccess(unaff_r5), bVar15)) {
        *unaff_r5 = uVar5;
      }
      if (bVar15) break;
      iVar12 = FUN_0ca67ca8(unaff_r5);
      if ((-1 < iVar12) || ((iVar12 != -4 && (iVar12 != -0x7d)))) break;
      uVar5 = *(uint *)(iRam200b8060 + 0x34);
      uVar3 = *unaff_r5;
      fVar16 = fStack_20;
    }
    if ((char)piVar7[0x60] == '\0') {
      if ((char)piVar7[0x6e] != '\0') {
LAB_0c963ade:
        if (*(char *)((int)piVar7 + 0x19d) != (char)piVar7[0x69]) {
          if ((char)piVar7[0x69] == '\0') {
            piVar7[0x6a] = 0;
            piVar7[100] = 0;
            uVar5 = 0;
          }
          else {
            bVar9 = *(byte *)(**(int **)piVar7[0x54] + 3);
            FUN_0c961f7c(piVar7,0x43,&uStack_38);
            uStack_38._0_1_ = (byte)uStack_38 & 0xf8 | bVar9 & 7;
            FUN_0c961bd4(piVar7,0x43,&uStack_38);
            puVar11 = (undefined4 *)piVar7[0x54];
            uVar18 = FUN_0ca9d35c(*(undefined4 *)
                                   ((uint)*(byte *)(*(int *)*puVar11 + 3) * 4 + 0x2ce0e46c));
            FUN_0ca9d40c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0xa2529d39,0x3f91df46);
            iVar12 = FUN_0ca9d9fc();
            piVar7[0x2e] = iVar12;
            bVar9 = *(byte *)(*(int *)*puVar11 + 4);
            FUN_0c961f7c(piVar7,0x42,&uStack_38);
            uStack_38 = CONCAT31(uStack_38._1_3_,
                                 (byte)((bVar9 & 3) << 4) |
                                 *(char *)(**(int **)piVar7[0x54] + 5) << 7 | (byte)uStack_38 & 0x4f
                                );
            FUN_0c961bd4(piVar7,0x42,&uStack_38);
            FUN_0ca61a5c(2,&uStack_38);
            iVar12 = (int)piStack_34 +
                     (((((int)piStack_34 << 5 | uStack_38 >> 0x1b) - (int)piStack_34) -
                      (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
                     (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
            uVar5 = iStack_30 / 1000;
            piVar7[0x96] = uStack_38 * 1000000 + uVar5;
            piVar7[0x97] = (int)piStack_34 +
                           ((int)uVar5 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar5) +
                           (((iVar12 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar12) -
                           (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
                           (uint)CARRY4(uStack_38 * 999999,uStack_38);
            uVar5 = (uint)*(byte *)(piVar7 + 0x69);
          }
          FUN_0c961f7c(piVar7,0x7d,&uStack_38);
          uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38 & 0xfd | (byte)((uVar5 & 1) << 1));
          FUN_0c961bd4(piVar7,0x7d,&uStack_38);
          *(char *)((int)piVar7 + 0x19d) = (char)piVar7[0x69];
        }
        cVar14 = (char)piVar7[0x7c];
        *(undefined1 *)(piVar7 + 0x6e) = 0;
        goto LAB_0c963b26;
      }
      if ((char)piVar7[0x7c] != '\0') {
        cVar4 = *(char *)((int)piVar7 + 0x1d5);
        goto LAB_0c963d4e;
      }
    }
    else {
      if (*(char *)((int)piVar7 + 0x165) != (char)piVar7[0x5b]) {
        if ((char)piVar7[0x5b] == '\0') {
          piVar7[0x5c] = 0;
          piVar7[0x56] = 0;
          uVar5 = 0;
        }
        else {
          FUN_0c9626dc(piVar7,*(undefined1 *)**(undefined4 **)piVar7[0x54]);
          bVar9 = *(byte *)(**(int **)piVar7[0x54] + 1);
          FUN_0c961f7c(piVar7,0x40,&uStack_38);
          uStack_38._0_1_ = (byte)uStack_38 & 0x8f | (byte)((bVar9 & 7) << 4);
          FUN_0c961bd4(piVar7,0x40,&uStack_38);
          bVar9 = *(byte *)(**(int **)piVar7[0x54] + 2);
          FUN_0c961f7c(piVar7,0x40,&uStack_38);
          uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38 & 0x7f | (byte)((bVar9 & 1) << 7));
          FUN_0c961bd4(piVar7,0x40);
          uVar5 = (uint)*(byte *)(piVar7 + 0x5b);
          if (*(byte *)**(undefined4 **)piVar7[0x54] < 4) {
            iVar12 = *(int *)((uint)*(byte *)**(undefined4 **)piVar7[0x54] * 4 + 0x2ce0e444);
          }
          else {
            iVar12 = -0x16;
          }
          piVar7[0x5f] = iVar12;
          piVar7[0x5a] = iVar12;
        }
        FUN_0c961f7c(piVar7,0x7d,&uStack_38);
        uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38 & 0xfb | (byte)((uVar5 & 1) << 2));
        FUN_0c961bd4(piVar7,0x7d,&uStack_38);
        *(char *)((int)piVar7 + 0x165) = (char)piVar7[0x5b];
      }
      *(undefined1 *)(piVar7 + 0x60) = 0;
      if ((char)piVar7[0x6e] != '\0') goto LAB_0c963ade;
      cVar14 = (char)piVar7[0x7c];
LAB_0c963b26:
      cVar4 = *(char *)((int)piVar7 + 0x1d5);
      if (cVar14 == '\0') {
        iVar12 = piVar7[0x54];
        pcVar10 = *(code **)(*(int *)(iVar12 + 8) + 8);
        if (cVar4 != '\0') goto LAB_0c963d7e;
LAB_0c963b3e:
        if ((*(char *)((int)piVar7 + 0x165) != '\0') || (*(char *)((int)piVar7 + 0x19d) != '\0')) {
          if (pcVar10 != (code *)0x0) {
LAB_0c963b50:
            (*pcVar10)(*(undefined4 *)(iVar12 + 4),1);
            goto LAB_0c963b56;
          }
          goto LAB_0c963b66;
        }
        if (pcVar10 != (code *)0x0) {
          (*pcVar10)(*(undefined4 *)(iVar12 + 4),cVar4);
          goto LAB_0c963b56;
        }
LAB_0c96408e:
        FUN_0c961f7c(piVar7,0x7d,&uStack_38);
        uStack_38 = uStack_38 & 0xfffffff7;
        FUN_0c961bd4(piVar7,0x7d,&uStack_38);
      }
      else {
LAB_0c963d4e:
        if ((char)piVar7[0x77] != cVar4) {
          if ((char)piVar7[0x77] != '\0') {
            *(undefined1 *)(piVar7 + 0xa0) = 0;
          }
          FUN_0c963820(piVar7);
          cVar4 = (char)piVar7[0x77];
          *(char *)((int)piVar7 + 0x1d5) = cVar4;
        }
        *(undefined1 *)(piVar7 + 0x7c) = 0;
        iVar12 = piVar7[0x54];
        pcVar10 = *(code **)(*(int *)(iVar12 + 8) + 8);
        if (cVar4 == '\0') goto LAB_0c963b3e;
LAB_0c963d7e:
        if (pcVar10 != (code *)0x0) goto LAB_0c963b50;
LAB_0c963b56:
        if ((*(char *)((int)piVar7 + 0x165) == '\0') && (*(char *)((int)piVar7 + 0x19d) == '\0'))
        goto LAB_0c96408e;
LAB_0c963b66:
        FUN_0c961f7c(piVar7,0x7d,&uStack_38);
        uStack_38 = uStack_38 | 8;
        FUN_0c961bd4(piVar7,0x7d,&uStack_38);
      }
      unaff_r8 = &uStack_38;
      FUN_0c983d1c(0x2ce0e518,0x2cced724,*(undefined1 *)((int)piVar7 + 0x165),
                   *(undefined1 *)((int)piVar7 + 0x19d));
    }
    if (*(char *)((int)piVar7 + 0x181) == '\0') {
      if (*(char *)((int)piVar7 + 0x1b9) == '\0') goto LAB_0c963bcc;
      uVar5 = piVar7[100];
      goto LAB_0c963e14;
    }
    if (*(char *)((int)piVar7 + 0x165) != '\0') {
      uVar5 = piVar7[0x56];
      if (piVar7[0x5c] == uVar5) goto LAB_0c964176;
      unaff_r8 = &uStack_38;
      fVar17 = 1e+06 / (float)(uint)piVar7[0x5c];
      FUN_0c961f7c(piVar7,0x7d,unaff_r8);
      uStack_38 = uStack_38 & 0xfffffffb;
      FUN_0c961bd4(piVar7,0x7d,unaff_r8);
      if (-1 < (int)((uint)(fVar17 < 25.1) << 0x1f)) goto LAB_0c964514;
      bVar9 = 6;
      goto LAB_0c964116;
    }
    *(undefined1 *)((int)piVar7 + 0x181) = 0;
LAB_0c963bb0:
    uVar5 = piVar7[100];
    if (*(char *)((int)piVar7 + 0x1b9) != '\0') {
LAB_0c963e14:
      if (*(char *)((int)piVar7 + 0x19d) == '\0') {
        *(undefined1 *)((int)piVar7 + 0x1b9) = 0;
      }
      else {
        if (piVar7[0x6a] != uVar5) {
          unaff_r8 = &uStack_38;
          fVar17 = 1e+06 / (float)(uint)piVar7[0x6a];
          FUN_0c961f7c(piVar7,0x7d,unaff_r8);
          uStack_38._0_1_ = (byte)uStack_38 & 0xfd;
          FUN_0c961bd4(piVar7,0x7d,unaff_r8);
          if ((int)((uint)(fVar17 < 25.1) << 0x1f) < 0) {
            iVar12 = 0;
LAB_0c963e6a:
            bVar9 = *(byte *)(iVar12 * 8 + 0x2ce0e480) & 0xf;
          }
          else {
            if ((int)((uint)(fVar17 < 50.1) << 0x1f) < 0) {
              iVar12 = 1;
              goto LAB_0c963e6a;
            }
            if ((int)((uint)(fVar17 < 100.1) << 0x1f) < 0) {
              iVar12 = 2;
              goto LAB_0c963e6a;
            }
            if ((int)((uint)(fVar17 < 200.1) << 0x1f) < 0) {
              iVar12 = 3;
              goto LAB_0c963e6a;
            }
            if ((int)((uint)(fVar17 < 400.1) << 0x1f) < 0) {
              iVar12 = 4;
              goto LAB_0c963e6a;
            }
            if ((int)((uint)(fVar17 < 800.1) << 0x1f) < 0) {
              iVar12 = 5;
              goto LAB_0c963e6a;
            }
            bVar9 = 0xb;
          }
          FUN_0c961f7c(piVar7,0x42,unaff_r8);
          uStack_38._0_1_ = (byte)uStack_38 & 0xf0 | bVar9;
          FUN_0c961bd4(piVar7,0x42,unaff_r8);
          FUN_0c961f7c(piVar7,0x7d,unaff_r8);
          uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38) | 2;
          FUN_0c961bd4(piVar7,0x7d,unaff_r8);
          piVar7[0x70] = 0;
          piVar7[0x71] = 0;
          uVar5 = piVar7[0x6a];
        }
        piVar7[100] = uVar5;
        piVar7[0x6f] = uVar5;
        *(undefined1 *)((int)piVar7 + 0x1b9) = 0;
        if (((char)piVar7[0x13] != '\0') && (*(char *)((int)piVar7 + 0x4f) != '\0')) {
          *(char *)(piVar7 + 0x14) = (char)((uint)piVar7[0x10] / uVar5);
          if ((char)piVar7[0x19] != '\0') {
            piVar7[0x18] = piVar7[0x10];
            *(undefined1 *)(piVar7 + 0x19) = 0;
          }
        }
        if (((char)piVar7[0x2f] != '\0') && (*(char *)((int)piVar7 + 0xbf) != '\0')) {
          *(char *)(piVar7 + 0x30) = (char)((uint)piVar7[0x2c] / uVar5);
          if ((char)piVar7[0x35] != '\0') {
            piVar7[0x34] = piVar7[0x2c];
            *(undefined1 *)(piVar7 + 0x35) = 0;
          }
        }
        if (((char)piVar7[0x4b] != '\0') && (*(char *)((int)piVar7 + 0x12f) != '\0')) {
          *(char *)(piVar7 + 0x4c) = (char)((uint)piVar7[0x48] / uVar5);
          if ((char)piVar7[0x51] != '\0') {
            piVar7[0x50] = piVar7[0x48];
            *(undefined1 *)(piVar7 + 0x51) = 0;
          }
        }
      }
    }
    FUN_0c983d1c(0x2ce0e518,0x2cced740,piVar7[0x56],uVar5);
LAB_0c963bcc:
    if ((*(char *)((int)piVar7 + 0x182) == '\0') && (*(char *)((int)piVar7 + 0x1ba) == '\0'))
    goto LAB_0c963ce8;
    uVar5 = (uint)*(byte *)((int)piVar7 + 0x165);
    if (uVar5 != 0) {
      uVar5 = (uint)piVar7[0x5d] / (uint)piVar7[0x5c];
    }
    uVar3 = (uint)*(byte *)((int)piVar7 + 0x19d);
    piVar7[0x58] = uVar5;
    if (uVar3 != 0) {
      uVar3 = (uint)piVar7[0x6b] / (uint)piVar7[0x6a];
    }
    piVar7[0x66] = uVar3;
    if (*(char *)((int)piVar7 + 0x182) != '\0') {
      if (uVar5 == 0) {
        FUN_0c961f7c(piVar7,0x49,&uStack_38);
        uStack_38 = uStack_38 & 0xffffffbf;
        FUN_0c961bd4(piVar7,0x49,&uStack_38);
        *(undefined1 *)(piVar7 + 0x59) = 0;
      }
      else if ((char)piVar7[0x59] == '\0') {
        *(undefined1 *)(piVar7 + 0x59) = 1;
        FUN_0c961f7c(piVar7,0x49,&uStack_38);
        uStack_38 = uStack_38 | 0x40;
        FUN_0c961bd4(piVar7,0x49,&uStack_38);
      }
      *(undefined1 *)((int)piVar7 + 0x182) = 0;
    }
    if (*(char *)((int)piVar7 + 0x1ba) != '\0') {
      if (piVar7[0x66] == 0) {
        FUN_0c961f7c(piVar7,0x49,&uStack_38);
        uStack_38 = uStack_38 & 0xffffff7f;
        FUN_0c961bd4(piVar7,0x49,&uStack_38);
        *(undefined1 *)(piVar7 + 0x67) = 0;
      }
      else if ((char)piVar7[0x67] == '\0') {
        *(undefined1 *)(piVar7 + 0x67) = 1;
        FUN_0c961f7c(piVar7,0x49,&uStack_38);
        uStack_38 = uStack_38 | 0x80;
        FUN_0c961bd4(piVar7,0x49,&uStack_38);
      }
      *(undefined1 *)((int)piVar7 + 0x1ba) = 0;
    }
    piVar7[0x57] = piVar7[0x5d];
    piVar7[0x65] = piVar7[0x6b];
    FUN_0c961f7c(piVar7,0x58,puVar13);
    if (((char)piVar7[0x59] == '\0') && ((char)piVar7[0x67] == '\0')) {
      *(undefined1 *)(piVar7 + 0x94) = 0;
      FUN_0c961f7c(piVar7,0x53,(int)&uStack_40 + 4);
      uStack_38 = uStack_38 | 1;
      FUN_0c961bd4(piVar7,0x55,&uStack_38);
      uStack_40._4_4_ = uStack_40._4_4_ & 0xffffffe1 | 2;
      FUN_0c961bd4(piVar7,0x53,(int)&uStack_40 + 4);
      piVar7[0x8e] = 0;
      piVar7[0x8f] = 0;
      uStack_40._0_4_ = (uint)uStack_40 & 0xfffffff4;
      FUN_0c961bd4(piVar7,0x58,puVar13);
      FUN_0ca6c348(0,piVar7 + 0x88);
      goto LAB_0c963cc4;
    }
    uStack_40._0_4_ = (uint)uStack_40 & 0xfffffff4;
    FUN_0c961bd4(piVar7,0x58,puVar13);
    uVar5 = piVar7[0x58];
    uVar3 = piVar7[0x66];
    iVar12 = uVar5 + uVar3;
    piVar7[0x8e] = iVar12;
    if (uVar3 < uVar5) {
      uVar5 = uVar3;
    }
    pcVar10 = (code *)(iVar12 * 7 - uVar5);
    piVar7[0x8f] = (int)pcVar10;
    if (piVar7[0x93] == 0) {
      iVar12 = FUN_0ca58054(0x802);
      piVar7[0x93] = iVar12;
      if (iVar12 != 0) goto LAB_0c963f80;
      FUN_0ca3dfe4(0x2cced500,0xdf0,0);
LAB_0c964514:
      bVar9 = (byte)pcVar10;
      if ((int)((uint)(fVar17 < 50.1) << 0x1f) < 0) {
        bVar9 = 7;
LAB_0c964116:
        FUN_0c961f7c(piVar7,0x40,unaff_r8);
        uStack_38 = uStack_38 & 0xffffff7f;
        FUN_0c961bd4(piVar7,0x40,unaff_r8);
      }
      else {
        if ((int)((uint)(fVar17 < 100.1) << 0x1f) < 0) {
          bVar9 = 8;
          goto LAB_0c964116;
        }
        if ((int)((uint)(fVar17 < 200.1) << 0x1f) < 0) {
          bVar9 = 9;
          goto LAB_0c964116;
        }
        if ((int)((uint)(fVar17 < 400.1) << 0x1f) < 0) {
          bVar9 = 10;
          goto LAB_0c964116;
        }
        iVar12 = (uint)(fVar17 < 800.1) << 0x1f;
        if (iVar12 < 0) {
          bVar9 = 0xb;
        }
        if (-1 < iVar12) {
          bVar9 = 0xc;
        }
        FUN_0c961f7c(piVar7,0x40,unaff_r8);
        uStack_38 = uStack_38 | 0x80;
        FUN_0c961bd4(piVar7,0x40,unaff_r8);
      }
      FUN_0c961f7c(piVar7,0x40,unaff_r8);
      uStack_38._0_1_ = (byte)uStack_38 & 0xf0 | bVar9 & 0xf;
      FUN_0c961bd4(piVar7,0x40,unaff_r8);
      FUN_0c961f7c(piVar7,0x7d,unaff_r8);
      uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38) | 4;
      FUN_0c961bd4(piVar7,0x7d,unaff_r8);
      piVar7[0x62] = 0;
      piVar7[99] = 0;
      uVar5 = piVar7[0x5c];
LAB_0c964176:
      piVar7[0x56] = uVar5;
      piVar7[0x61] = uVar5;
      *(undefined1 *)((int)piVar7 + 0x181) = 0;
      if (((char)piVar7[0x13] != '\0') && (*(char *)((int)piVar7 + 0x4e) != '\0')) {
        *(char *)(piVar7 + 0x14) = (char)((uint)piVar7[0x10] / uVar5);
        if ((char)piVar7[0x19] != '\0') {
          piVar7[0x18] = piVar7[0x10];
          *(undefined1 *)(piVar7 + 0x19) = 0;
        }
      }
      if (((char)piVar7[0x2f] != '\0') && (*(char *)((int)piVar7 + 0xbe) != '\0')) {
        *(char *)(piVar7 + 0x30) = (char)((uint)piVar7[0x2c] / uVar5);
        if ((char)piVar7[0x35] != '\0') {
          piVar7[0x34] = piVar7[0x2c];
          *(undefined1 *)(piVar7 + 0x35) = 0;
        }
      }
      if (((char)piVar7[0x4b] != '\0') && (*(char *)((int)piVar7 + 0x12e) != '\0')) {
        *(char *)(piVar7 + 0x4c) = (char)((uint)piVar7[0x48] / uVar5);
        if ((char)piVar7[0x51] != '\0') {
          piVar7[0x50] = piVar7[0x48];
          *(undefined1 *)(piVar7 + 0x51) = 0;
        }
      }
      goto LAB_0c963bb0;
    }
LAB_0c963f80:
    uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38 & 0xe0 | (byte)((uint)pcVar10 >> 8) & 0x1f)
    ;
    uStack_40._4_4_ = CONCAT31(uStack_40._5_3_,(char)pcVar10);
    FUN_0c961bd4(piVar7,0x46,(int)&uStack_40 + 4);
    FUN_0c961bd4(piVar7,0x47,&uStack_38);
    uStack_40._0_4_ = (uint)uStack_40 & 0xfffffff4 | 0xb;
    FUN_0c961bd4(piVar7,0x58,puVar13);
    uVar5 = piVar7[0x57];
    if (uVar5 <= (uint)piVar7[0x65]) {
      uVar5 = piVar7[0x65];
    }
    fVar17 = (float)uVar5 * 5.0;
    fVar16 = (float)uVar5 * 8.0;
    piVar7[0x91] = (uint)(0.0 < fVar16) * (int)fVar16;
    piVar7[0x90] = (uint)(0.0 < fVar17) * (int)fVar17;
    FUN_0ca6c144(0,piVar7 + 0x88,&UNK_0c964d81,piVar7);
    if ((char)piVar7[0x94] == '\0') {
      FUN_0c961f7c(piVar7,0x53,(int)&uStack_40 + 4);
      uStack_38._0_1_ = (byte)uStack_38 | 1;
      FUN_0c961bd4(piVar7,0x55,&uStack_38);
      uStack_40._4_1_ = (byte)uStack_40._4_4_ & 0xe1 | 10;
      FUN_0c961bd4(piVar7,0x53,(int)&uStack_40 + 4);
      *(undefined1 *)(piVar7 + 0x94) = 1;
      FUN_0c961f7c(piVar7,0x49,&uStack_38);
      uStack_40._4_4_ = CONCAT31(uStack_40._5_3_,uStack_40._4_1_) & 0xfffffffc | 1;
      uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38) & 0xffffffec | 0x10;
      FUN_0c961bd4(piVar7,0x48,(int)&uStack_40 + 4);
      FUN_0c961bd4(piVar7,0x49,&uStack_38);
    }
LAB_0c963cc4:
    FUN_0c983d1c(0x2ce0e518,0x2cced75c,piVar7[0x8e],piVar7[0x8f]);
LAB_0c963ce8:
    unaff_r8 = &uStack_38;
    if (*(char *)((int)piVar7 + 0x183) == '\0') {
      unaff_r9 = 0;
    }
    else {
      FUN_0c961f7c(piVar7,0x7d,unaff_r8);
      uStack_38 = uStack_38 & 0xfffffffb;
      FUN_0c961bd4(piVar7,0x7d,unaff_r8);
      switch(piVar7[0x5f]) {
      case 2:
        unaff_r9 = FUN_0c9626dc(piVar7,0);
        break;
      default:
        unaff_r9 = 0xffffffea;
        break;
      case 4:
        unaff_r9 = FUN_0c9626dc(piVar7,1);
        break;
      case 8:
        unaff_r9 = FUN_0c9626dc(piVar7,2);
        break;
      case 0x10:
        unaff_r9 = FUN_0c9626dc(piVar7,3);
      }
      FUN_0c961f7c(piVar7,0x7d,unaff_r8);
      uStack_38 = uStack_38 | 4;
      FUN_0c961bd4(piVar7,0x7d,unaff_r8);
      *(undefined1 *)((int)piVar7 + 0x183) = 0;
      piVar7[0x5a] = piVar7[0x5f];
      FUN_0c983d1c(0x2ce0e518,0x2cced794);
    }
    if (*(char *)((int)piVar7 + 0x282) == '\0') goto LAB_0c964258;
  }
  FUN_0c983d1c(0x2ce0e518,0x2cced7a8);
  *(undefined1 *)(puVar13 + 2) = 0xb0;
  FUN_0c961bd4(piVar7,0x7e,unaff_r8);
  FUN_0ca61a5c(2,unaff_r8);
  uVar6 = puVar13[2];
  uVar3 = puVar13[3];
  *(undefined1 *)((int)piVar7 + 0x282) = 0;
  iVar12 = uVar3 + ((((uVar3 << 5 | uVar6 >> 0x1b) - uVar3) - (uint)(uVar6 * 0x20 < uVar6)) * 0x200
                   | uVar6 * 0x1f >> 0x17) + (uint)CARRY4(uVar6 * 0x3e00,uVar6);
  uVar5 = (int)puVar13[4] / 1000;
  piVar7[0x80] = uVar6 * 1000000 + uVar5;
  piVar7[0x81] = uVar3 + (((iVar12 * 0x40 | uVar6 * 0x3e01 >> 0x1a) - iVar12) -
                         (uint)(uVar6 * 0xf8040 < uVar6 * 0x3e01)) +
                         (uint)CARRY4(uVar6 * 999999,uVar6) +
                 ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar6 * 1000000,uVar5);
  piVar7[0x82] = 0;
  piVar7[0x83] = 0;
  piVar7[0x84] = 0;
  piVar7[0x85] = 0;
  piVar7[0x9a] = 0;
  piVar7[0x9b] = 0;
LAB_0c964258:
  piVar7[0x98] = 0;
  piVar7[0x99] = 0;
  iVar12 = FUN_0c96613c(piVar7 + 0xa2,(char)piVar7[0x13],(char)piVar7[0x2f],piVar7[0x91]);
  ExclusiveAccess(unaff_r5);
  bVar15 = *unaff_r5 != (*unaff_r5 & 0x7fffffff);
  if (!bVar15) {
    *unaff_r5 = 0x7fffffff;
    iVar12 = 0;
  }
  if (bVar15 || iVar12 != 0) {
    FUN_0ca67ffc(unaff_r5);
  }
  iVar12 = 0;
  piVar8 = piVar7;
  do {
    if (((char)piVar8[0x13] != '\0') && (piVar8[0x18] != 0)) {
      (*(code *)piVar8[4])(piVar8[7]);
      FUN_0c983d1c(0x2ce0e518,0x2cced7b8,iVar12,piVar8[0x18]);
    }
    iVar12 = iVar12 + 1;
    piVar8[0x18] = 0;
    piVar8 = piVar8 + 0x1c;
  } while (iVar12 != 3);
  FUN_0c961f7c(piVar7,0x7c,unaff_r8);
  *(byte *)(puVar13 + 2) = (byte)puVar13[2] & 0xfc | 3;
  FUN_0c961bd4(piVar7,0x7c,unaff_r8);
  FUN_0ca545cc(0x1c2);
  return unaff_r9;
}


