// FUN_0c724450 @ 0xc724450  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c716d60) */
/* WARNING: Removing unreachable block (ram,0x0c716d6a) */

uint FUN_0c724450(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8,
                 undefined2 param_9,undefined2 param_10,ushort param_11,undefined2 param_12,
                 undefined4 param_13,undefined4 param_14,ushort param_15)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  short *psVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined2 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 uVar15;
  int unaff_r4;
  int unaff_r5;
  uint uVar16;
  undefined2 *puVar17;
  uint uVar18;
  undefined4 unaff_r10;
  undefined2 uStack00000012;
  undefined2 uStack00000016;
  undefined2 uStack0000001a;
  undefined2 uStack0000001e;
  undefined2 uStack_18;
  undefined2 uStack_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  ushort uStack_c;
  undefined2 uStack_a;
  undefined *apuStack_8 [2];
  
  uVar18 = (uint)param_15;
  uVar4 = *(undefined2 *)(unaff_r5 + 0xe);
  uVar14 = FUN_0c714708();
  if (4 < uVar14) {
    uVar14 = FUN_0c6427d0(0x2cc29a40,0x2cd9efcc,uVar4);
  }
  uVar3 = uStack_12;
  uVar4 = uStack_14;
  uStack_14 = (undefined2)param_4;
  uVar2 = uStack_14;
  uStack_12 = (undefined2)((uint)param_4 >> 0x10);
  uVar5 = uStack_12;
  uStack_14 = uVar4;
  uStack_12 = uVar3;
  if (param_3 == 1) {
    if ((*(ushort *)(unaff_r5 + 0x10) & 0x100) == 0) {
      uVar16 = 4;
    }
    else if (unaff_r4 == 2) {
      uVar16 = 6;
    }
    else {
      uVar16 = 4;
    }
    if (uVar18 <= uVar16) {
      iVar7 = FUN_0c714708(0x2cc29a30);
      if (iVar7 == 0) {
        return 0;
      }
      uVar15 = 0x2cd9efb4;
      uVar13 = 0x2cc29ac0;
code_r0x0c6427d0:
      param_9 = param_11;
      param_12 = (undefined2)uVar15;
      uStack0000001e = (undefined2)((uint)uVar15 >> 0x10);
      param_11 = (ushort)uVar13;
      uStack0000001a = (undefined2)((uint)uVar13 >> 0x10);
      param_10 = (undefined2)param_14;
      uStack00000016 = (undefined2)((uint)param_14 >> 0x10);
      uVar18 = FUN_0c130cf8(6,uVar13);
      return uVar18;
    }
    iVar7 = FUN_0c714534();
    if (iVar7 != 0) {
      iVar7 = FUN_0c714708(0x2cc29a30);
      if (iVar7 == 0) {
        return 0;
      }
      uVar15 = 0x2cd9efcc;
      uVar13 = 0x2cc29b00;
      goto code_r0x0c6427d0;
    }
    uVar14 = FUN_0c714708(0x2cc29a30);
    if (4 < uVar14) {
      uVar14 = FUN_0c6427d0(0x2cc29b38,0x2cd9efcc,uVar18,0);
    }
    uVar16 = uVar18 - uVar16;
    uVar18 = uVar16 & 0xffff;
    if (unaff_r4 != 5) {
      if (unaff_r4 == 7) {
        uVar14 = FUN_0c714708(0x2cc29a30);
        param_15 = (ushort)uVar16;
        if (4 < uVar14) {
          FUN_0c6427d0(0x2cc29a90,uVar18);
        }
        goto LAB_0c7244f8;
      }
      goto joined_r0x0c72453a;
    }
  }
  else if (unaff_r4 != 5) {
    if (unaff_r4 == 7) {
      uVar14 = FUN_0c714708(0x2cc29a30);
      if (4 < uVar14) {
        FUN_0c6427d0(0x2cc29a90,uVar18);
      }
LAB_0c7244f8:
      param_9 = *(undefined2 *)(unaff_r5 + 0xe);
      uStack00000012 = 0;
      uStack0000001e = 0;
      uStack0000001a = 0;
      param_12 = 0;
      param_10 = uVar2;
      uStack00000016 = uVar5;
      param_11 = param_15;
      uVar18 = FUN_0c718114(2,&param_9);
      return uVar18;
    }
joined_r0x0c72453a:
    if (unaff_r4 == 2) {
      uVar4 = *(undefined2 *)(unaff_r5 + 0xe);
      uStack_16 = 0;
      uStack_a = 0;
      uStack_e = 0;
      uStack_c = 0;
      uStack_10 = (undefined2)uVar18;
      uStack_18 = uVar4;
      uStack_14 = uVar2;
      uStack_12 = uVar5;
      psVar6 = (short *)hidd_receive_report_cb(0x150);
      if (psVar6 == (short *)0x0) {
        uVar18 = FUN_0c714708(0x2cc22c84);
        if (uVar18 != 0) {
          uVar18 = FUN_0c6427d0(0x2cc22d10);
        }
      }
      else {
        FUN_0c70ddb8(apuStack_8,param_4,uVar18);
        iVar7 = FUN_0c70eb1c(apuStack_8,0x2cd9a76c,psVar6);
        if (iVar7 == 0) {
          iVar7 = FUN_0c714708(0x2cc22c84);
          if (iVar7 != 0) {
            if (param_6 == 0) {
              param_6 = 0x2cb77080;
            }
            FUN_0c6427d0(0x2cc22d3c,0x2cd9e4c8,param_6);
          }
        }
        else {
          iVar7 = FUN_0c720350(uVar4,psVar6);
          if (iVar7 == 0) {
            uVar18 = FUN_0c714708(0x2cc22c84);
            if (3 < uVar18) {
              FUN_0c6427d0(0x2cc22d94);
            }
          }
          else {
            iVar7 = FUN_0c722748(uVar4,psVar6);
            if (iVar7 == 0) {
              uVar18 = FUN_0c714708(0x2cc22c84);
              if (3 < uVar18) {
                FUN_0c6427d0(0x2cc22dbc);
              }
            }
            else if ((char)*psVar6 == '\x16') {
              uVar18 = FUN_0c714708(0x2cc22c84);
              if (3 < uVar18) {
                FUN_0c6427d0(0x2cc22de0);
              }
              FUN_0c71f534();
            }
            else if (((char)*psVar6 == '\x01') && (2 < *(byte *)((int)psVar6 + 1) - 0x1d)) {
              uVar18 = FUN_0c714708(0x2cc22c84);
              if (3 < uVar18) {
                FUN_0c6427d0(0x2cc22e04);
              }
              FUN_0c710238(uVar4,psVar6);
            }
            else {
              if (*psVar6 == 0xd02) {
                uVar18 = FUN_0c714708(0x2cc22c84);
                if (2 < uVar18) {
                  FUN_0c6427d0(0x2cc22e28);
                }
                puVar8 = (undefined4 *)hidd_receive_report_cb(8);
                if (puVar8 != (undefined4 *)0x0) {
                  *(undefined2 *)(puVar8 + 1) = uVar4;
                  FUN_0c641d6c(puVar8,&UNK_0c7d6a51,0);
                  FUN_0c641e00(*puVar8,2,puVar8);
                }
              }
              uVar18 = FUN_0c714708(0x2cc22c84);
              if (3 < uVar18) {
                FUN_0c6427d0(0x2cc22e60);
              }
              uStack_c = (ushort)psVar6;
              uStack_a = (undefined2)((uint)psVar6 >> 0x10);
              FUN_0c718114(0,&uStack_18);
            }
          }
          FUN_0c70ec84(0x2cd9a76c,psVar6);
        }
        uVar18 = FUN_0c5f9cf0(psVar6);
      }
      return uVar18;
    }
    return uVar14;
  }
  param_10 = param_12;
  param_9 = param_11;
  param_12 = (undefined2)unaff_r10;
  uStack0000001e = (undefined2)((uint)unaff_r10 >> 0x10);
  param_11 = (ushort)param_13;
  uStack0000001a = (undefined2)((uint)param_13 >> 0x10);
  iVar7 = unaff_r5 + 0x174;
  FUN_0c642828(*(undefined4 *)(unaff_r5 + 0x268));
  puVar8 = (undefined4 *)FUN_0c71f914(iVar7,1);
  puVar9 = (undefined2 *)hidd_receive_report_cb(uVar18 + 2);
  if (puVar9 == (undefined2 *)0x0) {
    iVar7 = FUN_0c714708(0x2cc22214);
    if (iVar7 != 0) {
      uVar13 = FUN_0c71f9ac(puVar8);
      FUN_0c6427d0(0x2cc2642c,uVar13);
    }
  }
  else {
    func_0x0c4c8980(puVar9,0,uVar18 + 2);
    *puVar9 = (short)uVar18;
    func_0x0c4c8db0(puVar9 + 1,param_4,uVar18);
    uVar18 = FUN_0c714708(0x2cc22214);
    if (3 < uVar18) {
      uVar4 = *puVar9;
      uVar2 = puVar9[2];
      uVar3 = puVar9[1];
      uVar13 = FUN_0c71f9ac(puVar8);
      uStack_18 = 1;
      uStack_16 = 0;
      uStack_14 = (undefined2)uVar13;
      uStack_12 = (undefined2)((uint)uVar13 >> 0x10);
      FUN_0c6427d0(0x2cc26450,uVar4,uVar2,uVar3);
    }
    puVar10 = (undefined4 *)hidd_receive_report_cb(0xc);
    if (puVar10 != (undefined4 *)0x0) {
      func_0x0c4c8980(puVar10,0,0xc);
      if (puVar9[2] == 1) {
        uVar18 = FUN_0c714708(0x2cc22214);
        if (3 < uVar18) {
          FUN_0c6427d0(0x2cc264d0);
        }
        if (*(char *)(puVar9 + 3) == '\0') {
          *puVar10 = puVar9;
          FUN_0c71fa28(puVar8,puVar10);
          iVar11 = FUN_0c71f950(puVar8);
          if (iVar11 == -1) {
            uVar18 = FUN_0c714708(0x2cc22214);
            if (3 < uVar18) {
              FUN_0c6427d0(0x2cc26540);
            }
            puVar17 = puVar9 + 4;
            FUN_0c6427f4(0x2cc2658c,puVar17,0x10);
            FUN_0c641d6c(puVar8 + 0xd,&UNK_0c7de7d9,0);
            FUN_0c641e00(puVar8[0xd],45000,puVar8);
            uVar13 = FUN_0c711d4c();
            puVar8[0xc] = 0;
            *(undefined1 *)((int)puVar8 + 0x39) = 0;
            *puVar8 = 0xfffffffe;
            puVar8[1] = uVar13;
            *(undefined2 *)((int)puVar8 + 0x3a) = 1;
            *(undefined2 *)(puVar8 + 0xf) = puVar9[1];
            FUN_0c711d70(puVar8);
            uVar18 = FUN_0c714708(0x2cc22214);
            if (3 < uVar18) {
              FUN_0c6427d0(0x2cc265a0,puVar8[1]);
            }
            uVar13 = FUN_0c64288c();
            puVar8[8] = uVar13;
            func_0x0c4c8db0((int)puVar8 + 0x51,puVar17,0x10);
            FUN_0c642a08(puVar8 + 0x19);
            bVar1 = *(byte *)(puVar9 + 3);
            puVar8[0x13] = *(undefined4 *)(puVar9 + 0xc);
            uVar18 = FUN_0c714708(0x2cc22214);
            if (3 < uVar18) {
              FUN_0c6427d0(0x2cc265d8,*(undefined4 *)(puVar9 + 0xc));
            }
            uStack_c = (ushort)(bVar1 >> 4);
            uStack_a = 0;
            apuStack_8[0] = &UNK_0c7deb19;
            uStack_10 = (undefined2)puVar8[0x19];
            uStack_e = (undefined2)((uint)puVar8[0x19] >> 0x10);
            uStack_14 = (undefined2)puVar8[1];
            uStack_12 = (undefined2)((uint)puVar8[1] >> 0x10);
            uStack_18 = (undefined2)*(undefined4 *)(puVar9 + 0xc);
            uStack_16 = (undefined2)((uint)*(undefined4 *)(puVar9 + 0xc) >> 0x10);
            uVar18 = FUN_0c642948(1,*(undefined1 *)((int)puVar9 + 7),puVar17,0x10);
            FUN_0c642850(*(undefined4 *)(unaff_r5 + 0x268));
            return uVar18;
          }
          if (puVar8[0x11] == 0) {
            iVar12 = page_create(puVar8);
            if (iVar12 == 3) {
              FUN_0c71f96c(puVar8,0);
              uVar18 = FUN_0c714708(0x2cc22214);
              if (2 < uVar18) {
                FUN_0c6427d0(0x2cc266a8);
              }
              FUN_0c641e00(puVar8[0xd],45000,puVar8);
              uVar13 = FUN_0c64288c();
              puVar8[8] = uVar13;
              *(undefined2 *)((int)puVar8 + 0x3a) = 1;
              *(undefined2 *)(puVar8 + 0xf) = puVar9[1];
              FUN_0c642850(*(undefined4 *)(unaff_r5 + 0x268));
              if ((puVar8[0x1d] != iVar7) && (iVar12 = FUN_0c714708(0x2cc22214), iVar12 != 0)) {
                FUN_0c6427d0(0x2cc266e4,puVar8[0x1d],iVar7);
              }
              iVar7 = FUN_0c71e804(puVar8,puVar10);
              if (iVar7 == 0) {
                uVar18 = FUN_0c714708(0x2cc22214);
                if (uVar18 < 4) {
                  return 0;
                }
                FUN_0c6427d0(0x2cc2678c,*puVar8,0);
                return 0;
              }
              iVar12 = FUN_0c714708(0x2cc22214);
              if (iVar12 != 0) {
                FUN_0c6427d0(0x2cc26710,iVar7);
              }
LAB_0c71f402:
              FUN_0c71febc(puVar8,iVar11);
              return 0xffffffff;
            }
            iVar7 = FUN_0c714708(0x2cc22214);
            if (iVar7 != 0) {
              FUN_0c6427d0(0x2cc26678,*(undefined1 *)((int)puVar8 + 0x39));
            }
          }
          else {
            iVar7 = FUN_0c714708(0x2cc22214);
            if (iVar7 != 0) {
              FUN_0c6427d0(0x2cc26610,puVar8[0x11]);
            }
          }
          FUN_0c71f730(puVar8,puVar10);
          FUN_0c642850(*(undefined4 *)(unaff_r5 + 0x268));
          return 0xffffffff;
        }
        iVar7 = FUN_0c714708(0x2cc22214);
        if (iVar7 != 0) {
          FUN_0c6427d0(0x2cc26500,*(undefined1 *)(puVar9 + 3));
        }
      }
      else {
        iVar11 = page_create(puVar8);
        if (iVar11 == 3) {
          iVar7 = FUN_0c714708(0x2cc22214);
          if (iVar7 != 0) {
            FUN_0c6427d0(0x2cc26800,puVar9[2]);
          }
        }
        else {
          iVar11 = FUN_0c71f950(puVar8);
          if (iVar11 == -1) {
            iVar7 = FUN_0c714708(0x2cc22214);
            if (iVar7 != 0) {
              FUN_0c6427d0(0x2cc26870,puVar9[2]);
            }
          }
          else {
            if (puVar9[1] == *(short *)(puVar8 + 0xf)) {
              uVar18 = FUN_0c714708(0x2cc22214);
              if (3 < uVar18) {
                FUN_0c6427d0(0x2cc26910,puVar9[2],iVar11);
              }
              if ((uint)(ushort)puVar9[2] != *(ushort *)((int)puVar8 + 0x3a) + 1) {
                iVar7 = FUN_0c714708(0x2cc22214);
                if (iVar7 != 0) {
                  FUN_0c6427d0(0x2cc26950,*(ushort *)((int)puVar8 + 0x3a) + 1,puVar9[2]);
                }
                FUN_0c5f9cf0(puVar9);
                FUN_0c5f9cf0(puVar10);
                FUN_0c720094(*(undefined4 *)(unaff_r5 + 0x26c),(int)puVar8 + 0x51,
                             *(undefined1 *)(puVar8 + 0xe));
                uVar18 = FUN_0c714708(0x2cc22214);
                if (2 < uVar18) {
                  FUN_0c6427d0(0x2cc269a0);
                }
                FUN_0c71febc(puVar8,iVar11,6);
                FUN_0c642850(*(undefined4 *)(unaff_r5 + 0x268));
                return 0xffffffff;
              }
              *(undefined2 *)((int)puVar8 + 0x3a) = puVar9[2];
              iVar12 = FUN_0c71fa9c(puVar8);
              if (iVar12 == 0) {
                iVar12 = page_create(puVar8);
                if (iVar12 == 1) {
                  *puVar10 = puVar9;
                  FUN_0c71fa28(puVar8,puVar10);
                  if ((ushort)puVar9[1] <= (ushort)puVar9[2]) {
                    uVar13 = FUN_0c64288c();
                    puVar8[9] = uVar13;
                  }
                  FUN_0c641e00(puVar8[0xd],45000,puVar8);
                  FUN_0c642850(*(undefined4 *)(unaff_r5 + 0x268));
                  uVar18 = FUN_0c714708(0x2cc22214);
                  if (3 < uVar18) {
                    FUN_0c6427d0(0x2cc269d4);
                  }
                  if (puVar8[0x1d] != iVar7) {
                    puVar8[0x1d] = iVar7;
                  }
                  iVar7 = FUN_0c71e804(puVar8,puVar10);
                  if (iVar7 != 0) {
                    iVar12 = FUN_0c714708(0x2cc22214);
                    if (iVar12 != 0) {
                      FUN_0c6427d0(0x2cc260d0,iVar7);
                    }
                    goto LAB_0c71f402;
                  }
                  uVar18 = FUN_0c714708(0x2cc22214);
                  if (3 < uVar18) {
                    FUN_0c6427d0(0x2cc26a0c,*puVar8,0);
                  }
                }
                else {
                  FUN_0c5f9cf0(puVar9);
                  FUN_0c5f9cf0(puVar10);
                  uVar18 = FUN_0c714708(0x2cc22214);
                  if (3 < uVar18) {
                    uVar13 = page_create(puVar8);
                    FUN_0c6427d0(0x2cc26a4c,uVar13);
                  }
                }
              }
              else {
                *puVar10 = puVar9;
                FUN_0c71fa28(puVar8,puVar10);
                if ((ushort)puVar9[1] <= (ushort)puVar9[2]) {
                  uVar13 = FUN_0c64288c();
                  puVar8[9] = uVar13;
                }
                FUN_0c641e00(puVar8[0xd],45000,puVar8);
                uVar18 = FUN_0c714708(0x2cc22214);
                if (3 < uVar18) {
                  FUN_0c6427d0(0x2cc26aa0);
                }
              }
              FUN_0c642850(*(undefined4 *)(unaff_r5 + 0x268));
              return 0;
            }
            iVar7 = FUN_0c714708(0x2cc22214);
            if (iVar7 != 0) {
              FUN_0c6427d0(0x2cc268b0,*(undefined2 *)(puVar8 + 0xf),puVar9[2]);
            }
          }
        }
      }
      FUN_0c5f9cf0(puVar9);
      FUN_0c5f9cf0(puVar10);
      FUN_0c642850(*(undefined4 *)(unaff_r5 + 0x268));
      return 0xffffffff;
    }
    iVar7 = FUN_0c714708(0x2cc22214);
    if (iVar7 != 0) {
      FUN_0c6427d0(0x2cc264b0);
    }
    FUN_0c5f9cf0(puVar9);
  }
  FUN_0c642850(*(undefined4 *)(unaff_r5 + 0x268));
  return 0xffffffff;
}


