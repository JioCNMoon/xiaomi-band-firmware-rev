// chart_set_series_fill_colors @ 0xc3762d0  (thumb)

byte * chart_set_series_fill_colors(int param_1,byte *param_2,byte *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  uint uVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  byte bVar8;
  byte *pbVar9;
  undefined4 uVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  undefined1 *puVar14;
  undefined1 auStack_80 [12];
  undefined2 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [8];
  undefined1 *puStack_50;
  undefined2 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  puVar6 = auStack_80;
  if (param_2 != param_3) {
    pbVar4 = (byte *)(uint)*param_2;
    if (pbVar4 == (byte *)0x5c) {
      if (param_3 != param_2 + 1) {
        if (param_2[1] == 0x62) {
          uVar10 = 0;
        }
        else {
          if (param_2[1] != 0x42) goto LAB_0c3762e6;
          uVar10 = 1;
        }
        FUN_0c374ffc(param_1,uVar10);
        pbVar7 = param_2 + 2;
        goto LAB_0c3763c0;
      }
    }
    else {
      iVar2 = param_1;
      if ((byte *)0x5c < pbVar4) goto LAB_0c376382;
      if (pbVar4 == (byte *)0x24) {
        FUN_0c3749bc();
        goto LAB_0c3763bc;
      }
      if ((((pbVar4 == (byte *)0x28) && (param_3 != param_2 + 1)) && (param_2[1] == 0x3f)) &&
         (param_3 != param_2 + 2)) {
        if (param_2[2] == 0x21) {
          func_0x0c4692b4(puVar6);
          iStack_70 = 0;
          uStack_6c = 0;
          uStack_68 = 0;
          uStack_64 = 0;
          uStack_60 = 0;
          uStack_5c = 0;
          uStack_74 = *(undefined2 *)(param_1 + 0xc);
          pbVar7 = (byte *)func_0x0c42719c(puVar6,param_2 + 3,param_3);
          iVar2 = iStack_70;
          FUN_0c375038(param_1,puVar6,1,*(undefined4 *)(param_1 + 0x10));
          pbVar4 = (byte *)(*(int *)(param_1 + 0x10) + iVar2);
          *(byte **)(param_1 + 0x10) = pbVar4;
          if (param_3 == pbVar7) goto LAB_0c37637e;
          pbVar4 = (byte *)(uint)*pbVar7;
          if (pbVar4 != (byte *)0x29) goto LAB_0c37637e;
        }
        else {
          if (param_2[2] != 0x3d) goto LAB_0c3762e6;
          func_0x0c4692b4(auStack_58);
          uStack_4c = *(undefined2 *)(param_1 + 0xc);
          iStack_48 = 0;
          uStack_44 = 0;
          uStack_40 = 0;
          uStack_3c = 0;
          uStack_38 = 0;
          uStack_34 = 0;
          pbVar7 = (byte *)func_0x0c42719c(auStack_58,param_2 + 3,param_3);
          iVar2 = iStack_48;
          FUN_0c375038(param_1,auStack_58,0,*(undefined4 *)(param_1 + 0x10));
          pbVar4 = (byte *)(*(int *)(param_1 + 0x10) + iVar2);
          *(byte **)(param_1 + 0x10) = pbVar4;
          if (param_3 == pbVar7) goto LAB_0c37637e;
          pbVar4 = (byte *)(uint)*pbVar7;
          if (pbVar4 != (byte *)0x29) goto LAB_0c37637e;
          puVar6 = auStack_58;
        }
        pbVar7 = pbVar7 + 1;
        func_0x0c47290c(puVar6);
        goto LAB_0c3763c0;
      }
    }
  }
LAB_0c3762e6:
  do {
    pbVar7 = *(byte **)(param_1 + 0x24);
    uVar12 = *(uint *)(param_1 + 0x10);
    if (param_2 == param_3) {
      return param_2;
    }
    uVar5 = (uint)*param_2;
    pbVar4 = pbVar7;
    if (uVar5 != 0x3f) {
      if (uVar5 < 0x40) {
        if (0x2b < uVar5) {
          if (uVar5 == 0x2e) {
            lvx_list_set_parent(param_1);
          }
          else {
LAB_0c376472:
            if ((int)((0x80000f1U >> (uVar5 - 0x24 & 0xff)) << 0x1f) < 0) {
              return param_2;
            }
LAB_0c376466:
            func_0x0c37d7bc(param_1);
          }
          pbVar9 = param_2 + 1;
          goto LAB_0c3764ca;
        }
        if (uVar5 < 0x2a) {
          if (uVar5 != 0x28) {
            if (uVar5 < 0x24) goto LAB_0c376466;
            goto LAB_0c376472;
          }
          if (param_3 != param_2 + 1) {
            if (((param_3 == param_2 + 2) || (param_2[1] != 0x3f)) || (param_2[2] != 0x3a)) {
              FUN_0c3749f4(param_1);
              pbVar4 = (byte *)(*(int *)(param_1 + 0x18) + 1);
              *(byte **)(param_1 + 0x18) = pbVar4;
              uVar10 = *(undefined4 *)(param_1 + 0x10);
              pbVar9 = (byte *)func_0x0c376798(param_1,param_2 + 1,param_3);
              if ((param_3 != pbVar9) &&
                 (pbVar4 = (byte *)(uint)*pbVar9, (byte *)(uint)*pbVar9 == (byte *)0x29)) {
                FUN_0c374a28(param_1,uVar10);
                pbVar9 = pbVar9 + 1;
                *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
                goto LAB_0c3764ca;
              }
            }
            else {
              pbVar4 = (byte *)(*(int *)(param_1 + 0x18) + 1);
              *(byte **)(param_1 + 0x18) = pbVar4;
              pbVar9 = (byte *)func_0x0c376798(param_1,param_2 + 3,param_3);
              if ((param_3 != pbVar9) &&
                 (pbVar4 = (byte *)(uint)*pbVar9, (byte *)(uint)*pbVar9 == (byte *)0x29)) {
                pbVar9 = pbVar9 + 1;
                *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
                goto LAB_0c3764ca;
              }
            }
          }
        }
      }
      else if (uVar5 == 0x5c) {
        pbVar11 = param_2 + 1;
        if (param_3 != pbVar11) {
          uVar5 = (uint)param_2[1];
          if (uVar5 == 0x30) {
            func_0x0c37d7bc(param_1,0);
            pbVar9 = param_2 + 2;
LAB_0c3764c6:
            if (pbVar11 != pbVar9) goto LAB_0c3764ca;
          }
          else if (uVar5 - 0x31 < 9) {
            pbVar9 = param_2 + 2;
            while (uVar5 = uVar5 - 0x30, pbVar4 = pbVar9, pbVar9 != param_3) {
              pbVar4 = pbVar9 + 1;
              if (9 < *pbVar9 - 0x30) break;
              if (0x19999998 < uVar5) goto LAB_0c37637e;
              uVar5 = uVar5 * 10 + (uint)*pbVar9;
              pbVar9 = pbVar4;
            }
            if (uVar12 < uVar5) goto LAB_0c37637e;
            func_0x0c37d738(param_1);
            goto LAB_0c3764c6;
          }
          bVar8 = param_2[1];
          if (bVar8 == 100) {
            uVar10 = 0;
LAB_0c3765a0:
            iVar2 = func_0x0c37fb54(param_1,uVar10);
            uVar5 = *(uint *)(iVar2 + 0x50) | 0x40;
LAB_0c3765ac:
            *(uint *)(iVar2 + 0x50) = uVar5;
LAB_0c3765ae:
            pbVar9 = param_2 + 2;
            if (pbVar11 != pbVar9) goto LAB_0c3764ca;
          }
          else {
            if (bVar8 < 0x65) {
              if (bVar8 == 0x53) {
                uVar10 = 1;
                goto LAB_0c3765be;
              }
              if (bVar8 != 0x57) {
                if (bVar8 != 0x44) goto LAB_0c37650c;
                uVar10 = 1;
                goto LAB_0c3765a0;
              }
              iVar2 = func_0x0c37fb54(param_1,1);
              *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) | 0x60;
              if (*(char *)(iVar2 + 0x59) == '\0') {
                puVar6 = *(undefined1 **)(iVar2 + 0x18);
                puVar14 = *(undefined1 **)(iVar2 + 0x1c);
                iVar13 = iVar2 + 0x14;
                if (*(char *)(iVar2 + 0x5a) == '\0') {
                  if (puVar6 == puVar14) {
                    uVar5 = (int)puVar6 - *(int *)(iVar2 + 0x14);
                    goto LAB_0c3765fc;
                  }
                }
                else if (puVar14 <= puVar6) goto LAB_0c376676;
                goto LAB_0c3765e2;
              }
LAB_0c376542:
              uVar1 = func_0x0c37d7ac(iVar2 + 8,0x5f);
              puVar6 = *(undefined1 **)(iVar2 + 0x18);
              if (puVar6 < *(undefined1 **)(iVar2 + 0x1c)) {
                puVar14 = puVar6 + 1;
                if (puVar6 != (undefined1 *)0x0) {
                  *puVar6 = uVar1;
                }
LAB_0c37655e:
                *(undefined1 **)(iVar2 + 0x18) = puVar14;
              }
              else {
                pbVar4 = (byte *)(iVar2 + 0x1c);
                puVar6 = puVar6 + (1 - *(int *)(iVar2 + 0x14));
                if ((int)puVar6 < 0) goto LAB_0c37637e;
                uVar5 = (int)*(undefined1 **)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
                if (uVar5 < 0x3fffffff) {
                  puVar14 = (undefined1 *)(uVar5 * 2);
                  if (puVar14 < puVar6) {
                    puVar14 = puVar6;
                  }
                }
                else {
                  puVar14 = (undefined1 *)0x7fffffff;
                }
                func_0x0c474b38(auStack_58,puVar14);
                if (puStack_50 != (undefined1 *)0x0) {
                  *puStack_50 = uVar1;
                }
                iVar13 = iVar2 + 0x14;
LAB_0c37662e:
                puStack_50 = puStack_50 + 1;
                func_0x0c187582(iVar13,auStack_58);
                func_0x0c474b16(auStack_58);
              }
              goto LAB_0c3765ae;
            }
            if (bVar8 == 0x73) {
              uVar10 = 0;
LAB_0c3765be:
              iVar2 = func_0x0c37fb54(param_1,uVar10);
              uVar5 = *(uint *)(iVar2 + 0x50) | 1;
              goto LAB_0c3765ac;
            }
            if (bVar8 == 0x77) {
              iVar2 = func_0x0c37fb54(param_1,0);
              *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) | 0x60;
              if (*(char *)(iVar2 + 0x59) != '\0') goto LAB_0c376542;
              iVar13 = iVar2 + 0x14;
              puVar6 = *(undefined1 **)(iVar2 + 0x18);
              puVar14 = *(undefined1 **)(iVar2 + 0x1c);
              if (*(char *)(iVar2 + 0x5a) == '\0') {
                if (puVar14 != puVar6) goto LAB_0c3765e2;
                uVar5 = (int)puVar14 - *(int *)(iVar2 + 0x14);
LAB_0c3765fc:
                pbVar4 = (byte *)(iVar2 + 0x1c);
                puVar6 = (undefined1 *)(uVar5 + 1);
                if (-1 < (int)puVar6) {
                  if (uVar5 < 0x3fffffff) {
                    puVar14 = (undefined1 *)(uVar5 << 1);
                    goto LAB_0c376694;
                  }
LAB_0c37660e:
                  puVar14 = (undefined1 *)0x7fffffff;
                  goto LAB_0c376612;
                }
              }
              else {
                if (puVar6 < puVar14) {
LAB_0c3765e2:
                  puVar14 = puVar6 + 1;
                  if (puVar6 != (undefined1 *)0x0) {
                    *puVar6 = 0x5f;
                  }
                  goto LAB_0c37655e;
                }
LAB_0c376676:
                pbVar4 = (byte *)(iVar2 + 0x1c);
                puVar6 = puVar6 + (1 - *(int *)(iVar2 + 0x14));
                if (-1 < (int)puVar6) {
                  uVar5 = (int)puVar14 - *(int *)(iVar2 + 0x14);
                  if (0x3ffffffe < uVar5) goto LAB_0c37660e;
                  puVar14 = (undefined1 *)(uVar5 * 2);
LAB_0c376694:
                  if (puVar14 < puVar6) {
                    puVar14 = puVar6;
                  }
LAB_0c376612:
                  func_0x0c474b38(auStack_58,puVar14);
                  if (puStack_50 != (undefined1 *)0x0) {
                    *puStack_50 = 0x5f;
                  }
                  goto LAB_0c37662e;
                }
              }
              goto LAB_0c37637e;
            }
          }
LAB_0c37650c:
          pbVar9 = (byte *)func_0x0c37ea40(param_1,pbVar11,param_3,0);
          if (pbVar9 == pbVar11) {
            return param_2;
          }
LAB_0c3764ca:
          if (param_2 == pbVar9) {
            return param_2;
          }
          pbVar4 = (byte *)lvx_tileview_add_page
                                     (param_1,pbVar9,param_3,pbVar7,uVar12 + 1,
                                      *(int *)(param_1 + 0x10) + 1);
          return pbVar4;
        }
      }
      else if (uVar5 != 0x7b) {
        if (uVar5 == 0x5b) {
          pbVar9 = (byte *)func_0x0c37fd6c(param_1,param_2,param_3);
          goto LAB_0c3764ca;
        }
        if (uVar5 < 0x5f) {
          if (0x5a < uVar5) {
            return param_2;
          }
        }
        else if (uVar5 - 0x7b < 3) {
          return param_2;
        }
        goto LAB_0c376466;
      }
    }
LAB_0c37637e:
    iVar2 = func_0x0c064b80();
LAB_0c376382:
    if (pbVar4 == (byte *)0x5e) {
      uVar10 = *(undefined4 *)(*(int *)(iVar2 + 0x24) + 4);
      if ((*(ushort *)(iVar2 + 0xc) & 0x1f0) == 0) {
        bVar8 = (byte)(((uint)*(ushort *)(iVar2 + 0xc) << 0x15) >> 0x1f);
      }
      else {
        bVar8 = 0;
      }
      puVar3 = (undefined4 *)func_0x0c4916d8(0xc);
      puVar3[1] = uVar10;
      *puVar3 = 0x2c7426cc;
      iVar2 = *(int *)(param_1 + 0x24);
      *(byte *)(puVar3 + 2) = bVar8;
      *(undefined4 **)(iVar2 + 4) = puVar3;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
LAB_0c3763bc:
      pbVar7 = param_2 + 1;
LAB_0c3763c0:
      if (param_2 != pbVar7) {
        return pbVar7;
      }
    }
  } while( true );
}


