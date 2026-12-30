// FUN_0c724444 @ 0xc724444  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c716d60) */
/* WARNING: Removing unreachable block (ram,0x0c716d6a) */

uint FUN_0c724444(int param_1,int param_2,int param_3,uint param_4,ushort param_5)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  ushort uVar6;
  short *psVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined2 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint uVar17;
  undefined4 unaff_r7;
  undefined2 *puVar18;
  undefined4 unaff_r8;
  uint uVar19;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 in_lr;
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined2 uStack_38;
  undefined2 uStack_36;
  ushort uStack_34;
  undefined2 uStack_32;
  undefined *apuStack_30 [2];
  uint uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined2 uStack_18;
  undefined2 uStack_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  ushort uStack_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  
  uStack_c = (undefined2)unaff_r8;
  uStack_a = (undefined2)((uint)unaff_r8 >> 0x10);
  uStack_10 = (ushort)unaff_r7;
  uStack_e = (undefined2)((uint)unaff_r7 >> 0x10);
  uStack_14 = (undefined2)unaff_r6;
  uStack_12 = (undefined2)((uint)unaff_r6 >> 0x10);
  uStack_18 = (ushort)unaff_r5;
  uStack_16 = (undefined2)((uint)unaff_r5 >> 0x10);
  uVar19 = (uint)param_5;
  uVar4 = *(undefined2 *)(param_1 + 0xe);
  uVar15 = FUN_0c714708(0x2cc29a30);
  if (4 < uVar15) {
    uStack_28 = uVar19;
    uVar15 = FUN_0c6427d0(0x2cc29a40,0x2cd9efcc,uVar4,param_2);
  }
  uVar3 = uStack_3a;
  uVar4 = uStack_3c;
  uStack_3c = (undefined2)param_4;
  uVar2 = uStack_3c;
  uStack_3a = (undefined2)(param_4 >> 0x10);
  uVar5 = uStack_3a;
  uStack_3c = uVar4;
  uStack_3a = uVar3;
  if (param_3 == 1) {
    if ((*(ushort *)(param_1 + 0x10) & 0x100) == 0) {
      uVar17 = 4;
    }
    else if (param_2 == 2) {
      uVar17 = 6;
    }
    else {
      uVar17 = 4;
    }
    if (uVar19 <= uVar17) {
      iVar8 = FUN_0c714708(0x2cc29a30);
      if (iVar8 == 0) {
        return 0;
      }
      uVar16 = 0x2cd9efb4;
      uVar14 = 0x2cc29ac0;
code_r0x0c6427d0:
      uStack_16 = uStack_e;
      uStack_18 = uStack_10;
      uStack_c = (undefined2)uVar16;
      uStack_a = (undefined2)((uint)uVar16 >> 0x10);
      uStack_10 = (ushort)uVar14;
      uStack_e = (undefined2)((uint)uVar14 >> 0x10);
      uStack_14 = (undefined2)in_lr;
      uStack_12 = (undefined2)((uint)in_lr >> 0x10);
      uVar19 = FUN_0c130cf8(6,uVar14);
      return uVar19;
    }
    uStack_28 = param_4;
    iVar8 = FUN_0c714534(param_1,param_4,uVar19);
    if (iVar8 != 0) {
      iVar8 = FUN_0c714708(0x2cc29a30);
      if (iVar8 == 0) {
        return 0;
      }
      uVar16 = 0x2cd9efcc;
      uVar14 = 0x2cc29b00;
      goto code_r0x0c6427d0;
    }
    uVar15 = FUN_0c714708(0x2cc29a30);
    if (4 < uVar15) {
      uVar15 = FUN_0c6427d0(0x2cc29b38,0x2cd9efcc,uVar19,0);
    }
    uVar17 = uVar19 - uVar17;
    uVar19 = uVar17 & 0xffff;
    if (param_2 != 5) {
      if (param_2 == 7) {
        uVar15 = FUN_0c714708(0x2cc29a30);
        param_5 = (ushort)uVar17;
        if (4 < uVar15) {
          FUN_0c6427d0(0x2cc29a90,uVar19);
        }
        goto LAB_0c7170a0;
      }
      goto joined_r0x0c72453a;
    }
  }
  else if (param_2 != 5) {
    if (param_2 == 7) {
      uVar15 = FUN_0c714708(0x2cc29a30);
      if (4 < uVar15) {
        FUN_0c6427d0(0x2cc29a90,uVar19);
      }
LAB_0c7170a0:
      uStack_18 = *(undefined2 *)(param_1 + 0xe);
      uStack_16 = 0;
      uStack_a = 0;
      uStack_e = 0;
      uStack_c = 0;
      uStack_14 = uVar2;
      uStack_12 = uVar5;
      uStack_10 = param_5;
      uVar19 = FUN_0c718114(2,&uStack_18);
      return uVar19;
    }
joined_r0x0c72453a:
    if (param_2 == 2) {
      uVar4 = *(undefined2 *)(param_1 + 0xe);
      uStack_3e = 0;
      uStack_32 = 0;
      uStack_36 = 0;
      uStack_34 = 0;
      uStack_38 = (undefined2)uVar19;
      uStack_40 = uVar4;
      uStack_3c = uVar2;
      uStack_3a = uVar5;
      psVar7 = (short *)hidd_receive_report_cb(0x150);
      if (psVar7 == (short *)0x0) {
        uVar19 = FUN_0c714708(0x2cc22c84);
        if (uVar19 != 0) {
          uVar19 = FUN_0c6427d0(0x2cc22d10);
        }
      }
      else {
        FUN_0c70ddb8(apuStack_30,param_4,uVar19);
        iVar8 = FUN_0c70eb1c(apuStack_30,0x2cd9a76c,psVar7);
        if (iVar8 == 0) {
          iVar8 = FUN_0c714708(0x2cc22c84);
          if (iVar8 != 0) {
            if (iStack_24 == 0) {
              iStack_24 = 0x2cb77080;
            }
            FUN_0c6427d0(0x2cc22d3c,0x2cd9e4c8,iStack_24);
          }
        }
        else {
          iVar8 = FUN_0c720350(uVar4,psVar7);
          if (iVar8 == 0) {
            uVar19 = FUN_0c714708(0x2cc22c84);
            if (3 < uVar19) {
              FUN_0c6427d0(0x2cc22d94);
            }
          }
          else {
            iVar8 = FUN_0c722748(uVar4,psVar7);
            if (iVar8 == 0) {
              uVar19 = FUN_0c714708(0x2cc22c84);
              if (3 < uVar19) {
                FUN_0c6427d0(0x2cc22dbc);
              }
            }
            else if ((char)*psVar7 == '\x16') {
              uVar19 = FUN_0c714708(0x2cc22c84);
              if (3 < uVar19) {
                FUN_0c6427d0(0x2cc22de0);
              }
              FUN_0c71f534(param_1,psVar7);
            }
            else if (((char)*psVar7 == '\x01') && (2 < *(byte *)((int)psVar7 + 1) - 0x1d)) {
              uVar19 = FUN_0c714708(0x2cc22c84);
              if (3 < uVar19) {
                FUN_0c6427d0(0x2cc22e04);
              }
              FUN_0c710238(uVar4,psVar7);
            }
            else {
              if (*psVar7 == 0xd02) {
                uVar19 = FUN_0c714708(0x2cc22c84);
                if (2 < uVar19) {
                  FUN_0c6427d0(0x2cc22e28);
                }
                puVar9 = (undefined4 *)hidd_receive_report_cb(8);
                if (puVar9 != (undefined4 *)0x0) {
                  *(undefined2 *)(puVar9 + 1) = uVar4;
                  FUN_0c641d6c(puVar9,&UNK_0c7d6a51,0);
                  FUN_0c641e00(*puVar9,2,puVar9);
                }
              }
              uVar19 = FUN_0c714708(0x2cc22c84);
              if (3 < uVar19) {
                FUN_0c6427d0(0x2cc22e60);
              }
              uStack_34 = (ushort)psVar7;
              uStack_32 = (undefined2)((uint)psVar7 >> 0x10);
              FUN_0c718114(0,&uStack_40);
            }
          }
          FUN_0c70ec84(0x2cd9a76c,psVar7);
        }
        uVar19 = FUN_0c5f9cf0(psVar7);
      }
      return uVar19;
    }
    return uVar15;
  }
  uStack_12 = uStack_a;
  uStack_14 = uStack_c;
  uVar4 = uStack_e;
  uVar6 = uStack_10;
  uStack_20 = CONCAT22(uStack_16,uStack_18);
  uStack_c = (undefined2)unaff_r10;
  uStack_a = (undefined2)((uint)unaff_r10 >> 0x10);
  uStack_10 = (ushort)unaff_r9;
  uStack_e = (undefined2)((uint)unaff_r9 >> 0x10);
  uStack_18 = uVar6;
  uStack_16 = uVar4;
  iVar8 = param_1 + 0x174;
  FUN_0c642828(*(undefined4 *)(param_1 + 0x268));
  puVar9 = (undefined4 *)FUN_0c71f914(iVar8,1);
  puVar10 = (undefined2 *)hidd_receive_report_cb(uVar19 + 2);
  if (puVar10 == (undefined2 *)0x0) {
    iVar8 = FUN_0c714708(0x2cc22214);
    if (iVar8 != 0) {
      uVar14 = FUN_0c71f9ac(puVar9);
      FUN_0c6427d0(0x2cc2642c,uVar14);
    }
  }
  else {
    func_0x0c4c8980(puVar10,0,uVar19 + 2);
    *puVar10 = (short)uVar19;
    func_0x0c4c8db0(puVar10 + 1,param_4,uVar19);
    uVar19 = FUN_0c714708(0x2cc22214);
    if (3 < uVar19) {
      uVar4 = *puVar10;
      uVar2 = puVar10[2];
      uVar3 = puVar10[1];
      uVar14 = FUN_0c71f9ac(puVar9);
      uStack_40 = 1;
      uStack_3e = 0;
      uStack_3c = (undefined2)uVar14;
      uStack_3a = (undefined2)((uint)uVar14 >> 0x10);
      FUN_0c6427d0(0x2cc26450,uVar4,uVar2,uVar3);
    }
    puVar11 = (undefined4 *)hidd_receive_report_cb(0xc);
    if (puVar11 != (undefined4 *)0x0) {
      func_0x0c4c8980(puVar11,0,0xc);
      if (puVar10[2] == 1) {
        uVar19 = FUN_0c714708(0x2cc22214);
        if (3 < uVar19) {
          FUN_0c6427d0(0x2cc264d0);
        }
        if (*(char *)(puVar10 + 3) == '\0') {
          *puVar11 = puVar10;
          FUN_0c71fa28(puVar9,puVar11);
          iVar12 = FUN_0c71f950(puVar9);
          if (iVar12 == -1) {
            uVar19 = FUN_0c714708(0x2cc22214);
            if (3 < uVar19) {
              FUN_0c6427d0(0x2cc26540);
            }
            puVar18 = puVar10 + 4;
            FUN_0c6427f4(0x2cc2658c,puVar18,0x10);
            FUN_0c641d6c(puVar9 + 0xd,&UNK_0c7de7d9,0);
            FUN_0c641e00(puVar9[0xd],45000,puVar9);
            uVar14 = FUN_0c711d4c();
            puVar9[0xc] = 0;
            *(undefined1 *)((int)puVar9 + 0x39) = 0;
            *puVar9 = 0xfffffffe;
            puVar9[1] = uVar14;
            *(undefined2 *)((int)puVar9 + 0x3a) = 1;
            *(undefined2 *)(puVar9 + 0xf) = puVar10[1];
            FUN_0c711d70(puVar9);
            uVar19 = FUN_0c714708(0x2cc22214);
            if (3 < uVar19) {
              FUN_0c6427d0(0x2cc265a0,puVar9[1]);
            }
            uVar14 = FUN_0c64288c();
            puVar9[8] = uVar14;
            func_0x0c4c8db0((int)puVar9 + 0x51,puVar18,0x10);
            FUN_0c642a08(puVar9 + 0x19);
            bVar1 = *(byte *)(puVar10 + 3);
            puVar9[0x13] = *(undefined4 *)(puVar10 + 0xc);
            uVar19 = FUN_0c714708(0x2cc22214);
            if (3 < uVar19) {
              FUN_0c6427d0(0x2cc265d8,*(undefined4 *)(puVar10 + 0xc));
            }
            uStack_34 = (ushort)(bVar1 >> 4);
            uStack_32 = 0;
            apuStack_30[0] = &UNK_0c7deb19;
            uStack_38 = (undefined2)puVar9[0x19];
            uStack_36 = (undefined2)((uint)puVar9[0x19] >> 0x10);
            uStack_3c = (undefined2)puVar9[1];
            uStack_3a = (undefined2)((uint)puVar9[1] >> 0x10);
            uStack_40 = (undefined2)*(undefined4 *)(puVar10 + 0xc);
            uStack_3e = (undefined2)((uint)*(undefined4 *)(puVar10 + 0xc) >> 0x10);
            uVar19 = FUN_0c642948(1,*(undefined1 *)((int)puVar10 + 7),puVar18,0x10);
            FUN_0c642850(*(undefined4 *)(param_1 + 0x268));
            return uVar19;
          }
          if (puVar9[0x11] == 0) {
            iVar13 = page_create(puVar9);
            if (iVar13 == 3) {
              FUN_0c71f96c(puVar9,0);
              uVar19 = FUN_0c714708(0x2cc22214);
              if (2 < uVar19) {
                FUN_0c6427d0(0x2cc266a8);
              }
              FUN_0c641e00(puVar9[0xd],45000,puVar9);
              uVar14 = FUN_0c64288c();
              puVar9[8] = uVar14;
              *(undefined2 *)((int)puVar9 + 0x3a) = 1;
              *(undefined2 *)(puVar9 + 0xf) = puVar10[1];
              FUN_0c642850(*(undefined4 *)(param_1 + 0x268));
              if ((puVar9[0x1d] != iVar8) && (iVar13 = FUN_0c714708(0x2cc22214), iVar13 != 0)) {
                FUN_0c6427d0(0x2cc266e4,puVar9[0x1d],iVar8);
              }
              iVar8 = FUN_0c71e804(puVar9,puVar11);
              if (iVar8 == 0) {
                uVar19 = FUN_0c714708(0x2cc22214);
                if (uVar19 < 4) {
                  return 0;
                }
                FUN_0c6427d0(0x2cc2678c,*puVar9,0);
                return 0;
              }
              iVar13 = FUN_0c714708(0x2cc22214);
              if (iVar13 != 0) {
                FUN_0c6427d0(0x2cc26710,iVar8);
              }
LAB_0c71f402:
              FUN_0c71febc(puVar9,iVar12);
              return 0xffffffff;
            }
            iVar8 = FUN_0c714708(0x2cc22214);
            if (iVar8 != 0) {
              FUN_0c6427d0(0x2cc26678,*(undefined1 *)((int)puVar9 + 0x39));
            }
          }
          else {
            iVar8 = FUN_0c714708(0x2cc22214);
            if (iVar8 != 0) {
              FUN_0c6427d0(0x2cc26610,puVar9[0x11]);
            }
          }
          FUN_0c71f730(puVar9,puVar11);
          FUN_0c642850(*(undefined4 *)(param_1 + 0x268));
          return 0xffffffff;
        }
        iVar8 = FUN_0c714708(0x2cc22214);
        if (iVar8 != 0) {
          FUN_0c6427d0(0x2cc26500,*(undefined1 *)(puVar10 + 3));
        }
      }
      else {
        iVar12 = page_create(puVar9);
        if (iVar12 == 3) {
          iVar8 = FUN_0c714708(0x2cc22214);
          if (iVar8 != 0) {
            FUN_0c6427d0(0x2cc26800,puVar10[2]);
          }
        }
        else {
          iVar12 = FUN_0c71f950(puVar9);
          if (iVar12 == -1) {
            iVar8 = FUN_0c714708(0x2cc22214);
            if (iVar8 != 0) {
              FUN_0c6427d0(0x2cc26870,puVar10[2]);
            }
          }
          else {
            if (puVar10[1] == *(short *)(puVar9 + 0xf)) {
              uVar19 = FUN_0c714708(0x2cc22214);
              if (3 < uVar19) {
                FUN_0c6427d0(0x2cc26910,puVar10[2],iVar12);
              }
              if ((uint)(ushort)puVar10[2] != *(ushort *)((int)puVar9 + 0x3a) + 1) {
                iVar8 = FUN_0c714708(0x2cc22214);
                if (iVar8 != 0) {
                  FUN_0c6427d0(0x2cc26950,*(ushort *)((int)puVar9 + 0x3a) + 1,puVar10[2]);
                }
                FUN_0c5f9cf0(puVar10);
                FUN_0c5f9cf0(puVar11);
                FUN_0c720094(*(undefined4 *)(param_1 + 0x26c),(int)puVar9 + 0x51,
                             *(undefined1 *)(puVar9 + 0xe));
                uVar19 = FUN_0c714708(0x2cc22214);
                if (2 < uVar19) {
                  FUN_0c6427d0(0x2cc269a0);
                }
                FUN_0c71febc(puVar9,iVar12,6);
                FUN_0c642850(*(undefined4 *)(param_1 + 0x268));
                return 0xffffffff;
              }
              *(undefined2 *)((int)puVar9 + 0x3a) = puVar10[2];
              iVar13 = FUN_0c71fa9c(puVar9);
              if (iVar13 == 0) {
                iVar13 = page_create(puVar9);
                if (iVar13 == 1) {
                  *puVar11 = puVar10;
                  FUN_0c71fa28(puVar9,puVar11);
                  if ((ushort)puVar10[1] <= (ushort)puVar10[2]) {
                    uVar14 = FUN_0c64288c();
                    puVar9[9] = uVar14;
                  }
                  FUN_0c641e00(puVar9[0xd],45000,puVar9);
                  FUN_0c642850(*(undefined4 *)(param_1 + 0x268));
                  uVar19 = FUN_0c714708(0x2cc22214);
                  if (3 < uVar19) {
                    FUN_0c6427d0(0x2cc269d4);
                  }
                  if (puVar9[0x1d] != iVar8) {
                    puVar9[0x1d] = iVar8;
                  }
                  iVar8 = FUN_0c71e804(puVar9,puVar11);
                  if (iVar8 != 0) {
                    iVar13 = FUN_0c714708(0x2cc22214);
                    if (iVar13 != 0) {
                      FUN_0c6427d0(0x2cc260d0,iVar8);
                    }
                    goto LAB_0c71f402;
                  }
                  uVar19 = FUN_0c714708(0x2cc22214);
                  if (3 < uVar19) {
                    FUN_0c6427d0(0x2cc26a0c,*puVar9,0);
                  }
                }
                else {
                  FUN_0c5f9cf0(puVar10);
                  FUN_0c5f9cf0(puVar11);
                  uVar19 = FUN_0c714708(0x2cc22214);
                  if (3 < uVar19) {
                    uVar14 = page_create(puVar9);
                    FUN_0c6427d0(0x2cc26a4c,uVar14);
                  }
                }
              }
              else {
                *puVar11 = puVar10;
                FUN_0c71fa28(puVar9,puVar11);
                if ((ushort)puVar10[1] <= (ushort)puVar10[2]) {
                  uVar14 = FUN_0c64288c();
                  puVar9[9] = uVar14;
                }
                FUN_0c641e00(puVar9[0xd],45000,puVar9);
                uVar19 = FUN_0c714708(0x2cc22214);
                if (3 < uVar19) {
                  FUN_0c6427d0(0x2cc26aa0);
                }
              }
              FUN_0c642850(*(undefined4 *)(param_1 + 0x268));
              return 0;
            }
            iVar8 = FUN_0c714708(0x2cc22214);
            if (iVar8 != 0) {
              FUN_0c6427d0(0x2cc268b0,*(undefined2 *)(puVar9 + 0xf),puVar10[2]);
            }
          }
        }
      }
      FUN_0c5f9cf0(puVar10);
      FUN_0c5f9cf0(puVar11);
      FUN_0c642850(*(undefined4 *)(param_1 + 0x268));
      return 0xffffffff;
    }
    iVar8 = FUN_0c714708(0x2cc22214);
    if (iVar8 != 0) {
      FUN_0c6427d0(0x2cc264b0);
    }
    FUN_0c5f9cf0(puVar10);
  }
  FUN_0c642850(*(undefined4 *)(param_1 + 0x268));
  return 0xffffffff;
}


