//  @ 0xc129100  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c129100(byte *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_r1;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int unaff_r4;
  int unaff_r5;
  char *pcVar16;
  int *unaff_r7;
  code *pcVar17;
  char *pcVar18;
  uint unaff_r11;
  bool bVar19;
  undefined8 unaff_d8;
  int unaff_s18;
  longlong lVar20;
  longlong lVar21;
  undefined8 uVar22;
  
code_r0x0c129100:
  iVar3 = func_0x0c1355b0(param_1,param_2,param_3,param_4);
  if (iVar3 != 0) goto LAB_0c127fb6;
  if (*(int *)(unaff_r4 + 0xbc4) != *(int *)(unaff_r4 + 0xe4) ||
      *(int *)(unaff_r4 + 0xbc0) != *(int *)(unaff_r4 + 0xe0)) goto LAB_0c127fb6;
  bVar8 = *(byte *)(unaff_r4 + 0x12d) | 2;
LAB_0c12819a:
  *(byte *)(unaff_r4 + 0x12d) = bVar8;
LAB_0c127fb6:
  uVar9 = (uint)*(byte *)(unaff_r4 + 0x66c);
  bVar19 = (int)(uVar9 << 0x1f) < 0;
  if (bVar19) {
    uVar9 = unaff_r7[0xb] | 1;
  }
  if (bVar19) {
    unaff_r7[0xb] = uVar9;
  }
  uVar10 = *(int *)(unaff_r4 + 0xe8) - 100;
  uVar9 = uVar10;
  if (uVar10 < 100) {
    uVar9 = unaff_r7[0xb] | 0x10;
  }
  if (uVar10 < 100) {
    unaff_r7[0xb] = uVar9;
  }
  func_0x0c12d58c();
  uVar9 = func_0x0c12f700();
  if (uVar9 != 0) {
    return uVar9;
  }
  uVar9 = *(uint *)(unaff_r4 + 0x828);
  uVar10 = *(uint *)(unaff_r4 + 0xca8);
  *(uint *)(unaff_r4 + 0xca8) = uVar10 + uVar9;
  *(uint *)(unaff_r4 + 0xcac) = *(int *)(unaff_r4 + 0xcac) + (uint)CARRY4(uVar10,uVar9);
  uVar10 = *(uint *)(unaff_r4 + 0x98);
  *(uint *)(unaff_r4 + 0x98) = uVar10 + uVar9;
  *(uint *)(unaff_r4 + 0x9c) = *(int *)(unaff_r4 + 0x9c) + (uint)CARRY4(uVar10,uVar9);
LAB_0c128024:
  func_0x0c13c6e0(unaff_s18);
  if (**(char **)(unaff_r4 + 0xd8) != '\0') goto LAB_0c127766;
LAB_0c127796:
  do {
    bVar19 = false;
LAB_0c1278a6:
    pcVar17 = *(code **)(*(int *)(unaff_r5 + 0x230) + 0x34);
    if (((pcVar17 != (code *)0x0) &&
        (*(int *)(unaff_r4 + 0x84) < (int)(uint)(*(int *)(unaff_r4 + 0x80) == 0))) &&
       (0 < unaff_r7[0x15])) {
      uVar9 = (*pcVar17)();
      if (uVar9 != 0) {
        return uVar9;
      }
      if (*(char *)((int)unaff_r7 + 0x51) == '\0') goto LAB_0c1278b6;
LAB_0c1277c4:
      if (unaff_r7[7] == 0) {
LAB_0c128bdc:
        puVar6 = (undefined1 *)unaff_r7[5];
        *(undefined4 *)(unaff_r5 + 0x2c0) = 1;
        *puVar6 = 1;
      }
      if (((*(uint *)(unaff_r4 + 0xec) & 3) == 2) &&
         ((int)((uint)*(byte *)(unaff_r5 + 0x208) << 0x19) < 0)) {
        func_0x0c12d600();
        *(uint *)(unaff_r4 + 0xec) = *(uint *)(unaff_r4 + 0xec) & 0xfffffffd;
      }
LAB_0c12879a:
      if (*(char *)unaff_r7[0xd] != '\0') {
        return 0;
      }
      if ((-1 < *(int *)(unaff_r4 + 0xec) << 0x1e) || (-1 < unaff_r7[10] << 0x1e))
      goto LAB_0c128c44;
      if ((*(int *)(unaff_r4 + 0x88) == 0 && *(int *)(unaff_r4 + 0x8c) == 0) &&
         (*(int *)(unaff_r4 + 0x90) == 0 && *(int *)(unaff_r4 + 0x94) == 0)) {
        func_0x0c13bbdc(unaff_r7 + 0x10);
      }
      uVar10 = unaff_r7[0xf];
      uVar9 = *(uint *)(unaff_r4 + 0x11c);
      if ((uVar9 != 0) &&
         ((((int)(*(uint *)(unaff_r4 + 0x490) >> 5) <= (int)uVar9 ||
           ((*(byte *)(unaff_r4 + 0x12d) & 0x84) != 0)) ||
          (uVar5 = uVar9 + *(uint *)(unaff_r4 + 0x90),
          ((*(int *)(unaff_r4 + 0x94) +
           ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,*(uint *)(unaff_r4 + 0x90))) -
          *(int *)(unaff_r4 + 0xac)) - (uint)(uVar5 < *(uint *)(unaff_r4 + 0xa8)) ==
          *(int *)(unaff_r4 + 0xbcc) &&
          uVar5 - *(uint *)(unaff_r4 + 0xa8) == *(int *)(unaff_r4 + 0xbc8))))) goto LAB_0c128e0e;
      uVar5 = FUN_0c125efc();
      if (uVar5 != 0) {
        return uVar5;
      }
      if (uVar9 != 0) {
        if (*(int *)(unaff_r4 + 0x120) != *(int *)(unaff_r4 + 0x838)) {
          func_0x0c434b28(*(int *)(unaff_r4 + 0x838),*(int *)(unaff_r4 + 0x120),uVar9);
        }
      }
      *(int *)(unaff_r4 + 0x120) = *(int *)(unaff_r4 + 0x838);
      if ((*(byte *)(unaff_r4 + 0x12d) & 4) == 0) {
        if ((*(char *)(unaff_r4 + 0x100) == '\x02') &&
           (*(char *)(*(int *)(unaff_r4 + 0x124) + 0x1a0) == '\x02')) {
          *(undefined1 *)(unaff_r4 + 0x100) = 1;
          *(uint *)(unaff_r4 + 0xec) = *(uint *)(unaff_r4 + 0xec) & 0xfffffffd;
          func_0x0c1309d0(unaff_r7 + 0x10);
          iVar12 = unaff_r7[0xe];
          iVar3 = unaff_r7[0x11];
          iVar7 = unaff_r7[0x12];
          iVar13 = unaff_r7[0x13];
          *(int *)(iVar12 + 0x78) = unaff_r7[0x10];
          *(int *)(iVar12 + 0x7c) = iVar3;
          *(int *)(iVar12 + 0x80) = iVar7;
          *(int *)(iVar12 + 0x84) = iVar13;
          FUN_0c125168();
          goto LAB_0c128c44;
        }
        uVar5 = *(uint *)(*(int *)(unaff_r5 + 0x230) + 0x44) & 0x40003;
        if (uVar5 != 0) {
          uVar5 = (uint)(*(char *)(*(int *)(unaff_r4 + 0x124) + 0x1a0) == '\x01');
        }
        *(uint *)(unaff_r4 + 0x120) = *(int *)(unaff_r4 + 0x838) + uVar9;
        uVar14 = FUN_0c1272e0();
        *(uint *)(unaff_r4 + 0x120) = *(int *)(unaff_r4 + 0x120) - uVar9;
        if (uVar14 != 0) {
          return uVar14;
        }
        uVar14 = uVar9 + unaff_r7[0x18];
        if (uVar14 != 0) goto code_r0x0c128d52;
      }
      iVar3 = *(int *)(unaff_r4 + 0xec) << 0x1a;
      goto joined_r0x0c128f20;
    }
LAB_0c1278b6:
    if (bVar19) {
      if (0 < unaff_r7[0x15]) {
        func_0x0c12d600();
      }
      goto LAB_0c1277c4;
    }
    if ((int)((uint)*(byte *)(unaff_r4 + 0x12d) << 0x1f) < 0) goto LAB_0c128a6e;
    do {
      if ((0 < unaff_r7[0x15]) || (unaff_r7[9] != 0)) {
        if ((int)((uint)*(byte *)(unaff_r4 + 0x66c) << 0x1c) < 0) {
          FUN_0c1244dc();
          *(undefined1 *)unaff_r7[0xd] = 1;
          return 8;
        }
        if ((*(int *)(unaff_r4 + 0x110) == 0 && unaff_r7[9] == 0) &&
           ((*(uint *)(*(int *)(unaff_r5 + 0x230) + 0x44) & 0x40003) != 0)) {
          if (*(int *)(unaff_r4 + 0x118) == 0) {
LAB_0c1288a0:
            if (((*(int *)(unaff_r4 + 0xbc0) == 0 && *(int *)(unaff_r4 + 0xbc4) == 0) ||
                ((int)((uint)*(byte *)(unaff_r4 + 0x12d) << 0x1e) < 0)) ||
               (*(char *)(unaff_r4 + 0xbfc) != '\0' || (*(byte *)(unaff_r4 + 0x12d) & 8) != 0)) {
              if (((*(char *)(unaff_r4 + 0x3c0) != '\0') && (*(int *)(unaff_r4 + 3000) == 0)) &&
                 (iVar3 = FUN_0c126168(), iVar3 == 0)) {
                *(undefined1 *)unaff_r7[0xd] = 1;
                *(undefined4 *)(unaff_r4 + 0xc90) = 0x130;
                func_0x0c12d600();
                FUN_0c1244dc();
              }
              if (*(char *)unaff_r7[0xd] == '\0') goto LAB_0c128710;
              goto LAB_0c12879a;
            }
            if (*(int *)(unaff_r4 + 0xbc4) != *(int *)(unaff_r4 + 0x7c) ||
                *(int *)(unaff_r4 + 0xbc0) != *(int *)(unaff_r4 + 0x78)) {
              func_0x0c12f298();
              return 0x21;
            }
            func_0x0c12d600();
            FUN_0c1244dc();
          }
          else if (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x208) << 0x19)) {
            *(byte *)(unaff_r4 + 0x12d) = *(byte *)(unaff_r4 + 0x12d) | 8;
            func_0x0c12d600();
            goto LAB_0c1288a0;
          }
          puVar6 = (undefined1 *)unaff_r7[0xd];
          *(uint *)(unaff_r4 + 0xec) = *(uint *)(unaff_r4 + 0xec) & 0xfffffffe;
          *puVar6 = 1;
          goto LAB_0c12879a;
        }
LAB_0c128710:
        *(int *)(unaff_r4 + 0x110) = *(int *)(unaff_r4 + 0x110) + 1;
        if (((int)((uint)*(byte *)(unaff_r4 + 0x66c) << 0x1a) < 0) &&
           ((*(char *)(unaff_r4 + 0xd0) == '\0' ||
            (func_0x0c12d58c(), *(char *)(unaff_r4 + 0xd0) == '\x01')))) {
          func_0x0c12d58c();
        }
        if ((int)((uint)*(byte *)(unaff_r4 + 0x12d) << 0x1a) < 0) {
          iVar3 = func_0x0c135630();
          if (0 < iVar3) {
            if (iVar3 != 6) {
              func_0x0c12f298();
              return 0x38;
            }
            func_0x0c12f298();
            if (*(byte *)(unaff_r7 + 0x18) != 0) {
              return (uint)*(byte *)(unaff_r7 + 0x18);
            }
            goto LAB_0c12879a;
          }
          if ((iVar3 == -1) &&
             (*(uint *)(unaff_r4 + 0xec) = *(uint *)(unaff_r4 + 0xec) & 0xfffffffe,
             *(int *)(unaff_r5 + 0x18) != 0 || *(int *)(unaff_r5 + 0x1c) != 0)) {
            func_0x0c12d600();
          }
        }
        bVar8 = *(byte *)(unaff_r4 + 0x12d);
        if ((*(char *)(unaff_r4 + 0xd0) == '\x01') && ((bVar8 & 8) == 0)) {
          uVar9 = *(uint *)(unaff_r4 + 0x88);
          *(uint *)(unaff_r4 + 0x88) = uVar9 + *(uint *)(unaff_r4 + 0x828);
          *(uint *)(unaff_r4 + 0x8c) =
               *(int *)(unaff_r4 + 0x8c) + (uint)CARRY4(uVar9,*(uint *)(unaff_r4 + 0x828));
        }
        uVar9 = *(uint *)(unaff_r4 + 0x80);
        iVar3 = *(int *)(unaff_r4 + 0x84);
        if (iVar3 != -1 || uVar9 != 0xffffffff) {
          uVar10 = unaff_r7[0x15];
          uVar5 = uVar10 + *(uint *)(unaff_r4 + 0x88);
          iVar7 = *(int *)(unaff_r4 + 0x8c) +
                  ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,*(uint *)(unaff_r4 + 0x88));
          if ((int)((iVar7 - iVar3) - (uint)(uVar5 < uVar9)) < 0 ==
              (SBORROW4(iVar7,iVar3) != SBORROW4(iVar7 - iVar3,(uint)(uVar5 < uVar9)))) {
            unaff_r7[0xc] = uVar5 - uVar9;
            if ((uVar5 - uVar9 != 0) && ((bVar8 & 8) == 0)) {
              func_0x0c12d600();
              if (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x208) << 0x19)) {
                *(byte *)(unaff_r5 + 0x208) = *(byte *)(unaff_r5 + 0x208) | 0x40;
              }
            }
            iVar3 = *(int *)(unaff_r4 + 0x80) - *(int *)(unaff_r4 + 0x88);
            if (iVar3 < 0) {
              iVar3 = 0;
            }
            unaff_r7[0x15] = iVar3;
            *(uint *)(unaff_r4 + 0xec) = *(uint *)(unaff_r4 + 0xec) & 0xfffffffe;
          }
        }
        uVar9 = unaff_r7[0x15];
        iVar7 = uVar9 + *(uint *)(unaff_r4 + 0x88);
        iVar3 = *(int *)(unaff_r4 + 0x8c) +
                ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,*(uint *)(unaff_r4 + 0x88));
        *(int *)(unaff_r4 + 0x88) = iVar7;
        *(int *)(unaff_r4 + 0x8c) = iVar3;
        *(int *)(unaff_r4 + 0x698) = iVar7;
        *(int *)(unaff_r4 + 0x69c) = iVar3;
        if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x12d) << 0x1a)) {
          if (uVar9 == 0) {
            if (*(char *)(unaff_r4 + 0xd0) == '\0') {
              if (unaff_r7[9] != 0) goto LAB_0c128ae6;
            }
            else {
LAB_0c128ada:
              if ((-1 < (int)((uint)*(byte *)(unaff_r4 + 0x12d) << 0x1c)) &&
                 (uVar9 = func_0x0c12f700(), uVar9 != 0)) {
                return uVar9;
              }
              if (*(byte *)(unaff_r4 + 0xd0) < 2) goto LAB_0c128ae6;
LAB_0c128b00:
              uVar9 = 0;
LAB_0c128b02:
              *(char *)(unaff_r4 + 0xd0) = (char)uVar9;
            }
          }
          else {
            if (*(char *)(unaff_r4 + 0xd0) != '\0') goto LAB_0c128ada;
LAB_0c128ae6:
            bVar8 = *(byte *)(unaff_r4 + 0x12d);
            uVar9 = *(byte *)(unaff_r4 + 0x66d) & 0x20;
            if (((*(byte *)(unaff_r4 + 0x66d) & 0x20) == 0) && (*(int *)(unaff_r4 + 0x104) != 0)) {
              if (((bVar8 & 8) != 0) || (uVar9 = unaff_r7[0x15], uVar9 == 0)) goto LAB_0c128b02;
              uVar9 = func_0x0c12c2dc();
            }
            else {
              if ((bVar8 & 8) != 0) goto LAB_0c128b00;
              if (unaff_r7[0x15] == 0) {
                *(byte *)(unaff_r4 + 0xd0) = bVar8 & 8;
                goto LAB_0c128a6e;
              }
              uVar9 = func_0x0c12f700();
            }
            *(undefined1 *)(unaff_r4 + 0xd0) = 0;
            if (uVar9 != 0) {
              return uVar9;
            }
          }
        }
      }
LAB_0c128a6e:
      if ((*(int *)(*(int *)(unaff_r5 + 0x230) + 0x34) != 0) && (unaff_r7[0xc] != 0)) {
        iVar3 = unaff_r7[8];
        iVar7 = *(int *)(unaff_r4 + 0xd8) + unaff_r7[0x15];
        *(int *)(unaff_r4 + 0xd8) = iVar7;
        uVar9 = iVar3 + *(int *)(unaff_r4 + 0x48c);
        bVar19 = uVar9 < (uint)(iVar7 + unaff_r7[0xc]);
        if (bVar19) {
          iVar7 = uVar9 - iVar7;
        }
        if (bVar19) {
          unaff_r7[0xc] = iVar7;
        }
        unaff_r7[0x15] = unaff_r7[0xc];
        uVar9 = (**(code **)(*(int *)(unaff_r5 + 0x230) + 0x34))();
        if (uVar9 != 0) {
          return uVar9;
        }
        if (*(char *)((int)unaff_r7 + 0x51) != '\0') {
          uVar9 = *(uint *)(unaff_r4 + 0xec) | 1;
LAB_0c129138:
          *(uint *)(unaff_r4 + 0xec) = uVar9;
        }
        goto LAB_0c1277c4;
      }
      if (unaff_r7[9] != 0) {
        *(uint *)(unaff_r4 + 0xec) = *(uint *)(unaff_r4 + 0xec) & 0xfffffffe;
      }
      if (*(int *)(unaff_r4 + 0xec) << 0x1b < 0) goto LAB_0c1277c4;
      uVar9 = *(uint *)(*(int *)(*(int *)(unaff_r4 + 0xc) + 0x230) + 0x44);
      if ((uVar9 & 0xc) == 0) {
        if ((uVar9 & 0x30) == 0) {
          uVar4 = 0;
          goto LAB_0c128bc6;
        }
      }
      else {
        uVar4 = 1;
LAB_0c128bc6:
        iVar3 = func_0x0c13d28c(*(int *)(unaff_r4 + 0xc),uVar4);
        if (iVar3 == 0) goto LAB_0c1277c4;
      }
      iVar3 = unaff_r7[7];
      unaff_r7[7] = iVar3 + -1;
      if (iVar3 + -1 == -1) goto LAB_0c128bdc;
      iVar3 = unaff_r7[0xf];
      uVar10 = *(uint *)(unaff_r4 + 0x78);
      uVar9 = *(uint *)(unaff_r4 + 0x48c);
      if (((*(int *)(unaff_r4 + 0x7c) != -1 || uVar10 != 0xffffffff) &&
          (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x12d) << 0x1f))) &&
         (uVar5 = uVar10 - *(uint *)(unaff_r4 + 0x88),
         (int)((*(int *)(unaff_r4 + 0x7c) - *(int *)(unaff_r4 + 0x8c)) -
              (uint)(uVar10 < *(uint *)(unaff_r4 + 0x88))) < (int)(uint)(uVar5 < uVar9))) {
        uVar9 = uVar5;
      }
      if (uVar9 == 0) {
        unaff_r7[0x15] = 0;
      }
      else {
        uVar9 = func_0x0c12d536();
        if (uVar9 == 0x51) {
          unaff_r7[0xf] = iVar3;
          goto LAB_0c1277c4;
        }
        if (uVar9 != 0) {
          return uVar9;
        }
      }
      if (*(int *)(unaff_r4 + 0x88) == 0 && *(int *)(unaff_r4 + 0x8c) == 0) {
        piVar11 = unaff_r7 + 0x10;
        func_0x0c13bbdc(piVar11);
        if (*(char *)(unaff_r4 + 0x100) != '\0') {
          func_0x0c1309d0(piVar11);
          iVar12 = unaff_r7[0xe];
          iVar3 = unaff_r7[0x11];
          iVar7 = unaff_r7[0x12];
          iVar13 = unaff_r7[0x13];
          *(int *)(iVar12 + 0x78) = *piVar11;
          *(int *)(iVar12 + 0x7c) = iVar3;
          *(int *)(iVar12 + 0x80) = iVar7;
          *(int *)(iVar12 + 0x84) = iVar13;
        }
      }
      iVar3 = unaff_r7[0x15];
      if (iVar3 == 0) {
        if (*(int *)(unaff_r4 + 0x110) != 0) {
LAB_0c129130:
          uVar9 = *(uint *)(unaff_r4 + 0xec) & 0xfffffffe;
          goto LAB_0c129138;
        }
        iVar7 = unaff_r7[0xf];
      }
      else {
        if (iVar3 < 1) goto LAB_0c129130;
        iVar7 = 0;
      }
      unaff_r7[9] = iVar7;
      iVar7 = unaff_r7[8];
      *(undefined1 *)(iVar7 + iVar3) = 0;
      *(int *)(unaff_r4 + 0xd8) = iVar7;
      pcVar17 = *(code **)(*(int *)(unaff_r5 + 0x230) + 0x34);
      if (pcVar17 != (code *)0x0) {
        uVar9 = (*pcVar17)();
        if (uVar9 != 0) {
          return uVar9;
        }
        if (*(char *)((int)unaff_r7 + 0x51) != '\0') goto LAB_0c1277c4;
      }
      bVar8 = *(byte *)(unaff_r4 + 0x12d);
      unaff_r11 = bVar8 & 1;
      unaff_r7[1] = unaff_r7[0x15];
    } while ((bVar8 & 1) == 0);
    unaff_r7[2] = *(int *)(unaff_r4 + 0xd8);
LAB_0c127766:
    iVar7 = *(int *)(unaff_r4 + 0xd8);
    iVar3 = func_0x0c434920(iVar7,10,unaff_r7[0x15]);
    unaff_s18 = unaff_r4 + 0x824;
    if (iVar3 == 0) {
      uVar9 = func_0x0c13bfb4(unaff_s18,iVar7,unaff_r7[0x15]);
      if (uVar9 != 0) {
        return uVar9;
      }
      if ((*(int *)(unaff_r4 + 0xd4) == 0) &&
         (iVar3 = func_0x0c4758cc(*(undefined4 *)(unaff_r4 + 0x498),
                                  *(undefined4 *)(unaff_r4 + 0x824),
                                  *(undefined4 *)(unaff_r4 + 0x828)), iVar3 == 2)) {
        *(undefined1 *)(unaff_r4 + 0xd0) = 2;
        *(byte *)(unaff_r4 + 0x12d) = *(byte *)(unaff_r4 + 0x12d) & 0xfe;
        FUN_0c1244dc();
        if (-1 < *(char *)(unaff_r4 + 0x66f)) {
LAB_0c127832:
          func_0x0c12f298();
          return unaff_r11;
        }
      }
      goto LAB_0c127796;
    }
    iVar13 = *(int *)(unaff_r4 + 0xd8);
    iVar12 = unaff_r7[0x15];
    *(int *)(unaff_r4 + 0xd8) = iVar3 + 1;
    unaff_r7[0x15] = iVar12 - ((iVar3 - iVar13) + 1);
    uVar9 = func_0x0c13bfb4(unaff_s18,iVar7,(iVar3 + 1) - iVar7);
    if (uVar9 != 0) {
      return uVar9;
    }
    if ((*(int *)(unaff_r4 + 0xd4) != 0) ||
       (iVar3 = func_0x0c4758cc(*(undefined4 *)(unaff_r4 + 0x498),*(undefined4 *)(unaff_r4 + 0x824),
                                *(undefined4 *)(unaff_r4 + 0x828)), iVar3 != 2)) {
      pcVar16 = *(char **)(unaff_r4 + 0x824);
      if ((*pcVar16 != '\n') && (*pcVar16 != '\r')) {
        iVar3 = *(int *)(unaff_r4 + 0xd4);
        *(int *)(unaff_r4 + 0xd4) = iVar3 + 1;
        if (iVar3 == 0) {
          uVar9 = *(uint *)(*(int *)(unaff_r5 + 0x230) + 0x44);
          if ((uVar9 & 3) == 0) {
            if (((-1 < (int)(uVar9 << 0xd)) ||
                (iVar3 = func_0x0c0674b4(pcVar16,0x2c654920,unaff_r7 + 0x17,unaff_r7 + 0x18),
                iVar3 != 4)) || ((char)unaff_r7[0x16] != ' ')) {
LAB_0c127f08:
              *(byte *)(unaff_r4 + 0x12d) = *(byte *)(unaff_r4 + 0x12d) & 0xfe;
              goto LAB_0c127796;
            }
            *(undefined1 *)(unaff_r5 + 0x2df) = 0xb;
          }
          else {
            unaff_r7[0x18] = 0;
            *(undefined1 *)((int)unaff_r7 + 0x53) = 0;
            iVar3 = func_0x0c0674b4(pcVar16,0x2c65482c,unaff_r7 + 0x16,unaff_r7 + 0x18);
            if (((iVar3 == 1) && (1 < unaff_r7[0x16])) &&
               (iVar7 = func_0x0c0674b4(pcVar16,0x2c654841,unaff_r7 + 0x17,unaff_r4 + 0xe8),
               iVar7 == 2)) {
              *(undefined1 *)(unaff_r5 + 0x2df) = 0;
              *(undefined1 *)((int)unaff_r7 + 0x52) = 0x20;
            }
            else {
              if (*(byte *)((int)unaff_r7 + 0x53) - 0x30 < 10) goto LAB_0c127832;
              if (iVar3 < 4) {
                if (iVar3 != 0) goto LAB_0c127832;
                iVar3 = func_0x0c0674b4(pcVar16,0x2c6548f1,unaff_r4 + 0xe8);
                *(undefined1 *)(unaff_r5 + 0x2df) = 10;
                if (iVar3 == 0) {
                  iVar3 = func_0x0c4758cc(*(undefined4 *)(unaff_r4 + 0x498),
                                          *(undefined4 *)(unaff_r4 + 0x824),
                                          *(undefined4 *)(unaff_r4 + 0x828));
                  if (iVar3 != 1) goto LAB_0c127f08;
                  *(undefined4 *)(unaff_r4 + 0xe8) = 200;
                  *(undefined1 *)(unaff_r5 + 0x2df) = 10;
                }
                goto LAB_0c127d42;
              }
              if ((*(int *)(unaff_r4 + 0xe8) < 100) || (*(char *)((int)unaff_r7 + 0x52) != ' '))
              goto LAB_0c127832;
            }
            iVar3 = unaff_r7[0x16] * 10 + unaff_r7[0x18];
            unaff_r7[0x18] = iVar3;
            if (1 < iVar3 - 10U) {
              func_0x0c12f298();
              return unaff_r11;
            }
            *(char *)(unaff_r5 + 0x2df) = (char)iVar3;
            if ((*(char *)(unaff_r4 + 0x101) != '\x03') ||
               (func_0x0c12d600(), *(byte *)(unaff_r5 + 0x2df) < 0x14)) {
              **(undefined4 **)(unaff_r5 + 0x2b0) = 0xffffffff;
              func_0x0c12d600();
            }
          }
LAB_0c127d42:
          iVar3 = *(int *)(unaff_r4 + 0xe8);
          *(int *)(unaff_r4 + 0xc90) = iVar3;
          *(uint *)(unaff_r4 + 0xc98) = (uint)*(byte *)(unaff_r5 + 0x2df);
          if ((*(byte *)(unaff_r4 + 0xbad) == 0) ||
             (*(byte *)(unaff_r5 + 0x2df) < *(byte *)(unaff_r4 + 0xbad))) {
            *(byte *)(unaff_r4 + 0xbad) = *(byte *)(unaff_r5 + 0x2df);
          }
          if (((*(int *)(unaff_r4 + 0xbc4) != 0 || *(int *)(unaff_r4 + 0xbc0) != 0) &&
              (*(char *)(unaff_r4 + 0xbfc) == '\0')) && (iVar3 == 0x1a0)) {
            *(byte *)(unaff_r4 + 0x12d) = *(byte *)(unaff_r4 + 0x12d) | 8;
          }
          if (*(char *)(unaff_r5 + 0x2df) == '\n') {
            func_0x0c12d600();
            if (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x208) << 0x19)) {
              *(byte *)(unaff_r5 + 0x208) = *(byte *)(unaff_r5 + 0x208) | 0x40;
            }
          }
          else if ((*(char *)(unaff_r5 + 0x2df) == '\x14') ||
                  ((*(char *)(unaff_r4 + 0x101) == '\x02' && (iVar3 == 0x65)))) {
            **(undefined4 **)(unaff_r5 + 0x2b0) = 2;
          }
          iVar3 = *(int *)(unaff_r4 + 0xe8);
          *(byte *)(unaff_r4 + 0x12d) =
               *(byte *)(unaff_r4 + 0x12d) & 0xef | (iVar3 - 100U < 100) << 4;
          if (iVar3 == 0xcc) {
LAB_0c127de2:
            *(undefined4 *)(unaff_r4 + 0x78) = 0;
            *(undefined4 *)(unaff_r4 + 0x7c) = 0;
            *(undefined4 *)(unaff_r4 + 0x80) = 0;
            *(undefined4 *)(unaff_r4 + 0x84) = 0;
            *(byte *)(unaff_r4 + 0x12d) = *(byte *)(unaff_r4 + 0x12d) | 0x10;
          }
          else if (iVar3 == 0x130) {
            if (*(char *)(unaff_r4 + 0x3c0) != '\0') {
              *(byte *)(unaff_r4 + 0xd55) = *(byte *)(unaff_r4 + 0xd55) | 1;
            }
            goto LAB_0c127de2;
          }
          iVar3 = 6;
        }
        else {
          iVar3 = 2;
        }
        pcVar18 = *(char **)(unaff_r4 + 0x824);
        unaff_r7[6] = *(int *)(unaff_r4 + 0x828);
        unaff_r7[0xb] = iVar3;
        iVar3 = func_0x0c434920(pcVar18,0);
        if ((iVar3 != 0) ||
           ((1 < *(int *)(unaff_r4 + 0xd4) &&
            ((((*pcVar18 != ' ' && (*pcVar18 != '\t')) || (*(int *)(unaff_r4 + 0xd4) == 2)) &&
             (iVar3 = func_0x0c434920(pcVar18,0x3a,unaff_r7[6]), iVar3 == 0)))))) {
LAB_0c127e1a:
          func_0x0c12f298();
          return 8;
        }
        bVar8 = *(byte *)(unaff_r4 + 0x12d);
        if ((((bVar8 & 0x10) == 0) && (bVar2 = *(byte *)(unaff_r4 + 0x66d), (bVar2 & 8) == 0)) &&
           (iVar3 = func_0x0c12c8cc(pcVar16,0x2c65497d,0xf), iVar3 != 0)) {
          iVar3 = func_0x0c434888(0x2c65497d);
          iVar3 = func_0x0c1355b0(pcVar16 + iVar3,bVar2 & 8,10,unaff_r7 + 0x18);
          if (iVar3 == 0) {
            iVar3 = unaff_r7[0x18];
            iVar7 = unaff_r7[0x19];
            *(int *)(unaff_r4 + 0x78) = iVar3;
            *(int *)(unaff_r4 + 0x7c) = iVar7;
            *(int *)(unaff_r4 + 0x80) = iVar3;
            *(int *)(unaff_r4 + 0x84) = iVar7;
            goto LAB_0c127fb6;
          }
          if (iVar3 != 1) goto LAB_0c127e1a;
          if (*(int *)(unaff_r4 + 0x4a0) != 0 || *(int *)(unaff_r4 + 0x4a4) != 0) {
LAB_0c127afa:
            func_0x0c12f298();
            return 0x3f;
          }
          FUN_0c1244dc();
          goto LAB_0c128058;
        }
        iVar3 = func_0x0c12c8cc(pcVar16,0x2c6549ca,0xd);
        unaff_r7[6] = iVar3;
        if (iVar3 != 0) {
          pcVar16 = (char *)func_0x0c12e078(pcVar16);
          if (pcVar16 == (char *)0x0) {
            return 0x1b;
          }
          if (*pcVar16 == '\0') {
LAB_0c12808c:
            (*pcRam200a19cc)();
          }
          else {
            (*pcRam200a19cc)(*(undefined4 *)(unaff_r4 + 0xcc4));
            *(char **)(unaff_r4 + 0xcc4) = pcVar16;
          }
          goto LAB_0c127fb6;
        }
        cVar1 = *(char *)(unaff_r5 + 0x2df);
        if (cVar1 == '\n') {
          bVar2 = *(byte *)(unaff_r5 + 0x208);
          if (((bVar2 & 1) != 0) && (iVar3 = func_0x0c12eea2(pcVar16,0x2c6549e3,0x11), iVar3 != 0))
          {
            if ((bVar2 & 0x40) != 0) {
              *(byte *)(unaff_r5 + 0x208) = bVar2 & 0xbf | (byte)((unaff_r7[6] & 1U) << 6);
            }
            goto LAB_0c128058;
          }
          iVar3 = func_0x0c12eea2(pcVar16,0x2c6549e9,0xb,0x2c6549d8);
          if (iVar3 != 0) {
            if ((int)((uint)*(byte *)(unaff_r5 + 0x208) << 0x19) < 0) {
              *(byte *)(unaff_r5 + 0x208) = *(byte *)(unaff_r5 + 0x208) & 0xbf;
            }
            goto LAB_0c128058;
          }
        }
        else if (((cVar1 == '\v') && (bVar2 = *(byte *)(unaff_r5 + 0x208), (bVar2 & 1) != 0)) &&
                (iVar3 = func_0x0c12eea2(pcVar16,0x2c6549e3,0x11,0x2c699c6e), iVar3 != 0)) {
          if ((bVar2 & 0x40) == 0) {
            *(byte *)(unaff_r5 + 0x208) = bVar2 | 0x40;
          }
          goto LAB_0c128058;
        }
        iVar3 = func_0x0c12eea2(pcVar16,0x2c6549e9,0xb,0x2c699c6e);
        if (iVar3 != 0) {
          FUN_0c1244dc();
          goto LAB_0c127fb6;
        }
        if ((bVar8 & 0x10) == 0) {
          iVar3 = func_0x0c12c8cc(pcVar16,0x2c654a6b,0x12);
          if (iVar3 != 0) {
            func_0x0c434888(0x2c654a6b);
            uVar9 = func_0x0c12f3cc();
            if (uVar9 != 0) {
              return uVar9;
            }
            if ((int)((uint)*(byte *)(unaff_r4 + 0x12d) << 0x1a) < 0) goto LAB_0c127fb6;
            if (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x208) << 0x19)) {
              *(byte *)(unaff_r5 + 0x208) = *(byte *)(unaff_r5 + 0x208) | 0x40;
            }
            bVar8 = *(byte *)(unaff_r4 + 0x12d) | 0x40;
            goto LAB_0c12819a;
          }
          iVar3 = func_0x0c12c8cc(pcVar16,0x2c654a7e,0x11);
          if ((iVar3 == 0) || (*(int *)(unaff_r4 + 0x4e8) == 0)) goto LAB_0c1281c6;
          func_0x0c434888(0x2c654a7e);
          uVar9 = func_0x0c12f3cc();
        }
        else {
LAB_0c1281c6:
          iVar3 = func_0x0c12c8cc(pcVar16,0x2c654a90,0xc);
          if (iVar3 != 0) {
            unaff_r7[0x18] = 0;
            unaff_r7[0x19] = 0;
            iVar3 = func_0x0c434888(0x2c654a90);
            lVar20 = func_0x0c133710(pcVar16 + iVar3);
            if (lVar20 == -1) {
              iVar3 = func_0x0c434888(0x2c654a90);
              func_0x0c1355b0(pcVar16 + iVar3,0,10,unaff_r7 + 0x18);
            }
            else {
              lVar21 = func_0x0c06b470(0);
              *(longlong *)(unaff_r7 + 0x18) = lVar20 - lVar21;
            }
            iVar3 = unaff_r7[0x18];
            iVar7 = unaff_r7[0x19];
            piVar11 = (int *)(unaff_r4 + 0xcd0);
            goto LAB_0c128212;
          }
          if (((bVar8 & 0x10) == 0) && (iVar3 = func_0x0c12c8cc(pcVar16,0x2c654a9d,0xe), iVar3 != 0)
             ) {
            iVar3 = func_0x0c434888(0x2c654a9d);
            param_1 = (byte *)(pcVar16 + iVar3);
            break;
          }
          if (((*(int *)(unaff_r4 + 0x670) != 0) &&
              ((int)((uint)*(byte *)(unaff_r4 + 0xc8d) << 0x19) < 0)) &&
             (iVar3 = func_0x0c12c8cc(pcVar16,0x2c654166,0xb), iVar3 != 0)) {
            iVar3 = *(int *)(unaff_r4 + 0xc70);
            if (iVar3 == 0) {
              iVar3 = *(int *)(unaff_r5 + 0x5c);
            }
            if (((-1 < *(int *)(*(int *)(unaff_r5 + 0x230) + 0x44) << 0x1e) &&
                (iVar7 = func_0x0c12c798(0x2c655f98,iVar3), iVar7 == 0)) &&
               (iVar7 = func_0x0c434c78(iVar3,0x2c654aac), iVar7 != 0)) {
              func_0x0c434c78(iVar3,0x2c654ab6);
            }
            func_0x0c45c87c();
            unaff_r7[6] = *(int *)(unaff_r4 + 0x670);
            func_0x0c434888(0x2c654166);
            func_0x0c47f71c();
            func_0x0c13471a();
            goto LAB_0c127fb6;
          }
          if ((((bVar8 & 0x10) == 0) &&
              (iVar3 = func_0x0c12c8cc(pcVar16,0x2c654abc,0xe), iVar3 != 0)) &&
             ((*(char *)(unaff_r4 + 0x3c0) != '\0' ||
              ((int)((uint)*(byte *)(unaff_r4 + 0x66a) << 0x1a) < 0)))) {
            iVar3 = func_0x0c434888(0x2c654abc);
            uVar22 = func_0x0c133710(pcVar16 + iVar3);
            *(undefined8 *)(unaff_r4 + 0x108) = uVar22;
            if ((int)((uint)*(byte *)(unaff_r4 + 0x66a) << 0x1a) < 0) {
              *(undefined8 *)(unaff_r4 + 0xca0) = uVar22;
            }
            goto LAB_0c127fb6;
          }
          iVar3 = func_0x0c12c8cc(pcVar16,0x2c654acb,0x11);
          if (((iVar3 == 0) || (*(int *)(unaff_r4 + 0xe8) != 0x191)) &&
             ((iVar3 = func_0x0c12c8cc(pcVar16,0x2c654add,0x13), iVar3 == 0 ||
              (*(int *)(unaff_r4 + 0xe8) != 0x197)))) {
            if (((*(int *)(unaff_r4 + 0xe8) - 300U < 100) &&
                (iVar3 = func_0x0c12c8cc(pcVar16,0x2c654af1,9), iVar3 != 0)) &&
               (*(int *)(unaff_r4 + 0x114) == 0)) {
              pcVar16 = (char *)func_0x0c12e078(pcVar16);
              if (pcVar16 == (char *)0x0) {
                return 0x1b;
              }
              if (*pcVar16 == '\0') goto LAB_0c12808c;
              *(char **)(unaff_r4 + 0x114) = pcVar16;
              if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x66b) << 0x1a)) goto LAB_0c127fb6;
              iVar3 = (*pcRam200a1a04)();
              *(int *)(unaff_r4 + 0x118) = iVar3;
              if (iVar3 == 0) {
                return 0x1b;
              }
              uVar9 = func_0x0c12d8ec();
            }
            else {
              iVar3 = *(int *)(unaff_r4 + 0x674);
              if (((iVar3 != 0) && (iVar7 = func_0x0c12c8cc(pcVar16,0x2c654afb,0x1a), iVar7 != 0))
                 && (*(int *)(*(int *)(unaff_r5 + 0x230) + 0x4c) << 0x1f < 0)) {
                uVar4 = *(undefined4 *)(unaff_r4 + 0xbe0);
                iVar7 = func_0x0c434888(0x2c654afb);
                unaff_r7[6] = iVar7;
                unaff_r7[0x18] = 0;
                unaff_r7[0x19] = 0;
                uVar22 = func_0x0c06b470(0);
                unaff_r7[3] = (int)((ulonglong)uVar22 >> 0x20);
                unaff_r7[4] = (int)uVar22;
                iVar7 = func_0x0c12c2be(uVar4);
                if (iVar7 != 0) goto LAB_0c127fb6;
                iVar7 = unaff_r7[6];
                unaff_r7[6] = 0;
                pcVar16 = pcVar16 + iVar7;
                bVar19 = false;
                goto LAB_0c1284b4;
              }
              if (((*(int *)(unaff_r4 + 0x678) == 0) ||
                  (iVar3 = func_0x0c12c8cc(pcVar16,0x2c654b4c,8), iVar3 == 0)) ||
                 (-1 < *(int *)(*(int *)(unaff_r5 + 0x230) + 0x4c) << 0x1f)) {
                if (*(int *)(*(int *)(unaff_r5 + 0x230) + 0x44) << 0xd < 0) {
                  return 4;
                }
                goto LAB_0c127fb6;
              }
              if (cVar1 == '\x14') {
                iVar3 = 0x10;
              }
              else {
                iVar3 = 8;
              }
              unaff_r7[6] = iVar3;
              func_0x0c434888(0x2c654b4c);
              uVar9 = func_0x0c12fcf0();
            }
          }
          else {
            unaff_r7[4] = (uint)(*(int *)(unaff_r4 + 0xe8) == 0x197);
            iVar3 = func_0x0c12e078(pcVar16);
            if (iVar3 == 0) {
              return 0x1b;
            }
            unaff_r7[6] = iVar3;
            uVar9 = func_0x0c130390();
            (*pcRam200a19cc)(unaff_r7[6]);
          }
        }
        if (uVar9 != 0) {
          return uVar9;
        }
        goto LAB_0c127fb6;
      }
      iVar3 = *(int *)(unaff_r4 + 0xe8);
      if (iVar3 - 100U < 100) {
        if (iVar3 == 100) {
          *(undefined4 *)(unaff_r4 + 0xd4) = 0;
          *(byte *)(unaff_r4 + 0x12d) = *(byte *)(unaff_r4 + 0x12d) | 1;
          if (*(char *)(unaff_r4 + 0x100) != '\0') {
            *(undefined1 *)(unaff_r4 + 0x100) = 0;
            *(uint *)(unaff_r4 + 0xec) = *(uint *)(unaff_r4 + 0xec) | 2;
            FUN_0c125140();
          }
        }
        else if (iVar3 == 0x65) {
          if (*(char *)(unaff_r4 + 0x101) == '\x02') {
            func_0x0c12d600();
            *(undefined1 *)(unaff_r4 + 0x101) = 3;
            *(byte *)(unaff_r4 + 0x12d) = *(byte *)(unaff_r4 + 0x12d) | 1;
            *(undefined4 *)(unaff_r4 + 0xd4) = 0;
            return unaff_r11;
          }
          *(byte *)(unaff_r4 + 0x12d) = *(byte *)(unaff_r4 + 0x12d) & 0xfe;
        }
        else {
          *(byte *)(unaff_r4 + 0x12d) = *(byte *)(unaff_r4 + 0x12d) | 1;
          *(undefined4 *)(unaff_r4 + 0xd4) = 0;
        }
      }
      else {
        *(byte *)(unaff_r4 + 0x12d) = *(byte *)(unaff_r4 + 0x12d) & 0xfe;
        if ((((*(int *)(unaff_r4 + 0x7c) == -1 && *(int *)(unaff_r4 + 0x78) == -1) &&
             (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x12d) << 0x1a))) &&
            ((-1 < (int)((uint)*(byte *)(unaff_r5 + 0x208) << 0x19) &&
             ((*(char *)(unaff_r5 + 0x2df) == '\v' &&
              (-1 < *(int *)(*(int *)(unaff_r5 + 0x230) + 0x44) << 0xd)))))) &&
           (*(char *)(unaff_r4 + 0xbfc) != '\x05')) {
          func_0x0c12d600();
          FUN_0c1244dc();
        }
      }
      if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x12d) << 0x1f)) {
        if ((*(byte *)(unaff_r4 + 0x12d) & 0x60) == 0) {
          uVar9 = *(uint *)(unaff_r4 + 0x78);
          iVar3 = *(int *)(unaff_r4 + 0x7c);
          if (iVar3 != -1 || uVar9 != 0xffffffff) {
            uVar10 = *(uint *)(unaff_r4 + 0x4a0);
            iVar7 = *(int *)(unaff_r4 + 0x4a4);
            if ((uVar10 != 0 || iVar7 != 0) &&
               ((int)((iVar7 - iVar3) - (uint)(uVar10 < uVar9)) < 0 !=
                (SBORROW4(iVar7,iVar3) != SBORROW4(iVar7 - iVar3,(uint)(uVar10 < uVar9)))))
            goto LAB_0c127afa;
            func_0x0c13beea();
            *(uint *)(unaff_r4 + 0x80) = uVar9;
            *(int *)(unaff_r4 + 0x84) = iVar3;
          }
        }
        else {
          *(undefined4 *)(unaff_r4 + 0x80) = 0xffffffff;
          *(undefined4 *)(unaff_r4 + 0x84) = 0xffffffff;
          *(undefined4 *)(unaff_r4 + 0x78) = 0xffffffff;
          *(undefined4 *)(unaff_r4 + 0x7c) = 0xffffffff;
        }
      }
      if ((int)((uint)*(byte *)(unaff_r5 + 0x208) << 0x19) < 0) {
        if (*(int *)(unaff_r4 + 0xe8) == 0x191) {
          cVar1 = *(char *)(unaff_r5 + 0x268);
        }
        else {
          if (*(int *)(unaff_r4 + 0xe8) != 0x197) goto LAB_0c1279b8;
          cVar1 = *(char *)(unaff_r5 + 0x269);
        }
        if (cVar1 == '\x02') {
          func_0x0c12d600();
          *(byte *)(unaff_r4 + 0xc8c) = *(byte *)(unaff_r4 + 0xc8c) | 0x20;
        }
      }
LAB_0c1279b8:
      uVar10 = *(uint *)(unaff_r4 + 0x828);
      uVar9 = func_0x0c12f700();
      if (uVar9 != 0) {
        return uVar9;
      }
      uVar9 = *(uint *)(unaff_r4 + 0xca8);
      *(uint *)(unaff_r4 + 0xca8) = uVar9 + uVar10;
      *(uint *)(unaff_r4 + 0xcac) =
           *(int *)(unaff_r4 + 0xcac) + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar9,uVar10);
      iVar3 = uVar10 + *(uint *)(unaff_r4 + 0x98);
      iVar7 = *(int *)(unaff_r4 + 0x9c) +
              ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,*(uint *)(unaff_r4 + 0x98));
      *(int *)(unaff_r4 + 0x98) = iVar3;
      *(int *)(unaff_r4 + 0x9c) = iVar7;
      unaff_r7[0xb] = iVar7;
      iVar12 = func_0x0c12da28();
      iVar7 = unaff_r7[0xb];
      if (iVar12 != 0) {
        func_0x0c12f298();
        return 0x16;
      }
      if (99 < *(int *)(unaff_r4 + 0xe8) - 100U) {
        iVar7 = 0;
        iVar3 = 0;
      }
      *(int *)(unaff_r4 + 0xa0) = iVar3;
      *(int *)(unaff_r4 + 0xa4) = iVar7;
      uVar9 = func_0x0c12fa7c();
      if (uVar9 != 0) {
        return uVar9;
      }
      if (299 < *(int *)(unaff_r4 + 0xe8)) {
        if ((((*(uint *)(unaff_r5 + 0x208) & 0x30040) == 0) && (*(byte *)(unaff_r4 + 0xbfc) - 1 < 4)
            ) && (FUN_0c125140(), -1 < (int)((uint)*(byte *)(unaff_r4 + 0x12d) << 0x1d))) {
          if ((*(int *)(unaff_r4 + 0xe8) == 0x1a1) && (*(char *)(unaff_r4 + 0xc8c) < '\0')) {
            func_0x0c12d600();
            *(byte *)(unaff_r4 + 0xc8d) = *(byte *)(unaff_r4 + 0xc8d) | 1;
            uVar4 = (*pcRam200a1a04)(*(undefined4 *)(unaff_r4 + 0xc00));
            *(undefined4 *)(unaff_r4 + 0x118) = uVar4;
            FUN_0c126030();
          }
          else if ((int)((uint)*(byte *)(unaff_r4 + 0x66b) << 0x1b) < 0) {
            func_0x0c12d600();
            if (*(char *)(unaff_r4 + 0x100) != '\0') {
              *(undefined1 *)(unaff_r4 + 0x100) = 0;
              *(uint *)(unaff_r4 + 0xec) = *(uint *)(unaff_r4 + 0xec) | 2;
            }
          }
          else {
            func_0x0c12d600();
            FUN_0c1244dc();
            uVar9 = FUN_0c126030();
            if (uVar9 != 0) {
              return uVar9;
            }
            *(byte *)(unaff_r4 + 0x12d) = *(byte *)(unaff_r4 + 0x12d) | 4;
            if (*(char *)(unaff_r4 + 0xc8c) < '\0') {
              *(undefined1 *)(unaff_r4 + 0x100) = 3;
            }
          }
        }
        if ((int)((uint)*(byte *)(unaff_r5 + 0x20a) << 0x1e) < 0) {
          func_0x0c12d600();
          *(uint *)(unaff_r4 + 0xec) = *(uint *)(unaff_r4 + 0xec) | 2;
        }
      }
      if ((int)((uint)*(byte *)(unaff_r4 + 0x12d) << 0x1f) < 0) goto LAB_0c128024;
      if ((*(int *)(unaff_r4 + 0x84) == 0 && *(int *)(unaff_r4 + 0x80) == 0) ||
         (bVar19 = false, (int)((uint)*(byte *)(unaff_r4 + 0x66c) << 0x1c) < 0)) {
        bVar19 = true;
        *(uint *)(unaff_r4 + 0xec) = *(uint *)(unaff_r4 + 0xec) & 0xfffffffe;
      }
      func_0x0c12d58c();
      goto LAB_0c1278a6;
    }
    FUN_0c1244dc();
    if (-1 < *(char *)(unaff_r4 + 0x66f)) goto LAB_0c127832;
    *(byte *)(unaff_r4 + 0x12d) = *(byte *)(unaff_r4 + 0x12d) & 0xfe;
    if (unaff_r7[0x15] != 0) {
      *(undefined1 *)(unaff_r4 + 0xd0) = 1;
      bVar19 = false;
      goto LAB_0c1278a6;
    }
    iVar3 = unaff_r7[1];
    *(undefined1 *)(unaff_r4 + 0xd0) = 2;
    unaff_r7[0x15] = iVar3;
    *(int *)(unaff_r4 + 0xd8) = unaff_r7[2];
  } while( true );
  while( true ) {
    if (uVar9 - 0x30 < 10) {
      param_3 = 10;
      param_2 = 0;
      param_4 = unaff_r4 + 0xe0;
      goto code_r0x0c129100;
    }
    param_1 = param_1 + 1;
    if (uVar9 == 0x2a) break;
    uVar9 = (uint)*param_1;
    if (uVar9 == 0) break;
  }
  iVar3 = 0;
  iVar7 = 0;
  piVar11 = (int *)(unaff_r4 + 0xbc0);
LAB_0c128212:
  *piVar11 = iVar3;
  piVar11[1] = iVar7;
  goto LAB_0c127fb6;
LAB_0c1284b4:
  do {
    for (; (cVar1 = *pcVar16, cVar1 != '\0' && ((cVar1 == ' ' || (cVar1 == '\t'))));
        pcVar16 = pcVar16 + 1) {
    }
    *unaff_r7 = (int)pcVar16;
    iVar7 = func_0x0c12c8cc(0x2c654b16,pcVar16,8);
    iVar12 = *unaff_r7;
    if (iVar7 == 0) {
      *unaff_r7 = iVar12;
      iVar7 = func_0x0c12c8cc(0x2c654b1f,iVar12,0x11);
      pcVar16 = (char *)*unaff_r7;
      if (iVar7 == 0) {
        do {
          pcVar18 = pcVar16;
          if (*pcVar18 == '\0') break;
          pcVar16 = pcVar18 + 1;
        } while (*pcVar18 != ';');
      }
      else {
        if (unaff_r7[6] != 0) goto LAB_0c128058;
        unaff_r7[6] = 1;
        pcVar18 = (char *)*unaff_r7 + 0x11;
      }
    }
    else {
      if (bVar19) goto LAB_0c128058;
      pcVar16 = (char *)(iVar12 + 8);
      do {
        pcVar18 = pcVar16;
        cVar1 = *pcVar18;
        pcVar16 = pcVar18 + 1;
        bVar19 = false;
        if (cVar1 == '\0') goto LAB_0c1284f2;
      } while ((cVar1 == ' ') || (cVar1 == '\t'));
      if (cVar1 == '\"') {
        bVar19 = true;
        pcVar18 = pcVar16;
      }
LAB_0c1284f2:
      iVar7 = func_0x0c1355b0(pcVar18,unaff_r7 + 0x17,10,unaff_r7 + 0x18);
      if (iVar7 == 1) {
        *(undefined8 *)(unaff_r7 + 0x18) = unaff_d8;
      }
      else if (iVar7 != 0) goto LAB_0c128058;
      pcVar18 = (char *)unaff_r7[0x17];
      if (bVar19) {
        if (*pcVar18 != '\"') goto LAB_0c128058;
        pcVar18 = pcVar18 + 1;
      }
      bVar19 = true;
    }
    do {
      pcVar16 = pcVar18;
      cVar1 = *pcVar16;
      pcVar18 = pcVar16 + 1;
      if (cVar1 == '\0') goto LAB_0c128532;
    } while ((cVar1 == ' ') || (cVar1 == '\t'));
    if (cVar1 == ';') {
      pcVar16 = pcVar18;
    }
LAB_0c128532:
  } while (*pcVar16 != '\0');
  if (bVar19) {
    uVar9 = unaff_r7[0x18];
    iVar7 = unaff_r7[0x19];
    if (uVar9 == 0 && iVar7 == 0) {
      unaff_r7[6] = 0;
      iVar7 = func_0x0c1334b8(iVar3,uVar4);
      if (iVar7 != 0) {
        iVar12 = unaff_r7[6];
        unaff_r7[6] = iVar7;
        func_0x0c12d15a(iVar3,iVar7,iVar12);
        func_0x0c1333f4(unaff_r7[6]);
      }
      goto LAB_0c127fb6;
    }
    iVar12 = 0x7fffffff;
    iVar13 = 0x7fffffff - unaff_r7[3];
    if ((int)((iVar13 - iVar7) - (uint)((uint)~unaff_r7[4] < uVar9)) < 0 ==
        (SBORROW4(iVar13,iVar7) != SBORROW4(iVar13 - iVar7,(uint)((uint)~unaff_r7[4] < uVar9)))) {
      iVar13 = unaff_r7[4] + uVar9;
      iVar12 = unaff_r7[3] + iVar7 + (uint)CARRY4(unaff_r7[4],uVar9);
    }
    else {
      iVar13 = -1;
    }
    unaff_r7[0x18] = iVar13;
    unaff_r7[0x19] = iVar12;
    unaff_r7[4] = iVar12;
    iVar7 = func_0x0c1334b8(iVar3,uVar4,0);
    iVar12 = unaff_r7[4];
    if (iVar7 != 0) {
      *(int *)(iVar7 + 0x18) = iVar13;
      *(int *)(iVar7 + 0x1c) = iVar12;
      *(char *)(iVar7 + 0x10) = (char)unaff_r7[6];
      goto LAB_0c127fb6;
    }
    iVar3 = func_0x0c133448(iVar3,uVar4,unaff_r7[6]);
    if (iVar3 == 0) goto LAB_0c127fb6;
  }
LAB_0c128058:
  func_0x0c12d600();
  goto LAB_0c127fb6;
code_r0x0c128d52:
  if ((int)uVar14 < 1) goto LAB_0c128866;
  *(uint *)(unaff_r4 + 0x11c) = uVar14;
  if ((uVar5 == 0) &&
     ((*(char *)(unaff_r4 + 0xc8d) < '\0' || ((int)((uint)*(byte *)(unaff_r4 + 0x66a) << 0x1c) < 0))
     )) {
    if (*(int *)(unaff_r4 + 0x8a4) == 0) {
      iVar3 = (*pcRam200a19d0)(*(int *)(unaff_r4 + 0x490) << 1);
      *(int *)(unaff_r4 + 0x8a4) = iVar3;
      if (iVar3 == 0) {
        func_0x0c12f298();
        return 0x1b;
      }
    }
    uVar5 = uVar9;
    if (uVar9 != 0) {
      func_0x0c4349f0(*(undefined4 *)(unaff_r4 + 0x8a4),*(undefined4 *)(unaff_r4 + 0x120),uVar9);
    }
    for (; (int)uVar9 < (int)uVar14; uVar9 = uVar9 + 1) {
      cVar1 = *(char *)(*(int *)(unaff_r4 + 0x120) + uVar9);
      if (cVar1 == '\n') {
        *(undefined1 *)(*(int *)(unaff_r4 + 0x8a4) + uVar5) = 0xd;
        uVar5 = uVar5 + 1;
        *(undefined1 *)(*(int *)(unaff_r4 + 0x8a4) + uVar5) = 10;
        if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x66a) << 0x1c)) {
          uVar15 = *(uint *)(unaff_r4 + 0xbc8);
          if (*(int *)(unaff_r4 + 0xbcc) != -1 || uVar15 != 0xffffffff) {
            *(uint *)(unaff_r4 + 0xbc8) = uVar15 + 1;
            *(uint *)(unaff_r4 + 0xbcc) = *(int *)(unaff_r4 + 0xbcc) + (uint)(0xfffffffe < uVar15);
          }
        }
      }
      else {
        *(char *)(*(int *)(unaff_r4 + 0x8a4) + uVar5) = cVar1;
      }
      uVar5 = uVar5 + 1;
    }
    if (uVar14 != uVar5) {
      *(uint *)(unaff_r4 + 0x11c) = uVar5;
      *(undefined4 *)(unaff_r4 + 0x120) = *(undefined4 *)(unaff_r4 + 0x8a4);
    }
  }
LAB_0c128e0e:
  uVar9 = func_0x0c12d4ee();
  if (uVar9 != 0) {
    return uVar9;
  }
  uVar9 = *(uint *)(unaff_r4 + 0xa8);
  iVar7 = *(int *)(unaff_r4 + 0xac);
  uVar14 = unaff_r7[0x18];
  iVar3 = (int)uVar14 >> 0x1f;
  uVar5 = uVar14;
  if (uVar9 != 0 || iVar7 != 0) {
    if ((int)((iVar3 - iVar7) - (uint)(uVar14 < uVar9)) < 0 !=
        (SBORROW4(iVar3,iVar7) != SBORROW4(iVar3 - iVar7,(uint)(uVar14 < uVar9)))) {
      iVar7 = iVar3;
      uVar9 = uVar14;
    }
    func_0x0c12d58c();
    uVar15 = *(uint *)(unaff_r4 + 0xa8);
    uVar5 = uVar14 - uVar9;
    iVar3 = (iVar3 - iVar7) - (uint)(uVar14 < uVar9);
    *(uint *)(unaff_r4 + 0xa8) = uVar15 - uVar9;
    *(uint *)(unaff_r4 + 0xac) = (*(int *)(unaff_r4 + 0xac) - iVar7) - (uint)(uVar15 < uVar9);
  }
  if (uVar5 != 0 || iVar3 != 0) {
    func_0x0c12d58c();
    iVar7 = uVar5 + *(uint *)(unaff_r4 + 0x90);
    iVar3 = iVar3 + *(int *)(unaff_r4 + 0x94) + (uint)CARRY4(uVar5,*(uint *)(unaff_r4 + 0x90));
    *(int *)(unaff_r4 + 0x90) = iVar7;
    *(int *)(unaff_r4 + 0x94) = iVar3;
    *(int *)(unaff_r4 + 0x6a0) = iVar7;
    *(int *)(unaff_r4 + 0x6a4) = iVar3;
  }
  if (((*(uint *)(unaff_r4 + 300) & 0x28000) != 0x8000) &&
     (*(int *)(unaff_r4 + 0x94) == *(int *)(unaff_r4 + 0xbcc) &&
      *(int *)(unaff_r4 + 0x90) == *(int *)(unaff_r4 + 0xbc8))) {
    *(byte *)(unaff_r4 + 0x12d) = *(byte *)(unaff_r4 + 0x12d) | 4;
    func_0x0c12d600();
  }
  if (*(uint *)(unaff_r4 + 0x11c) == uVar14) {
    uVar9 = FUN_0c125efc();
    if (uVar9 != 0) {
      return uVar9;
    }
    *(undefined4 *)(unaff_r4 + 0x11c) = 0;
    *(undefined4 *)(unaff_r4 + 0x120) = *(undefined4 *)(unaff_r4 + 0x838);
    iVar3 = (uint)*(byte *)(unaff_r4 + 0x12d) << 0x1d;
joined_r0x0c128f20:
    if (iVar3 < 0) {
LAB_0c128866:
      uVar9 = FUN_0c126030();
      if (uVar9 != 0) {
        return uVar9;
      }
    }
  }
  else {
    *(uint *)(unaff_r4 + 0x11c) = *(uint *)(unaff_r4 + 0x11c) - uVar14;
    *(uint *)(unaff_r4 + 0x120) = *(int *)(unaff_r4 + 0x120) + uVar14;
  }
  unaff_r7[0xf] = uVar10 | 2;
LAB_0c128c44:
  func_0x0c1309d0(unaff_r7 + 0x10);
  iVar12 = unaff_r7[0xe];
  iVar3 = unaff_r7[0x11];
  iVar7 = unaff_r7[0x12];
  iVar13 = unaff_r7[0x13];
  *(int *)(iVar12 + 0x48) = unaff_r7[0x10];
  *(int *)(iVar12 + 0x4c) = iVar3;
  *(int *)(iVar12 + 0x50) = iVar7;
  *(int *)(iVar12 + 0x54) = iVar13;
  if ((unaff_r7[0xf] != 0) || (*(char *)(unaff_r4 + 0x100) != '\x01')) goto LAB_0c128ce8;
  uVar9 = *(uint *)(unaff_r4 + 0xf0);
  unaff_r7[0xf] = *(int *)(unaff_r4 + 0xf4);
  uVar10 = *(uint *)(unaff_r4 + 0xc0) - uVar9;
  iVar3 = (*(int *)(unaff_r4 + 0xc4) - unaff_r7[0xf]) - (uint)(*(uint *)(unaff_r4 + 0xc0) < uVar9);
  if ((int)((0x20c49b - iVar3) - (uint)(0xa5e353f6 < uVar10)) < 0 ==
      (SBORROW4(0x20c49b,iVar3) != SBORROW4(0x20c49b - iVar3,(uint)(0xa5e353f6 < uVar10)))) {
    if ((int)((iVar3 + 0x20c49c) - (uint)(uVar10 < 0x5a1cac0a)) < 0 !=
        (SBORROW4(iVar3,-0x20c49c) != SBORROW4(iVar3 + 0x20c49c,(uint)(uVar10 < 0x5a1cac0a))))
    goto LAB_0c128ce8;
    uVar5 = (*(int *)(unaff_r4 + 200) - *(int *)(unaff_r4 + 0xf8)) / 1000;
    uVar14 = (uint)((ulonglong)uVar10 * 1000);
    uVar9 = *(uint *)(unaff_r4 + 0x644);
    iVar7 = iVar3 * 1000 + (int)((ulonglong)uVar10 * 1000 >> 0x20) +
            ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar14);
    iVar3 = (int)uVar9 >> 0x1f;
    bVar19 = uVar5 + uVar14 < uVar9;
    if ((int)((iVar7 - iVar3) - (uint)bVar19) < 0 !=
        (SBORROW4(iVar7,iVar3) != SBORROW4(iVar7 - iVar3,(uint)bVar19))) goto LAB_0c128ce8;
  }
  *(undefined1 *)(unaff_r4 + 0x100) = 0;
  *(uint *)(unaff_r4 + 0xec) = *(uint *)(unaff_r4 + 0xec) | 2;
  FUN_0c125140();
  func_0x0c12d600();
LAB_0c128ce8:
  iVar3 = func_0x0c13dcf8();
  if (iVar3 != 0) {
    return 0x2a;
  }
  uVar9 = func_0x0c12f4fc();
  if (uVar9 == 0) {
    if (*(int *)(unaff_r4 + 0xec) == 0) {
      if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x66c) << 0x1c)) {
        uVar9 = *(uint *)(unaff_r4 + 0x78);
        iVar3 = *(int *)(unaff_r4 + 0x7c);
        if (iVar3 != -1 || uVar9 != 0xffffffff) {
          if (((iVar3 != *(int *)(unaff_r4 + 0x8c) || uVar9 != *(uint *)(unaff_r4 + 0x88)) &&
              (*(int *)(unaff_r4 + 0x8c) !=
               iVar3 + *(int *)(unaff_r4 + 0xbb4) + (uint)CARRY4(uVar9,*(uint *)(unaff_r4 + 0xbb0))
               || *(uint *)(unaff_r4 + 0x88) != uVar9 + *(uint *)(unaff_r4 + 0xbb0))) &&
             (*(int *)(unaff_r4 + 0x118) == 0)) {
            func_0x0c12f298();
            return 0x12;
          }
        }
        if (((int)((uint)*(byte *)(unaff_r4 + 0x12d) << 0x1a) < 0) &&
           (*(char *)(unaff_r5 + 0x20) != '\x04')) {
          func_0x0c12f298();
          return 0x12;
        }
      }
      iVar3 = func_0x0c13dcf8();
      if (iVar3 != 0) {
        return 0x2a;
      }
    }
    else {
      FUN_0c1242f4();
      if (extraout_r1 < 0) {
        if (*(int *)(unaff_r4 + 0x7c) == -1 && *(int *)(unaff_r4 + 0x78) == -1) {
          func_0x0c12f298();
        }
        else {
          func_0x0c12f298();
        }
        return 0x1c;
      }
    }
    *(bool *)unaff_r7[0xd] = (*(uint *)(unaff_r4 + 0xec) & 0x33) == 0;
    return 0;
  }
  return uVar9;
}


