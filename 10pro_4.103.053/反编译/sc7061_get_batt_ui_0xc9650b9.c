// sc7061_get_batt_ui @ 0xc9650b9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sc7061_get_batt_ui(int *param_1,undefined4 param_2,int param_3)

{
  ulonglong uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  uint uVar9;
  char cVar10;
  int iVar11;
  int *piVar12;
  byte bVar13;
  code *pcVar14;
  undefined4 *puVar15;
  uint *unaff_r6;
  uint *puVar16;
  uint *unaff_r8;
  int *piVar17;
  undefined4 uVar18;
  bool bVar19;
  uint in_fpscr;
  float fVar20;
  float unaff_s16;
  undefined8 uVar21;
  byte abStack_40 [4];
  byte abStack_3c [4];
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  uint uStack_1c;
  
  if (param_1 != (int *)0x0) {
    func_0x0c983d1c(_DAT_0c9653c4,_DAT_0c9653c0,*param_1,param_3);
    piVar12 = _DAT_0c9653c8;
    iVar11 = *param_1;
    uVar2 = (undefined1)param_3;
    if (iVar11 != 1) {
      if (iVar11 == 4) {
        piVar17 = param_1 + -0x1c;
        puVar16 = (uint *)(param_1 + 0x80);
        uVar6 = *(uint *)(*_DAT_0c9653c8 + 0x34);
        bVar19 = *puVar16 == 0x7fffffff;
        if (!bVar19) goto LAB_0c965178;
LAB_0c965170:
        bVar19 = (bool)hasExclusiveAccess(puVar16);
        if (bVar19) {
          *puVar16 = uVar6;
        }
LAB_0c965178:
        do {
          if (((bVar19) || (iVar11 = func_0x0ca67ca8(puVar16), -1 < iVar11)) ||
             ((iVar11 != -4 && (iVar11 != -0x7d)))) {
            *(undefined1 *)(param_1 + 0x13) = uVar2;
            param_1[0x7c] = 1;
            param_1[0x7d] = 0;
            *(undefined1 *)(param_1 + 0x4d) = uVar2;
            *(undefined1 *)(param_1 + 0x52) = 1;
            *(undefined1 *)((int)param_1 + 0x212) = 1;
            if (param_3 == 0) {
              if (((char)param_1[-9] != '\0') && (*(char *)((int)param_1 + -0x21) != '\0')) {
                uVar6 = param_1[-0xc];
                goto LAB_0c9654c2;
              }
              if (((char)param_1[0x2f] != '\0') && (*(char *)((int)param_1 + 0xbf) != '\0')) {
                uVar6 = 0xffffffff;
                goto LAB_0c9653e6;
              }
            }
            else {
              param_1[0x10] = *(int *)(param_1[0x1a] + 0x20);
              param_1[0x11] = *(int *)(param_1[0x1a] + 0x14);
              *(undefined1 *)(param_1 + 0x14) = 0;
              if (((char)param_1[-9] == '\0') || (*(char *)((int)param_1 + -0x21) == '\0')) {
                if (*(char *)((int)param_1 + 0x4f) != '\0') {
                  uVar6 = 0xffffffff;
                  goto LAB_0c9654ba;
                }
                if ((char)param_1[0x2f] == '\0') goto LAB_0c965384;
                uVar6 = 0xffffffff;
LAB_0c9653e0:
                if (*(char *)((int)param_1 + 0xbf) != '\0') {
LAB_0c9653e6:
                  if ((uint)param_1[0x2c] <= uVar6) {
                    uVar6 = param_1[0x2c];
                  }
                }
              }
              else {
                uVar6 = param_1[-0xc];
                if (*(char *)((int)param_1 + 0x4f) == '\0') goto LAB_0c9654c2;
LAB_0c9654ba:
                if ((uint)param_1[0x10] <= uVar6) {
                  uVar6 = param_1[0x10];
                }
LAB_0c9654c2:
                if ((char)param_1[0x2f] != '\0') goto LAB_0c9653e0;
              }
              if (uVar6 != 0xffffffff) {
                if (param_1[0x4e] == uVar6) {
                  *(undefined1 *)((int)param_1 + 0x149) = 1;
                }
                else {
                  param_1[0x4e] = uVar6;
                  *(undefined1 *)((int)param_1 + 0x149) = 1;
                  func_0x0c962018(piVar17);
                }
              }
            }
LAB_0c965384:
            iVar11 = func_0x0c962018(piVar17);
            param_1 = piVar17;
            goto LAB_0c96538a;
          }
          uVar6 = *(uint *)(*piVar12 + 0x34);
          if (*puVar16 == 0x7fffffff) goto LAB_0c965170;
          bVar19 = false;
        } while( true );
      }
      if (iVar11 != 0x17) {
        return 0xffffffe7;
      }
      piVar17 = param_1 + -0x38;
      puVar16 = (uint *)(param_1 + 100);
      uVar6 = *(uint *)(*_DAT_0c9653c8 + 0x34);
      bVar19 = *puVar16 == 0x7fffffff;
      if (!bVar19) goto LAB_0c965108;
LAB_0c965100:
      bVar19 = (bool)hasExclusiveAccess(puVar16);
      if (bVar19) {
        *puVar16 = uVar6;
      }
LAB_0c965108:
      if (((!bVar19) && (iVar11 = func_0x0ca67ca8(puVar16), iVar11 < 0)) &&
         ((iVar11 == -4 || (iVar11 == -0x7d)))) goto LAB_0c96554e;
      *(undefined1 *)(param_1 + 0x13) = uVar2;
      if ((char)param_1[-0x25] == '\0') {
        *(undefined1 *)(param_1 + 0x23) = uVar2;
        param_1[0x60] = 1;
        param_1[0x61] = 0;
        *(undefined1 *)(param_1 + 0x28) = 1;
        *(undefined1 *)((int)param_1 + 0x1a2) = 1;
        if (param_3 != 0) {
LAB_0c965136:
          if (((char)param_1[-9] != '\0') && (*(char *)((int)param_1 + -0x22) != '\0')) {
            uVar6 = 0xffffffff;
LAB_0c96525e:
            if ((uint)param_1[-0xc] <= uVar6) {
              uVar6 = param_1[-0xc];
            }
            goto LAB_0c965268;
          }
          if (*(char *)((int)param_1 + 0x4e) != '\0') {
            uVar6 = 0xffffffff;
            goto LAB_0c96526e;
          }
          goto LAB_0c965294;
        }
LAB_0c965450:
        iVar11 = func_0x0c962110(piVar17);
      }
      else {
        *(undefined1 *)(param_1 + 0x23) = 1;
        param_1[0x60] = 1;
        param_1[0x61] = 0;
        *(undefined1 *)(param_1 + 0x28) = 1;
        *(undefined1 *)((int)param_1 + 0x1a2) = 1;
        if (param_3 == 0) goto LAB_0c965450;
        if (*(char *)((int)param_1 + -0x92) == '\0') goto LAB_0c965136;
        uVar6 = param_1[-0x28];
        if (((char)param_1[-9] != '\0') && (*(char *)((int)param_1 + -0x22) != '\0'))
        goto LAB_0c96525e;
LAB_0c965268:
        if (*(char *)((int)param_1 + 0x4e) != '\0') {
LAB_0c96526e:
          if ((uint)param_1[0x10] <= uVar6) {
            uVar6 = param_1[0x10];
          }
        }
        if (uVar6 != 0xffffffff) {
          if (param_1[0x24] == uVar6) {
            *(undefined1 *)((int)param_1 + 0xa1) = 1;
          }
          else {
            param_1[0x24] = uVar6;
            *(undefined1 *)((int)param_1 + 0xa1) = 1;
            func_0x0c962110(piVar17);
          }
        }
LAB_0c965294:
        uVar9 = param_1[-0x28];
        uVar7 = *(uint *)(*(int *)(*(int *)param_1[0x1c] + 8) + 0x18);
        uVar6 = uVar9 * *(int *)(param_1[-0x1e] + 0xc);
        if ((uVar7 <= uVar6) && (uVar6 = uVar7, uVar7 < uVar9)) {
          uVar6 = uVar9;
        }
        param_1[0x11] = uVar6;
        iVar11 = func_0x0c962110(piVar17);
      }
      *(undefined1 *)(param_1 + 0x3f) = uVar2;
      param_1[0x60] = 1;
      param_1[0x61] = 0;
      *(undefined1 *)(param_1 + 0x44) = 1;
      param_1 = piVar17;
LAB_0c96538a:
      ExclusiveAccess(puVar16);
      bVar19 = *puVar16 != (*puVar16 & 0x7fffffff);
      if (!bVar19) {
        *puVar16 = 0x7fffffff;
        iVar11 = 0;
      }
      if (bVar19 || iVar11 != 0) {
        func_0x0ca67ffc(puVar16);
      }
      goto LAB_0c9653a4;
    }
    unaff_r6 = (uint *)(param_1 + 0x9c);
    do {
      bVar19 = false;
      if ((*unaff_r6 == 0x7fffffff) && (bVar19 = (bool)hasExclusiveAccess(unaff_r6), bVar19)) {
        *unaff_r6 = *(uint *)(*piVar12 + 0x34);
      }
    } while (((!bVar19) && (iVar11 = func_0x0ca67ca8(unaff_r6), iVar11 < 0)) &&
            ((iVar11 == -4 || (iVar11 == -0x7d))));
    *(undefined1 *)(param_1 + 0x13) = uVar2;
    if (param_3 == 0) {
      cVar8 = (char)param_1[0x4b];
      *(undefined8 *)(param_1 + 0x98) = uRam0c9653b8;
      *(char *)(param_1 + 0x5b) = cVar8;
      *(undefined1 *)(param_1 + 0x60) = 1;
      *(undefined1 *)((int)param_1 + 0x282) = 1;
      if ((char)param_1[0x2f] == '\0') goto joined_r0x0c9654aa;
      uVar6 = 0xffffffff;
LAB_0c965316:
      if (*(char *)((int)param_1 + 0xbe) == '\0') goto LAB_0c965326;
      goto LAB_0c96531c;
    }
    *(undefined8 *)(param_1 + 0x98) = uRam0c9653b8;
    *(undefined1 *)(param_1 + 0x5b) = 1;
    *(undefined1 *)(param_1 + 0x60) = 1;
    *(undefined1 *)((int)param_1 + 0x282) = 1;
    uVar6 = *(uint *)(param_1[0x1a] + 0x20);
    param_1[0x10] = uVar6;
    iVar11 = *(int *)(param_1[0x1a] + 0x14);
    *(undefined1 *)(param_1 + 0x14) = 0;
    param_1[0x11] = iVar11;
    if (*(char *)((int)param_1 + 0x4e) == '\0') goto LAB_0c965476;
    if ((char)param_1[0x2f] != '\0') {
      cVar8 = (char)param_1[0x4b];
      goto LAB_0c965316;
    }
    cVar8 = (char)param_1[0x4b];
    goto LAB_0c965326;
  }
  func_0x0ca3dfe4(_DAT_0c965590,0x1958,0);
LAB_0c965476:
  if ((char)param_1[0x2f] == '\0') {
    if (((char)param_1[0x4b] == '\0') || (*(char *)((int)param_1 + 0x12e) == '\0'))
    goto LAB_0c965356;
    uVar6 = 0xffffffff;
LAB_0c96532e:
    if ((uint)param_1[0x48] <= uVar6) {
      uVar6 = param_1[0x48];
    }
  }
  else if (*(char *)((int)param_1 + 0xbe) == '\0') {
    cVar8 = (char)param_1[0x4b];
joined_r0x0c9654aa:
    if (cVar8 == '\0') goto LAB_0c965356;
    uVar6 = 0xffffffff;
LAB_0c965328:
    if (*(char *)((int)param_1 + 0x12e) != '\0') goto LAB_0c96532e;
  }
  else {
    uVar6 = 0xffffffff;
    cVar8 = (char)param_1[0x4b];
LAB_0c96531c:
    if ((uint)param_1[0x2c] <= uVar6) {
      uVar6 = param_1[0x2c];
    }
LAB_0c965326:
    if (cVar8 != '\0') goto LAB_0c965328;
  }
  if (uVar6 != 0xffffffff) {
    if (param_1[0x5c] == uVar6) {
      *(undefined1 *)((int)param_1 + 0x181) = 1;
    }
    else {
      param_1[0x5c] = uVar6;
      *(undefined1 *)((int)param_1 + 0x181) = 1;
      func_0x0c962110(param_1);
    }
  }
LAB_0c965356:
  iVar11 = func_0x0c962110(param_1);
  ExclusiveAccess(unaff_r6);
  bVar19 = *unaff_r6 != (*unaff_r6 & 0x7fffffff);
  if (!bVar19) {
    *unaff_r6 = 0x7fffffff;
    iVar11 = 0;
  }
  if (bVar19 || iVar11 != 0) {
    func_0x0ca67ffc(unaff_r6);
  }
LAB_0c9653a4:
  if (((char)param_1[0x94] != '\0') || (param_1[0x98] == 0 && param_1[0x99] == 0)) {
    return 0;
  }
  func_0x0c961f7c(param_1,0x7c,&uStack_1c);
  uStack_1c = uStack_1c & 0xfffffffc | 2;
  func_0x0c961bd4(param_1,0x7c,&uStack_1c);
  func_0x0ca545cc(0x1c2);
  piVar12 = _DAT_0c963d90;
  puVar16 = (uint *)(param_1 + 0x9c);
  uVar6 = *(uint *)(*_DAT_0c963d90 + 0x34);
  bVar19 = *puVar16 == 0x7fffffff;
  if (!bVar19) goto LAB_0c963ac2;
LAB_0c963abc:
  bVar19 = (bool)hasExclusiveAccess(puVar16);
  if (bVar19) {
    *puVar16 = uVar6;
  }
LAB_0c963ac2:
  do {
    if (((bVar19) || (iVar11 = func_0x0ca67ca8(puVar16), -1 < iVar11)) ||
       ((iVar11 != -4 && (iVar11 != -0x7d)))) {
      if ((char)param_1[0x60] == '\0') {
        if ((char)param_1[0x6e] != '\0') goto LAB_0c963ade;
        if ((char)param_1[0x7c] != '\0') {
          cVar10 = *(char *)((int)param_1 + 0x1d5);
          goto LAB_0c963d4e;
        }
      }
      else {
        if (*(char *)((int)param_1 + 0x165) != (char)param_1[0x5b]) {
          if ((char)param_1[0x5b] == '\0') {
            param_1[0x5c] = 0;
            param_1[0x56] = 0;
            bVar13 = 0;
          }
          else {
            func_0x0c9626dc(param_1,*(undefined1 *)**(undefined4 **)param_1[0x54]);
            bVar13 = *(byte *)(**(int **)param_1[0x54] + 1);
            func_0x0c961f7c(param_1,0x40,&uStack_38);
            uStack_38._0_1_ = (byte)uStack_38 & 0x8f | (bVar13 & 7) << 4;
            func_0x0c961bd4(param_1,0x40,&uStack_38);
            cVar8 = *(char *)(**(int **)param_1[0x54] + 2);
            func_0x0c961f7c(param_1,0x40,&uStack_38);
            uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38 & 0x7f | cVar8 << 7);
            func_0x0c961bd4(param_1,0x40,&uStack_38);
            bVar13 = *(byte *)(param_1 + 0x5b);
            if (*(byte *)**(undefined4 **)param_1[0x54] < 4) {
              iVar11 = *(int *)(_DAT_0c96459c + (uint)*(byte *)**(undefined4 **)param_1[0x54] * 4);
            }
            else {
              iVar11 = -0x16;
            }
            param_1[0x5f] = iVar11;
            param_1[0x5a] = iVar11;
          }
          func_0x0c961f7c(param_1,0x7d,&uStack_38);
          uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38 & 0xfb | (bVar13 & 1) << 2);
          func_0x0c961bd4(param_1,0x7d,&uStack_38);
          *(char *)((int)param_1 + 0x165) = (char)param_1[0x5b];
        }
        *(undefined1 *)(param_1 + 0x60) = 0;
        if ((char)param_1[0x6e] == '\0') {
          cVar8 = (char)param_1[0x7c];
        }
        else {
LAB_0c963ade:
          if (*(char *)((int)param_1 + 0x19d) != (char)param_1[0x69]) {
            if ((char)param_1[0x69] == '\0') {
              param_1[0x6a] = 0;
              param_1[100] = 0;
              bVar13 = 0;
            }
            else {
              bVar13 = *(byte *)(**(int **)param_1[0x54] + 3);
              func_0x0c961f7c(param_1,0x43,&uStack_38);
              uStack_38._0_1_ = (byte)uStack_38 & 0xf8 | bVar13 & 7;
              func_0x0c961bd4(param_1,0x43,&uStack_38);
              puVar15 = (undefined4 *)param_1[0x54];
              uVar21 = func_0x0ca9d35c(*(undefined4 *)
                                        (_DAT_0c9645a0 + (uint)*(byte *)(*(int *)*puVar15 + 3) * 4))
              ;
              func_0x0ca9d40c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),uRam0c964588,uRam0c96458c
                             );
              iVar11 = func_0x0ca9d9fc();
              param_1[0x2e] = iVar11;
              bVar13 = *(byte *)(*(int *)*puVar15 + 4);
              func_0x0c961f7c(param_1,0x42,&uStack_38);
              iVar11 = _DAT_0c9645a4;
              uStack_38 = CONCAT31(uStack_38._1_3_,
                                   (bVar13 & 3) << 4 | *(char *)(**(int **)param_1[0x54] + 5) << 7 |
                                   (byte)uStack_38 & 0x4f);
              func_0x0c961bd4(param_1,0x42,&uStack_38);
              func_0x0ca61a5c(2,&uStack_38);
              iVar5 = iStack_34 +
                      ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
                       (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
                      (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
              uVar6 = (int)((longlong)iVar11 * (longlong)iStack_30 >> 0x26) - (iStack_30 >> 0x1f);
              param_1[0x96] = uStack_38 * 1000000 + uVar6;
              param_1[0x97] =
                   iStack_34 +
                   (((iVar5 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar5) -
                   (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
                   (uint)CARRY4(uStack_38 * 999999,uStack_38) +
                   ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar6);
              bVar13 = *(byte *)(param_1 + 0x69);
            }
            func_0x0c961f7c(param_1,0x7d,&uStack_38);
            uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38 & 0xfd | (bVar13 & 1) << 1);
            func_0x0c961bd4(param_1,0x7d,&uStack_38);
            *(char *)((int)param_1 + 0x19d) = (char)param_1[0x69];
          }
          cVar8 = (char)param_1[0x7c];
          *(undefined1 *)(param_1 + 0x6e) = 0;
        }
        cVar10 = *(char *)((int)param_1 + 0x1d5);
        if (cVar8 == '\0') {
          iVar11 = param_1[0x54];
          pcVar14 = *(code **)(*(int *)(iVar11 + 8) + 8);
          if (cVar10 == '\0') goto LAB_0c963b3e;
LAB_0c963d7e:
          if (pcVar14 != (code *)0x0) {
LAB_0c963b50:
            (*pcVar14)(*(undefined4 *)(iVar11 + 4),1);
          }
LAB_0c963b56:
          if ((*(char *)((int)param_1 + 0x165) != '\0') || (*(char *)((int)param_1 + 0x19d) != '\0')
             ) goto LAB_0c963b66;
LAB_0c96408e:
          func_0x0c961f7c(param_1,0x7d,&uStack_38);
          uStack_38 = uStack_38 & 0xfffffff7;
          func_0x0c961bd4(param_1,0x7d,&uStack_38);
        }
        else {
LAB_0c963d4e:
          if ((char)param_1[0x77] != cVar10) {
            if ((char)param_1[0x77] != '\0') {
              *(undefined1 *)(param_1 + 0xa0) = 0;
            }
            func_0x0c963820(param_1);
            cVar10 = (char)param_1[0x77];
            *(char *)((int)param_1 + 0x1d5) = cVar10;
          }
          *(undefined1 *)(param_1 + 0x7c) = 0;
          iVar11 = param_1[0x54];
          pcVar14 = *(code **)(*(int *)(iVar11 + 8) + 8);
          if (cVar10 != '\0') goto LAB_0c963d7e;
LAB_0c963b3e:
          if ((*(char *)((int)param_1 + 0x165) == '\0') && (*(char *)((int)param_1 + 0x19d) == '\0')
             ) {
            if (pcVar14 != (code *)0x0) {
              (*pcVar14)(*(undefined4 *)(iVar11 + 4),0);
              goto LAB_0c963b56;
            }
            goto LAB_0c96408e;
          }
          if (pcVar14 != (code *)0x0) goto LAB_0c963b50;
LAB_0c963b66:
          func_0x0c961f7c(param_1,0x7d,&uStack_38);
          uStack_38 = uStack_38 | 8;
          func_0x0c961bd4(param_1,0x7d,&uStack_38);
        }
        unaff_r8 = &uStack_38;
        func_0x0c983d1c(_DAT_0c963d98,_DAT_0c963d94,*(undefined1 *)((int)param_1 + 0x165),
                        *(undefined1 *)((int)param_1 + 0x19d),*(undefined1 *)((int)param_1 + 0x1d5))
        ;
      }
      if (*(char *)((int)param_1 + 0x181) == '\0') {
        if (*(char *)((int)param_1 + 0x1b9) == '\0') goto LAB_0c963bcc;
        uVar6 = param_1[100];
        goto LAB_0c963e14;
      }
      if (*(char *)((int)param_1 + 0x165) != '\0') {
        uVar6 = param_1[0x56];
        if (param_1[0x5c] == uVar6) goto LAB_0c964176;
        fVar20 = (float)VectorUnsignedToFloat(param_1[0x5c],(byte)(in_fpscr >> 0x16) & 3);
        unaff_r8 = &uStack_38;
        unaff_s16 = fRam0c9640c0 / fVar20;
        func_0x0c961f7c(param_1,0x7d,unaff_r8);
        uStack_38 = uStack_38 & 0xfffffffb;
        func_0x0c961bd4(param_1,0x7d,unaff_r8);
        in_fpscr = in_fpscr & 0xfffffff;
        if (fRam0c9640c4 <= unaff_s16) goto LAB_0c964514;
        bVar13 = 6;
        goto LAB_0c964116;
      }
      *(undefined1 *)((int)param_1 + 0x181) = 0;
      goto LAB_0c963bb0;
    }
    uVar6 = *(uint *)(*piVar12 + 0x34);
    if (*puVar16 == 0x7fffffff) goto LAB_0c963abc;
    bVar19 = false;
  } while( true );
LAB_0c96554e:
  uVar6 = *(uint *)(*piVar12 + 0x34);
  bVar19 = false;
  if (*puVar16 == 0x7fffffff) goto LAB_0c965100;
  goto LAB_0c965108;
LAB_0c963bb0:
  uVar6 = param_1[100];
  if (*(char *)((int)param_1 + 0x1b9) != '\0') {
LAB_0c963e14:
    if (*(char *)((int)param_1 + 0x19d) == '\0') {
      *(undefined1 *)((int)param_1 + 0x1b9) = 0;
    }
    else {
      if (param_1[0x6a] != uVar6) {
        fVar20 = (float)VectorUnsignedToFloat(param_1[0x6a],(byte)(in_fpscr >> 0x16) & 3);
        unaff_r8 = &uStack_38;
        unaff_s16 = fRam0c963da4 / fVar20;
        func_0x0c961f7c(param_1,0x7d,unaff_r8);
        uStack_38._0_1_ = (byte)uStack_38 & 0xfd;
        func_0x0c961bd4(param_1,0x7d,unaff_r8);
        in_fpscr = in_fpscr & 0xfffffff;
        if (fRam0c963da8 <= unaff_s16) {
          if (unaff_s16 < fRam0c9645b0) {
            iVar11 = 1;
            goto LAB_0c963e6a;
          }
          if (unaff_s16 < fRam0c9645b4) {
            iVar11 = 2;
            goto LAB_0c963e6a;
          }
          if (unaff_s16 < fRam0c9645b8) {
            iVar11 = 3;
            goto LAB_0c963e6a;
          }
          if (unaff_s16 < fRam0c9645bc) {
            iVar11 = 4;
            goto LAB_0c963e6a;
          }
          if (unaff_s16 < fRam0c9645c0) {
            iVar11 = 5;
            goto LAB_0c963e6a;
          }
          bVar13 = 0xb;
        }
        else {
          iVar11 = 0;
LAB_0c963e6a:
          bVar13 = *(byte *)(_DAT_0c9640b4 + iVar11 * 8) & 0xf;
        }
        func_0x0c961f7c(param_1,0x42,unaff_r8);
        uStack_38._0_1_ = (byte)uStack_38 & 0xf0 | bVar13;
        func_0x0c961bd4(param_1,0x42,unaff_r8);
        func_0x0c961f7c(param_1,0x7d,unaff_r8);
        uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38) | 2;
        func_0x0c961bd4(param_1,0x7d,unaff_r8);
        param_1[0x70] = 0;
        param_1[0x71] = 0;
        uVar6 = param_1[0x6a];
      }
      param_1[100] = uVar6;
      param_1[0x6f] = uVar6;
      *(undefined1 *)((int)param_1 + 0x1b9) = 0;
      if (((char)param_1[0x13] != '\0') && (*(char *)((int)param_1 + 0x4f) != '\0')) {
        *(char *)(param_1 + 0x14) = (char)((uint)param_1[0x10] / uVar6);
        if ((char)param_1[0x19] != '\0') {
          param_1[0x18] = param_1[0x10];
          *(undefined1 *)(param_1 + 0x19) = 0;
        }
      }
      if (((char)param_1[0x2f] != '\0') && (*(char *)((int)param_1 + 0xbf) != '\0')) {
        *(char *)(param_1 + 0x30) = (char)((uint)param_1[0x2c] / uVar6);
        if ((char)param_1[0x35] != '\0') {
          param_1[0x34] = param_1[0x2c];
          *(undefined1 *)(param_1 + 0x35) = 0;
        }
      }
      if (((char)param_1[0x4b] != '\0') && (*(char *)((int)param_1 + 0x12f) != '\0')) {
        *(char *)(param_1 + 0x4c) = (char)((uint)param_1[0x48] / uVar6);
        if ((char)param_1[0x51] != '\0') {
          param_1[0x50] = param_1[0x48];
          *(undefined1 *)(param_1 + 0x51) = 0;
        }
      }
    }
  }
  func_0x0c983d1c(_DAT_0c963d98,_DAT_0c963d9c,param_1[0x56],uVar6);
LAB_0c963bcc:
  if ((*(char *)((int)param_1 + 0x182) == '\0') && (*(char *)((int)param_1 + 0x1ba) == '\0'))
  goto LAB_0c963ce8;
  uVar6 = 0;
  if (*(char *)((int)param_1 + 0x165) != '\0') {
    uVar6 = (uint)param_1[0x5d] / (uint)param_1[0x5c];
  }
  param_1[0x58] = uVar6;
  uVar7 = 0;
  if (*(char *)((int)param_1 + 0x19d) != '\0') {
    uVar7 = (uint)param_1[0x6b] / (uint)param_1[0x6a];
  }
  param_1[0x66] = uVar7;
  if (*(char *)((int)param_1 + 0x182) != '\0') {
    if (uVar6 == 0) {
      func_0x0c961f7c(param_1,0x49,&uStack_38);
      uStack_38 = uStack_38 & 0xffffffbf;
      func_0x0c961bd4(param_1,0x49,&uStack_38);
      *(undefined1 *)(param_1 + 0x59) = 0;
    }
    else if ((char)param_1[0x59] == '\0') {
      *(undefined1 *)(param_1 + 0x59) = 1;
      func_0x0c961f7c(param_1,0x49,&uStack_38);
      uStack_38 = uStack_38 | 0x40;
      func_0x0c961bd4(param_1,0x49,&uStack_38);
    }
    *(undefined1 *)((int)param_1 + 0x182) = 0;
  }
  if (*(char *)((int)param_1 + 0x1ba) != '\0') {
    if (param_1[0x66] == 0) {
      func_0x0c961f7c(param_1,0x49,&uStack_38);
      uStack_38 = uStack_38 & 0xffffff7f;
      func_0x0c961bd4(param_1,0x49,&uStack_38);
      *(undefined1 *)(param_1 + 0x67) = 0;
    }
    else if ((char)param_1[0x67] == '\0') {
      *(undefined1 *)(param_1 + 0x67) = 1;
      func_0x0c961f7c(param_1,0x49,&uStack_38);
      uStack_38 = uStack_38 | 0x80;
      func_0x0c961bd4(param_1,0x49,&uStack_38);
    }
    *(undefined1 *)((int)param_1 + 0x1ba) = 0;
  }
  param_1[0x57] = param_1[0x5d];
  param_1[0x65] = param_1[0x6b];
  func_0x0c961f7c(param_1,0x58,abStack_40);
  if (((char)param_1[0x59] == '\0') && ((char)param_1[0x67] == '\0')) {
    *(undefined1 *)(param_1 + 0x94) = 0;
    func_0x0c961f7c(param_1,0x53,abStack_3c);
    uStack_38 = uStack_38 | 1;
    func_0x0c961bd4(param_1,0x55,&uStack_38);
    abStack_3c[0] = abStack_3c[0] & 0xe1 | 2;
    func_0x0c961bd4(param_1,0x53,abStack_3c);
    abStack_40[0] = abStack_40[0] & 0xf4;
    *(undefined8 *)(param_1 + 0x8e) = uRam0c963d88;
    func_0x0c961bd4(param_1,0x58,abStack_40);
    func_0x0ca6c348(0,param_1 + 0x88);
    goto LAB_0c963cc4;
  }
  abStack_40[0] = abStack_40[0] & 0xf4;
  func_0x0c961bd4(param_1,0x58,abStack_40);
  uVar6 = param_1[0x58];
  uVar7 = param_1[0x66];
  iVar11 = uVar6 + uVar7;
  param_1[0x8e] = iVar11;
  if (uVar7 < uVar6) {
    uVar6 = uVar7;
  }
  iVar11 = iVar11 * 7 - uVar6;
  param_1[0x8f] = iVar11;
  if (param_1[0x93] != 0) {
LAB_0c963f80:
    uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38 & 0xe0 | (byte)((uint)iVar11 >> 8) & 0x1f);
    abStack_3c[0] = (byte)iVar11;
    func_0x0c961bd4(param_1,0x46,abStack_3c);
    func_0x0c961bd4(param_1,0x47,&uStack_38);
    abStack_40[0] = abStack_40[0] & 0xf4 | 0xb;
    func_0x0c961bd4(param_1,0x58,abStack_40);
    uVar6 = param_1[0x57];
    if (uVar6 <= (uint)param_1[0x65]) {
      uVar6 = param_1[0x65];
    }
    fVar20 = (float)VectorUnsignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
    uVar6 = (uint)(0.0 < fVar20 * 5.0) * (int)(fVar20 * 5.0);
    uVar1 = (ulonglong)_DAT_0c9640bc;
    param_1[0x91] = (uint)(0.0 < fVar20 * 8.0) * (int)(fVar20 * 8.0);
    param_1[0x90] = uVar6;
    func_0x0ca6c144(0,param_1 + 0x88,_DAT_0c9640b8,param_1,(uint)(uVar1 * uVar6 >> 0x25),0);
    if ((char)param_1[0x94] == '\0') {
      func_0x0c961f7c(param_1,0x53,abStack_3c);
      uStack_38._0_1_ = (byte)uStack_38 | 1;
      func_0x0c961bd4(param_1,0x55,&uStack_38);
      abStack_3c[0] = abStack_3c[0] & 0xe1 | 10;
      func_0x0c961bd4(param_1,0x53,abStack_3c);
      *(undefined1 *)(param_1 + 0x94) = 1;
      func_0x0c961f7c(param_1,0x49,&uStack_38);
      abStack_3c[0] = abStack_3c[0] & 0xfc | 1;
      uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38) & 0xffffffec | 0x10;
      func_0x0c961bd4(param_1,0x48,abStack_3c);
      func_0x0c961bd4(param_1,0x49,&uStack_38);
    }
LAB_0c963cc4:
    func_0x0c983d1c(_DAT_0c963d98,_DAT_0c963da0,param_1[0x8e],param_1[0x8f],param_1[0x57],
                    param_1[0x58],param_1[0x65],param_1[0x66]);
LAB_0c963ce8:
    if (*(char *)((int)param_1 + 0x183) == '\0') {
      uVar18 = 0;
    }
    else {
      func_0x0c961f7c(param_1,0x7d,&uStack_38);
      uStack_38 = uStack_38 & 0xfffffffb;
      func_0x0c961bd4(param_1,0x7d,&uStack_38);
      switch(param_1[0x5f]) {
      case 2:
        uVar18 = func_0x0c9626dc(param_1,0);
        break;
      default:
        uVar18 = 0xffffffea;
        break;
      case 4:
        uVar18 = func_0x0c9626dc(param_1,1);
        break;
      case 8:
        uVar18 = func_0x0c9626dc(param_1,2);
        break;
      case 0x10:
        uVar18 = func_0x0c9626dc(param_1,3);
      }
      func_0x0c961f7c(param_1,0x7d,&uStack_38);
      uStack_38 = uStack_38 | 4;
      func_0x0c961bd4(param_1,0x7d,&uStack_38);
      uVar4 = _DAT_0c964594;
      uVar3 = _DAT_0c964590;
      *(undefined1 *)((int)param_1 + 0x183) = 0;
      param_1[0x5a] = param_1[0x5f];
      func_0x0c983d1c(uVar4,uVar3);
    }
    if (*(char *)((int)param_1 + 0x282) != '\0') {
      func_0x0c983d1c(_DAT_0c964594,_DAT_0c9645a8);
      uStack_38 = CONCAT31(uStack_38._1_3_,0xb0);
      func_0x0c961bd4(param_1,0x7e,&uStack_38);
      func_0x0ca61a5c(2,&uStack_38);
      *(undefined1 *)((int)param_1 + 0x282) = 0;
      iVar11 = iStack_34 +
               ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
                (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
               (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
      uVar6 = (int)((longlong)_DAT_0c9645a4 * (longlong)iStack_30 >> 0x26) - (iStack_30 >> 0x1f);
      param_1[0x80] = uStack_38 * 1000000 + uVar6;
      param_1[0x81] =
           iStack_34 +
           (((iVar11 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar11) -
           (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
           (uint)CARRY4(uStack_38 * 999999,uStack_38) +
           ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar6);
      param_1[0x82] = 0;
      param_1[0x83] = 0;
      param_1[0x84] = 0;
      param_1[0x85] = 0;
      param_1[0x9a] = 0;
      param_1[0x9b] = 0;
    }
    *(undefined8 *)(param_1 + 0x98) = uRam0c964580;
    iVar11 = func_0x0c96613c(param_1 + 0xa2,(char)param_1[0x13],(char)param_1[0x2f],param_1[0x91]);
    ExclusiveAccess(puVar16);
    bVar19 = *puVar16 != (*puVar16 & 0x7fffffff);
    if (!bVar19) {
      *puVar16 = 0x7fffffff;
      iVar11 = 0;
    }
    if (bVar19 || iVar11 != 0) {
      func_0x0ca67ffc(puVar16);
    }
    iVar11 = 0;
    piVar12 = param_1;
    do {
      if (((char)piVar12[0x13] != '\0') && (piVar12[0x18] != 0)) {
        (*(code *)piVar12[4])(piVar12[7]);
        func_0x0c983d1c(_DAT_0c964594,_DAT_0c964598,iVar11,piVar12[0x18]);
      }
      iVar11 = iVar11 + 1;
      piVar12[0x18] = 0;
      piVar12 = piVar12 + 0x1c;
    } while (iVar11 != 3);
    func_0x0c961f7c(param_1,0x7c,&uStack_38);
    uStack_38 = uStack_38 & 0xfffffffc | 3;
    func_0x0c961bd4(param_1,0x7c,&uStack_38);
    func_0x0ca545cc(0x1c2);
    return uVar18;
  }
  iVar5 = func_0x0ca58054(0x802);
  param_1[0x93] = iVar5;
  if (iVar5 != 0) goto LAB_0c963f80;
  func_0x0ca3dfe4(_DAT_0c9645ac,0xdf0,0);
LAB_0c964514:
  in_fpscr = in_fpscr & 0xfffffff;
  if (unaff_s16 < fRam0c9645b0) {
    bVar13 = 7;
LAB_0c964116:
    func_0x0c961f7c(param_1,0x40,unaff_r8);
    uStack_38 = uStack_38 & 0xffffff7f;
    func_0x0c961bd4(param_1,0x40,unaff_r8);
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
    func_0x0c961f7c(param_1,0x40,unaff_r8);
    uStack_38 = uStack_38 | 0x80;
    func_0x0c961bd4(param_1,0x40,unaff_r8);
  }
  func_0x0c961f7c(param_1,0x40,unaff_r8);
  uStack_38._0_1_ = (byte)uStack_38 & 0xf0 | bVar13;
  func_0x0c961bd4(param_1,0x40,unaff_r8);
  func_0x0c961f7c(param_1,0x7d,unaff_r8);
  uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38) | 4;
  func_0x0c961bd4(param_1,0x7d,unaff_r8);
  param_1[0x62] = 0;
  param_1[99] = 0;
  uVar6 = param_1[0x5c];
LAB_0c964176:
  param_1[0x56] = uVar6;
  param_1[0x61] = uVar6;
  *(undefined1 *)((int)param_1 + 0x181) = 0;
  if (((char)param_1[0x13] != '\0') && (*(char *)((int)param_1 + 0x4e) != '\0')) {
    *(char *)(param_1 + 0x14) = (char)((uint)param_1[0x10] / uVar6);
    if ((char)param_1[0x19] != '\0') {
      param_1[0x18] = param_1[0x10];
      *(undefined1 *)(param_1 + 0x19) = 0;
    }
  }
  if (((char)param_1[0x2f] != '\0') && (*(char *)((int)param_1 + 0xbe) != '\0')) {
    *(char *)(param_1 + 0x30) = (char)((uint)param_1[0x2c] / uVar6);
    if ((char)param_1[0x35] != '\0') {
      param_1[0x34] = param_1[0x2c];
      *(undefined1 *)(param_1 + 0x35) = 0;
    }
  }
  if (((char)param_1[0x4b] != '\0') && (*(char *)((int)param_1 + 0x12e) != '\0')) {
    *(char *)(param_1 + 0x4c) = (char)((uint)param_1[0x48] / uVar6);
    if ((char)param_1[0x51] != '\0') {
      param_1[0x50] = param_1[0x48];
      *(undefined1 *)(param_1 + 0x51) = 0;
    }
  }
  goto LAB_0c963bb0;
}


