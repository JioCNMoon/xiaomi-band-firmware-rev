// FUN_0c251728 @ 0xc251728  (thumb)

/* WARNING: Type propagation algorithm not settling */

byte * FUN_0c251728(byte *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  byte *pbVar3;
  char *pcVar4;
  undefined4 *puVar5;
  uint uVar6;
  byte *pbVar7;
  int *piVar8;
  byte *extraout_r1;
  int iVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  undefined4 uVar13;
  undefined1 uVar14;
  byte *unaff_r4;
  int iVar15;
  code *pcVar16;
  byte *pbVar17;
  uint unaff_r6;
  byte *pbVar18;
  int iVar19;
  byte *pbVar20;
  byte *unaff_r9;
  byte *pbVar21;
  byte *unaff_r10;
  byte *unaff_r11;
  byte *pbVar22;
  undefined *puVar23;
  bool bVar24;
  ulonglong uVar25;
  
  iVar15 = (int)unaff_r6 >> 0x1c;
  iVar19 = (int)param_1 >> 0x1e;
  uVar6 = unaff_r6 >> 0x10;
  if (*(int *)(unaff_r4 + 0x58) != 0) {
    unaff_r10 = (byte *)0x0;
    pbVar21 = *(byte **)(unaff_r4 + 100);
    *(int *)(iVar19 + 8) = iVar15;
    iVar9 = 0;
    *(uint *)(iVar19 + 0x14) = unaff_r6;
    unaff_r9 = pbVar21;
LAB_0c25174e:
    pbVar7 = *(byte **)(unaff_r4 + 0x60);
    if (pbVar7 < pbVar21) goto LAB_0c251940;
    if (iVar9 == 0) {
      do {
        unaff_r9 = (byte *)0x10000001;
        do {
          uVar25 = CONCAT44(pbVar7,param_1);
          if (pbVar7 != (byte *)0x0) {
            pbVar21 = pbVar21 + -(int)pbVar7;
            if (pbVar21 != (byte *)0x0) {
              uVar25 = func_0x0c4c7d80(unaff_r4 + 0x68,pbVar7 + (int)(unaff_r4 + 0x68),pbVar21);
              unaff_r4[0x60] = 0;
              unaff_r4[0x61] = 0;
              unaff_r4[0x62] = 0;
              unaff_r4[99] = 0;
              *(byte **)(unaff_r4 + 100) = pbVar21;
              goto LAB_0c25197c;
            }
            uVar6 = *(uint *)(unaff_r4 + 0x168);
            unaff_r4[0x60] = 0;
            unaff_r4[0x61] = 0;
            unaff_r4[0x62] = 0;
            unaff_r4[99] = 0;
            unaff_r4[100] = 0;
            unaff_r4[0x65] = 0;
            unaff_r4[0x66] = 0;
            unaff_r4[0x67] = 0;
            if (0x10000001 < uVar6) goto LAB_0c25190a;
LAB_0c251988:
            uVar25 = CONCAT44(pbVar7,uVar6);
            if (uVar6 - 1 < 0xfffffff) goto LAB_0c251994;
            if (0xfffffff < uVar6) goto LAB_0c251776;
LAB_0c251ac8:
            if (*(uint *)(unaff_r4 + 100) <= *(uint *)(unaff_r4 + 0x60)) goto LAB_0c25175c;
LAB_0c2519be:
            iVar9 = 1;
            break;
          }
LAB_0c25197c:
          pbVar7 = (byte *)(uVar25 >> 0x20);
          if ((byte *)0xff < pbVar21) {
            iVar15 = *(int *)(iVar19 + 8);
            if (unaff_r10 != (byte *)0x0) goto LAB_0c2519cc;
            goto LAB_0c251b74;
          }
          uVar6 = *(uint *)(unaff_r4 + 0x168);
          if (uVar6 < 0x10000002) goto LAB_0c251988;
LAB_0c25190a:
          if (uVar6 == 0xffffffff) {
            iVar15 = *(int *)(iVar19 + 8);
LAB_0c251912:
            param_1 = (byte *)0xffffffff;
            uVar25 = CONCAT44(pbVar7,0xffffffff);
            goto joined_r0x0c251918;
          }
LAB_0c251994:
          uVar6 = *(uint *)(unaff_r4 + 0x40);
          iVar9 = *(int *)(unaff_r4 + 0x44);
          if ((iVar9 != -1 || uVar6 != 0xffffffff) &&
             (iVar10 = *(int *)(unaff_r4 + 0x54),
             (int)((iVar10 - iVar9) - (uint)(*(uint *)(unaff_r4 + 0x50) < uVar6)) < 0 ==
             (SBORROW4(iVar10,iVar9) !=
             SBORROW4(iVar10 - iVar9,(uint)(*(uint *)(unaff_r4 + 0x50) < uVar6))))) {
            unaff_r4[0x168] = 0;
            unaff_r4[0x169] = 0;
            unaff_r4[0x16a] = 0;
            unaff_r4[0x16b] = 0;
            if (*(byte **)(unaff_r4 + 0x60) < pbVar21) goto LAB_0c2519be;
            goto LAB_0c25175c;
          }
          pbVar7 = unaff_r4 + 0x68 + (int)pbVar21;
          iVar9 = 0x100 - (int)pbVar21;
          if (unaff_r4[8] == 2) {
            if (*(int *)(unaff_r4 + 0x24) != 0) {
              *(int *)(iVar19 + 4) = iVar9;
              *(byte **)(iVar19 + 0xc) = pbVar7;
              iVar10 = FUN_0c12ba08();
              pbVar7 = *(byte **)(iVar19 + 0xc);
              iVar9 = *(int *)(iVar19 + 4);
              if (iVar10 != 0) {
                unaff_r4[0x168] = 0;
                unaff_r4[0x169] = 0;
                unaff_r4[0x16a] = 0;
                unaff_r4[0x16b] = 0;
                goto LAB_0c251ac8;
              }
            }
LAB_0c251ad8:
            pcVar16 = *(code **)(unaff_r4 + 0x14);
            if (pcVar16 == (code *)0x0) {
              unaff_r4[0x168] = 0;
              unaff_r4[0x169] = 0;
              unaff_r4[0x16a] = 0;
              unaff_r4[0x16b] = 0;
              goto LAB_0c251ac8;
            }
            if (-1 < *(int *)(unaff_r4 + 0xc) << 0x1d) {
              pcVar4 = *(char **)(iVar19 + 0x10);
              uVar25 = (ulonglong)CONCAT14(*pcVar4,pcVar4);
              if (*pcVar4 != '\0') {
                iVar15 = *(int *)(iVar19 + 8);
                if (unaff_r10 == (byte *)0x0) goto LAB_0c251c0e;
                goto LAB_0c2519cc;
              }
              *pcVar4 = '\x01';
              pcVar16 = *(code **)(unaff_r4 + 0x14);
            }
            param_1 = (byte *)(*pcVar16)(pbVar7,1,iVar9,*(undefined4 *)(unaff_r4 + 0x20));
          }
          else {
            if (unaff_r4[8] != 4) goto LAB_0c251ad8;
            param_1 = (byte *)FUN_0c251c5c(pbVar7,iVar9,*(undefined4 *)(unaff_r4 + 0x20),
                                           *(undefined4 *)(iVar19 + 0x10));
          }
          pbVar7 = param_1 + 2;
          uVar25 = CONCAT44(pbVar7,param_1);
          if (pbVar7 == (byte *)0x0) goto LAB_0c251776;
          if (param_1 == (byte *)0xffffffff) {
            iVar15 = *(int *)(iVar19 + 8);
            unaff_r4[0x168] = 0xff;
            unaff_r4[0x169] = 0xff;
            unaff_r4[0x16a] = 0xff;
            unaff_r4[0x16b] = 0xff;
            goto LAB_0c251912;
          }
          if (param_1 == (byte *)0x0) {
            unaff_r4[0x168] = 0;
            unaff_r4[0x169] = 0;
            unaff_r4[0x16a] = 0;
            unaff_r4[0x16b] = 0;
            goto LAB_0c251ac8;
          }
          if (param_1 + -0x10000000 < (byte *)0x2) {
            iVar15 = *(int *)(iVar19 + 8);
            *(byte **)(unaff_r4 + 0x168) = param_1;
            if (unaff_r10 != (byte *)0x0) goto LAB_0c2519cc;
            goto LAB_0c251aac;
          }
          uVar6 = *(uint *)(unaff_r4 + 0x50);
          pbVar7 = *(byte **)(unaff_r4 + 0x60);
          *(byte **)(unaff_r4 + 0x50) = param_1 + uVar6;
          pbVar21 = param_1 + *(int *)(unaff_r4 + 100);
          iVar9 = 0;
          *(byte **)(unaff_r4 + 0x168) = param_1;
          *(uint *)(unaff_r4 + 0x54) = *(int *)(unaff_r4 + 0x54) + (uint)CARRY4(uVar6,(uint)param_1)
          ;
          *(byte **)(unaff_r4 + 100) = pbVar21;
        } while (pbVar21 <= pbVar7);
LAB_0c251940:
        pcVar16 = *(code **)(*(int *)(unaff_r4 + 0x58) + 4);
        *(int *)(iVar19 + 0xc) = iVar9;
        uVar25 = (*pcVar16)(*(undefined4 *)(iVar19 + 0x14),iVar15);
        param_1 = (byte *)uVar25;
        iVar9 = *(int *)(iVar19 + 0xc);
        if (param_1 != (byte *)0x0) goto code_r0x0c251954;
        if (iVar9 != 0) goto LAB_0c251b40;
        pbVar7 = *(byte **)(unaff_r4 + 0x60);
        pbVar21 = *(byte **)(unaff_r4 + 100);
      } while( true );
    }
LAB_0c25175c:
    uVar25 = (**(code **)(*(int *)(unaff_r4 + 0x58) + 4))(*(undefined4 *)(iVar19 + 0x14),iVar15,1);
    param_1 = (byte *)uVar25;
    if (param_1 == (byte *)0x0) {
LAB_0c251b40:
      iVar15 = *(int *)(iVar19 + 8);
      if (unaff_r10 == (byte *)0x0) goto LAB_0c251b4a;
      goto LAB_0c2519cc;
    }
    if (param_1 < (byte *)0xfffffffe) {
      iVar9 = 1;
      goto LAB_0c25195a;
    }
LAB_0c251776:
    param_1 = (byte *)uVar25;
    iVar15 = *(int *)(iVar19 + 8);
joined_r0x0c251918:
    if (unaff_r10 != (byte *)0x0) {
LAB_0c2519cc:
      param_1 = unaff_r10;
      if (unaff_r10 < (byte *)0x10000002) {
LAB_0c251aac:
        if (param_1 < (byte *)0x10000000) goto LAB_0c251ab2;
        goto joined_r0x0c251c16;
      }
      if (unaff_r10 + 2 < (byte *)0x2) goto joined_r0x0c251c16;
      goto LAB_0c251ab2;
    }
    goto joined_r0x0c251c16;
  }
  param_1 = *(byte **)(unaff_r4 + 0x168);
  if ((byte *)0x10000001 < param_1) {
    if (param_1 != (byte *)0xffffffff) goto LAB_0c251a32;
LAB_0c251b74:
    param_1 = (byte *)0xffffffff;
    goto joined_r0x0c251c16;
  }
  if (param_1 + -1 < (byte *)0xfffffff) {
LAB_0c251a32:
    uVar11 = *(uint *)(unaff_r4 + 0x40);
    iVar9 = *(int *)(unaff_r4 + 0x44);
    if (iVar9 != -1 || uVar11 != 0xffffffff) {
      iVar10 = *(int *)(unaff_r4 + 0x54);
      uVar6 = (iVar10 - iVar9) - (uint)(*(uint *)(unaff_r4 + 0x50) < uVar11);
      if ((int)uVar6 < 0 !=
          (SBORROW4(iVar10,iVar9) !=
          SBORROW4(iVar10 - iVar9,(uint)(*(uint *)(unaff_r4 + 0x50) < uVar11)))) goto LAB_0c251b00;
      goto LAB_0c251a4c;
    }
LAB_0c251b00:
    if (unaff_r4[8] == 2) {
      if ((*(int *)(unaff_r4 + 0x24) == 0) ||
         (iVar9 = FUN_0c12ba08(*(int *)(unaff_r4 + 0x24),uVar6), iVar9 == 0)) {
LAB_0c251b9e:
        pcVar16 = *(code **)(unaff_r4 + 0x14);
        if (pcVar16 != (code *)0x0) {
          if (*(int *)(unaff_r4 + 0xc) << 0x1d < 0) {
LAB_0c251bbe:
            param_1 = (byte *)(*pcVar16)();
            goto LAB_0c251b18;
          }
          if (**(char **)(iVar19 + 0x10) == '\0') {
            **(char **)(iVar19 + 0x10) = '\x01';
            pcVar16 = *(code **)(unaff_r4 + 0x14);
            goto LAB_0c251bbe;
          }
          goto LAB_0c251c0e;
        }
      }
LAB_0c251a4c:
      unaff_r4[0x168] = 0;
      unaff_r4[0x169] = 0;
      unaff_r4[0x16a] = 0;
      unaff_r4[0x16b] = 0;
    }
    else {
      if (unaff_r4[8] != 4) goto LAB_0c251b9e;
      param_1 = (byte *)FUN_0c251c5c();
LAB_0c251b18:
      if (param_1 + 2 == (byte *)0x0) {
LAB_0c251c0e:
        param_1 = (byte *)0xfffffffe;
        goto joined_r0x0c251c16;
      }
      uVar25 = CONCAT44(param_1 + 1,param_1 + 2);
      if (param_1 + 1 == (byte *)0x0) {
        *(byte **)(unaff_r4 + 0x168) = param_1;
        goto LAB_0c251b74;
      }
      if (param_1 != (byte *)0x0) {
        if ((byte *)0x1 < param_1 + -0x10000000) {
          uVar6 = *(uint *)(unaff_r4 + 0x50);
          *(byte **)(unaff_r4 + 0x168) = param_1;
          *(byte **)(unaff_r4 + 0x50) = param_1 + uVar6;
          *(uint *)(unaff_r4 + 0x54) = *(int *)(unaff_r4 + 0x54) + (uint)CARRY4(uVar6,(uint)param_1)
          ;
LAB_0c251ab2:
          pbVar21 = (byte *)(uVar25 >> 0x20);
          pbVar7 = (byte *)uVar25;
          pbVar17 = (byte *)(iVar15 - (int)param_1);
          pbVar22 = unaff_r11 + (int)param_1;
          param_1 = param_1 + unaff_r6;
          if (pbVar17 == (byte *)0x0) {
            return pbVar22;
          }
          pbVar20 = *(byte **)(unaff_r4 + 0x4c);
LAB_0c251706:
          bVar24 = unaff_r4[0x48] == 8;
          pbVar12 = (byte *)0xc251710;
          pbVar3 = unaff_r4;
          pbVar18 = param_1;
          switch(unaff_r4[0x48]) {
          case 0:
FUN_0c311828:
            param_1 = unaff_r9;
            if ((bVar24) ||
               (pbVar20 = (byte *)FUN_0c30d420(pbVar17,pbVar21,param_1,pbVar18), unaff_r9 = param_1,
               unaff_r4 == pbVar20)) {
              iVar15 = *(int *)(iVar19 + 0xc);
              if (unaff_r10 == unaff_r4) {
                puVar5 = (undefined4 *)FUN_0c689664(8);
                iVar9 = *(int *)(pbVar17 + 0x24);
                if (puVar5 != (undefined4 *)0x0) {
                  uVar13 = *(undefined4 *)(iVar9 + 4);
                  *puVar5 = 0x2cd006dc;
                  puVar5[1] = uVar13;
                }
                *(undefined4 **)(iVar9 + 4) = puVar5;
                *(undefined4 *)(pbVar17 + 0x24) = *(undefined4 *)(*(int *)(pbVar17 + 0x24) + 4);
              }
              puVar5 = (undefined4 *)FUN_0c689664(0xc);
              if (puVar5 != (undefined4 *)0x0) {
                uVar13 = *(undefined4 *)(iVar15 + 4);
                puVar5[1] = *(undefined4 *)(pbVar22 + 4);
                puVar5[2] = uVar13;
                *puVar5 = 0x2cd00728;
              }
              *(undefined4 **)(pbVar22 + 4) = puVar5;
              *(undefined4 *)(iVar15 + 4) = 0;
              puVar5 = (undefined4 *)FUN_0c689664(8);
              if (puVar5 != (undefined4 *)0x0) {
                uVar13 = *(undefined4 *)(*(int *)(pbVar17 + 0x24) + 4);
                *puVar5 = 0x2cd006dc;
                puVar5[1] = uVar13;
              }
              *(undefined4 **)(iVar15 + 4) = puVar5;
              *(undefined4 *)(*(int *)(pbVar17 + 0x24) + 4) = 0;
              puVar5 = (undefined4 *)FUN_0c689664(8);
              if (puVar5 == (undefined4 *)0x0) {
                iVar9 = *(int *)(pbVar17 + 0x24);
              }
              else {
                uVar13 = *(undefined4 *)(iVar15 + 4);
                iVar9 = *(int *)(pbVar17 + 0x24);
                *puVar5 = 0x2cd00740;
                puVar5[1] = uVar13;
              }
              *(undefined4 **)(iVar9 + 4) = puVar5;
              *(undefined4 *)(pbVar17 + 0x24) = *(undefined4 *)(iVar15 + 4);
              if (param_1 == unaff_r4) {
                return unaff_r4;
              }
code_r0x0c3117d8:
              if (*unaff_r4 != 0x7c) {
                return unaff_r4;
              }
              unaff_r4 = unaff_r4 + 1;
              *(undefined4 *)(iVar19 + 0xc) = *(undefined4 *)(pbVar17 + 0x24);
              unaff_r10 = unaff_r4;
FUN_0c3117ec:
              pbVar20 = unaff_r4;
            }
            else {
FUN_0c311848:
              param_1 = unaff_r9;
            }
code_r0x0c3117ee:
            unaff_r4 = pbVar20;
            if (param_1 == unaff_r4) goto code_r0x0c311814;
            bVar1 = *unaff_r4;
            if (bVar1 == 0x5c) {
              if (param_1 == unaff_r4 + 1) goto code_r0x0c311814;
              if (unaff_r4[1] == 0x62) {
                puVar5 = (undefined4 *)FUN_0c689664(0x18);
                if (puVar5 != (undefined4 *)0x0) {
                  puVar5[1] = *(undefined4 *)(*(int *)(pbVar17 + 0x24) + 4);
                  *puVar5 = 0x2cd007b8;
                  FUN_0c150f80(puVar5 + 2,pbVar17);
                  uVar14 = 0;
                  goto code_r0x0c311938;
                }
              }
              else {
                if (unaff_r4[1] != 0x42) goto code_r0x0c311814;
                puVar5 = (undefined4 *)FUN_0c689664(0x18);
                if (puVar5 != (undefined4 *)0x0) {
                  puVar5[1] = *(undefined4 *)(*(int *)(pbVar17 + 0x24) + 4);
                  *puVar5 = 0x2cd007b8;
                  FUN_0c150f80(puVar5 + 2,pbVar17);
                  uVar14 = 1;
code_r0x0c311938:
                  *(undefined1 *)(puVar5 + 5) = uVar14;
                  puVar5[4] = *(undefined4 *)(pbVar17 + 8);
                  puVar5[3] = *(undefined4 *)(pbVar17 + 4);
                }
              }
              pbVar20 = unaff_r4 + 2;
              *(undefined4 **)(*(int *)(pbVar17 + 0x24) + 4) = puVar5;
              *(undefined4 *)(pbVar17 + 0x24) = *(undefined4 *)(*(int *)(pbVar17 + 0x24) + 4);
            }
            else {
              if (bVar1 < 0x5d) {
                if (bVar1 != 0x24) {
                  if ((((bVar1 != 0x28) || (param_1 == unaff_r4 + 1)) || (unaff_r4[1] != 0x3f)) ||
                     (param_1 == unaff_r4 + 2)) goto code_r0x0c311814;
                  if (unaff_r4[2] != 0x21) {
                    if (unaff_r4[2] == 0x3d) {
                      FUN_0c151d08(iVar19 + 0x10);
                      uVar13 = FUN_0c151908(iVar19 + 0x10,0x200f7174);
                      *(undefined4 *)(iVar19 + 0x14) = uVar13;
                      uVar13 = FUN_0c151908(iVar19 + 0x10,0x200f6ef8);
                      uVar2 = *(undefined2 *)(pbVar17 + 0xc);
                      *(undefined4 *)(iVar19 + 0x18) = uVar13;
                      *(undefined2 *)(iVar19 + 0x1c) = uVar2;
                      *(undefined4 *)(iVar19 + 0x20) = 0;
                      *(undefined4 *)(iVar19 + 0x24) = 0;
                      *(undefined4 *)(iVar19 + 0x28) = 0;
                      *(undefined4 *)(iVar19 + 0x2c) = 0;
                      *(undefined4 *)(iVar19 + 0x30) = 0;
                      *(undefined4 *)(iVar19 + 0x34) = 0;
                      pbVar20 = (byte *)FUN_0c311038(iVar19 + 0x10,unaff_r4 + 3,param_1);
                      *(undefined4 *)(iVar19 + 8) = *(undefined4 *)(iVar19 + 0x20);
                      iVar15 = *(int *)(pbVar17 + 0x10);
                      puVar5 = (undefined4 *)FUN_0c689664(0x38);
                      if (puVar5 != (undefined4 *)0x0) {
                        iVar9 = *(int *)(pbVar17 + 0x24);
                        *(undefined4 **)(iVar19 + 4) = puVar5;
                        puVar5[1] = *(undefined4 *)(iVar9 + 4);
                        *puVar5 = 0x2cd007d0;
                        FUN_0c150f80(puVar5 + 2,iVar19 + 0x10);
                        puVar5 = *(undefined4 **)(iVar19 + 4);
                        puVar5[4] = *(undefined4 *)(iVar19 + 0x18);
                        puVar5[3] = *(undefined4 *)(iVar19 + 0x14);
                        *(undefined2 *)(puVar5 + 5) = *(undefined2 *)(iVar19 + 0x1c);
                        puVar5[7] = *(undefined4 *)(iVar19 + 0x24);
                        puVar5[6] = *(undefined4 *)(iVar19 + 0x20);
                        puVar5[8] = *(undefined4 *)(iVar19 + 0x28);
                        puVar5[9] = *(undefined4 *)(iVar19 + 0x2c);
                        iVar9 = *(int *)(iVar19 + 0x30);
                        puVar5[10] = iVar9;
                        if (iVar9 != 0) {
                          piVar8 = (int *)(iVar9 + 4);
                          do {
                            ExclusiveAccess(piVar8);
                            bVar24 = (bool)hasExclusiveAccess(piVar8);
                          } while (!bVar24);
                          *piVar8 = *piVar8 + 1;
                        }
                        *(undefined1 *)(puVar5 + 0xd) = 0;
                        uVar13 = *(undefined4 *)(iVar19 + 0x34);
                        puVar5[0xc] = iVar15;
                        puVar5[0xb] = uVar13;
                      }
                      pbVar21 = *(byte **)(iVar19 + 8);
                      *(undefined4 **)(*(int *)(pbVar17 + 0x24) + 4) = puVar5;
                      *(undefined4 *)(pbVar17 + 0x24) =
                           *(undefined4 *)(*(int *)(pbVar17 + 0x24) + 4);
                      pbVar7 = pbVar21 + *(int *)(pbVar17 + 0x10);
                      *(byte **)(pbVar17 + 0x10) = pbVar7;
                      if ((param_1 != pbVar20) &&
                         (pbVar7 = (byte *)(uint)*pbVar20, pbVar7 == (byte *)0x29)) {
                        piVar8 = *(int **)(iVar19 + 0x30);
                        pbVar20 = pbVar20 + 1;
                        if ((piVar8 != (int *)0x0) &&
                           (iVar15 = piVar8[1], piVar8[1] = iVar15 + -1, iVar15 == 0)) {
                          if (*(code **)(*piVar8 + 8) == (code *)&UNK_0c3c9229) {
                            if ((int *)piVar8[3] != (int *)0x0) {
                              (**(code **)(*(int *)piVar8[3] + 4))();
                            }
                          }
                          else {
                            (**(code **)(*piVar8 + 8))(piVar8);
                          }
                          FUN_0c15ca60(piVar8);
                        }
                        FUN_0c150fa0(iVar19 + 0x10);
                        goto code_r0x0c311884;
                      }
code_r0x0c311c44:
                      puVar23 = &UNK_0c311c49;
                      heapcheck();
                      *(char *)(iVar15 + 5) = (char)unaff_r4;
                      iVar9 = (int)pbVar21 * -0x80000000;
                      if (extraout_r1 == pbVar21) {
                        return extraout_r1;
                      }
                      uVar6 = (uint)*extraout_r1;
                      if (uVar6 < 0x5d) {
                        if (uVar6 < 0x28) {
                          if (uVar6 < 0x24) goto code_r0x0c311d6a;
                        }
                        else {
                          switch(uVar6) {
                          case 0x28:
                            pbVar20 = extraout_r1 + 1;
                            if (pbVar21 == pbVar20) goto code_r0x0c311dd6;
                            if (((pbVar21 == extraout_r1 + 2) || (extraout_r1[1] != 0x3f)) ||
                               (extraout_r1[2] != 0x3a)) {
                              pbVar7 = pbVar20;
                              if ((int)((uint)*(ushort *)(iVar9 + 0xc) << 0x1e) < 0)
                              goto code_r0x0c311cea;
                              puVar5 = (undefined4 *)FUN_0c689664(0xc);
                              if (puVar5 == (undefined4 *)0x0) goto code_r0x0c311dda;
                              iVar15 = *(int *)(iVar9 + 0x24);
                              iVar19 = *(int *)(iVar9 + 0x10) + 1;
                              *(int *)(iVar9 + 0x10) = iVar19;
                              puVar5[1] = *(undefined4 *)(iVar15 + 4);
                              puVar5[2] = iVar19;
                              *puVar5 = 0x2cd00788;
                              goto code_r0x0c311dac;
                            }
                            *(int *)(iVar9 + 0x18) = *(int *)(iVar9 + 0x18) + 1;
                            pbVar7 = (byte *)FUN_0c311768(iVar9,extraout_r1 + 3,pbVar21);
                            if ((pbVar21 == pbVar7) || (*pbVar7 != 0x29)) {
code_r0x0c311dd6:
                              do {
                                puVar5 = (undefined4 *)heapcheck();
code_r0x0c311dda:
                                iVar15 = *(int *)(iVar9 + 0x24);
code_r0x0c311dac:
                                *(undefined4 **)(iVar15 + 4) = puVar5;
                                *(undefined4 *)(iVar9 + 0x24) =
                                     *(undefined4 *)(*(int *)(iVar9 + 0x24) + 4);
                                pbVar7 = pbVar20;
code_r0x0c311cea:
                                *(int *)(iVar9 + 0x18) = *(int *)(iVar9 + 0x18) + 1;
                                pbVar20 = *(byte **)(iVar9 + 0x10);
                                pbVar7 = (byte *)FUN_0c311768(iVar9,pbVar7,pbVar21);
                              } while ((pbVar21 == pbVar7) || (*pbVar7 != 0x29));
                              if (-1 < (int)((uint)*(ushort *)(iVar9 + 0xc) << 0x1e)) {
                                puVar5 = (undefined4 *)FUN_0c689664(0xc);
                                iVar15 = *(int *)(iVar9 + 0x24);
                                if (puVar5 != (undefined4 *)0x0) {
                                  puVar5[1] = *(undefined4 *)(iVar15 + 4);
                                  puVar5[2] = pbVar20;
                                  *puVar5 = 0x2cd007a0;
                                }
                                *(undefined4 **)(iVar15 + 4) = puVar5;
                                *(undefined4 *)(iVar9 + 0x24) =
                                     *(undefined4 *)(*(int *)(iVar9 + 0x24) + 4);
                              }
                            }
                            *(int *)(iVar9 + 0x18) = *(int *)(iVar9 + 0x18) + -1;
                            return pbVar7 + 1;
                          default:
                            if (0x3f < uVar6) goto code_r0x0c311d6a;
                            break;
                          case 0x2a:
                          case 0x2b:
                          case 0x3f:
                            goto code_r0x0c311dd6;
                          case 0x2e:
                            puVar5 = (undefined4 *)FUN_0c689664(8);
                            iVar15 = *(int *)(iVar9 + 0x24);
                            if (puVar5 != (undefined4 *)0x0) {
                              uVar13 = *(undefined4 *)(iVar15 + 4);
                              *puVar5 = 0x2cd006ac;
                              puVar5[1] = uVar13;
                            }
                            *(undefined4 **)(iVar15 + 4) = puVar5;
                            *(undefined4 *)(iVar9 + 0x24) =
                                 *(undefined4 *)(*(int *)(iVar9 + 0x24) + 4);
                            return extraout_r1 + 1;
                          case 0x5b:
                            pbVar21 = (byte *)FUN_0c3100e0(iVar9,extraout_r1,pbVar21);
                            return pbVar21;
                          case 0x5c:
                            pbVar21 = (byte *)FUN_0c30e0c0(iVar9,extraout_r1,pbVar21,uVar6 - 0x28,
                                                           (int)pbVar7 << 0x1b,pbVar17,iVar15,iVar19
                                                           ,pbVar20,puVar23);
                            return pbVar21;
                          }
                        }
                        if ((int)((0x80004e1U >> (uVar6 - 0x24 & 0xff)) << 0x1f) < 0) {
                          return extraout_r1;
                        }
                      }
                      else {
                        pbVar21 = pbVar17;
                        if (uVar6 == 0x7b) goto code_r0x0c311dd6;
                        if (uVar6 < 0x5f) {
                          return extraout_r1;
                        }
                        if (uVar6 - 0x7b < 3) {
                          return extraout_r1;
                        }
                      }
code_r0x0c311d6a:
                      FUN_0c30dcd4(iVar9);
                      return extraout_r1 + 1;
                    }
                    goto code_r0x0c311814;
                  }
                  FUN_0c151d08(iVar19 + 0x38);
                  uVar13 = FUN_0c151908(iVar19 + 0x38,0x200f7174);
                  *(undefined4 *)(iVar19 + 0x3c) = uVar13;
                  uVar13 = FUN_0c151908(iVar19 + 0x38,0x200f6ef8);
                  uVar2 = *(undefined2 *)(pbVar17 + 0xc);
                  *(undefined4 *)(iVar19 + 0x40) = uVar13;
                  *(undefined2 *)(iVar19 + 0x44) = uVar2;
                  *(undefined4 *)(iVar19 + 0x48) = 0;
                  *(undefined4 *)(iVar19 + 0x4c) = 0;
                  *(undefined4 *)(iVar19 + 0x50) = 0;
                  *(undefined4 *)(iVar19 + 0x54) = 0;
                  *(undefined4 *)(iVar19 + 0x58) = 0;
                  *(undefined4 *)(iVar19 + 0x5c) = 0;
                  pbVar20 = (byte *)FUN_0c311038(iVar19 + 0x38,unaff_r4 + 3,param_1);
                  *(undefined4 *)(iVar19 + 8) = *(undefined4 *)(iVar19 + 0x48);
                  iVar15 = *(int *)(pbVar17 + 0x10);
                  puVar5 = (undefined4 *)FUN_0c689664(0x38);
                  if (puVar5 != (undefined4 *)0x0) {
                    iVar9 = *(int *)(pbVar17 + 0x24);
                    *(undefined4 **)(iVar19 + 4) = puVar5;
                    puVar5[1] = *(undefined4 *)(iVar9 + 4);
                    *puVar5 = 0x2cd007d0;
                    FUN_0c150f80(puVar5 + 2,iVar19 + 0x38);
                    puVar5 = *(undefined4 **)(iVar19 + 4);
                    puVar5[4] = *(undefined4 *)(iVar19 + 0x40);
                    puVar5[3] = *(undefined4 *)(iVar19 + 0x3c);
                    *(undefined2 *)(puVar5 + 5) = *(undefined2 *)(iVar19 + 0x44);
                    puVar5[7] = *(undefined4 *)(iVar19 + 0x4c);
                    puVar5[6] = *(undefined4 *)(iVar19 + 0x48);
                    puVar5[8] = *(undefined4 *)(iVar19 + 0x50);
                    puVar5[9] = *(undefined4 *)(iVar19 + 0x54);
                    iVar9 = *(int *)(iVar19 + 0x58);
                    puVar5[10] = iVar9;
                    if (iVar9 != 0) {
                      piVar8 = (int *)(iVar9 + 4);
                      do {
                        ExclusiveAccess(piVar8);
                        bVar24 = (bool)hasExclusiveAccess(piVar8);
                      } while (!bVar24);
                      *piVar8 = *piVar8 + 1;
                    }
                    *(undefined1 *)(puVar5 + 0xd) = 1;
                    uVar13 = *(undefined4 *)(iVar19 + 0x5c);
                    puVar5[0xc] = iVar15;
                    puVar5[0xb] = uVar13;
                  }
                  pbVar21 = *(byte **)(iVar19 + 8);
                  *(undefined4 **)(*(int *)(pbVar17 + 0x24) + 4) = puVar5;
                  *(undefined4 *)(pbVar17 + 0x24) = *(undefined4 *)(*(int *)(pbVar17 + 0x24) + 4);
                  pbVar7 = pbVar21 + *(int *)(pbVar17 + 0x10);
                  *(byte **)(pbVar17 + 0x10) = pbVar7;
                  if ((param_1 == pbVar20) ||
                     (pbVar7 = (byte *)(uint)*pbVar20, pbVar7 != (byte *)0x29))
                  goto code_r0x0c311c44;
                  piVar8 = *(int **)(iVar19 + 0x58);
                  pbVar20 = pbVar20 + 1;
                  if ((piVar8 != (int *)0x0) &&
                     (iVar15 = piVar8[1], piVar8[1] = iVar15 + -1, iVar15 == 0)) {
                    if (*(code **)(*piVar8 + 8) == (code *)&UNK_0c3c9229) {
                      if ((int *)piVar8[3] != (int *)0x0) {
                        (**(code **)(*(int *)piVar8[3] + 4))();
                      }
                    }
                    else {
                      (**(code **)(*piVar8 + 8))(piVar8);
                    }
                    FUN_0c15ca60(piVar8);
                  }
                  FUN_0c150fa0(iVar19 + 0x38);
                  goto code_r0x0c311884;
                }
                puVar5 = (undefined4 *)FUN_0c689664(0xc);
                if (puVar5 == (undefined4 *)0x0) goto code_r0x0c311c3c;
                uVar6 = (uint)*(ushort *)(pbVar17 + 0xc);
                iVar15 = *(int *)(pbVar17 + 0x24);
                bVar24 = (*(ushort *)(pbVar17 + 0xc) & 0x1f0) != 0;
                if (bVar24) {
                  uVar6 = 0;
                }
                uVar13 = *(undefined4 *)(iVar15 + 4);
                if (!bVar24) {
                  uVar6 = (uVar6 << 0x15) >> 0x1f;
                }
                *puVar5 = 0x2cd00770;
                puVar5[1] = uVar13;
                *(char *)(puVar5 + 2) = (char)uVar6;
              }
              else {
                if (bVar1 != 0x5e) goto code_r0x0c311814;
                puVar5 = (undefined4 *)FUN_0c689664(0xc);
                if (puVar5 == (undefined4 *)0x0) {
code_r0x0c311c3c:
                  iVar15 = *(int *)(pbVar17 + 0x24);
                }
                else {
                  uVar6 = (uint)*(ushort *)(pbVar17 + 0xc);
                  iVar15 = *(int *)(pbVar17 + 0x24);
                  bVar24 = (*(ushort *)(pbVar17 + 0xc) & 0x1f0) != 0;
                  if (bVar24) {
                    uVar6 = 0;
                  }
                  uVar13 = *(undefined4 *)(iVar15 + 4);
                  if (!bVar24) {
                    uVar6 = (uVar6 << 0x15) >> 0x1f;
                  }
                  *puVar5 = 0x2cd00758;
                  puVar5[1] = uVar13;
                  *(char *)(puVar5 + 2) = (char)uVar6;
                }
              }
              *(undefined4 **)(iVar15 + 4) = puVar5;
              pbVar20 = unaff_r4 + 1;
              *(undefined4 *)(pbVar17 + 0x24) = *(undefined4 *)(*(int *)(pbVar17 + 0x24) + 4);
            }
code_r0x0c311884:
            if (unaff_r4 == pbVar20) goto code_r0x0c311814;
            goto code_r0x0c3117ee;
          case 1:
            goto FUN_0c311848;
          case 2:
            goto FUN_0c3117ec;
          case 3:
            while ((unaff_r4 != pbVar7 &&
                   (pbVar21 = (byte *)FUN_0c30d420(pbVar17,pbVar7,param_1,unaff_r10),
                   pbVar12 = param_1, pbVar3 = pbVar21, unaff_r4 != pbVar21))) {
FUN_0c311790:
              do {
                unaff_r4 = pbVar3;
                pbVar21 = (byte *)FUN_0c311408(pbVar17,pbVar21,pbVar12);
                pbVar12 = param_1;
                pbVar3 = pbVar21;
              } while (unaff_r4 != pbVar21);
code_r0x0c31179a:
              unaff_r10 = *(byte **)(pbVar17 + 0x24);
              pbVar7 = (byte *)FUN_0c311c5c(pbVar17,unaff_r4,param_1);
            }
            if (unaff_r9 == unaff_r4) {
              puVar5 = (undefined4 *)FUN_0c689664(8);
              iVar15 = *(int *)(pbVar17 + 0x24);
              if (puVar5 != (undefined4 *)0x0) {
                uVar13 = *(undefined4 *)(iVar15 + 4);
                *puVar5 = 0x2cd006dc;
                puVar5[1] = uVar13;
              }
              *(undefined4 **)(iVar15 + 4) = puVar5;
              *(undefined4 *)(pbVar17 + 0x24) = *(undefined4 *)(*(int *)(pbVar17 + 0x24) + 4);
            }
            if (param_1 != unaff_r4) goto code_r0x0c3117d8;
            return unaff_r4;
          case 4:
            goto FUN_0c311790;
          case 5:
          case 6:
            param_1[5] = (byte)unaff_r4;
            if (*(code **)(*(int *)pbVar17 + 8) == (code *)&UNK_0c3c9229) {
              if (*(int **)(pbVar17 + 0xc) != (int *)0x0) {
                (**(code **)(**(int **)(pbVar17 + 0xc) + 4))();
              }
            }
            else {
              (**(code **)(*(int *)pbVar17 + 8))(pbVar17);
            }
            FUN_0c15ca60(pbVar17);
            FUN_0c150fa0(iVar19 + 8);
            break;
          case 7:
            if (*(code **)(*(int *)pbVar17 + 8) == (code *)&UNK_0c3c9229) {
              if (*(int **)(pbVar17 + 0xc) != (int *)0x0) {
                (**(code **)(**(int **)(pbVar17 + 0xc) + 4))();
              }
            }
            else {
              (**(code **)(*(int *)pbVar17 + 8))(pbVar17);
            }
            FUN_0c15ca60(pbVar17);
            FUN_0c150fa0(iVar19 + 0x30);
            break;
          case 8:
            pbVar21 = pbVar7;
            pbVar12 = param_1;
            pbVar3 = pbVar7;
            if (unaff_r4 == pbVar7) goto code_r0x0c31179a;
            goto FUN_0c311790;
          default:
            goto LAB_0c251706;
          }
          return unaff_r4;
        }
        *(byte **)(unaff_r4 + 0x168) = param_1;
        goto joined_r0x0c251c16;
      }
      unaff_r4[0x168] = 0;
      unaff_r4[0x169] = 0;
      unaff_r4[0x16a] = 0;
      unaff_r4[0x16b] = 0;
    }
  }
  else if (param_1 != (byte *)0x0) goto joined_r0x0c251c16;
LAB_0c251b4a:
  unaff_r4[0x50] = 0;
  unaff_r4[0x51] = 0;
  unaff_r4[0x52] = 0;
  unaff_r4[0x53] = 0;
  unaff_r4[0x54] = 0;
  unaff_r4[0x55] = 0;
  unaff_r4[0x56] = 0;
  unaff_r4[0x57] = 0;
  unaff_r4[0x48] = 8;
  unaff_r4[0x4c] = 0;
  unaff_r4[0x4d] = 0;
  unaff_r4[0x4e] = 0;
  unaff_r4[0x4f] = 0;
  if ((unaff_r4[8] == 2) && (*(int *)(unaff_r4 + 0x24) != 0)) {
    FUN_0c12aea0();
    unaff_r4[0x24] = 0;
    unaff_r4[0x25] = 0;
    unaff_r4[0x26] = 0;
    unaff_r4[0x27] = 0;
  }
  param_1 = (byte *)0x0;
joined_r0x0c251c16:
  if (unaff_r11 != (byte *)0x0) {
    return unaff_r11;
  }
  return param_1;
code_r0x0c251954:
  if ((byte *)0xfffffffd < param_1) goto LAB_0c251776;
LAB_0c25195a:
  pbVar21 = *(byte **)(unaff_r4 + 100);
  unaff_r10 = unaff_r10 + (int)param_1;
  *(byte **)(iVar19 + 0x14) = param_1 + *(int *)(iVar19 + 0x14);
  iVar15 = iVar15 - (int)param_1;
  goto LAB_0c25174e;
code_r0x0c311814:
  pbVar18 = *(byte **)(pbVar17 + 0x24);
  pbVar21 = (byte *)FUN_0c311c5c(pbVar17,unaff_r4,param_1);
  bVar24 = unaff_r4 == pbVar21;
  unaff_r9 = param_1;
  goto FUN_0c311828;
}


