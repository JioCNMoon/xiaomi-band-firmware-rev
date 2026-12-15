// sc7061_get_batt_ui_3 @ 0xc9650b8  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 sc7061_get_batt_ui_3(int *param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  byte bVar9;
  code *pcVar10;
  undefined4 *puVar11;
  uint *unaff_r6;
  uint *puVar12;
  uint *unaff_r8;
  undefined4 uVar13;
  bool bVar14;
  float fVar15;
  float unaff_s16;
  undefined8 uVar16;
  byte abStack_40 [4];
  byte abStack_3c [4];
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  uint uStack_1c;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cced500,0x1958,0);
LAB_0c965476:
    if ((char)param_1[0x2f] == '\0') {
      if (((char)param_1[0x4b] == '\0') || (*(char *)((int)param_1 + 0x12e) == '\0'))
      goto LAB_0c965356;
      uVar3 = 0xffffffff;
LAB_0c96532e:
      if ((uint)param_1[0x48] <= uVar3) {
        uVar3 = param_1[0x48];
      }
    }
    else {
      if (*(char *)((int)param_1 + 0xbe) == '\0') {
        cVar4 = (char)param_1[0x4b];
        goto joined_r0x0c9654aa;
      }
      uVar3 = 0xffffffff;
      cVar4 = (char)param_1[0x4b];
LAB_0c96531c:
      if ((uint)param_1[0x2c] <= uVar3) {
        uVar3 = param_1[0x2c];
      }
LAB_0c965326:
      if (cVar4 != '\0') goto LAB_0c965328;
    }
LAB_0c965338:
    if (uVar3 != 0xffffffff) {
      if (param_1[0x5c] == uVar3) {
        *(undefined1 *)((int)param_1 + 0x181) = 1;
      }
      else {
        param_1[0x5c] = uVar3;
        *(undefined1 *)((int)param_1 + 0x181) = 1;
        FUN_0c962110(param_1);
      }
    }
LAB_0c965356:
    iVar7 = FUN_0c962110(param_1);
    ExclusiveAccess(unaff_r6);
    bVar14 = *unaff_r6 != (*unaff_r6 & 0x7fffffff);
    if (!bVar14) {
      *unaff_r6 = 0x7fffffff;
      iVar7 = 0;
    }
    if (bVar14 || iVar7 != 0) {
      FUN_0ca67ffc(unaff_r6);
    }
  }
  else {
    FUN_0c983d1c(0x2ce0e518,0x2cced81c,*param_1,param_3);
    iVar7 = *param_1;
    uVar1 = (undefined1)param_3;
    if (iVar7 == 1) {
      unaff_r6 = (uint *)(param_1 + 0x9c);
      do {
        bVar14 = *unaff_r6 == 0x7fffffff;
        if ((bVar14) && (bVar14 = (bool)hasExclusiveAccess(unaff_r6), bVar14)) {
          *unaff_r6 = *(uint *)(iRam200b8060 + 0x34);
        }
      } while (((!bVar14) && (iVar7 = FUN_0ca67ca8(unaff_r6), iVar7 < 0)) &&
              ((iVar7 == -4 || (iVar7 == -0x7d))));
      *(undefined1 *)(param_1 + 0x13) = uVar1;
      if (param_3 != 0) {
        param_1[0x98] = 1;
        param_1[0x99] = 0;
        *(undefined1 *)(param_1 + 0x5b) = 1;
        *(undefined1 *)(param_1 + 0x60) = 1;
        *(undefined1 *)((int)param_1 + 0x282) = 1;
        uVar3 = *(uint *)(param_1[0x1a] + 0x20);
        param_1[0x10] = uVar3;
        iVar7 = *(int *)(param_1[0x1a] + 0x14);
        *(undefined1 *)(param_1 + 0x14) = 0;
        param_1[0x11] = iVar7;
        if (*(char *)((int)param_1 + 0x4e) == '\0') goto LAB_0c965476;
        if ((char)param_1[0x2f] != '\0') {
          cVar4 = (char)param_1[0x4b];
          goto LAB_0c965316;
        }
        cVar4 = (char)param_1[0x4b];
        goto LAB_0c965326;
      }
      cVar4 = (char)param_1[0x4b];
      param_1[0x98] = 1;
      param_1[0x99] = 0;
      *(char *)(param_1 + 0x5b) = cVar4;
      *(undefined1 *)(param_1 + 0x60) = 1;
      *(undefined1 *)((int)param_1 + 0x282) = 1;
      if ((char)param_1[0x2f] != '\0') {
        uVar3 = 0xffffffff;
LAB_0c965316:
        if (*(char *)((int)param_1 + 0xbe) == '\0') goto LAB_0c965326;
        goto LAB_0c96531c;
      }
joined_r0x0c9654aa:
      if (cVar4 != '\0') {
        uVar3 = 0xffffffff;
LAB_0c965328:
        if (*(char *)((int)param_1 + 0x12e) != '\0') goto LAB_0c96532e;
        goto LAB_0c965338;
      }
      goto LAB_0c965356;
    }
    if (iVar7 == 4) {
      piVar8 = param_1 + -0x1c;
      puVar12 = (uint *)(param_1 + 0x80);
      uVar3 = *(uint *)(iRam200b8060 + 0x34);
      uVar2 = *puVar12;
      while( true ) {
        bVar14 = uVar2 == 0x7fffffff;
        if ((bVar14) && (bVar14 = (bool)hasExclusiveAccess(puVar12), bVar14)) {
          *puVar12 = uVar3;
        }
        if (((bVar14) || (iVar7 = FUN_0ca67ca8(puVar12), -1 < iVar7)) ||
           ((iVar7 != -4 && (iVar7 != -0x7d)))) break;
        uVar3 = *(uint *)(iRam200b8060 + 0x34);
        uVar2 = *puVar12;
      }
      *(undefined1 *)(param_1 + 0x13) = uVar1;
      param_1[0x7c] = 1;
      param_1[0x7d] = 0;
      *(undefined1 *)(param_1 + 0x4d) = uVar1;
      *(undefined1 *)(param_1 + 0x52) = 1;
      *(undefined1 *)((int)param_1 + 0x212) = 1;
      if (param_3 == 0) {
        if (((char)param_1[-9] != '\0') && (*(char *)((int)param_1 + -0x21) != '\0')) {
          uVar3 = param_1[-0xc];
          goto LAB_0c9654c2;
        }
        if (((char)param_1[0x2f] != '\0') && (*(char *)((int)param_1 + 0xbf) != '\0')) {
          uVar3 = 0xffffffff;
          goto LAB_0c9653e6;
        }
      }
      else {
        param_1[0x10] = *(int *)(param_1[0x1a] + 0x20);
        param_1[0x11] = *(int *)(param_1[0x1a] + 0x14);
        *(undefined1 *)(param_1 + 0x14) = 0;
        if (((char)param_1[-9] == '\0') || (*(char *)((int)param_1 + -0x21) == '\0')) {
          if (*(char *)((int)param_1 + 0x4f) != '\0') {
            uVar3 = 0xffffffff;
            goto LAB_0c9654ba;
          }
          if ((char)param_1[0x2f] == '\0') goto LAB_0c965384;
          uVar3 = 0xffffffff;
LAB_0c9653e0:
          if (*(char *)((int)param_1 + 0xbf) != '\0') {
LAB_0c9653e6:
            if ((uint)param_1[0x2c] <= uVar3) {
              uVar3 = param_1[0x2c];
            }
          }
        }
        else {
          uVar3 = param_1[-0xc];
          if (*(char *)((int)param_1 + 0x4f) == '\0') goto LAB_0c9654c2;
LAB_0c9654ba:
          if ((uint)param_1[0x10] <= uVar3) {
            uVar3 = param_1[0x10];
          }
LAB_0c9654c2:
          if ((char)param_1[0x2f] != '\0') goto LAB_0c9653e0;
        }
        if (uVar3 != 0xffffffff) {
          if (param_1[0x4e] == uVar3) {
            *(undefined1 *)((int)param_1 + 0x149) = 1;
          }
          else {
            param_1[0x4e] = uVar3;
            *(undefined1 *)((int)param_1 + 0x149) = 1;
            FUN_0c962018(piVar8);
          }
        }
      }
LAB_0c965384:
      iVar7 = FUN_0c962018(piVar8);
      param_1 = piVar8;
    }
    else {
      if (iVar7 != 0x17) {
        return 0xffffffe7;
      }
      piVar8 = param_1 + -0x38;
      puVar12 = (uint *)(param_1 + 100);
      uVar3 = *(uint *)(iRam200b8060 + 0x34);
      uVar2 = *puVar12;
      while( true ) {
        bVar14 = uVar2 == 0x7fffffff;
        if ((bVar14) && (bVar14 = (bool)hasExclusiveAccess(puVar12), bVar14)) {
          *puVar12 = uVar3;
        }
        if (((bVar14) || (iVar7 = FUN_0ca67ca8(puVar12), -1 < iVar7)) ||
           ((iVar7 != -4 && (iVar7 != -0x7d)))) break;
        uVar3 = *(uint *)(iRam200b8060 + 0x34);
        uVar2 = *puVar12;
      }
      *(undefined1 *)(param_1 + 0x13) = uVar1;
      if ((char)param_1[-0x25] == '\0') {
        *(undefined1 *)(param_1 + 0x23) = uVar1;
        param_1[0x60] = 1;
        param_1[0x61] = 0;
        *(undefined1 *)(param_1 + 0x28) = 1;
        *(undefined1 *)((int)param_1 + 0x1a2) = 1;
        if (param_3 == 0) goto LAB_0c965450;
LAB_0c965136:
        if (((char)param_1[-9] != '\0') && (*(char *)((int)param_1 + -0x22) != '\0')) {
          uVar3 = 0xffffffff;
LAB_0c96525e:
          if ((uint)param_1[-0xc] <= uVar3) {
            uVar3 = param_1[-0xc];
          }
          goto LAB_0c965268;
        }
        if (*(char *)((int)param_1 + 0x4e) != '\0') {
          uVar3 = 0xffffffff;
          goto LAB_0c96526e;
        }
LAB_0c965294:
        uVar5 = param_1[-0x28];
        uVar2 = *(uint *)(*(int *)(*(int *)param_1[0x1c] + 8) + 0x18);
        uVar3 = uVar5 * *(int *)(param_1[-0x1e] + 0xc);
        if ((uVar2 <= uVar3) && (uVar3 = uVar2, uVar2 < uVar5)) {
          uVar3 = uVar5;
        }
        param_1[0x11] = uVar3;
        iVar7 = FUN_0c962110(piVar8);
      }
      else {
        *(undefined1 *)(param_1 + 0x23) = 1;
        param_1[0x60] = 1;
        param_1[0x61] = 0;
        *(undefined1 *)(param_1 + 0x28) = 1;
        *(undefined1 *)((int)param_1 + 0x1a2) = 1;
        if (param_3 != 0) {
          if (*(char *)((int)param_1 + -0x92) == '\0') goto LAB_0c965136;
          uVar3 = param_1[-0x28];
          if (((char)param_1[-9] != '\0') && (*(char *)((int)param_1 + -0x22) != '\0'))
          goto LAB_0c96525e;
LAB_0c965268:
          if (*(char *)((int)param_1 + 0x4e) != '\0') {
LAB_0c96526e:
            if ((uint)param_1[0x10] <= uVar3) {
              uVar3 = param_1[0x10];
            }
          }
          if (uVar3 != 0xffffffff) {
            if (param_1[0x24] == uVar3) {
              *(undefined1 *)((int)param_1 + 0xa1) = 1;
            }
            else {
              param_1[0x24] = uVar3;
              *(undefined1 *)((int)param_1 + 0xa1) = 1;
              FUN_0c962110(piVar8);
            }
          }
          goto LAB_0c965294;
        }
LAB_0c965450:
        iVar7 = FUN_0c962110(piVar8);
      }
      *(undefined1 *)(param_1 + 0x3f) = uVar1;
      param_1[0x60] = 1;
      param_1[0x61] = 0;
      *(undefined1 *)(param_1 + 0x44) = 1;
      param_1 = piVar8;
    }
    ExclusiveAccess(puVar12);
    bVar14 = *puVar12 != (*puVar12 & 0x7fffffff);
    if (!bVar14) {
      *puVar12 = 0x7fffffff;
      iVar7 = 0;
    }
    if (bVar14 || iVar7 != 0) {
      FUN_0ca67ffc(puVar12);
    }
  }
  if ((char)param_1[0x94] != '\0') {
    return 0;
  }
  if (param_1[0x98] == 0 && param_1[0x99] == 0) {
    return 0;
  }
  FUN_0c961f7c(param_1,0x7c,&uStack_1c);
  uStack_1c = uStack_1c & 0xfffffffc | 2;
  FUN_0c961bd4(param_1,0x7c,&uStack_1c);
  FUN_0ca545cc(0x1c2);
  pcVar10 = (code *)0x0;
  puVar12 = (uint *)(param_1 + 0x9c);
  uVar3 = *(uint *)(iRam200b8060 + 0x34);
  uVar2 = *puVar12;
  while( true ) {
    bVar14 = uVar2 == 0x7fffffff;
    if ((bVar14) && (bVar14 = (bool)hasExclusiveAccess(puVar12), bVar14)) {
      *puVar12 = uVar3;
    }
    if (((bVar14) || (iVar7 = FUN_0ca67ca8(puVar12), -1 < iVar7)) ||
       ((iVar7 != -4 && (iVar7 != -0x7d)))) break;
    uVar3 = *(uint *)(iRam200b8060 + 0x34);
    uVar2 = *puVar12;
  }
  if ((char)param_1[0x60] == '\0') {
    if ((char)param_1[0x6e] != '\0') {
LAB_0c963ade:
      if (*(char *)((int)param_1 + 0x19d) != (char)param_1[0x69]) {
        if ((char)param_1[0x69] == '\0') {
          param_1[0x6a] = 0;
          param_1[100] = 0;
          uVar3 = 0;
        }
        else {
          bVar9 = *(byte *)(**(int **)param_1[0x54] + 3);
          FUN_0c961f7c(param_1,0x43,&uStack_38);
          uStack_38._0_1_ = (byte)uStack_38 & 0xf8 | bVar9 & 7;
          FUN_0c961bd4(param_1,0x43,&uStack_38);
          puVar11 = (undefined4 *)param_1[0x54];
          uVar16 = FUN_0ca9d35c(*(undefined4 *)
                                 ((uint)*(byte *)(*(int *)*puVar11 + 3) * 4 + 0x2ce0e46c));
          FUN_0ca9d40c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0xa2529d39,0x3f91df46);
          iVar7 = FUN_0ca9d9fc();
          param_1[0x2e] = iVar7;
          bVar9 = *(byte *)(*(int *)*puVar11 + 4);
          FUN_0c961f7c(param_1,0x42,&uStack_38);
          uStack_38 = CONCAT31(uStack_38._1_3_,
                               (byte)((bVar9 & 3) << 4) |
                               *(char *)(**(int **)param_1[0x54] + 5) << 7 | (byte)uStack_38 & 0x4f)
          ;
          FUN_0c961bd4(param_1,0x42,&uStack_38);
          FUN_0ca61a5c(2,&uStack_38);
          iVar7 = iStack_34 +
                  ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
                   (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
                  (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
          uVar3 = iStack_30 / 1000;
          param_1[0x96] = uStack_38 * 1000000 + uVar3;
          param_1[0x97] =
               iStack_34 +
               (((iVar7 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar7) -
               (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
               (uint)CARRY4(uStack_38 * 999999,uStack_38) +
               ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar3);
          uVar3 = (uint)*(byte *)(param_1 + 0x69);
        }
        FUN_0c961f7c(param_1,0x7d,&uStack_38);
        uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38 & 0xfd | (byte)((uVar3 & 1) << 1));
        FUN_0c961bd4(param_1,0x7d,&uStack_38);
        *(char *)((int)param_1 + 0x19d) = (char)param_1[0x69];
      }
      cVar4 = (char)param_1[0x7c];
      *(undefined1 *)(param_1 + 0x6e) = 0;
      goto LAB_0c963b26;
    }
    if ((char)param_1[0x7c] == '\0') goto LAB_0c963b98;
    cVar6 = *(char *)((int)param_1 + 0x1d5);
LAB_0c963d4e:
    if ((char)param_1[0x77] != cVar6) {
      if ((char)param_1[0x77] != '\0') {
        *(undefined1 *)(param_1 + 0xa0) = 0;
      }
      FUN_0c963820(param_1);
      cVar6 = (char)param_1[0x77];
      *(char *)((int)param_1 + 0x1d5) = cVar6;
    }
    *(undefined1 *)(param_1 + 0x7c) = 0;
    iVar7 = param_1[0x54];
    pcVar10 = *(code **)(*(int *)(iVar7 + 8) + 8);
    if (cVar6 == '\0') goto LAB_0c963b3e;
LAB_0c963d7e:
    if (pcVar10 != (code *)0x0) goto LAB_0c963b50;
LAB_0c963b56:
    if ((*(char *)((int)param_1 + 0x165) == '\0') && (*(char *)((int)param_1 + 0x19d) == '\0'))
    goto LAB_0c96408e;
LAB_0c963b66:
    FUN_0c961f7c(param_1,0x7d,&uStack_38);
    uStack_38 = uStack_38 | 8;
    FUN_0c961bd4(param_1,0x7d,&uStack_38);
  }
  else {
    if (*(char *)((int)param_1 + 0x165) != (char)param_1[0x5b]) {
      if ((char)param_1[0x5b] == '\0') {
        param_1[0x5c] = 0;
        param_1[0x56] = 0;
        uVar3 = 0;
      }
      else {
        FUN_0c9626dc(param_1,*(undefined1 *)**(undefined4 **)param_1[0x54]);
        bVar9 = *(byte *)(**(int **)param_1[0x54] + 1);
        FUN_0c961f7c(param_1,0x40,&uStack_38);
        uStack_38._0_1_ = (byte)uStack_38 & 0x8f | (byte)((bVar9 & 7) << 4);
        FUN_0c961bd4(param_1,0x40,&uStack_38);
        bVar9 = *(byte *)(**(int **)param_1[0x54] + 2);
        FUN_0c961f7c(param_1,0x40,&uStack_38);
        uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38 & 0x7f | (byte)((bVar9 & 1) << 7));
        FUN_0c961bd4(param_1,0x40);
        uVar3 = (uint)*(byte *)(param_1 + 0x5b);
        if (*(byte *)**(undefined4 **)param_1[0x54] < 4) {
          iVar7 = *(int *)((uint)*(byte *)**(undefined4 **)param_1[0x54] * 4 + 0x2ce0e444);
        }
        else {
          iVar7 = -0x16;
        }
        param_1[0x5f] = iVar7;
        param_1[0x5a] = iVar7;
      }
      FUN_0c961f7c(param_1,0x7d,&uStack_38);
      uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38 & 0xfb | (byte)((uVar3 & 1) << 2));
      FUN_0c961bd4(param_1,0x7d,&uStack_38);
      *(char *)((int)param_1 + 0x165) = (char)param_1[0x5b];
    }
    *(undefined1 *)(param_1 + 0x60) = 0;
    if ((char)param_1[0x6e] != '\0') goto LAB_0c963ade;
    cVar4 = (char)param_1[0x7c];
LAB_0c963b26:
    cVar6 = *(char *)((int)param_1 + 0x1d5);
    if (cVar4 != '\0') goto LAB_0c963d4e;
    iVar7 = param_1[0x54];
    pcVar10 = *(code **)(*(int *)(iVar7 + 8) + 8);
    if (cVar6 != '\0') goto LAB_0c963d7e;
LAB_0c963b3e:
    if ((*(char *)((int)param_1 + 0x165) != '\0') || (*(char *)((int)param_1 + 0x19d) != '\0')) {
      if (pcVar10 != (code *)0x0) {
LAB_0c963b50:
        (*pcVar10)(*(undefined4 *)(iVar7 + 4),1);
        goto LAB_0c963b56;
      }
      goto LAB_0c963b66;
    }
    if (pcVar10 != (code *)0x0) {
      (*pcVar10)(*(undefined4 *)(iVar7 + 4),cVar6);
      goto LAB_0c963b56;
    }
LAB_0c96408e:
    FUN_0c961f7c(param_1,0x7d,&uStack_38);
    uStack_38 = uStack_38 & 0xfffffff7;
    FUN_0c961bd4(param_1,0x7d,&uStack_38);
  }
  unaff_r8 = &uStack_38;
  FUN_0c983d1c(0x2ce0e518,0x2cced724,*(undefined1 *)((int)param_1 + 0x165),
               *(undefined1 *)((int)param_1 + 0x19d),*(undefined1 *)((int)param_1 + 0x1d5));
LAB_0c963b98:
  if (*(char *)((int)param_1 + 0x181) == '\0') {
    if (*(char *)((int)param_1 + 0x1b9) == '\0') goto LAB_0c963bcc;
    uVar3 = param_1[100];
    goto LAB_0c963e14;
  }
  if (*(char *)((int)param_1 + 0x165) != '\0') {
    uVar3 = param_1[0x56];
    if (param_1[0x5c] == uVar3) goto LAB_0c964176;
    unaff_r8 = &uStack_38;
    unaff_s16 = 1e+06 / (float)(uint)param_1[0x5c];
    FUN_0c961f7c(param_1,0x7d,unaff_r8);
    uStack_38 = uStack_38 & 0xfffffffb;
    FUN_0c961bd4(param_1,0x7d,unaff_r8);
    if (-1 < (int)((uint)(unaff_s16 < 25.1) << 0x1f)) goto LAB_0c964514;
    bVar9 = 6;
    goto LAB_0c964116;
  }
  *(undefined1 *)((int)param_1 + 0x181) = 0;
  do {
    uVar3 = param_1[100];
    if (*(char *)((int)param_1 + 0x1b9) != '\0') {
LAB_0c963e14:
      if (*(char *)((int)param_1 + 0x19d) == '\0') {
        *(undefined1 *)((int)param_1 + 0x1b9) = 0;
      }
      else {
        if (param_1[0x6a] != uVar3) {
          unaff_r8 = &uStack_38;
          unaff_s16 = 1e+06 / (float)(uint)param_1[0x6a];
          FUN_0c961f7c(param_1,0x7d,unaff_r8);
          uStack_38._0_1_ = (byte)uStack_38 & 0xfd;
          FUN_0c961bd4(param_1,0x7d,unaff_r8);
          if ((int)((uint)(unaff_s16 < 25.1) << 0x1f) < 0) {
            iVar7 = 0;
LAB_0c963e6a:
            bVar9 = *(byte *)(iVar7 * 8 + 0x2ce0e480) & 0xf;
          }
          else {
            if ((int)((uint)(unaff_s16 < 50.1) << 0x1f) < 0) {
              iVar7 = 1;
              goto LAB_0c963e6a;
            }
            if ((int)((uint)(unaff_s16 < 100.1) << 0x1f) < 0) {
              iVar7 = 2;
              goto LAB_0c963e6a;
            }
            if ((int)((uint)(unaff_s16 < 200.1) << 0x1f) < 0) {
              iVar7 = 3;
              goto LAB_0c963e6a;
            }
            if ((int)((uint)(unaff_s16 < 400.1) << 0x1f) < 0) {
              iVar7 = 4;
              goto LAB_0c963e6a;
            }
            if ((int)((uint)(unaff_s16 < 800.1) << 0x1f) < 0) {
              iVar7 = 5;
              goto LAB_0c963e6a;
            }
            bVar9 = 0xb;
          }
          FUN_0c961f7c(param_1,0x42,unaff_r8);
          uStack_38._0_1_ = (byte)uStack_38 & 0xf0 | bVar9;
          FUN_0c961bd4(param_1,0x42,unaff_r8);
          FUN_0c961f7c(param_1,0x7d,unaff_r8);
          uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38) | 2;
          FUN_0c961bd4(param_1,0x7d,unaff_r8);
          param_1[0x70] = 0;
          param_1[0x71] = 0;
          uVar3 = param_1[0x6a];
        }
        param_1[100] = uVar3;
        param_1[0x6f] = uVar3;
        *(undefined1 *)((int)param_1 + 0x1b9) = 0;
        if (((char)param_1[0x13] != '\0') && (*(char *)((int)param_1 + 0x4f) != '\0')) {
          *(char *)(param_1 + 0x14) = (char)((uint)param_1[0x10] / uVar3);
          if ((char)param_1[0x19] != '\0') {
            param_1[0x18] = param_1[0x10];
            *(undefined1 *)(param_1 + 0x19) = 0;
          }
        }
        if (((char)param_1[0x2f] != '\0') && (*(char *)((int)param_1 + 0xbf) != '\0')) {
          *(char *)(param_1 + 0x30) = (char)((uint)param_1[0x2c] / uVar3);
          if ((char)param_1[0x35] != '\0') {
            param_1[0x34] = param_1[0x2c];
            *(undefined1 *)(param_1 + 0x35) = 0;
          }
        }
        if (((char)param_1[0x4b] != '\0') && (*(char *)((int)param_1 + 0x12f) != '\0')) {
          *(char *)(param_1 + 0x4c) = (char)((uint)param_1[0x48] / uVar3);
          if ((char)param_1[0x51] != '\0') {
            param_1[0x50] = param_1[0x48];
            *(undefined1 *)(param_1 + 0x51) = 0;
          }
        }
      }
    }
    FUN_0c983d1c(0x2ce0e518,0x2cced740,param_1[0x56],uVar3);
LAB_0c963bcc:
    if ((*(char *)((int)param_1 + 0x182) == '\0') && (*(char *)((int)param_1 + 0x1ba) == '\0'))
    goto LAB_0c963ce8;
    uVar3 = (uint)*(byte *)((int)param_1 + 0x165);
    if (uVar3 != 0) {
      uVar3 = (uint)param_1[0x5d] / (uint)param_1[0x5c];
    }
    uVar2 = (uint)*(byte *)((int)param_1 + 0x19d);
    param_1[0x58] = uVar3;
    if (uVar2 != 0) {
      uVar2 = (uint)param_1[0x6b] / (uint)param_1[0x6a];
    }
    param_1[0x66] = uVar2;
    if (*(char *)((int)param_1 + 0x182) != '\0') {
      if (uVar3 == 0) {
        FUN_0c961f7c(param_1,0x49,&uStack_38);
        uStack_38 = uStack_38 & 0xffffffbf;
        FUN_0c961bd4(param_1,0x49,&uStack_38);
        *(undefined1 *)(param_1 + 0x59) = 0;
      }
      else if ((char)param_1[0x59] == '\0') {
        *(undefined1 *)(param_1 + 0x59) = 1;
        FUN_0c961f7c(param_1,0x49,&uStack_38);
        uStack_38 = uStack_38 | 0x40;
        FUN_0c961bd4(param_1,0x49,&uStack_38);
      }
      *(undefined1 *)((int)param_1 + 0x182) = 0;
    }
    if (*(char *)((int)param_1 + 0x1ba) != '\0') {
      if (param_1[0x66] == 0) {
        FUN_0c961f7c(param_1,0x49,&uStack_38);
        uStack_38 = uStack_38 & 0xffffff7f;
        FUN_0c961bd4(param_1,0x49,&uStack_38);
        *(undefined1 *)(param_1 + 0x67) = 0;
      }
      else if ((char)param_1[0x67] == '\0') {
        *(undefined1 *)(param_1 + 0x67) = 1;
        FUN_0c961f7c(param_1,0x49,&uStack_38);
        uStack_38 = uStack_38 | 0x80;
        FUN_0c961bd4(param_1,0x49,&uStack_38);
      }
      *(undefined1 *)((int)param_1 + 0x1ba) = 0;
    }
    param_1[0x57] = param_1[0x5d];
    param_1[0x65] = param_1[0x6b];
    FUN_0c961f7c(param_1,0x58,abStack_40);
    if (((char)param_1[0x59] == '\0') && ((char)param_1[0x67] == '\0')) {
      *(undefined1 *)(param_1 + 0x94) = 0;
      FUN_0c961f7c(param_1,0x53,abStack_3c);
      uStack_38 = uStack_38 | 1;
      FUN_0c961bd4(param_1,0x55,&uStack_38);
      abStack_3c[0] = abStack_3c[0] & 0xe1 | 2;
      FUN_0c961bd4(param_1,0x53,abStack_3c);
      abStack_40[0] = abStack_40[0] & 0xf4;
      param_1[0x8e] = 0;
      param_1[0x8f] = 0;
      FUN_0c961bd4(param_1,0x58,abStack_40);
      FUN_0ca6c348(0,param_1 + 0x88);
      goto LAB_0c963cc4;
    }
    abStack_40[0] = abStack_40[0] & 0xf4;
    FUN_0c961bd4(param_1,0x58,abStack_40);
    uVar3 = param_1[0x58];
    uVar2 = param_1[0x66];
    iVar7 = uVar3 + uVar2;
    param_1[0x8e] = iVar7;
    if (uVar2 < uVar3) {
      uVar3 = uVar2;
    }
    pcVar10 = (code *)(iVar7 * 7 - uVar3);
    param_1[0x8f] = (int)pcVar10;
    if (param_1[0x93] != 0) {
LAB_0c963f80:
      uStack_38 = CONCAT31(uStack_38._1_3_,
                           (byte)uStack_38 & 0xe0 | (byte)((uint)pcVar10 >> 8) & 0x1f);
      abStack_3c[0] = (byte)pcVar10;
      FUN_0c961bd4(param_1,0x46,abStack_3c);
      FUN_0c961bd4(param_1,0x47,&uStack_38);
      abStack_40[0] = abStack_40[0] & 0xf4 | 0xb;
      FUN_0c961bd4(param_1,0x58,abStack_40);
      uVar3 = param_1[0x57];
      if (uVar3 <= (uint)param_1[0x65]) {
        uVar3 = param_1[0x65];
      }
      fVar15 = (float)uVar3 * 5.0;
      uVar2 = (uint)(0.0 < fVar15) * (int)fVar15;
      fVar15 = (float)uVar3 * 8.0;
      param_1[0x91] = (uint)(0.0 < fVar15) * (int)fVar15;
      param_1[0x90] = uVar2;
      FUN_0ca6c144(0,param_1 + 0x88,0xc964d81,param_1,uVar2 / 100,0);
      if ((char)param_1[0x94] == '\0') {
        FUN_0c961f7c(param_1,0x53,abStack_3c);
        uStack_38._0_1_ = (byte)uStack_38 | 1;
        FUN_0c961bd4(param_1,0x55,&uStack_38);
        abStack_3c[0] = abStack_3c[0] & 0xe1 | 10;
        FUN_0c961bd4(param_1,0x53,abStack_3c);
        *(undefined1 *)(param_1 + 0x94) = 1;
        FUN_0c961f7c(param_1,0x49,&uStack_38);
        abStack_3c[0] = abStack_3c[0] & 0xfc | 1;
        uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38) & 0xffffffec | 0x10;
        FUN_0c961bd4(param_1,0x48,abStack_3c);
        FUN_0c961bd4(param_1,0x49,&uStack_38);
      }
LAB_0c963cc4:
      FUN_0c983d1c(0x2ce0e518,0x2cced75c,param_1[0x8e],param_1[0x8f],param_1[0x57],param_1[0x58],
                   param_1[0x65],param_1[0x66]);
LAB_0c963ce8:
      if (*(char *)((int)param_1 + 0x183) == '\0') {
        uVar13 = 0;
      }
      else {
        FUN_0c961f7c(param_1,0x7d,&uStack_38);
        uStack_38 = uStack_38 & 0xfffffffb;
        FUN_0c961bd4(param_1,0x7d,&uStack_38);
        switch(param_1[0x5f]) {
        case 2:
          uVar13 = FUN_0c9626dc(param_1,0);
          break;
        default:
          uVar13 = 0xffffffea;
          break;
        case 4:
          uVar13 = FUN_0c9626dc(param_1,1);
          break;
        case 8:
          uVar13 = FUN_0c9626dc(param_1,2);
          break;
        case 0x10:
          uVar13 = FUN_0c9626dc(param_1,3);
        }
        FUN_0c961f7c(param_1,0x7d,&uStack_38);
        uStack_38 = uStack_38 | 4;
        FUN_0c961bd4(param_1,0x7d,&uStack_38);
        *(undefined1 *)((int)param_1 + 0x183) = 0;
        param_1[0x5a] = param_1[0x5f];
        FUN_0c983d1c(0x2ce0e518,0x2cced794);
      }
      if (*(char *)((int)param_1 + 0x282) != '\0') {
        FUN_0c983d1c(0x2ce0e518,0x2cced7a8);
        uStack_38 = CONCAT31(uStack_38._1_3_,0xb0);
        FUN_0c961bd4(param_1,0x7e,&uStack_38);
        FUN_0ca61a5c(2,&uStack_38);
        *(undefined1 *)((int)param_1 + 0x282) = 0;
        iVar7 = iStack_34 +
                ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
                 (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
                (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
        uVar3 = iStack_30 / 1000;
        param_1[0x80] = uStack_38 * 1000000 + uVar3;
        param_1[0x81] =
             iStack_34 +
             (((iVar7 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar7) -
             (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
             (uint)CARRY4(uStack_38 * 999999,uStack_38) +
             ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar3);
        param_1[0x82] = 0;
        param_1[0x83] = 0;
        param_1[0x84] = 0;
        param_1[0x85] = 0;
        param_1[0x9a] = 0;
        param_1[0x9b] = 0;
      }
      param_1[0x98] = 0;
      param_1[0x99] = 0;
      iVar7 = FUN_0c96613c(param_1 + 0xa2,(char)param_1[0x13],(char)param_1[0x2f],param_1[0x91]);
      ExclusiveAccess(puVar12);
      bVar14 = *puVar12 != (*puVar12 & 0x7fffffff);
      if (!bVar14) {
        *puVar12 = 0x7fffffff;
        iVar7 = 0;
      }
      if (bVar14 || iVar7 != 0) {
        FUN_0ca67ffc(puVar12);
      }
      iVar7 = 0;
      piVar8 = param_1;
      do {
        if (((char)piVar8[0x13] != '\0') && (piVar8[0x18] != 0)) {
          (*(code *)piVar8[4])(piVar8[7]);
          FUN_0c983d1c(0x2ce0e518,0x2cced7b8,iVar7,piVar8[0x18]);
        }
        iVar7 = iVar7 + 1;
        piVar8[0x18] = 0;
        piVar8 = piVar8 + 0x1c;
      } while (iVar7 != 3);
      FUN_0c961f7c(param_1,0x7c,&uStack_38);
      uStack_38 = uStack_38 & 0xfffffffc | 3;
      FUN_0c961bd4(param_1,0x7c,&uStack_38);
      FUN_0ca545cc(0x1c2);
      return uVar13;
    }
    iVar7 = FUN_0ca58054(0x802);
    param_1[0x93] = iVar7;
    if (iVar7 != 0) goto LAB_0c963f80;
    FUN_0ca3dfe4(0x2cced500,0xdf0,0);
LAB_0c964514:
    bVar9 = (byte)pcVar10;
    if ((int)((uint)(unaff_s16 < 50.1) << 0x1f) < 0) {
      bVar9 = 7;
LAB_0c964116:
      FUN_0c961f7c(param_1,0x40,unaff_r8);
      uStack_38 = uStack_38 & 0xffffff7f;
      FUN_0c961bd4(param_1,0x40,unaff_r8);
    }
    else {
      if ((int)((uint)(unaff_s16 < 100.1) << 0x1f) < 0) {
        bVar9 = 8;
        goto LAB_0c964116;
      }
      if ((int)((uint)(unaff_s16 < 200.1) << 0x1f) < 0) {
        bVar9 = 9;
        goto LAB_0c964116;
      }
      if ((int)((uint)(unaff_s16 < 400.1) << 0x1f) < 0) {
        bVar9 = 10;
        goto LAB_0c964116;
      }
      iVar7 = (uint)(unaff_s16 < 800.1) << 0x1f;
      if (iVar7 < 0) {
        bVar9 = 0xb;
      }
      if (-1 < iVar7) {
        bVar9 = 0xc;
      }
      FUN_0c961f7c(param_1,0x40,unaff_r8);
      uStack_38 = uStack_38 | 0x80;
      FUN_0c961bd4(param_1,0x40,unaff_r8);
    }
    FUN_0c961f7c(param_1,0x40,unaff_r8);
    uStack_38._0_1_ = (byte)uStack_38 & 0xf0 | bVar9 & 0xf;
    FUN_0c961bd4(param_1,0x40,unaff_r8);
    FUN_0c961f7c(param_1,0x7d,unaff_r8);
    uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38) | 4;
    FUN_0c961bd4(param_1,0x7d,unaff_r8);
    param_1[0x62] = 0;
    param_1[99] = 0;
    uVar3 = param_1[0x5c];
LAB_0c964176:
    param_1[0x56] = uVar3;
    param_1[0x61] = uVar3;
    *(undefined1 *)((int)param_1 + 0x181) = 0;
    if (((char)param_1[0x13] != '\0') && (*(char *)((int)param_1 + 0x4e) != '\0')) {
      *(char *)(param_1 + 0x14) = (char)((uint)param_1[0x10] / uVar3);
      if ((char)param_1[0x19] != '\0') {
        param_1[0x18] = param_1[0x10];
        *(undefined1 *)(param_1 + 0x19) = 0;
      }
    }
    if (((char)param_1[0x2f] != '\0') && (*(char *)((int)param_1 + 0xbe) != '\0')) {
      *(char *)(param_1 + 0x30) = (char)((uint)param_1[0x2c] / uVar3);
      if ((char)param_1[0x35] != '\0') {
        param_1[0x34] = param_1[0x2c];
        *(undefined1 *)(param_1 + 0x35) = 0;
      }
    }
    if (((char)param_1[0x4b] != '\0') && (*(char *)((int)param_1 + 0x12e) != '\0')) {
      *(char *)(param_1 + 0x4c) = (char)((uint)param_1[0x48] / uVar3);
      if ((char)param_1[0x51] != '\0') {
        param_1[0x50] = param_1[0x48];
        *(undefined1 *)(param_1 + 0x51) = 0;
      }
    }
  } while( true );
}


