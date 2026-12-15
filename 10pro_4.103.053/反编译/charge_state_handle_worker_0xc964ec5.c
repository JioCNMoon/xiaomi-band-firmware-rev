// charge_state_handle_worker @ 0xc964ec5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 charge_state_handle_worker(int *param_1,undefined4 param_2,uint *param_3)

{
  char cVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  int *unaff_r4;
  uint *puVar11;
  int *piVar12;
  byte bVar13;
  code *pcVar14;
  undefined4 *puVar15;
  uint *unaff_r6;
  uint *unaff_r8;
  undefined4 uVar16;
  bool bVar17;
  uint in_fpscr;
  float fVar18;
  float unaff_s16;
  undefined8 uVar19;
  byte abStack_40 [4];
  byte abStack_3c [4];
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  uint uStack_1c;
  
  if ((param_1 == (int *)0x0) || (param_3 == (uint *)0x0)) {
    func_0x0ca3dfe4(_DAT_0c9650b0,0x1913,0);
  }
  else {
    func_0x0c983d1c(_DAT_0c9650a8,_DAT_0c9650a4,*param_1,*param_3);
    uVar6 = *(uint *)(param_1[0x1a] + 0x10);
    if (uVar6 < *param_3) {
      *param_3 = uVar6;
      iVar9 = *param_1;
      piVar12 = _DAT_0c9650ac;
    }
    else {
      uVar6 = *(uint *)(param_1[0x1a] + 0x18);
      if (*param_3 < uVar6) {
        *param_3 = uVar6;
      }
      iVar9 = *param_1;
      piVar12 = _DAT_0c9650ac;
    }
    _DAT_0c9650ac = piVar12;
    if (iVar9 != 1) {
      if (iVar9 != 4) {
        return 0xffffffe7;
      }
      unaff_r4 = param_1 + -0x1c;
      puVar11 = (uint *)(param_1 + 0x80);
      uVar6 = *(uint *)(*piVar12 + 0x34);
      bVar17 = *puVar11 == 0x7fffffff;
      if (!bVar17) goto LAB_0c964f28;
      do {
        bVar17 = (bool)hasExclusiveAccess(puVar11);
        if (bVar17) {
          *puVar11 = uVar6;
        }
LAB_0c964f28:
        while( true ) {
          if (((bVar17) || (iVar9 = func_0x0ca67ca8(puVar11), -1 < iVar9)) ||
             ((iVar9 != -4 && (iVar9 != -0x7d)))) {
            uVar7 = param_1[0x10];
            uVar6 = *param_3;
            uVar10 = uVar7 * *(int *)(param_1[0x1a] + 0xc);
            if (uVar10 < uVar6) {
              *param_3 = uVar10;
              uVar6 = uVar10;
            }
            else if (uVar6 < uVar7) {
              *param_3 = uVar7;
              uVar6 = uVar7;
            }
            param_1[0x11] = uVar6;
            iVar9 = func_0x0c962018(unaff_r4);
            *param_3 = param_1[0x4f];
            ExclusiveAccess(puVar11);
            bVar17 = *puVar11 != (*puVar11 & 0x7fffffff);
            if (!bVar17) {
              *puVar11 = 0x7fffffff;
              iVar9 = 0;
            }
            if (bVar17 || iVar9 != 0) {
              func_0x0ca67ffc(puVar11);
            }
            goto LAB_0c964f66;
          }
          uVar6 = *(uint *)(*piVar12 + 0x34);
          if (*puVar11 == 0x7fffffff) break;
          bVar17 = false;
        }
      } while( true );
    }
    unaff_r6 = (uint *)(param_1 + 0x9c);
    do {
      bVar17 = false;
      if ((*unaff_r6 == 0x7fffffff) && (bVar17 = (bool)hasExclusiveAccess(unaff_r6), bVar17)) {
        *unaff_r6 = *(uint *)(*piVar12 + 0x34);
      }
    } while (((!bVar17) && (iVar9 = func_0x0ca67ca8(unaff_r6), iVar9 < 0)) &&
            ((iVar9 == -4 || (iVar9 == -0x7d))));
    uVar7 = param_1[0x10];
    uVar10 = *param_3;
    uVar6 = uVar7 * *(int *)(param_1[0x1a] + 0xc);
    if (uVar6 < uVar10) {
      *param_3 = uVar6;
    }
    else {
      uVar6 = uVar10;
      if (uVar10 < uVar7) {
        *param_3 = uVar7;
        uVar6 = uVar7;
      }
    }
    param_1[0x11] = uVar6;
    iVar9 = func_0x0c962110(param_1);
    *param_3 = param_1[0x5d];
    ExclusiveAccess(unaff_r6);
    bVar17 = *unaff_r6 == (*unaff_r6 & 0x7fffffff);
    if (bVar17) {
      *unaff_r6 = 0x7fffffff;
      iVar9 = 0;
    }
    unaff_r4 = param_1;
    if (bVar17 && iVar9 == 0) goto LAB_0c964f66;
  }
  func_0x0ca67ffc(unaff_r6);
LAB_0c964f66:
  if (((char)unaff_r4[0x94] != '\0') || (unaff_r4[0x98] == 0 && unaff_r4[0x99] == 0)) {
    return 0;
  }
  func_0x0c961f7c(unaff_r4,0x7c,&uStack_1c);
  uStack_1c = uStack_1c & 0xfffffffc | 2;
  func_0x0c961bd4(unaff_r4,0x7c,&uStack_1c);
  func_0x0ca545cc(0x1c2);
  piVar12 = _DAT_0c963d90;
  puVar11 = (uint *)(unaff_r4 + 0x9c);
  uVar6 = *(uint *)(*_DAT_0c963d90 + 0x34);
  bVar17 = *puVar11 == 0x7fffffff;
  if (!bVar17) goto LAB_0c963ac2;
LAB_0c963abc:
  bVar17 = (bool)hasExclusiveAccess(puVar11);
  if (bVar17) {
    *puVar11 = uVar6;
  }
LAB_0c963ac2:
  do {
    if (((bVar17) || (iVar9 = func_0x0ca67ca8(puVar11), -1 < iVar9)) ||
       ((iVar9 != -4 && (iVar9 != -0x7d)))) {
      if ((char)unaff_r4[0x60] == '\0') {
        if ((char)unaff_r4[0x6e] != '\0') goto LAB_0c963ade;
        if ((char)unaff_r4[0x7c] != '\0') {
          cVar8 = *(char *)((int)unaff_r4 + 0x1d5);
          goto LAB_0c963d4e;
        }
      }
      else {
        if (*(char *)((int)unaff_r4 + 0x165) != (char)unaff_r4[0x5b]) {
          if ((char)unaff_r4[0x5b] == '\0') {
            unaff_r4[0x5c] = 0;
            unaff_r4[0x56] = 0;
            bVar13 = 0;
          }
          else {
            func_0x0c9626dc(unaff_r4,*(undefined1 *)**(undefined4 **)unaff_r4[0x54]);
            bVar13 = *(byte *)(**(int **)unaff_r4[0x54] + 1);
            func_0x0c961f7c(unaff_r4,0x40,&uStack_38);
            uStack_38._0_1_ = (byte)uStack_38 & 0x8f | (bVar13 & 7) << 4;
            func_0x0c961bd4(unaff_r4,0x40,&uStack_38);
            cVar1 = *(char *)(**(int **)unaff_r4[0x54] + 2);
            func_0x0c961f7c(unaff_r4,0x40,&uStack_38);
            uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38 & 0x7f | cVar1 << 7);
            func_0x0c961bd4(unaff_r4,0x40,&uStack_38);
            bVar13 = *(byte *)(unaff_r4 + 0x5b);
            if (*(byte *)**(undefined4 **)unaff_r4[0x54] < 4) {
              iVar9 = *(int *)(_DAT_0c96459c + (uint)*(byte *)**(undefined4 **)unaff_r4[0x54] * 4);
            }
            else {
              iVar9 = -0x16;
            }
            unaff_r4[0x5f] = iVar9;
            unaff_r4[0x5a] = iVar9;
          }
          func_0x0c961f7c(unaff_r4,0x7d,&uStack_38);
          uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38 & 0xfb | (bVar13 & 1) << 2);
          func_0x0c961bd4(unaff_r4,0x7d,&uStack_38);
          *(char *)((int)unaff_r4 + 0x165) = (char)unaff_r4[0x5b];
        }
        *(undefined1 *)(unaff_r4 + 0x60) = 0;
        if ((char)unaff_r4[0x6e] == '\0') {
          cVar1 = (char)unaff_r4[0x7c];
        }
        else {
LAB_0c963ade:
          if (*(char *)((int)unaff_r4 + 0x19d) != (char)unaff_r4[0x69]) {
            if ((char)unaff_r4[0x69] == '\0') {
              unaff_r4[0x6a] = 0;
              unaff_r4[100] = 0;
              bVar13 = 0;
            }
            else {
              bVar13 = *(byte *)(**(int **)unaff_r4[0x54] + 3);
              func_0x0c961f7c(unaff_r4,0x43,&uStack_38);
              uStack_38._0_1_ = (byte)uStack_38 & 0xf8 | bVar13 & 7;
              func_0x0c961bd4(unaff_r4,0x43,&uStack_38);
              puVar15 = (undefined4 *)unaff_r4[0x54];
              uVar19 = func_0x0ca9d35c(*(undefined4 *)
                                        (_DAT_0c9645a0 + (uint)*(byte *)(*(int *)*puVar15 + 3) * 4))
              ;
              func_0x0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),uRam0c964588,uRam0c96458c
                             );
              iVar9 = func_0x0ca9d9fc();
              unaff_r4[0x2e] = iVar9;
              bVar13 = *(byte *)(*(int *)*puVar15 + 4);
              func_0x0c961f7c(unaff_r4,0x42,&uStack_38);
              iVar9 = _DAT_0c9645a4;
              uStack_38 = CONCAT31(uStack_38._1_3_,
                                   (bVar13 & 3) << 4 | *(char *)(**(int **)unaff_r4[0x54] + 5) << 7
                                   | (byte)uStack_38 & 0x4f);
              func_0x0c961bd4(unaff_r4,0x42,&uStack_38);
              func_0x0ca61a5c(2,&uStack_38);
              iVar5 = iStack_34 +
                      ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
                       (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
                      (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
              uVar6 = (int)((longlong)iVar9 * (longlong)iStack_30 >> 0x26) - (iStack_30 >> 0x1f);
              unaff_r4[0x96] = uStack_38 * 1000000 + uVar6;
              unaff_r4[0x97] =
                   iStack_34 +
                   (((iVar5 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar5) -
                   (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
                   (uint)CARRY4(uStack_38 * 999999,uStack_38) +
                   ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar6);
              bVar13 = *(byte *)(unaff_r4 + 0x69);
            }
            func_0x0c961f7c(unaff_r4,0x7d,&uStack_38);
            uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38 & 0xfd | (bVar13 & 1) << 1);
            func_0x0c961bd4(unaff_r4,0x7d,&uStack_38);
            *(char *)((int)unaff_r4 + 0x19d) = (char)unaff_r4[0x69];
          }
          cVar1 = (char)unaff_r4[0x7c];
          *(undefined1 *)(unaff_r4 + 0x6e) = 0;
        }
        cVar8 = *(char *)((int)unaff_r4 + 0x1d5);
        if (cVar1 == '\0') {
          iVar9 = unaff_r4[0x54];
          pcVar14 = *(code **)(*(int *)(iVar9 + 8) + 8);
          if (cVar8 != '\0') goto LAB_0c963d7e;
LAB_0c963b3e:
          if ((*(char *)((int)unaff_r4 + 0x165) != '\0') ||
             (*(char *)((int)unaff_r4 + 0x19d) != '\0')) {
            if (pcVar14 != (code *)0x0) {
LAB_0c963b50:
              (*pcVar14)(*(undefined4 *)(iVar9 + 4),1);
              goto LAB_0c963b56;
            }
            goto LAB_0c963b66;
          }
          if (pcVar14 != (code *)0x0) {
            (*pcVar14)(*(undefined4 *)(iVar9 + 4),0);
            goto LAB_0c963b56;
          }
LAB_0c96408e:
          func_0x0c961f7c(unaff_r4,0x7d,&uStack_38);
          uStack_38 = uStack_38 & 0xfffffff7;
          func_0x0c961bd4(unaff_r4,0x7d,&uStack_38);
        }
        else {
LAB_0c963d4e:
          if ((char)unaff_r4[0x77] != cVar8) {
            if ((char)unaff_r4[0x77] != '\0') {
              *(undefined1 *)(unaff_r4 + 0xa0) = 0;
            }
            func_0x0c963820(unaff_r4);
            cVar8 = (char)unaff_r4[0x77];
            *(char *)((int)unaff_r4 + 0x1d5) = cVar8;
          }
          *(undefined1 *)(unaff_r4 + 0x7c) = 0;
          iVar9 = unaff_r4[0x54];
          pcVar14 = *(code **)(*(int *)(iVar9 + 8) + 8);
          if (cVar8 == '\0') goto LAB_0c963b3e;
LAB_0c963d7e:
          if (pcVar14 != (code *)0x0) goto LAB_0c963b50;
LAB_0c963b56:
          if ((*(char *)((int)unaff_r4 + 0x165) == '\0') &&
             (*(char *)((int)unaff_r4 + 0x19d) == '\0')) goto LAB_0c96408e;
LAB_0c963b66:
          func_0x0c961f7c(unaff_r4,0x7d,&uStack_38);
          uStack_38 = uStack_38 | 8;
          func_0x0c961bd4(unaff_r4,0x7d,&uStack_38);
        }
        unaff_r8 = &uStack_38;
        func_0x0c983d1c(_DAT_0c963d98,_DAT_0c963d94,*(undefined1 *)((int)unaff_r4 + 0x165),
                        *(undefined1 *)((int)unaff_r4 + 0x19d),
                        *(undefined1 *)((int)unaff_r4 + 0x1d5));
      }
      if (*(char *)((int)unaff_r4 + 0x181) == '\0') {
        if (*(char *)((int)unaff_r4 + 0x1b9) == '\0') goto LAB_0c963bcc;
        uVar6 = unaff_r4[100];
        goto LAB_0c963e14;
      }
      if (*(char *)((int)unaff_r4 + 0x165) != '\0') {
        uVar6 = unaff_r4[0x56];
        if (unaff_r4[0x5c] == uVar6) goto LAB_0c964176;
        fVar18 = (float)VectorUnsignedToFloat(unaff_r4[0x5c],(byte)(in_fpscr >> 0x16) & 3);
        unaff_r8 = &uStack_38;
        unaff_s16 = fRam0c9640c0 / fVar18;
        func_0x0c961f7c(unaff_r4,0x7d,unaff_r8);
        uStack_38 = uStack_38 & 0xfffffffb;
        func_0x0c961bd4(unaff_r4,0x7d,unaff_r8);
        in_fpscr = in_fpscr & 0xfffffff;
        if (fRam0c9640c4 <= unaff_s16) goto LAB_0c964514;
        bVar13 = 6;
        goto LAB_0c964116;
      }
      *(undefined1 *)((int)unaff_r4 + 0x181) = 0;
      break;
    }
    uVar6 = *(uint *)(*piVar12 + 0x34);
    if (*puVar11 == 0x7fffffff) goto LAB_0c963abc;
    bVar17 = false;
  } while( true );
LAB_0c963bb0:
  uVar6 = unaff_r4[100];
  if (*(char *)((int)unaff_r4 + 0x1b9) != '\0') {
LAB_0c963e14:
    if (*(char *)((int)unaff_r4 + 0x19d) == '\0') {
      *(undefined1 *)((int)unaff_r4 + 0x1b9) = 0;
    }
    else {
      if (unaff_r4[0x6a] != uVar6) {
        fVar18 = (float)VectorUnsignedToFloat(unaff_r4[0x6a],(byte)(in_fpscr >> 0x16) & 3);
        unaff_r8 = &uStack_38;
        unaff_s16 = fRam0c963da4 / fVar18;
        func_0x0c961f7c(unaff_r4,0x7d,unaff_r8);
        uStack_38._0_1_ = (byte)uStack_38 & 0xfd;
        func_0x0c961bd4(unaff_r4,0x7d,unaff_r8);
        in_fpscr = in_fpscr & 0xfffffff;
        if (fRam0c963da8 <= unaff_s16) {
          if (unaff_s16 < fRam0c9645b0) {
            iVar9 = 1;
            goto LAB_0c963e6a;
          }
          if (unaff_s16 < fRam0c9645b4) {
            iVar9 = 2;
            goto LAB_0c963e6a;
          }
          if (unaff_s16 < fRam0c9645b8) {
            iVar9 = 3;
            goto LAB_0c963e6a;
          }
          if (unaff_s16 < fRam0c9645bc) {
            iVar9 = 4;
            goto LAB_0c963e6a;
          }
          if (unaff_s16 < fRam0c9645c0) {
            iVar9 = 5;
            goto LAB_0c963e6a;
          }
          bVar13 = 0xb;
        }
        else {
          iVar9 = 0;
LAB_0c963e6a:
          bVar13 = *(byte *)(_DAT_0c9640b4 + iVar9 * 8) & 0xf;
        }
        func_0x0c961f7c(unaff_r4,0x42,unaff_r8);
        uStack_38._0_1_ = (byte)uStack_38 & 0xf0 | bVar13;
        func_0x0c961bd4(unaff_r4,0x42,unaff_r8);
        func_0x0c961f7c(unaff_r4,0x7d,unaff_r8);
        uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38) | 2;
        func_0x0c961bd4(unaff_r4,0x7d,unaff_r8);
        unaff_r4[0x70] = 0;
        unaff_r4[0x71] = 0;
        uVar6 = unaff_r4[0x6a];
      }
      unaff_r4[100] = uVar6;
      unaff_r4[0x6f] = uVar6;
      *(undefined1 *)((int)unaff_r4 + 0x1b9) = 0;
      if (((char)unaff_r4[0x13] != '\0') && (*(char *)((int)unaff_r4 + 0x4f) != '\0')) {
        *(char *)(unaff_r4 + 0x14) = (char)((uint)unaff_r4[0x10] / uVar6);
        if ((char)unaff_r4[0x19] != '\0') {
          unaff_r4[0x18] = unaff_r4[0x10];
          *(undefined1 *)(unaff_r4 + 0x19) = 0;
        }
      }
      if (((char)unaff_r4[0x2f] != '\0') && (*(char *)((int)unaff_r4 + 0xbf) != '\0')) {
        *(char *)(unaff_r4 + 0x30) = (char)((uint)unaff_r4[0x2c] / uVar6);
        if ((char)unaff_r4[0x35] != '\0') {
          unaff_r4[0x34] = unaff_r4[0x2c];
          *(undefined1 *)(unaff_r4 + 0x35) = 0;
        }
      }
      if (((char)unaff_r4[0x4b] != '\0') && (*(char *)((int)unaff_r4 + 0x12f) != '\0')) {
        *(char *)(unaff_r4 + 0x4c) = (char)((uint)unaff_r4[0x48] / uVar6);
        if ((char)unaff_r4[0x51] != '\0') {
          unaff_r4[0x50] = unaff_r4[0x48];
          *(undefined1 *)(unaff_r4 + 0x51) = 0;
        }
      }
    }
  }
  func_0x0c983d1c(_DAT_0c963d98,_DAT_0c963d9c,unaff_r4[0x56],uVar6);
LAB_0c963bcc:
  if ((*(char *)((int)unaff_r4 + 0x182) == '\0') && (*(char *)((int)unaff_r4 + 0x1ba) == '\0'))
  goto LAB_0c963ce8;
  uVar6 = 0;
  if (*(char *)((int)unaff_r4 + 0x165) != '\0') {
    uVar6 = (uint)unaff_r4[0x5d] / (uint)unaff_r4[0x5c];
  }
  unaff_r4[0x58] = uVar6;
  uVar7 = 0;
  if (*(char *)((int)unaff_r4 + 0x19d) != '\0') {
    uVar7 = (uint)unaff_r4[0x6b] / (uint)unaff_r4[0x6a];
  }
  unaff_r4[0x66] = uVar7;
  if (*(char *)((int)unaff_r4 + 0x182) != '\0') {
    if (uVar6 == 0) {
      func_0x0c961f7c(unaff_r4,0x49,&uStack_38);
      uStack_38 = uStack_38 & 0xffffffbf;
      func_0x0c961bd4(unaff_r4,0x49,&uStack_38);
      *(undefined1 *)(unaff_r4 + 0x59) = 0;
    }
    else if ((char)unaff_r4[0x59] == '\0') {
      *(undefined1 *)(unaff_r4 + 0x59) = 1;
      func_0x0c961f7c(unaff_r4,0x49,&uStack_38);
      uStack_38 = uStack_38 | 0x40;
      func_0x0c961bd4(unaff_r4,0x49,&uStack_38);
    }
    *(undefined1 *)((int)unaff_r4 + 0x182) = 0;
  }
  if (*(char *)((int)unaff_r4 + 0x1ba) != '\0') {
    if (unaff_r4[0x66] == 0) {
      func_0x0c961f7c(unaff_r4,0x49,&uStack_38);
      uStack_38 = uStack_38 & 0xffffff7f;
      func_0x0c961bd4(unaff_r4,0x49,&uStack_38);
      *(undefined1 *)(unaff_r4 + 0x67) = 0;
    }
    else if ((char)unaff_r4[0x67] == '\0') {
      *(undefined1 *)(unaff_r4 + 0x67) = 1;
      func_0x0c961f7c(unaff_r4,0x49,&uStack_38);
      uStack_38 = uStack_38 | 0x80;
      func_0x0c961bd4(unaff_r4,0x49,&uStack_38);
    }
    *(undefined1 *)((int)unaff_r4 + 0x1ba) = 0;
  }
  unaff_r4[0x57] = unaff_r4[0x5d];
  unaff_r4[0x65] = unaff_r4[0x6b];
  func_0x0c961f7c(unaff_r4,0x58,abStack_40);
  if (((char)unaff_r4[0x59] == '\0') && ((char)unaff_r4[0x67] == '\0')) {
    *(undefined1 *)(unaff_r4 + 0x94) = 0;
    func_0x0c961f7c(unaff_r4,0x53,abStack_3c);
    uStack_38 = uStack_38 | 1;
    func_0x0c961bd4(unaff_r4,0x55,&uStack_38);
    abStack_3c[0] = abStack_3c[0] & 0xe1 | 2;
    func_0x0c961bd4(unaff_r4,0x53,abStack_3c);
    abStack_40[0] = abStack_40[0] & 0xf4;
    *(undefined8 *)(unaff_r4 + 0x8e) = uRam0c963d88;
    func_0x0c961bd4(unaff_r4,0x58,abStack_40);
    func_0x0ca6c348(0,unaff_r4 + 0x88);
    goto LAB_0c963cc4;
  }
  abStack_40[0] = abStack_40[0] & 0xf4;
  func_0x0c961bd4(unaff_r4,0x58,abStack_40);
  uVar6 = unaff_r4[0x58];
  uVar7 = unaff_r4[0x66];
  iVar9 = uVar6 + uVar7;
  unaff_r4[0x8e] = iVar9;
  if (uVar7 < uVar6) {
    uVar6 = uVar7;
  }
  iVar9 = iVar9 * 7 - uVar6;
  unaff_r4[0x8f] = iVar9;
  if (unaff_r4[0x93] != 0) {
LAB_0c963f80:
    uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38 & 0xe0 | (byte)((uint)iVar9 >> 8) & 0x1f);
    abStack_3c[0] = (byte)iVar9;
    func_0x0c961bd4(unaff_r4,0x46,abStack_3c);
    func_0x0c961bd4(unaff_r4,0x47,&uStack_38);
    abStack_40[0] = abStack_40[0] & 0xf4 | 0xb;
    func_0x0c961bd4(unaff_r4,0x58,abStack_40);
    uVar6 = unaff_r4[0x57];
    if (uVar6 <= (uint)unaff_r4[0x65]) {
      uVar6 = unaff_r4[0x65];
    }
    fVar18 = (float)VectorUnsignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
    uVar6 = (uint)(0.0 < fVar18 * 5.0) * (int)(fVar18 * 5.0);
    uVar2 = (ulonglong)_DAT_0c9640bc;
    unaff_r4[0x91] = (uint)(0.0 < fVar18 * 8.0) * (int)(fVar18 * 8.0);
    unaff_r4[0x90] = uVar6;
    func_0x0ca6c144(0,unaff_r4 + 0x88,_DAT_0c9640b8,unaff_r4,(uint)(uVar2 * uVar6 >> 0x25),0);
    if ((char)unaff_r4[0x94] == '\0') {
      func_0x0c961f7c(unaff_r4,0x53,abStack_3c);
      uStack_38._0_1_ = (byte)uStack_38 | 1;
      func_0x0c961bd4(unaff_r4,0x55,&uStack_38);
      abStack_3c[0] = abStack_3c[0] & 0xe1 | 10;
      func_0x0c961bd4(unaff_r4,0x53,abStack_3c);
      *(undefined1 *)(unaff_r4 + 0x94) = 1;
      func_0x0c961f7c(unaff_r4,0x49,&uStack_38);
      abStack_3c[0] = abStack_3c[0] & 0xfc | 1;
      uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38) & 0xffffffec | 0x10;
      func_0x0c961bd4(unaff_r4,0x48,abStack_3c);
      func_0x0c961bd4(unaff_r4,0x49,&uStack_38);
    }
LAB_0c963cc4:
    func_0x0c983d1c(_DAT_0c963d98,_DAT_0c963da0,unaff_r4[0x8e],unaff_r4[0x8f],unaff_r4[0x57],
                    unaff_r4[0x58],unaff_r4[0x65],unaff_r4[0x66]);
LAB_0c963ce8:
    if (*(char *)((int)unaff_r4 + 0x183) == '\0') {
      uVar16 = 0;
    }
    else {
      func_0x0c961f7c(unaff_r4,0x7d,&uStack_38);
      uStack_38 = uStack_38 & 0xfffffffb;
      func_0x0c961bd4(unaff_r4,0x7d,&uStack_38);
      switch(unaff_r4[0x5f]) {
      case 2:
        uVar16 = func_0x0c9626dc(unaff_r4,0);
        break;
      default:
        uVar16 = 0xffffffea;
        break;
      case 4:
        uVar16 = func_0x0c9626dc(unaff_r4,1);
        break;
      case 8:
        uVar16 = func_0x0c9626dc(unaff_r4,2);
        break;
      case 0x10:
        uVar16 = func_0x0c9626dc(unaff_r4,3);
      }
      func_0x0c961f7c(unaff_r4,0x7d,&uStack_38);
      uStack_38 = uStack_38 | 4;
      func_0x0c961bd4(unaff_r4,0x7d,&uStack_38);
      uVar4 = _DAT_0c964594;
      uVar3 = _DAT_0c964590;
      *(undefined1 *)((int)unaff_r4 + 0x183) = 0;
      unaff_r4[0x5a] = unaff_r4[0x5f];
      func_0x0c983d1c(uVar4,uVar3);
    }
    if (*(char *)((int)unaff_r4 + 0x282) != '\0') {
      func_0x0c983d1c(_DAT_0c964594,_DAT_0c9645a8);
      uStack_38 = CONCAT31(uStack_38._1_3_,0xb0);
      func_0x0c961bd4(unaff_r4,0x7e,&uStack_38);
      func_0x0ca61a5c(2,&uStack_38);
      *(undefined1 *)((int)unaff_r4 + 0x282) = 0;
      iVar9 = iStack_34 +
              ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
               (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
      uVar6 = (int)((longlong)_DAT_0c9645a4 * (longlong)iStack_30 >> 0x26) - (iStack_30 >> 0x1f);
      unaff_r4[0x80] = uStack_38 * 1000000 + uVar6;
      unaff_r4[0x81] =
           iStack_34 +
           (((iVar9 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar9) -
           (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
           (uint)CARRY4(uStack_38 * 999999,uStack_38) +
           ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar6);
      unaff_r4[0x82] = 0;
      unaff_r4[0x83] = 0;
      unaff_r4[0x84] = 0;
      unaff_r4[0x85] = 0;
      unaff_r4[0x9a] = 0;
      unaff_r4[0x9b] = 0;
    }
    *(undefined8 *)(unaff_r4 + 0x98) = uRam0c964580;
    iVar9 = func_0x0c96613c(unaff_r4 + 0xa2,(char)unaff_r4[0x13],(char)unaff_r4[0x2f],unaff_r4[0x91]
                           );
    ExclusiveAccess(puVar11);
    bVar17 = *puVar11 != (*puVar11 & 0x7fffffff);
    if (!bVar17) {
      *puVar11 = 0x7fffffff;
      iVar9 = 0;
    }
    if (bVar17 || iVar9 != 0) {
      func_0x0ca67ffc(puVar11);
    }
    iVar9 = 0;
    piVar12 = unaff_r4;
    do {
      if (((char)piVar12[0x13] != '\0') && (piVar12[0x18] != 0)) {
        (*(code *)piVar12[4])(piVar12[7]);
        func_0x0c983d1c(_DAT_0c964594,_DAT_0c964598,iVar9,piVar12[0x18]);
      }
      iVar9 = iVar9 + 1;
      piVar12[0x18] = 0;
      piVar12 = piVar12 + 0x1c;
    } while (iVar9 != 3);
    func_0x0c961f7c(unaff_r4,0x7c,&uStack_38);
    uStack_38 = uStack_38 & 0xfffffffc | 3;
    func_0x0c961bd4(unaff_r4,0x7c,&uStack_38);
    func_0x0ca545cc(0x1c2);
    return uVar16;
  }
  iVar5 = func_0x0ca58054(0x802);
  unaff_r4[0x93] = iVar5;
  if (iVar5 != 0) goto LAB_0c963f80;
  func_0x0ca3dfe4(_DAT_0c9645ac,0xdf0,0);
LAB_0c964514:
  in_fpscr = in_fpscr & 0xfffffff;
  if (unaff_s16 < fRam0c9645b0) {
    bVar13 = 7;
LAB_0c964116:
    func_0x0c961f7c(unaff_r4,0x40,unaff_r8);
    uStack_38 = uStack_38 & 0xffffff7f;
    func_0x0c961bd4(unaff_r4,0x40,unaff_r8);
  }
  else {
    if (unaff_s16 < fRam0c9645b4) {
      bVar13 = 8;
      goto LAB_0c964116;
    }
    if (unaff_s16 < fRam0c9645b8) {
      bVar13 = 9;
      goto LAB_0c964116;
    }
    if (unaff_s16 < fRam0c9645bc) {
      bVar13 = 10;
      goto LAB_0c964116;
    }
    if (unaff_s16 < fRam0c9645c0) {
      bVar13 = 0xb;
    }
    else {
      bVar13 = 0xc;
    }
    func_0x0c961f7c(unaff_r4,0x40,unaff_r8);
    uStack_38 = uStack_38 | 0x80;
    func_0x0c961bd4(unaff_r4,0x40,unaff_r8);
  }
  func_0x0c961f7c(unaff_r4,0x40,unaff_r8);
  uStack_38._0_1_ = (byte)uStack_38 & 0xf0 | bVar13;
  func_0x0c961bd4(unaff_r4,0x40,unaff_r8);
  func_0x0c961f7c(unaff_r4,0x7d,unaff_r8);
  uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38) | 4;
  func_0x0c961bd4(unaff_r4,0x7d,unaff_r8);
  unaff_r4[0x62] = 0;
  unaff_r4[99] = 0;
  uVar6 = unaff_r4[0x5c];
LAB_0c964176:
  unaff_r4[0x56] = uVar6;
  unaff_r4[0x61] = uVar6;
  *(undefined1 *)((int)unaff_r4 + 0x181) = 0;
  if (((char)unaff_r4[0x13] != '\0') && (*(char *)((int)unaff_r4 + 0x4e) != '\0')) {
    *(char *)(unaff_r4 + 0x14) = (char)((uint)unaff_r4[0x10] / uVar6);
    if ((char)unaff_r4[0x19] != '\0') {
      unaff_r4[0x18] = unaff_r4[0x10];
      *(undefined1 *)(unaff_r4 + 0x19) = 0;
    }
  }
  if (((char)unaff_r4[0x2f] != '\0') && (*(char *)((int)unaff_r4 + 0xbe) != '\0')) {
    *(char *)(unaff_r4 + 0x30) = (char)((uint)unaff_r4[0x2c] / uVar6);
    if ((char)unaff_r4[0x35] != '\0') {
      unaff_r4[0x34] = unaff_r4[0x2c];
      *(undefined1 *)(unaff_r4 + 0x35) = 0;
    }
  }
  if (((char)unaff_r4[0x4b] != '\0') && (*(char *)((int)unaff_r4 + 0x12e) != '\0')) {
    *(char *)(unaff_r4 + 0x4c) = (char)((uint)unaff_r4[0x48] / uVar6);
    if ((char)unaff_r4[0x51] != '\0') {
      unaff_r4[0x50] = unaff_r4[0x48];
      *(undefined1 *)(unaff_r4 + 0x51) = 0;
    }
  }
  goto LAB_0c963bb0;
}


