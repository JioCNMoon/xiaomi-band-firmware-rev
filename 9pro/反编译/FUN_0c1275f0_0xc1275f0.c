//  @ 0xc1275f0  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c1275f0(int param_1,int param_2,char *param_3,undefined1 *param_4)

{
  char cVar1;
  char cVar2;
  ulonglong uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int extraout_r1;
  int iVar10;
  byte bVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined4 *puVar17;
  byte *pbVar18;
  char *pcVar19;
  uint uVar20;
  code *pcVar21;
  char *pcVar22;
  int iVar23;
  char *pcVar24;
  byte bVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  bool bVar29;
  longlong lVar30;
  longlong lVar31;
  undefined8 uVar32;
  int iStack_84;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char cStack_4f;
  char cStack_4e;
  byte bStack_4d;
  uint uStack_4c;
  int iStack_48;
  char *pcStack_44;
  undefined8 uStack_40;
  
  iVar12 = param_2 + 0x78;
  uStack_78 = *(uint *)(param_1 + 0x2c0);
  *(undefined4 *)(param_1 + 0x2c0) = 0;
  if ((*(uint *)(param_2 + 0xec) & 0x15) == 1) {
    uVar4 = *(undefined4 *)(param_1 + 0x248);
  }
  else {
    uVar4 = 0xffffffff;
  }
  if ((*(uint *)(param_2 + 0xec) & 0x2a) == 2) {
    uVar8 = *(undefined4 *)(param_1 + 0x24c);
  }
  else {
    uVar8 = 0xffffffff;
  }
  if (uStack_78 == 0) {
    uStack_78 = func_0x0c451e08(uVar4,uVar8,0,0);
  }
  if (uStack_78 == 4) {
    func_0x0c12f298(param_2,0x2c65469c);
    return 0x37;
  }
  uStack_64 = *(uint *)(param_2 + 0xec) & 1;
  if ((uStack_64 != 0) && (uStack_64 = uStack_78 & 1, uStack_64 != 0)) {
    iVar13 = *(int *)(param_2 + 0x834);
    cStack_4f = '\0';
    *param_3 = '\0';
    uStack_70 = 0;
    *param_4 = 0;
    iStack_84 = 100;
    uVar27 = 0;
    do {
      uVar5 = *(uint *)(param_2 + 0x78);
      uVar14 = *(uint *)(param_2 + 0x48c);
      if (((*(int *)(param_2 + 0x7c) != -1 || uVar5 != 0xffffffff) &&
          (-1 < (int)((uint)*(byte *)(param_2 + 0x12d) << 0x1f))) &&
         (uVar28 = uVar5 - *(uint *)(param_2 + 0x88),
         (int)((*(int *)(param_2 + 0x7c) - *(int *)(param_2 + 0x8c)) -
              (uint)(uVar5 < *(uint *)(param_2 + 0x88))) < (int)(uint)(uVar28 < uVar14))) {
        uVar14 = uVar28;
      }
      if (uVar14 != 0) {
        uVar14 = func_0x0c12d536(param_2,*(undefined4 *)(param_1 + 0x248),iVar13,uVar14,&uStack_4c);
        if (uVar14 != 0x51) {
          if (uVar14 != 0) {
            return uVar14;
          }
          goto LAB_0c1276f8;
        }
        goto LAB_0c1277c4;
      }
      uStack_4c = 0;
LAB_0c1276f8:
      if (*(int *)(param_2 + 0x88) == 0 && *(int *)(param_2 + 0x8c) == 0) {
        func_0x0c13bbdc(&uStack_60,param_2,7);
        if (*(char *)(param_2 + 0x100) != '\0') {
          func_0x0c1309d0(&uStack_60);
          *(undefined4 *)(param_2 + 0xf0) = uStack_60;
          *(undefined4 *)(param_2 + 0xf4) = uStack_5c;
          *(undefined4 *)(param_2 + 0xf8) = uStack_58;
          *(undefined4 *)(param_2 + 0xfc) = uStack_54;
        }
      }
      uVar27 = uStack_64;
      if (uStack_4c == 0) {
        uVar14 = uStack_64;
        if (*(int *)(param_2 + 0x110) == 0) goto LAB_0c12773c;
LAB_0c129130:
        uVar14 = *(uint *)(param_2 + 0xec) & 0xfffffffe;
LAB_0c129138:
        *(uint *)(param_2 + 0xec) = uVar14;
LAB_0c1277c4:
        uStack_64 = uVar27;
        if (iStack_84 != 0) goto LAB_0c1277cc;
        break;
      }
      if ((int)uStack_4c < 1) goto LAB_0c129130;
      uVar14 = 0;
LAB_0c12773c:
      *(undefined1 *)(iVar13 + uStack_4c) = 0;
      *(int *)(param_2 + 0xd8) = iVar13;
      pcVar21 = *(code **)(*(int *)(param_1 + 0x230) + 0x34);
      if (pcVar21 != (code *)0x0) {
        uVar5 = (*pcVar21)(param_2,param_1,&uStack_4c,&cStack_4f);
        if (uVar5 != 0) {
          return uVar5;
        }
        if (cStack_4f != '\0') goto LAB_0c1277c4;
      }
      uVar5 = uStack_4c;
      uVar28 = *(byte *)(param_2 + 0x12d) & 1;
      if ((*(byte *)(param_2 + 0x12d) & 1) == 0) {
LAB_0c1286de:
        if ((0 < (int)uStack_4c) || (uVar14 != 0)) {
          if ((int)((uint)*(byte *)(param_2 + 0x66c) << 0x1c) < 0) {
            FUN_0c1244dc(param_1,2);
            *param_3 = '\x01';
            return 8;
          }
          if ((*(int *)(param_2 + 0x110) == 0 && uVar14 == 0) &&
             ((*(uint *)(*(int *)(param_1 + 0x230) + 0x44) & 0x40003) != 0)) {
            if (*(int *)(param_2 + 0x118) == 0) {
LAB_0c1288a0:
              iVar6 = *(int *)(param_2 + 0xbc4);
              if (((*(int *)(param_2 + 0xbc0) == 0 && iVar6 == 0) ||
                  ((int)((uint)*(byte *)(param_2 + 0x12d) << 0x1e) < 0)) ||
                 (*(char *)(param_2 + 0xbfc) != '\0' || (*(byte *)(param_2 + 0x12d) & 8) != 0)) {
                if (((*(char *)(param_2 + 0x3c0) != '\0') && (*(int *)(param_2 + 3000) == 0)) &&
                   (iVar6 = FUN_0c126168(param_2,iVar6,*(undefined4 *)(param_2 + 0x108),
                                         *(undefined4 *)(param_2 + 0x10c)), iVar6 == 0)) {
                  *param_3 = '\x01';
                  *(undefined4 *)(param_2 + 0xc90) = 0x130;
                  func_0x0c12d600(param_2,0x2c654c11);
                  FUN_0c1244dc(param_1,2);
                }
                if (*param_3 == '\0') goto LAB_0c128710;
                goto LAB_0c12879a;
              }
              if (iVar6 != *(int *)(param_2 + 0x7c) ||
                  *(int *)(param_2 + 0xbc0) != *(int *)(param_2 + 0x78)) {
                func_0x0c12f298(param_2,0x2c654bd1);
                return 0x21;
              }
              func_0x0c12d600(param_2,0x2c654ba7);
              FUN_0c1244dc(param_1,2);
            }
            else if (-1 < (int)((uint)*(byte *)(param_1 + 0x208) << 0x19)) {
              *(byte *)(param_2 + 0x12d) = *(byte *)(param_2 + 0x12d) | 8;
              func_0x0c12d600(param_2,0x2c654b8c);
              goto LAB_0c1288a0;
            }
            *(uint *)(param_2 + 0xec) = *(uint *)(param_2 + 0xec) & 0xfffffffe;
            *param_3 = '\x01';
            goto LAB_0c12879a;
          }
LAB_0c128710:
          *(int *)(param_2 + 0x110) = *(int *)(param_2 + 0x110) + 1;
          if (((int)((uint)*(byte *)(param_2 + 0x66c) << 0x1a) < 0) &&
             ((*(char *)(param_2 + 0xd0) == '\0' ||
              (func_0x0c12d58c(param_2,3,*(undefined4 *)(param_2 + 0x824),
                               *(undefined4 *)(param_2 + 0x828)),
              *(char *)(param_2 + 0xd0) == '\x01')))) {
            func_0x0c12d58c(param_2,3,*(undefined4 *)(param_2 + 0xd8),uStack_4c);
          }
          if ((int)((uint)*(byte *)(param_2 + 0x12d) << 0x1a) < 0) {
            iVar6 = func_0x0c135630(param_2,*(undefined4 *)(param_2 + 0xd8),uStack_4c,&uStack_4c,
                                    &uStack_40);
            if (0 < iVar6) {
              if (iVar6 != 6) {
                func_0x0c12f298(param_2,0x2c654c58);
                return 0x38;
              }
              func_0x0c12f298(param_2,0x2c654c2e);
              if ((byte)uStack_40 != 0) {
                return (uint)(byte)uStack_40;
              }
              goto LAB_0c12879a;
            }
            if ((iVar6 == -1) &&
               (*(uint *)(param_2 + 0xec) = *(uint *)(param_2 + 0xec) & 0xfffffffe,
               *(int *)(param_1 + 0x18) != 0 || *(int *)(param_1 + 0x1c) != 0)) {
              func_0x0c12d600(param_2,0x2c654c6f);
            }
          }
          if ((*(char *)(param_2 + 0xd0) == '\x01') && ((*(byte *)(param_2 + 0x12d) & 8) == 0)) {
            uVar5 = *(uint *)(param_2 + 0x88);
            *(uint *)(param_2 + 0x88) = uVar5 + *(uint *)(param_2 + 0x828);
            *(uint *)(param_2 + 0x8c) =
                 *(int *)(param_2 + 0x8c) + (uint)CARRY4(uVar5,*(uint *)(param_2 + 0x828));
          }
          uVar5 = *(uint *)(param_2 + 0x80);
          iVar6 = *(int *)(param_2 + 0x84);
          if (iVar6 != -1 || uVar5 != 0xffffffff) {
            uVar28 = *(uint *)(param_2 + 0x88);
            uVar20 = uStack_4c + uVar28;
            iVar15 = *(int *)(param_2 + 0x8c) +
                     ((int)uStack_4c >> 0x1f) + (uint)CARRY4(uStack_4c,uVar28);
            if ((int)((iVar15 - iVar6) - (uint)(uVar20 < uVar5)) < 0 ==
                (SBORROW4(iVar15,iVar6) != SBORROW4(iVar15 - iVar6,(uint)(uVar20 < uVar5)))) {
              uStack_70 = uVar20 - uVar5;
              if ((uStack_70 != 0) && ((*(byte *)(param_2 + 0x12d) & 8) == 0)) {
                func_0x0c12d600(param_2,0x2c654c96,uStack_70,*(undefined4 *)(param_2 + 0x7c),
                                *(undefined4 *)(param_2 + 0x78),*(undefined4 *)(param_2 + 0x7c),
                                uVar5,iVar6,uVar28,*(int *)(param_2 + 0x8c));
                if (-1 < (int)((uint)*(byte *)(param_1 + 0x208) << 0x19)) {
                  *(byte *)(param_1 + 0x208) = *(byte *)(param_1 + 0x208) | 0x40;
                }
              }
              uStack_4c = *(int *)(param_2 + 0x80) - *(int *)(param_2 + 0x88);
              if ((int)uStack_4c < 0) {
                uStack_4c = 0;
              }
              *(uint *)(param_2 + 0xec) = *(uint *)(param_2 + 0xec) & 0xfffffffe;
            }
          }
          iVar15 = uStack_4c + *(uint *)(param_2 + 0x88);
          iVar6 = *(int *)(param_2 + 0x8c) +
                  ((int)uStack_4c >> 0x1f) + (uint)CARRY4(uStack_4c,*(uint *)(param_2 + 0x88));
          *(int *)(param_2 + 0x88) = iVar15;
          *(int *)(param_2 + 0x8c) = iVar6;
          *(int *)(param_2 + 0x698) = iVar15;
          *(int *)(param_2 + 0x69c) = iVar6;
          if (-1 < (int)((uint)*(byte *)(param_2 + 0x12d) << 0x1a)) {
            if (uStack_4c == 0) {
              if (*(char *)(param_2 + 0xd0) == '\0') {
                if (uVar14 != 0) goto LAB_0c128ae6;
              }
              else {
LAB_0c128ada:
                if (-1 < (int)((uint)*(byte *)(param_2 + 0x12d) << 0x1c)) {
                  uVar5 = *(uint *)(param_2 + 0x80);
                  if ((*(int *)(param_2 + 0x84) == -1 && uVar5 == 0xffffffff) ||
                     ((int)(uint)(uVar5 < *(uint *)(param_2 + 0x828)) <= *(int *)(param_2 + 0x84)))
                  {
                    uVar5 = *(uint *)(param_2 + 0x828);
                  }
                  uVar5 = func_0x0c12f700(param_2,1,*(undefined4 *)(param_2 + 0x824),uVar5);
                  if (uVar5 != 0) {
                    return uVar5;
                  }
                }
                if (*(byte *)(param_2 + 0xd0) < 2) goto LAB_0c128ae6;
LAB_0c128b00:
                uVar5 = 0;
LAB_0c128b02:
                *(char *)(param_2 + 0xd0) = (char)uVar5;
              }
            }
            else {
              if (*(char *)(param_2 + 0xd0) != '\0') goto LAB_0c128ada;
LAB_0c128ae6:
              bVar11 = *(byte *)(param_2 + 0x12d);
              if (((*(byte *)(param_2 + 0x66d) & 0x20) == 0) && (*(int *)(param_2 + 0x104) != 0)) {
                uVar5 = *(byte *)(param_2 + 0x66d) & 0x20;
                if (((bVar11 & 8) != 0) || (uVar5 = uStack_4c, uStack_4c == 0)) goto LAB_0c128b02;
                uVar5 = func_0x0c12c2dc(param_2,*(int *)(param_2 + 0x104),
                                        *(undefined4 *)(param_2 + 0xd8));
              }
              else {
                if ((bVar11 & 8) != 0) goto LAB_0c128b00;
                if (uStack_4c == 0) {
                  *(byte *)(param_2 + 0xd0) = bVar11 & 8;
                  goto LAB_0c128a6e;
                }
                uVar5 = func_0x0c12f700(param_2,1,*(undefined4 *)(param_2 + 0xd8));
              }
              *(undefined1 *)(param_2 + 0xd0) = 0;
              if (uVar5 != 0) {
                return uVar5;
              }
            }
          }
        }
      }
      else {
        uVar4 = *(undefined4 *)(param_2 + 0xd8);
        do {
          iVar23 = *(int *)(param_2 + 0xd8);
          iVar6 = func_0x0c434920(iVar23,10,uStack_4c);
          iVar15 = param_2 + 0x824;
          if (iVar6 == 0) {
            uVar5 = func_0x0c13bfb4(iVar15,iVar23,uStack_4c);
            if (uVar5 != 0) {
              return uVar5;
            }
            if ((*(int *)(param_2 + 0xd4) == 0) &&
               (iVar6 = func_0x0c4758cc(*(undefined4 *)(param_2 + 0x498),
                                        *(undefined4 *)(param_2 + 0x824),
                                        *(undefined4 *)(param_2 + 0x828)), iVar6 == 2)) {
              *(undefined1 *)(param_2 + 0xd0) = 2;
              *(byte *)(param_2 + 0x12d) = *(byte *)(param_2 + 0x12d) & 0xfe;
              FUN_0c1244dc(param_1,2);
              if (-1 < *(char *)(param_2 + 0x66f)) {
LAB_0c127830:
                uVar4 = 0x2c6546b7;
LAB_0c127832:
                func_0x0c12f298(param_2,uVar4);
                return uVar28;
              }
            }
            break;
          }
          uStack_4c = uStack_4c - ((iVar6 - *(int *)(param_2 + 0xd8)) + 1);
          *(int *)(param_2 + 0xd8) = iVar6 + 1;
          uVar20 = func_0x0c13bfb4(iVar15,iVar23,(iVar6 + 1) - iVar23);
          if (uVar20 != 0) {
            return uVar20;
          }
          if ((*(int *)(param_2 + 0xd4) == 0) &&
             (iVar6 = func_0x0c4758cc(*(undefined4 *)(param_2 + 0x498),
                                      *(undefined4 *)(param_2 + 0x824),
                                      *(undefined4 *)(param_2 + 0x828)), iVar6 == 2)) {
            FUN_0c1244dc(param_1,2);
            if (-1 < *(char *)(param_2 + 0x66f)) goto LAB_0c127830;
            *(byte *)(param_2 + 0x12d) = *(byte *)(param_2 + 0x12d) & 0xfe;
            if (uStack_4c != 0) {
              *(undefined1 *)(param_2 + 0xd0) = 1;
              bVar29 = false;
              goto LAB_0c1278a6;
            }
            *(undefined1 *)(param_2 + 0xd0) = 2;
            *(undefined4 *)(param_2 + 0xd8) = uVar4;
            uStack_4c = uVar5;
            break;
          }
          pcVar22 = *(char **)(param_2 + 0x824);
          if ((*pcVar22 == '\n') || (*pcVar22 == '\r')) {
            iVar6 = *(int *)(param_2 + 0xe8);
            if (iVar6 - 100U < 100) {
              if (iVar6 == 100) {
                *(undefined4 *)(param_2 + 0xd4) = 0;
                *(byte *)(param_2 + 0x12d) = *(byte *)(param_2 + 0x12d) | 1;
                if (*(char *)(param_2 + 0x100) != '\0') {
                  *(undefined1 *)(param_2 + 0x100) = 0;
                  *(uint *)(param_2 + 0xec) = *(uint *)(param_2 + 0xec) | 2;
                  FUN_0c125140(param_2);
                }
              }
              else if (iVar6 == 0x65) {
                if (*(char *)(param_2 + 0x101) == '\x02') {
                  func_0x0c12d600(param_2,0x2c6546da);
                  *(undefined1 *)(param_2 + 0x101) = 3;
                  *(byte *)(param_2 + 0x12d) = *(byte *)(param_2 + 0x12d) | 1;
                  *(undefined4 *)(param_2 + 0xd4) = 0;
                  return uVar28;
                }
                *(byte *)(param_2 + 0x12d) = *(byte *)(param_2 + 0x12d) & 0xfe;
              }
              else {
                *(byte *)(param_2 + 0x12d) = *(byte *)(param_2 + 0x12d) | 1;
                *(undefined4 *)(param_2 + 0xd4) = 0;
              }
            }
            else {
              *(byte *)(param_2 + 0x12d) = *(byte *)(param_2 + 0x12d) & 0xfe;
              if (((((*(int *)(param_2 + 0x7c) == -1 && *(int *)(param_2 + 0x78) == -1) &&
                    (-1 < (int)((uint)*(byte *)(param_2 + 0x12d) << 0x1a))) &&
                   (-1 < (int)((uint)*(byte *)(param_1 + 0x208) << 0x19))) &&
                  ((*(char *)(param_1 + 0x2df) == '\v' &&
                   (-1 < *(int *)(*(int *)(param_1 + 0x230) + 0x44) << 0xd)))) &&
                 (*(char *)(param_2 + 0xbfc) != '\x05')) {
                func_0x0c12d600(param_2,0x2c6546fc);
                FUN_0c1244dc(param_1,2);
              }
            }
            if (-1 < (int)((uint)*(byte *)(param_2 + 0x12d) << 0x1f)) {
              if ((*(byte *)(param_2 + 0x12d) & 0x60) == 0) {
                uVar20 = *(uint *)(param_2 + 0x78);
                iVar6 = *(int *)(param_2 + 0x7c);
                if (iVar6 != -1 || uVar20 != 0xffffffff) {
                  uVar26 = *(uint *)(param_2 + 0x4a0);
                  uVar16 = *(uint *)(param_2 + 0x4a4);
                  if (((uVar26 | uVar16) != 0) &&
                     ((int)((uVar16 - iVar6) - (uint)(uVar26 < uVar20)) < 0 !=
                      (SBORROW4(uVar16,iVar6) != SBORROW4(uVar16 - iVar6,(uint)(uVar26 < uVar20)))))
                  goto LAB_0c127afa;
                  func_0x0c13beea(param_2,uVar26 | uVar16,uVar20,iVar6);
                  *(uint *)(param_2 + 0x80) = uVar20;
                  *(int *)(param_2 + 0x84) = iVar6;
                }
              }
              else {
                *(undefined4 *)(param_2 + 0x80) = 0xffffffff;
                *(undefined4 *)(param_2 + 0x84) = 0xffffffff;
                *(undefined4 *)(param_2 + 0x78) = 0xffffffff;
                *(undefined4 *)(param_2 + 0x7c) = 0xffffffff;
              }
            }
            if ((int)((uint)*(byte *)(param_1 + 0x208) << 0x19) < 0) {
              if (*(int *)(param_2 + 0xe8) == 0x191) {
                cVar2 = *(char *)(param_1 + 0x268);
              }
              else {
                if (*(int *)(param_2 + 0xe8) != 0x197) goto LAB_0c1279b8;
                cVar2 = *(char *)(param_1 + 0x269);
              }
              if (cVar2 == '\x02') {
                func_0x0c12d600(param_2,0x2c654734);
                *(byte *)(param_2 + 0xc8c) = *(byte *)(param_2 + 0xc8c) | 0x20;
              }
            }
LAB_0c1279b8:
            uVar26 = *(uint *)(param_2 + 0x828);
            uVar20 = func_0x0c12f700(param_2,*(byte *)(param_2 + 0x66c) & 1 | 2 |
                                             (uint)(*(int *)(param_2 + 0xe8) - 100U < 100) << 4,
                                     *(undefined4 *)(param_2 + 0x824),uVar26);
            if (uVar20 != 0) {
              return uVar20;
            }
            uVar20 = *(uint *)(param_2 + 0xca8);
            *(uint *)(param_2 + 0xca8) = uVar20 + uVar26;
            *(uint *)(param_2 + 0xcac) =
                 *(int *)(param_2 + 0xcac) + ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar20,uVar26);
            iVar6 = uVar26 + *(uint *)(param_2 + 0x98);
            iVar10 = *(int *)(param_2 + 0x9c) +
                     ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar26,*(uint *)(param_2 + 0x98));
            *(int *)(param_2 + 0x98) = iVar6;
            *(int *)(param_2 + 0x9c) = iVar10;
            iVar7 = func_0x0c12da28(param_2);
            if (iVar7 != 0) {
              func_0x0c12f298(param_2,0x2c65476a,*(undefined4 *)(param_2 + 0xe8));
              return 0x16;
            }
            if (99 < *(int *)(param_2 + 0xe8) - 100U) {
              iVar10 = 0;
              iVar6 = 0;
            }
            *(int *)(param_2 + 0xa0) = iVar6;
            *(int *)(param_2 + 0xa4) = iVar10;
            uVar20 = func_0x0c12fa7c(param_2);
            if (uVar20 != 0) {
              return uVar20;
            }
            if (299 < *(int *)(param_2 + 0xe8)) {
              if ((((*(uint *)(param_1 + 0x208) & 0x30040) == 0) &&
                  (*(byte *)(param_2 + 0xbfc) - 1 < 4)) &&
                 (FUN_0c125140(param_2), -1 < (int)((uint)*(byte *)(param_2 + 0x12d) << 0x1d))) {
                if ((*(int *)(param_2 + 0xe8) == 0x1a1) && (*(char *)(param_2 + 0xc8c) < '\0')) {
                  func_0x0c12d600(param_2,0x2c65478f);
                  *(byte *)(param_2 + 0xc8d) = *(byte *)(param_2 + 0xc8d) | 1;
                  uVar8 = (*pcRam200a1a04)(*(undefined4 *)(param_2 + 0xc00));
                  *(undefined4 *)(param_2 + 0x118) = uVar8;
                  FUN_0c126030(param_2,iVar12);
                }
                else if ((int)((uint)*(byte *)(param_2 + 0x66b) << 0x1b) < 0) {
                  func_0x0c12d600(param_2,0x2c6547af);
                  if (*(char *)(param_2 + 0x100) != '\0') {
                    *(undefined1 *)(param_2 + 0x100) = 0;
                    *(uint *)(param_2 + 0xec) = *(uint *)(param_2 + 0xec) | 2;
                  }
                }
                else {
                  func_0x0c12d600(param_2,0x2c6547db);
                  FUN_0c1244dc(param_1,2);
                  uVar20 = FUN_0c126030(param_2,iVar12);
                  if (uVar20 != 0) {
                    return uVar20;
                  }
                  *(byte *)(param_2 + 0x12d) = *(byte *)(param_2 + 0x12d) | 4;
                  if (*(char *)(param_2 + 0xc8c) < '\0') {
                    *(undefined1 *)(param_2 + 0x100) = 3;
                  }
                }
              }
              if ((int)((uint)*(byte *)(param_1 + 0x20a) << 0x1e) < 0) {
                func_0x0c12d600(param_2,0x2c654807);
                *(uint *)(param_2 + 0xec) = *(uint *)(param_2 + 0xec) | 2;
              }
            }
            if (-1 < (int)((uint)*(byte *)(param_2 + 0x12d) << 0x1f)) {
              if ((*(int *)(param_2 + 0x84) == 0 && *(int *)(param_2 + 0x80) == 0) ||
                 (bVar29 = false, (int)((uint)*(byte *)(param_2 + 0x66c) << 0x1c) < 0)) {
                bVar29 = true;
                *(uint *)(param_2 + 0xec) = *(uint *)(param_2 + 0xec) & 0xfffffffe;
              }
              func_0x0c12d58c(param_2,1,iVar23,uVar26);
              goto LAB_0c1278a6;
            }
          }
          else {
            iVar6 = *(int *)(param_2 + 0xd4);
            *(int *)(param_2 + 0xd4) = iVar6 + 1;
            if (iVar6 == 0) {
              uVar20 = *(uint *)(*(int *)(param_1 + 0x230) + 0x44);
              if ((uVar20 & 3) == 0) {
                if (((-1 < (int)(uVar20 << 0xd)) ||
                    (iVar6 = func_0x0c0674b4(pcVar22,0x2c654920,&pcStack_44,&uStack_40,&iStack_48,
                                             param_2 + 0xe8), iVar6 != 4)) ||
                   ((char)iStack_48 != ' ')) {
LAB_0c127f08:
                  *(byte *)(param_2 + 0x12d) = *(byte *)(param_2 + 0x12d) & 0xfe;
                  break;
                }
                *(undefined1 *)(param_1 + 0x2df) = 0xb;
              }
              else {
                pbVar18 = &bStack_4d;
                iVar10 = param_2 + 0xe8;
                pcVar24 = &cStack_4e;
                uStack_40 = uStack_40 & 0xffffffff00000000;
                bStack_4d = 0;
                iVar6 = iVar10;
                iVar23 = func_0x0c0674b4(pcVar22,0x2c65482c,&iStack_48,&uStack_40,pcVar24,iVar10,
                                         pbVar18);
                if (((iVar23 != 1) || (iStack_48 < 2)) ||
                   (iVar7 = func_0x0c0674b4(pcVar22,0x2c654841,&pcStack_44,iVar10,pcVar24,iVar6,
                                            pbVar18), iVar7 != 2)) {
                  if (bStack_4d - 0x30 < 10) {
LAB_0c127e3e:
                    uVar4 = 0x2c654851;
                  }
                  else {
                    if (iVar23 < 4) {
                      if (iVar23 == 0) {
                        iVar6 = func_0x0c0674b4(pcVar22,0x2c6548f1,iVar10,bStack_4d - 0x30,pcVar24,
                                                iVar6,pbVar18);
                        *(undefined1 *)(param_1 + 0x2df) = 10;
                        if (iVar6 == 0) {
                          iVar6 = func_0x0c4758cc(*(undefined4 *)(param_2 + 0x498),
                                                  *(undefined4 *)(param_2 + 0x824),
                                                  *(undefined4 *)(param_2 + 0x828));
                          if (iVar6 != 1) goto LAB_0c127f08;
                          *(undefined4 *)(param_2 + 0xe8) = 200;
                          *(undefined1 *)(param_1 + 0x2df) = 10;
                        }
                        goto LAB_0c127d42;
                      }
                    }
                    else {
                      if (*(int *)(param_2 + 0xe8) < 100) goto LAB_0c127e3e;
                      if (cStack_4e == ' ') goto LAB_0c127d0c;
                    }
                    uVar4 = 0x2c6548fb;
                  }
                  goto LAB_0c127832;
                }
                *(undefined1 *)(param_1 + 0x2df) = 0;
                cStack_4e = ' ';
LAB_0c127d0c:
                iVar6 = iStack_48 * 10 + (uint)uStack_40;
                uStack_40 = CONCAT44(uStack_40._4_4_,iVar6);
                if (1 < iVar6 - 10U) {
                  func_0x0c12f298(param_2,0x2c6548a3,iVar6 / 10,iVar6 % 10);
                  return uVar28;
                }
                *(char *)(param_1 + 0x2df) = (char)iVar6;
                if ((*(char *)(param_2 + 0x101) != '\x03') ||
                   (func_0x0c12d600(param_2,0x2c6548d0), *(byte *)(param_1 + 0x2df) < 0x14)) {
                  **(undefined4 **)(param_1 + 0x2b0) = 0xffffffff;
                  func_0x0c12d600(param_2,0x2c65487c);
                }
              }
LAB_0c127d42:
              iVar6 = *(int *)(param_2 + 0xe8);
              *(int *)(param_2 + 0xc90) = iVar6;
              *(uint *)(param_2 + 0xc98) = (uint)*(byte *)(param_1 + 0x2df);
              if ((*(byte *)(param_2 + 0xbad) == 0) ||
                 (*(byte *)(param_1 + 0x2df) < *(byte *)(param_2 + 0xbad))) {
                *(byte *)(param_2 + 0xbad) = *(byte *)(param_1 + 0x2df);
              }
              if (((*(int *)(param_2 + 0xbc4) != 0 || *(int *)(param_2 + 0xbc0) != 0) &&
                  (*(char *)(param_2 + 0xbfc) == '\0')) && (iVar6 == 0x1a0)) {
                *(byte *)(param_2 + 0x12d) = *(byte *)(param_2 + 0x12d) | 8;
              }
              if (*(char *)(param_1 + 0x2df) == '\n') {
                func_0x0c12d600(param_2,0x2c654933);
                if (-1 < (int)((uint)*(byte *)(param_1 + 0x208) << 0x19)) {
                  *(byte *)(param_1 + 0x208) = *(byte *)(param_1 + 0x208) | 0x40;
                }
              }
              else if ((*(char *)(param_1 + 0x2df) == '\x14') ||
                      ((*(char *)(param_2 + 0x101) == '\x02' && (iVar6 == 0x65)))) {
                **(undefined4 **)(param_1 + 0x2b0) = 2;
              }
              iVar6 = *(int *)(param_2 + 0xe8);
              *(byte *)(param_2 + 0x12d) =
                   *(byte *)(param_2 + 0x12d) & 0xef | (iVar6 - 100U < 100) << 4;
              if (iVar6 == 0xcc) {
LAB_0c127de2:
                *(undefined4 *)(param_2 + 0x78) = 0;
                *(undefined4 *)(param_2 + 0x7c) = 0;
                *(undefined4 *)(param_2 + 0x80) = 0;
                *(undefined4 *)(param_2 + 0x84) = 0;
                *(byte *)(param_2 + 0x12d) = *(byte *)(param_2 + 0x12d) | 0x10;
              }
              else if (iVar6 == 0x130) {
                if (*(char *)(param_2 + 0x3c0) != '\0') {
                  *(byte *)(param_2 + 0xd55) = *(byte *)(param_2 + 0xd55) | 1;
                }
                goto LAB_0c127de2;
              }
              uStack_74 = 6;
            }
            else {
              uStack_74 = 2;
            }
            pcVar24 = *(char **)(param_2 + 0x824);
            uVar8 = *(undefined4 *)(param_2 + 0x828);
            iVar6 = func_0x0c434920(pcVar24,0);
            if (iVar6 != 0) {
              uVar4 = 0x2c654955;
LAB_0c127e1a:
              func_0x0c12f298(param_2,uVar4);
              return 8;
            }
            if ((1 < *(int *)(param_2 + 0xd4)) &&
               ((((*pcVar24 != ' ' && (*pcVar24 != '\t')) || (*(int *)(param_2 + 0xd4) == 2)) &&
                (iVar6 = func_0x0c434920(pcVar24,0x3a,uVar8), iVar6 == 0)))) {
              uVar4 = 0x2c654968;
              goto LAB_0c127e1a;
            }
            bVar11 = *(byte *)(param_2 + 0x12d);
            if ((((bVar11 & 0x10) == 0) && (bVar25 = *(byte *)(param_2 + 0x66d), (bVar25 & 8) == 0))
               && (iVar6 = func_0x0c12c8cc(pcVar22,0x2c65497d,0xf), iVar6 != 0)) {
              iVar6 = func_0x0c434888(0x2c65497d);
              iVar6 = func_0x0c1355b0(pcVar22 + iVar6,bVar25 & 8,10,&uStack_40);
              if (iVar6 != 0) {
                if (iVar6 != 1) {
                  uVar4 = 0x2c6549ac;
                  goto LAB_0c127e1a;
                }
                if (*(int *)(param_2 + 0x4a0) != 0 || *(int *)(param_2 + 0x4a4) != 0) {
LAB_0c127afa:
                  func_0x0c12f298(param_2,0x2c62573d);
                  return 0x3f;
                }
                FUN_0c1244dc(param_1,2);
                uVar8 = 0x2c65498d;
                goto LAB_0c128058;
              }
              *(uint *)(param_2 + 0x78) = (uint)uStack_40;
              *(int *)(param_2 + 0x7c) = uStack_40._4_4_;
              *(uint *)(param_2 + 0x80) = (uint)uStack_40;
              *(int *)(param_2 + 0x84) = uStack_40._4_4_;
            }
            else {
              iVar6 = func_0x0c12c8cc(pcVar22,0x2c6549ca,0xd);
              if (iVar6 == 0) {
                cVar2 = *(char *)(param_1 + 0x2df);
                if (cVar2 == '\n') {
                  bVar25 = *(byte *)(param_1 + 0x208);
                  if ((bVar25 & 1) != 0) {
                    uVar20 = 0;
                    iVar6 = func_0x0c12eea2(pcVar22,0x2c6549e3,0x11,0x2c6549d8,10);
                    if (iVar6 != 0) {
                      bVar29 = (bVar25 & 0x40) != 0;
                      if (bVar29) {
                        uVar20 = 0;
                      }
                      uVar8 = 0x2c6549f5;
                      if (bVar29) {
                        *(byte *)(param_1 + 0x208) = bVar25 & 0xbf | (byte)((uVar20 & 1) << 6);
                      }
                      goto LAB_0c128058;
                    }
                  }
                  iVar6 = func_0x0c12eea2(pcVar22,0x2c6549e9,0xb,0x2c6549d8,10);
                  if (iVar6 == 0) {
LAB_0c128134:
                    iVar6 = func_0x0c12eea2(pcVar22,0x2c6549e9,0xb,0x2c699c6e,5);
                    if (iVar6 == 0) {
                      if ((bVar11 & 0x10) == 0) {
                        iVar6 = func_0x0c12c8cc(pcVar22,0x2c654a6b,0x12);
                        if (iVar6 == 0) {
                          iVar6 = func_0x0c12c8cc(pcVar22,0x2c654a7e,0x11);
                          if ((iVar6 == 0) || (*(int *)(param_2 + 0x4e8) == 0)) goto LAB_0c1281c6;
                          iVar6 = func_0x0c434888(0x2c654a7e);
                          uVar20 = func_0x0c12f3cc(param_2,pcVar22 + iVar6,bVar11 & 0x10);
                          goto LAB_0c1283f0;
                        }
                        iVar6 = func_0x0c434888(0x2c654a6b);
                        uVar20 = func_0x0c12f3cc(param_2,pcVar22 + iVar6,1);
                        if (uVar20 != 0) {
                          return uVar20;
                        }
                        if (-1 < (int)((uint)*(byte *)(param_2 + 0x12d) << 0x1a)) {
                          if (-1 < (int)((uint)*(byte *)(param_1 + 0x208) << 0x19)) {
                            *(byte *)(param_1 + 0x208) = *(byte *)(param_1 + 0x208) | 0x40;
                          }
                          bVar11 = *(byte *)(param_2 + 0x12d) | 0x40;
LAB_0c12819a:
                          *(byte *)(param_2 + 0x12d) = bVar11;
                        }
                      }
                      else {
LAB_0c1281c6:
                        iVar6 = func_0x0c12c8cc(pcVar22,0x2c654a90,0xc);
                        if (iVar6 == 0) {
                          if (((bVar11 & 0x10) != 0) ||
                             (iVar6 = func_0x0c12c8cc(pcVar22,0x2c654a9d,0xe), iVar6 == 0)) {
                            if ((*(int *)(param_2 + 0x670) == 0) ||
                               ((-1 < (int)((uint)*(byte *)(param_2 + 0xc8d) << 0x19) ||
                                (iVar6 = func_0x0c12c8cc(pcVar22,0x2c654166,0xb), iVar6 == 0)))) {
                              if ((((bVar11 & 0x10) == 0) &&
                                  (iVar6 = func_0x0c12c8cc(pcVar22,0x2c654abc,0xe), iVar6 != 0)) &&
                                 ((*(char *)(param_2 + 0x3c0) != '\0' ||
                                  ((int)((uint)*(byte *)(param_2 + 0x66a) << 0x1a) < 0)))) {
                                iVar6 = func_0x0c434888(0x2c654abc);
                                uVar32 = func_0x0c133710(pcVar22 + iVar6);
                                *(undefined8 *)(param_2 + 0x108) = uVar32;
                                if ((int)((uint)*(byte *)(param_2 + 0x66a) << 0x1a) < 0) {
                                  *(undefined8 *)(param_2 + 0xca0) = uVar32;
                                }
                              }
                              else {
                                iVar6 = func_0x0c12c8cc(pcVar22,0x2c654acb,0x11);
                                if (((iVar6 == 0) || (*(int *)(param_2 + 0xe8) != 0x191)) &&
                                   ((iVar6 = func_0x0c12c8cc(pcVar22,0x2c654add,0x13), iVar6 == 0 ||
                                    (*(int *)(param_2 + 0xe8) != 0x197)))) {
                                  if (((99 < *(int *)(param_2 + 0xe8) - 300U) ||
                                      (iVar6 = func_0x0c12c8cc(pcVar22,0x2c654af1,9), iVar6 == 0))
                                     || (*(int *)(param_2 + 0x114) != 0)) {
                                    iVar6 = *(int *)(param_2 + 0x674);
                                    if (((iVar6 == 0) ||
                                        (iVar23 = func_0x0c12c8cc(pcVar22,0x2c654afb,0x1a),
                                        iVar23 == 0)) ||
                                       (-1 < *(int *)(*(int *)(param_1 + 0x230) + 0x4c) << 0x1f)) {
                                      iVar6 = *(int *)(param_2 + 0x678);
                                      if (((iVar6 != 0) &&
                                          (iVar23 = func_0x0c12c8cc(pcVar22,0x2c654b4c,8),
                                          iVar23 != 0)) &&
                                         (*(int *)(*(int *)(param_1 + 0x230) + 0x4c) << 0x1f < 0)) {
                                        if (cVar2 == '\x14') {
                                          uVar8 = 0x10;
                                        }
                                        else {
                                          uVar8 = 8;
                                        }
                                        iVar23 = func_0x0c434888(0x2c654b4c);
                                        uVar20 = func_0x0c12fcf0(param_2,iVar6,pcVar22 + iVar23,
                                                                 uVar8,*(undefined4 *)
                                                                        (param_1 + 0x5c),
                                                                 *(undefined2 *)(param_1 + 0x2d0));
                                        goto LAB_0c1283f0;
                                      }
                                      if (*(int *)(*(int *)(param_1 + 0x230) + 0x44) << 0xd < 0) {
                                        return 4;
                                      }
                                    }
                                    else {
                                      uVar8 = *(undefined4 *)(param_2 + 0xbe0);
                                      iVar23 = func_0x0c434888(0x2c654afb);
                                      uStack_40 = 0;
                                      lVar30 = func_0x0c06b470(0);
                                      iVar10 = func_0x0c12c2be(uVar8);
                                      if (iVar10 == 0) {
                                        pcVar24 = pcVar22 + iVar23;
                                        bVar29 = false;
                                        cVar2 = '\0';
                                        do {
                                          for (; (cVar1 = *pcVar24, cVar1 != '\0' &&
                                                 ((cVar1 == ' ' || (cVar1 == '\t'))));
                                              pcVar24 = pcVar24 + 1) {
                                          }
                                          iVar23 = func_0x0c12c8cc(0x2c654b16,pcVar24,8);
                                          if (iVar23 == 0) {
                                            iVar23 = func_0x0c12c8cc(0x2c654b1f,pcVar24,0x11);
                                            if (iVar23 == 0) {
                                              do {
                                                pcVar19 = pcVar24;
                                                if (*pcVar19 == '\0') break;
                                                pcVar24 = pcVar19 + 1;
                                              } while (*pcVar19 != ';');
                                            }
                                            else {
                                              if (cVar2 != '\0') goto LAB_0c128576;
                                              cVar2 = '\x01';
                                              pcVar19 = pcVar24 + 0x11;
                                            }
                                          }
                                          else {
                                            if (bVar29) goto LAB_0c128576;
                                            pcVar24 = pcVar24 + 8;
                                            do {
                                              pcVar19 = pcVar24;
                                              cVar1 = *pcVar19;
                                              pcVar24 = pcVar19 + 1;
                                              bVar29 = false;
                                              if (cVar1 == '\0') goto LAB_0c1284f2;
                                            } while ((cVar1 == ' ') || (cVar1 == '\t'));
                                            if (cVar1 == '\"') {
                                              bVar29 = true;
                                              pcVar19 = pcVar24;
                                            }
LAB_0c1284f2:
                                            iVar23 = func_0x0c1355b0(pcVar19,&pcStack_44,10,
                                                                     &uStack_40);
                                            if (iVar23 == 1) {
                                              uStack_40 = 0x7fffffffffffffff;
                                            }
                                            else if (iVar23 != 0) goto LAB_0c128576;
                                            pcVar19 = pcStack_44;
                                            if (bVar29) {
                                              if (*pcStack_44 != '\"') goto LAB_0c128576;
                                              pcVar19 = pcStack_44 + 1;
                                            }
                                            bVar29 = true;
                                          }
                                          do {
                                            pcVar24 = pcVar19;
                                            cVar1 = *pcVar24;
                                            pcVar19 = pcVar24 + 1;
                                            if (cVar1 == '\0') goto LAB_0c128532;
                                          } while ((cVar1 == ' ') || (cVar1 == '\t'));
                                          if (cVar1 == ';') {
                                            pcVar24 = pcVar19;
                                          }
LAB_0c128532:
                                        } while (*pcVar24 != '\0');
                                        if (!bVar29) {
LAB_0c128576:
                                          uVar8 = 0x2c654b31;
                                          goto LAB_0c128058;
                                        }
                                        if (uStack_40 == 0) {
                                          iVar23 = func_0x0c1334b8(iVar6,uVar8);
                                          if (iVar23 != 0) {
                                            func_0x0c12d15a(iVar6,iVar23,0);
                                            func_0x0c1333f4(iVar23);
                                          }
                                        }
                                        else {
                                          bVar29 = ~(uint)lVar30 < (uint)uStack_40;
                                          iVar23 = 0x7fffffff - (int)((ulonglong)lVar30 >> 0x20);
                                          if ((int)((iVar23 - uStack_40._4_4_) - (uint)bVar29) < 0
                                              == (SBORROW4(iVar23,uStack_40._4_4_) !=
                                                 SBORROW4(iVar23 - uStack_40._4_4_,(uint)bVar29))) {
                                            uVar3 = lVar30 + uStack_40;
                                          }
                                          else {
                                            uVar3 = 0x7fffffffffffffff;
                                          }
                                          uStack_40 = uVar3;
                                          iVar23 = func_0x0c1334b8(iVar6,uVar8,0);
                                          if (iVar23 == 0) {
                                            iVar6 = func_0x0c133448(iVar6,uVar8,cVar2,
                                                                    (int)(uVar3 >> 0x20),uVar3);
                                            if (iVar6 != 0) goto LAB_0c128576;
                                          }
                                          else {
                                            *(ulonglong *)(iVar23 + 0x18) = uVar3;
                                            *(char *)(iVar23 + 0x10) = cVar2;
                                          }
                                        }
                                      }
                                    }
                                    goto LAB_0c127fb6;
                                  }
                                  pcVar24 = (char *)func_0x0c12e078(pcVar22);
                                  if (pcVar24 == (char *)0x0) {
                                    return 0x1b;
                                  }
                                  if (*pcVar24 == '\0') goto LAB_0c12808c;
                                  *(char **)(param_2 + 0x114) = pcVar24;
                                  if (-1 < (int)((uint)*(byte *)(param_2 + 0x66b) << 0x1a))
                                  goto LAB_0c127fb6;
                                  iVar6 = (*pcRam200a1a04)();
                                  *(int *)(param_2 + 0x118) = iVar6;
                                  if (iVar6 == 0) {
                                    return 0x1b;
                                  }
                                  uVar20 = func_0x0c12d8ec(param_2,param_1);
                                }
                                else {
                                  iVar23 = *(int *)(param_2 + 0xe8);
                                  iVar6 = func_0x0c12e078(pcVar22);
                                  if (iVar6 == 0) {
                                    return 0x1b;
                                  }
                                  uVar20 = func_0x0c130390(param_2,iVar23 == 0x197,iVar6);
                                  (*pcRam200a19cc)(iVar6);
                                }
LAB_0c1283f0:
                                if (uVar20 != 0) {
                                  return uVar20;
                                }
                              }
                            }
                            else {
                              iVar6 = *(int *)(param_2 + 0xc70);
                              if (iVar6 == 0) {
                                iVar6 = *(int *)(param_1 + 0x5c);
                              }
                              uVar20 = uStack_64;
                              if (((-1 < *(int *)(*(int *)(param_1 + 0x230) + 0x44) << 0x1e) &&
                                  (iVar23 = func_0x0c12c798(0x2c655f98,iVar6), iVar23 == 0)) &&
                                 (iVar23 = func_0x0c434c78(iVar6,0x2c654aac), iVar23 != 0)) {
                                iVar23 = func_0x0c434c78(iVar6,0x2c654ab6);
                                uVar20 = (uint)(iVar23 == 0);
                              }
                              func_0x0c45c87c(param_2,2);
                              uVar8 = *(undefined4 *)(param_2 + 0x670);
                              iVar23 = func_0x0c434888(0x2c654166);
                              func_0x0c47f71c(param_2,uVar8,1,0,pcVar22 + iVar23,iVar6,
                                              *(undefined4 *)(param_2 + 0xbf4),uVar20);
                              func_0x0c13471a(param_2,2);
                            }
                            goto LAB_0c127fb6;
                          }
                          iVar6 = func_0x0c434888(0x2c654a9d);
                          pbVar18 = (byte *)(pcVar22 + iVar6);
                          do {
                            uVar20 = (uint)*pbVar18;
                            if (uVar20 == 0) break;
                            if (uVar20 - 0x30 < 10) {
                              iVar6 = func_0x0c1355b0(pbVar18,0,10,param_2 + 0xe0);
                              if ((iVar6 != 0) ||
                                 (*(int *)(param_2 + 0xbc4) != *(int *)(param_2 + 0xe4) ||
                                  *(int *)(param_2 + 0xbc0) != *(int *)(param_2 + 0xe0)))
                              goto LAB_0c127fb6;
                              bVar11 = *(byte *)(param_2 + 0x12d) | 2;
                              goto LAB_0c12819a;
                            }
                            pbVar18 = pbVar18 + 1;
                          } while (uVar20 != 0x2a);
                          uVar8 = 0;
                          uVar9 = 0;
                          puVar17 = (undefined4 *)(param_2 + 0xbc0);
                        }
                        else {
                          uStack_40 = 0;
                          iVar6 = func_0x0c434888(0x2c654a90);
                          lVar30 = func_0x0c133710(pcVar22 + iVar6);
                          if (lVar30 == -1) {
                            iVar6 = func_0x0c434888(0x2c654a90);
                            func_0x0c1355b0(pcVar22 + iVar6,0,10,&uStack_40);
                          }
                          else {
                            lVar31 = func_0x0c06b470(0);
                            uStack_40 = lVar30 - lVar31;
                          }
                          puVar17 = (undefined4 *)(param_2 + 0xcd0);
                          uVar8 = (uint)uStack_40;
                          uVar9 = uStack_40._4_4_;
                        }
                        *puVar17 = uVar8;
                        puVar17[1] = uVar9;
                      }
                    }
                    else {
                      FUN_0c1244dc(param_1,2);
                    }
                    goto LAB_0c127fb6;
                  }
                  uVar8 = 0x2c654a45;
                  if ((int)((uint)*(byte *)(param_1 + 0x208) << 0x19) < 0) {
                    *(byte *)(param_1 + 0x208) = *(byte *)(param_1 + 0x208) & 0xbf;
                  }
                }
                else {
                  if (((cVar2 != '\v') || (bVar25 = *(byte *)(param_1 + 0x208), (bVar25 & 1) == 0))
                     || (iVar6 = func_0x0c12eea2(pcVar22,0x2c6549e3,0x11,0x2c699c6e,5), iVar6 == 0))
                  goto LAB_0c128134;
                  bVar29 = (bVar25 & 0x40) == 0;
                  if (bVar29) {
                    bVar25 = bVar25 | 0x40;
                  }
                  uVar8 = 0x2c654a21;
                  if (bVar29) {
                    *(byte *)(param_1 + 0x208) = bVar25;
                  }
                }
LAB_0c128058:
                func_0x0c12d600(param_2,uVar8);
              }
              else {
                pcVar24 = (char *)func_0x0c12e078(pcVar22);
                if (pcVar24 == (char *)0x0) {
                  return 0x1b;
                }
                if (*pcVar24 == '\0') {
LAB_0c12808c:
                  (*pcRam200a19cc)();
                }
                else {
                  (*pcRam200a19cc)(*(undefined4 *)(param_2 + 0xcc4));
                  *(char **)(param_2 + 0xcc4) = pcVar24;
                }
              }
            }
LAB_0c127fb6:
            if ((int)((uint)*(byte *)(param_2 + 0x66c) << 0x1f) < 0) {
              uStack_74 = uStack_74 | 1;
            }
            if (*(int *)(param_2 + 0xe8) - 100U < 100) {
              uStack_74 = uStack_74 | 0x10;
            }
            func_0x0c12d58c(param_2,1,pcVar22,*(undefined4 *)(param_2 + 0x828));
            uVar20 = func_0x0c12f700(param_2,uStack_74,pcVar22,*(undefined4 *)(param_2 + 0x828));
            if (uVar20 != 0) {
              return uVar20;
            }
            uVar20 = *(uint *)(param_2 + 0x828);
            uVar26 = *(uint *)(param_2 + 0xca8);
            *(uint *)(param_2 + 0xca8) = uVar26 + uVar20;
            *(uint *)(param_2 + 0xcac) = *(int *)(param_2 + 0xcac) + (uint)CARRY4(uVar26,uVar20);
            uVar26 = *(uint *)(param_2 + 0x98);
            *(uint *)(param_2 + 0x98) = uVar26 + uVar20;
            *(uint *)(param_2 + 0x9c) = *(int *)(param_2 + 0x9c) + (uint)CARRY4(uVar26,uVar20);
          }
          func_0x0c13c6e0(iVar15);
        } while (**(char **)(param_2 + 0xd8) != '\0');
        bVar29 = false;
LAB_0c1278a6:
        pcVar21 = *(code **)(*(int *)(param_1 + 0x230) + 0x34);
        if (((pcVar21 != (code *)0x0) &&
            (*(int *)(param_2 + 0x84) < (int)(uint)(*(int *)(param_2 + 0x80) == 0))) &&
           (0 < (int)uStack_4c)) {
          uVar5 = (*pcVar21)(param_2,param_1,&uStack_4c,&cStack_4f);
          if (uVar5 != 0) {
            return uVar5;
          }
          if (cStack_4f != '\0') goto LAB_0c1277c4;
        }
        if (bVar29) {
          if (0 < (int)uStack_4c) {
            func_0x0c12d600(param_2,0x2c654b55,uStack_4c,*(undefined4 *)(param_2 + 0xbf4));
          }
          goto LAB_0c1277c4;
        }
        if (-1 < (int)((uint)*(byte *)(param_2 + 0x12d) << 0x1f)) goto LAB_0c1286de;
      }
LAB_0c128a6e:
      if ((*(int *)(*(int *)(param_1 + 0x230) + 0x34) != 0) && (uStack_70 != 0)) {
        iVar6 = *(int *)(param_2 + 0xd8) + uStack_4c;
        *(int *)(param_2 + 0xd8) = iVar6;
        uVar14 = iVar13 + *(int *)(param_2 + 0x48c);
        if (uVar14 < iVar6 + uStack_70) {
          uStack_70 = uVar14 - iVar6;
        }
        uStack_4c = uStack_70;
        uVar14 = (**(code **)(*(int *)(param_1 + 0x230) + 0x34))
                           (param_2,param_1,&uStack_4c,&cStack_4f);
        if (uVar14 != 0) {
          return uVar14;
        }
        if (cStack_4f != '\0') {
          uVar14 = *(uint *)(param_2 + 0xec) | 1;
          goto LAB_0c129138;
        }
        goto LAB_0c1277c4;
      }
      if (uVar14 != 0) {
        *(uint *)(param_2 + 0xec) = *(uint *)(param_2 + 0xec) & 0xfffffffe;
      }
      if (*(int *)(param_2 + 0xec) << 0x1b < 0) goto LAB_0c1277c4;
      uVar14 = *(uint *)(*(int *)(*(int *)(param_2 + 0xc) + 0x230) + 0x44);
      if ((uVar14 & 0xc) == 0) {
        if ((uVar14 & 0x30) == 0) {
          uVar4 = 0;
          goto LAB_0c128bc6;
        }
      }
      else {
        uVar4 = 1;
LAB_0c128bc6:
        iVar6 = func_0x0c13d28c(*(int *)(param_2 + 0xc),uVar4);
        if (iVar6 == 0) goto LAB_0c1277c4;
      }
      iStack_84 = iStack_84 + -1;
    } while (iStack_84 != -1);
    *(undefined4 *)(param_1 + 0x2c0) = 1;
    *param_4 = 1;
LAB_0c1277cc:
    if (((*(uint *)(param_2 + 0xec) & 3) == 2) &&
       ((int)((uint)*(byte *)(param_1 + 0x208) << 0x19) < 0)) {
      func_0x0c12d600(param_2,0x2c654cee);
      *(uint *)(param_2 + 0xec) = *(uint *)(param_2 + 0xec) & 0xfffffffd;
    }
LAB_0c12879a:
    if (*param_3 != '\0') {
      return 0;
    }
  }
  if ((*(int *)(param_2 + 0xec) << 0x1e < 0) && ((int)(uStack_78 << 0x1e) < 0)) {
    if ((*(int *)(param_2 + 0x88) == 0 && *(int *)(param_2 + 0x8c) == 0) &&
       (*(int *)(param_2 + 0x90) == 0 && *(int *)(param_2 + 0x94) == 0)) {
      func_0x0c13bbdc(&uStack_60,param_2,7);
    }
    uVar27 = *(uint *)(param_2 + 0x11c);
    uVar14 = uStack_64 | 2;
    if ((uVar27 == 0) ||
       ((((int)uVar27 < (int)(*(uint *)(param_2 + 0x490) >> 5) &&
         ((*(byte *)(param_2 + 0x12d) & 0x84) == 0)) &&
        (uVar5 = uVar27 + *(uint *)(param_2 + 0x90),
        ((*(int *)(param_2 + 0x94) +
         ((int)uVar27 >> 0x1f) + (uint)CARRY4(uVar27,*(uint *)(param_2 + 0x90))) -
        *(int *)(param_2 + 0xac)) - (uint)(uVar5 < *(uint *)(param_2 + 0xa8)) !=
        *(int *)(param_2 + 0xbcc) || uVar5 - *(uint *)(param_2 + 0xa8) != *(int *)(param_2 + 0xbc8))
        ))) {
      uVar5 = FUN_0c125efc(param_2);
      if (uVar5 != 0) {
        return uVar5;
      }
      if (uVar27 != 0) {
        if (*(int *)(param_2 + 0x120) != *(int *)(param_2 + 0x838)) {
          func_0x0c434b28(*(int *)(param_2 + 0x838),*(int *)(param_2 + 0x120),uVar27);
        }
      }
      bVar11 = *(byte *)(param_2 + 0x12d);
      *(int *)(param_2 + 0x120) = *(int *)(param_2 + 0x838);
      if ((bVar11 & 4) == 0) {
        if ((*(char *)(param_2 + 0x100) == '\x02') &&
           (*(char *)(*(int *)(param_2 + 0x124) + 0x1a0) == '\x02')) {
          *(undefined1 *)(param_2 + 0x100) = 1;
          *(uint *)(param_2 + 0xec) = *(uint *)(param_2 + 0xec) & 0xfffffffd;
          func_0x0c1309d0(&uStack_60);
          *(undefined4 *)(param_2 + 0xf0) = uStack_60;
          *(undefined4 *)(param_2 + 0xf4) = uStack_5c;
          *(undefined4 *)(param_2 + 0xf8) = uStack_58;
          *(undefined4 *)(param_2 + 0xfc) = uStack_54;
          FUN_0c125168(param_2,uStack_5c,*(int *)(param_2 + 0x644),*(int *)(param_2 + 0x644) >> 0x1f
                       ,bVar11 & 4);
          goto LAB_0c128c44;
        }
        uVar5 = *(uint *)(*(int *)(param_1 + 0x230) + 0x44) & 0x40003;
        if (uVar5 != 0) {
          uVar5 = (uint)(*(char *)(*(int *)(param_2 + 0x124) + 0x1a0) == '\x01');
        }
        *(uint *)(param_2 + 0x120) = *(int *)(param_2 + 0x838) + uVar27;
        uVar28 = FUN_0c1272e0(param_2,*(int *)(param_2 + 0x490) - uVar27,&uStack_40);
        *(uint *)(param_2 + 0x120) = *(int *)(param_2 + 0x120) - uVar27;
        if (uVar28 != 0) {
          return uVar28;
        }
        uVar28 = uVar27 + (uint)uStack_40;
        if (uVar28 != 0) {
          if (0 < (int)uVar28) {
            *(uint *)(param_2 + 0x11c) = uVar28;
            if ((uVar5 == 0) &&
               ((*(char *)(param_2 + 0xc8d) < '\0' ||
                ((int)((uint)*(byte *)(param_2 + 0x66a) << 0x1c) < 0)))) {
              if (*(int *)(param_2 + 0x8a4) == 0) {
                iVar13 = (*pcRam200a19d0)(*(int *)(param_2 + 0x490) << 1);
                *(int *)(param_2 + 0x8a4) = iVar13;
                if (iVar13 == 0) {
                  func_0x0c12f298(param_2,0x2c654d26);
                  return 0x1b;
                }
              }
              uVar5 = uVar27;
              if (uVar27 != 0) {
                func_0x0c4349f0(*(undefined4 *)(param_2 + 0x8a4),*(undefined4 *)(param_2 + 0x120),
                                uVar27);
              }
              for (; (int)uVar27 < (int)uVar28; uVar27 = uVar27 + 1) {
                cVar2 = *(char *)(*(int *)(param_2 + 0x120) + uVar27);
                if (cVar2 == '\n') {
                  *(undefined1 *)(*(int *)(param_2 + 0x8a4) + uVar5) = 0xd;
                  uVar5 = uVar5 + 1;
                  *(undefined1 *)(*(int *)(param_2 + 0x8a4) + uVar5) = 10;
                  if (-1 < (int)((uint)*(byte *)(param_2 + 0x66a) << 0x1c)) {
                    uVar20 = *(uint *)(param_2 + 0xbc8);
                    if (*(int *)(param_2 + 0xbcc) != -1 || uVar20 != 0xffffffff) {
                      *(uint *)(param_2 + 0xbc8) = uVar20 + 1;
                      *(uint *)(param_2 + 0xbcc) =
                           *(int *)(param_2 + 0xbcc) + (uint)(0xfffffffe < uVar20);
                    }
                  }
                }
                else {
                  *(char *)(*(int *)(param_2 + 0x8a4) + uVar5) = cVar2;
                }
                uVar5 = uVar5 + 1;
              }
              if (uVar28 != uVar5) {
                *(uint *)(param_2 + 0x11c) = uVar5;
                *(undefined4 *)(param_2 + 0x120) = *(undefined4 *)(param_2 + 0x8a4);
              }
            }
            goto LAB_0c128e0e;
          }
          goto LAB_0c128866;
        }
      }
      uStack_64 = uVar14;
      if (-1 < *(int *)(param_2 + 0xec) << 0x1a) {
LAB_0c128866:
        uVar27 = FUN_0c126030(param_2,iVar12);
        uStack_64 = uVar14;
        if (uVar27 != 0) {
          return uVar27;
        }
      }
    }
    else {
LAB_0c128e0e:
      uVar27 = func_0x0c12d4ee(param_2,*(undefined4 *)(param_1 + 0x24c),
                               *(undefined4 *)(param_2 + 0x120),*(undefined4 *)(param_2 + 0x11c),
                               &uStack_40);
      if (uVar27 != 0) {
        return uVar27;
      }
      uVar27 = *(uint *)(param_2 + 0xa8);
      iVar6 = *(int *)(param_2 + 0xac);
      uVar5 = (uint)uStack_40;
      iVar13 = (int)(uint)uStack_40 >> 0x1f;
      uVar28 = (uint)uStack_40;
      if (uVar27 != 0 || iVar6 != 0) {
        if ((int)((iVar13 - iVar6) - (uint)((uint)uStack_40 < uVar27)) < 0 !=
            (SBORROW4(iVar13,iVar6) != SBORROW4(iVar13 - iVar6,(uint)((uint)uStack_40 < uVar27)))) {
          iVar6 = iVar13;
          uVar27 = (uint)uStack_40;
        }
        func_0x0c12d58c(param_2,2,*(undefined4 *)(param_2 + 0x120),uVar27);
        uVar20 = *(uint *)(param_2 + 0xa8);
        uVar28 = uVar5 - uVar27;
        iVar13 = (iVar13 - iVar6) - (uint)(uVar5 < uVar27);
        *(uint *)(param_2 + 0xa8) = uVar20 - uVar27;
        *(uint *)(param_2 + 0xac) = (*(int *)(param_2 + 0xac) - iVar6) - (uint)(uVar20 < uVar27);
      }
      if (uVar28 != 0 || iVar13 != 0) {
        func_0x0c12d58c(param_2,4,(uVar5 - uVar28) + *(int *)(param_2 + 0x120),uVar28);
        iVar6 = uVar28 + *(uint *)(param_2 + 0x90);
        iVar13 = iVar13 + *(int *)(param_2 + 0x94) + (uint)CARRY4(uVar28,*(uint *)(param_2 + 0x90));
        *(int *)(param_2 + 0x90) = iVar6;
        *(int *)(param_2 + 0x94) = iVar13;
        *(int *)(param_2 + 0x6a0) = iVar6;
        *(int *)(param_2 + 0x6a4) = iVar13;
      }
      if (((*(uint *)(param_2 + 300) & 0x28000) != 0x8000) &&
         (*(int *)(param_2 + 0x94) == *(int *)(param_2 + 0xbcc) &&
          *(int *)(param_2 + 0x90) == *(int *)(param_2 + 0xbc8))) {
        *(byte *)(param_2 + 0x12d) = *(byte *)(param_2 + 0x12d) | 4;
        func_0x0c12d600(param_2,0x2c654d45);
      }
      if (*(uint *)(param_2 + 0x11c) == uVar5) {
        uVar27 = FUN_0c125efc(param_2);
        if (uVar27 != 0) {
          return uVar27;
        }
        *(undefined4 *)(param_2 + 0x11c) = 0;
        *(undefined4 *)(param_2 + 0x120) = *(undefined4 *)(param_2 + 0x838);
        uStack_64 = uVar14;
        if ((int)((uint)*(byte *)(param_2 + 0x12d) << 0x1d) < 0) goto LAB_0c128866;
      }
      else {
        *(uint *)(param_2 + 0x11c) = *(uint *)(param_2 + 0x11c) - uVar5;
        *(uint *)(param_2 + 0x120) = *(int *)(param_2 + 0x120) + uVar5;
        uStack_64 = uVar14;
      }
    }
  }
LAB_0c128c44:
  func_0x0c1309d0(&uStack_60);
  *(undefined4 *)(param_2 + 0xc0) = uStack_60;
  *(undefined4 *)(param_2 + 0xc4) = uStack_5c;
  *(undefined4 *)(param_2 + 200) = uStack_58;
  *(undefined4 *)(param_2 + 0xcc) = uStack_54;
  if ((uStack_64 == 0) && (*(char *)(param_2 + 0x100) == '\x01')) {
    uVar27 = *(uint *)(param_2 + 0xc0) - *(uint *)(param_2 + 0xf0);
    iVar12 = (*(int *)(param_2 + 0xc4) - *(int *)(param_2 + 0xf4)) -
             (uint)(*(uint *)(param_2 + 0xc0) < *(uint *)(param_2 + 0xf0));
    if ((int)((0x20c49b - iVar12) - (uint)(0xa5e353f6 < uVar27)) < 0 ==
        (SBORROW4(0x20c49b,iVar12) != SBORROW4(0x20c49b - iVar12,(uint)(0xa5e353f6 < uVar27)))) {
      if ((int)((iVar12 + 0x20c49c) - (uint)(uVar27 < 0x5a1cac0a)) < 0 ==
          (SBORROW4(iVar12,-0x20c49c) != SBORROW4(iVar12 + 0x20c49c,(uint)(uVar27 < 0x5a1cac0a)))) {
        uVar5 = (*(int *)(param_2 + 200) - *(int *)(param_2 + 0xf8)) / 1000;
        uVar28 = (uint)((ulonglong)uVar27 * 1000);
        uVar14 = *(uint *)(param_2 + 0x644);
        iVar13 = iVar12 * 1000 + (int)((ulonglong)uVar27 * 1000 >> 0x20) +
                 ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar28);
        iVar12 = (int)uVar14 >> 0x1f;
        bVar29 = uVar5 + uVar28 < uVar14;
        if ((int)((iVar13 - iVar12) - (uint)bVar29) < 0 ==
            (SBORROW4(iVar13,iVar12) != SBORROW4(iVar13 - iVar12,(uint)bVar29))) goto LAB_0c128cc8;
      }
    }
    else {
LAB_0c128cc8:
      *(undefined1 *)(param_2 + 0x100) = 0;
      *(uint *)(param_2 + 0xec) = *(uint *)(param_2 + 0xec) | 2;
      FUN_0c125140(param_2);
      func_0x0c12d600(param_2,0x2c654d69);
    }
  }
  iVar12 = func_0x0c13dcf8(param_2);
  if (iVar12 == 0) {
    uVar27 = func_0x0c12f4fc(param_2,*(undefined4 *)(param_2 + 0xcc),*(undefined4 *)(param_2 + 0xc0)
                             ,*(undefined4 *)(param_2 + 0xc4),*(undefined4 *)(param_2 + 200),
                             *(undefined4 *)(param_2 + 0xcc));
    if (uVar27 != 0) {
      return uVar27;
    }
    if (*(int *)(param_2 + 0xec) == 0) {
      if (-1 < (int)((uint)*(byte *)(param_2 + 0x66c) << 0x1c)) {
        uVar27 = *(uint *)(param_2 + 0x78);
        iVar12 = *(int *)(param_2 + 0x7c);
        if (iVar12 != -1 || uVar27 != 0xffffffff) {
          uVar14 = *(uint *)(param_2 + 0x88);
          iVar13 = *(int *)(param_2 + 0x8c);
          if (((iVar12 != iVar13 || uVar27 != uVar14) &&
              (iVar13 != iVar12 + *(int *)(param_2 + 0xbb4) +
                                  (uint)CARRY4(uVar27,*(uint *)(param_2 + 0xbb0)) ||
               uVar14 != uVar27 + *(uint *)(param_2 + 0xbb0))) && (*(int *)(param_2 + 0x118) == 0))
          {
            func_0x0c12f298(param_2,0x2c654d87,uVar27 - uVar14,
                            (iVar12 - iVar13) - (uint)(uVar27 < uVar14));
            return 0x12;
          }
        }
        if (((int)((uint)*(byte *)(param_2 + 0x12d) << 0x1a) < 0) &&
           (*(char *)(param_1 + 0x20) != '\x04')) {
          func_0x0c12f298(param_2,0x2c654db9);
          return 0x12;
        }
      }
      iVar12 = func_0x0c13dcf8(param_2);
      if (iVar12 != 0) goto LAB_0c128cf4;
    }
    else {
      FUN_0c1242f4(param_2,param_2 + 0xc0,0);
      if (extraout_r1 < 0) {
        uVar27 = *(uint *)(param_2 + 0xc0) - *(uint *)(param_2 + 0x710);
        iVar12 = (*(int *)(param_2 + 0xc4) - *(int *)(param_2 + 0x714)) -
                 (uint)(*(uint *)(param_2 + 0xc0) < *(uint *)(param_2 + 0x710));
        if (*(int *)(param_2 + 0x7c) == -1 && *(int *)(param_2 + 0x78) == -1) {
          if ((int)((0x20c49b - iVar12) - (uint)(0xa5e353f6 < uVar27)) < 0 ==
              (SBORROW4(0x20c49b,iVar12) != SBORROW4(0x20c49b - iVar12,(uint)(0xa5e353f6 < uVar27)))
             ) {
            if ((int)((iVar12 + 0x20c49c) - (uint)(uVar27 < 0x5a1cac0a)) < 0 ==
                (SBORROW4(iVar12,-0x20c49c) !=
                SBORROW4(iVar12 + 0x20c49c,(uint)(uVar27 < 0x5a1cac0a)))) {
              uVar14 = (*(int *)(param_2 + 200) - *(int *)(param_2 + 0x718)) / 1000;
              uVar5 = (uint)((ulonglong)uVar27 * 1000);
              iVar13 = uVar14 + uVar5;
              iVar12 = iVar12 * 1000 + (int)((ulonglong)uVar27 * 1000 >> 0x20) +
                       ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar5);
            }
            else {
              iVar12 = -0x80000000;
              iVar13 = 0;
            }
          }
          else {
            iVar13 = -1;
            iVar12 = 0x7fffffff;
          }
          func_0x0c12f298(param_2,0x2c653f6d,iVar13,iVar12,*(undefined4 *)(param_2 + 0x88),
                          *(undefined4 *)(param_2 + 0x8c));
        }
        else {
          if ((int)((0x20c49b - iVar12) - (uint)(0xa5e353f6 < uVar27)) < 0 ==
              (SBORROW4(0x20c49b,iVar12) != SBORROW4(0x20c49b - iVar12,(uint)(0xa5e353f6 < uVar27)))
             ) {
            if ((int)((iVar12 + 0x20c49c) - (uint)(uVar27 < 0x5a1cac0a)) < 0 ==
                (SBORROW4(iVar12,-0x20c49c) !=
                SBORROW4(iVar12 + 0x20c49c,(uint)(uVar27 < 0x5a1cac0a)))) {
              uVar14 = (*(int *)(param_2 + 200) - *(int *)(param_2 + 0x718)) / 1000;
              uVar5 = (uint)((ulonglong)uVar27 * 1000);
              iVar13 = uVar14 + uVar5;
              iVar12 = iVar12 * 1000 + (int)((ulonglong)uVar27 * 1000 >> 0x20) +
                       ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar5);
            }
            else {
              iVar12 = -0x80000000;
              iVar13 = 0;
            }
          }
          else {
            iVar13 = -1;
            iVar12 = 0x7fffffff;
          }
          func_0x0c12f298(param_2,0x2c653f1c,iVar13,iVar12,*(undefined4 *)(param_2 + 0x88),
                          *(undefined4 *)(param_2 + 0x8c),*(int *)(param_2 + 0x78),
                          *(int *)(param_2 + 0x7c));
        }
        return 0x1c;
      }
    }
    *param_3 = (*(uint *)(param_2 + 0xec) & 0x33) == 0;
    uVar27 = 0;
  }
  else {
LAB_0c128cf4:
    uVar27 = 0x2a;
  }
  return uVar27;
}


