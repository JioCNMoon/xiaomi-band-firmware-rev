// lvx_tileview_goto_page_id @ 0xc3763e8  (thumb)

byte * lvx_tileview_goto_page_id(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  int unaff_r4;
  byte *unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  byte bVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 uVar9;
  byte *pbVar10;
  int iVar11;
  undefined1 *puVar12;
  char in_ZR;
  
  if (in_ZR == '\0') goto LAB_0c3762e6;
  FUN_0c374ffc(param_1,1);
  pbVar7 = unaff_r5 + 2;
  do {
    if (unaff_r5 != pbVar7) {
      return pbVar7;
    }
LAB_0c3762e6:
    do {
      pbVar7 = *(byte **)(unaff_r4 + 0x24);
      if (unaff_r5 == unaff_r6) {
        return unaff_r5;
      }
      uVar4 = (uint)*unaff_r5;
      if (uVar4 != 0x3f) {
        if (uVar4 < 0x40) {
          if (0x2b < uVar4) {
            if (uVar4 == 0x2e) {
              lvx_list_set_parent();
            }
            else {
LAB_0c376472:
              if ((int)((0x80000f1U >> (uVar4 - 0x24 & 0xff)) << 0x1f) < 0) {
                return unaff_r5;
              }
LAB_0c376466:
              func_0x0c37d7bc();
            }
            pbVar8 = unaff_r5 + 1;
            goto LAB_0c3764ca;
          }
          if (uVar4 < 0x2a) {
            if (uVar4 != 0x28) {
              if (uVar4 < 0x24) goto LAB_0c376466;
              goto LAB_0c376472;
            }
            if (unaff_r6 != unaff_r5 + 1) {
              if (((unaff_r6 == unaff_r5 + 2) || (unaff_r5[1] != 0x3f)) || (unaff_r5[2] != 0x3a)) {
                FUN_0c3749f4();
                pbVar7 = (byte *)(*(int *)(unaff_r4 + 0x18) + 1);
                *(byte **)(unaff_r4 + 0x18) = pbVar7;
                pbVar8 = (byte *)func_0x0c376798();
                if ((unaff_r6 != pbVar8) && (pbVar7 = (byte *)(uint)*pbVar8, pbVar7 == (byte *)0x29)
                   ) {
                  FUN_0c374a28();
                  pbVar8 = pbVar8 + 1;
                  *(int *)(unaff_r4 + 0x18) = *(int *)(unaff_r4 + 0x18) + -1;
                  goto LAB_0c3764ca;
                }
              }
              else {
                pbVar7 = (byte *)(*(int *)(unaff_r4 + 0x18) + 1);
                *(byte **)(unaff_r4 + 0x18) = pbVar7;
                pbVar8 = (byte *)func_0x0c376798();
                if ((unaff_r6 != pbVar8) && (pbVar7 = (byte *)(uint)*pbVar8, pbVar7 == (byte *)0x29)
                   ) {
                  pbVar8 = pbVar8 + 1;
                  *(int *)(unaff_r4 + 0x18) = *(int *)(unaff_r4 + 0x18) + -1;
                  goto LAB_0c3764ca;
                }
              }
            }
          }
        }
        else if (uVar4 == 0x5c) {
          pbVar10 = unaff_r5 + 1;
          if (unaff_r6 != pbVar10) {
            uVar4 = (uint)unaff_r5[1];
            if (uVar4 == 0x30) {
              func_0x0c37d7bc();
              pbVar8 = unaff_r5 + 2;
LAB_0c3764c6:
              if (pbVar10 != pbVar8) goto LAB_0c3764ca;
            }
            else if (uVar4 - 0x31 < 9) {
              pbVar8 = unaff_r5 + 2;
              while (uVar4 = uVar4 - 0x30, pbVar7 = pbVar8, pbVar8 != unaff_r6) {
                pbVar7 = pbVar8 + 1;
                if (9 < *pbVar8 - 0x30) break;
                if (0x19999998 < uVar4) goto LAB_0c37637e;
                uVar4 = uVar4 * 10 + (uint)*pbVar8;
                pbVar8 = pbVar7;
              }
              if (*(uint *)(unaff_r4 + 0x10) < uVar4) goto LAB_0c37637e;
              func_0x0c37d738();
              goto LAB_0c3764c6;
            }
            bVar6 = unaff_r5[1];
            if (bVar6 == 100) {
LAB_0c3765a0:
              iVar2 = func_0x0c37fb54();
              uVar4 = *(uint *)(iVar2 + 0x50) | 0x40;
LAB_0c3765ac:
              *(uint *)(iVar2 + 0x50) = uVar4;
LAB_0c3765ae:
              pbVar8 = unaff_r5 + 2;
              if (pbVar10 != pbVar8) goto LAB_0c3764ca;
            }
            else {
              if (bVar6 < 0x65) {
                if (bVar6 == 0x53) goto LAB_0c3765be;
                if (bVar6 != 0x57) {
                  if (bVar6 != 0x44) goto LAB_0c37650c;
                  goto LAB_0c3765a0;
                }
                iVar2 = func_0x0c37fb54();
                *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) | 0x60;
                if (*(char *)(iVar2 + 0x59) == '\0') {
                  puVar5 = *(undefined1 **)(iVar2 + 0x18);
                  puVar12 = *(undefined1 **)(iVar2 + 0x1c);
                  iVar11 = iVar2 + 0x14;
                  if (*(char *)(iVar2 + 0x5a) == '\0') {
                    if (puVar5 == puVar12) {
                      uVar4 = (int)puVar5 - *(int *)(iVar2 + 0x14);
                      goto LAB_0c3765fc;
                    }
                  }
                  else if (puVar12 <= puVar5) goto LAB_0c376676;
                  goto LAB_0c3765e2;
                }
LAB_0c376542:
                uVar1 = func_0x0c37d7ac(iVar2 + 8,0x5f);
                puVar5 = *(undefined1 **)(iVar2 + 0x18);
                if (puVar5 < *(undefined1 **)(iVar2 + 0x1c)) {
                  puVar12 = puVar5 + 1;
                  if (puVar5 != (undefined1 *)0x0) {
                    *puVar5 = uVar1;
                  }
LAB_0c37655e:
                  *(undefined1 **)(iVar2 + 0x18) = puVar12;
                }
                else {
                  pbVar7 = (byte *)(iVar2 + 0x1c);
                  puVar5 = puVar5 + (1 - *(int *)(iVar2 + 0x14));
                  if ((int)puVar5 < 0) goto LAB_0c37637e;
                  uVar4 = (int)*(undefined1 **)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
                  if (uVar4 < 0x3fffffff) {
                    puVar12 = (undefined1 *)(uVar4 * 2);
                    if (puVar12 < puVar5) {
                      puVar12 = puVar5;
                    }
                  }
                  else {
                    puVar12 = (undefined1 *)0x7fffffff;
                  }
                  func_0x0c474b38(unaff_r7 + 0x28,puVar12);
                  if (*(undefined1 **)(unaff_r7 + 0x30) != (undefined1 *)0x0) {
                    **(undefined1 **)(unaff_r7 + 0x30) = uVar1;
                  }
                  *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + 1;
                  iVar11 = iVar2 + 0x14;
LAB_0c37662e:
                  func_0x0c187582(iVar11,unaff_r7 + 0x28);
                  func_0x0c474b16(unaff_r7 + 0x28);
                }
                goto LAB_0c3765ae;
              }
              if (bVar6 == 0x73) {
LAB_0c3765be:
                iVar2 = func_0x0c37fb54();
                uVar4 = *(uint *)(iVar2 + 0x50) | 1;
                goto LAB_0c3765ac;
              }
              if (bVar6 == 0x77) {
                iVar2 = func_0x0c37fb54();
                *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) | 0x60;
                if (*(char *)(iVar2 + 0x59) != '\0') goto LAB_0c376542;
                iVar11 = iVar2 + 0x14;
                puVar5 = *(undefined1 **)(iVar2 + 0x18);
                puVar12 = *(undefined1 **)(iVar2 + 0x1c);
                if (*(char *)(iVar2 + 0x5a) == '\0') {
                  if (puVar12 != puVar5) goto LAB_0c3765e2;
                  uVar4 = (int)puVar12 - *(int *)(iVar2 + 0x14);
LAB_0c3765fc:
                  pbVar7 = (byte *)(iVar2 + 0x1c);
                  puVar5 = (undefined1 *)(uVar4 + 1);
                  if (-1 < (int)puVar5) {
                    if (uVar4 < 0x3fffffff) {
                      puVar12 = (undefined1 *)(uVar4 << 1);
                      goto LAB_0c376694;
                    }
LAB_0c37660e:
                    puVar12 = (undefined1 *)0x7fffffff;
                    goto LAB_0c376612;
                  }
                }
                else {
                  if (puVar5 < puVar12) {
LAB_0c3765e2:
                    puVar12 = puVar5 + 1;
                    if (puVar5 != (undefined1 *)0x0) {
                      *puVar5 = 0x5f;
                    }
                    goto LAB_0c37655e;
                  }
LAB_0c376676:
                  pbVar7 = (byte *)(iVar2 + 0x1c);
                  puVar5 = puVar5 + (1 - *(int *)(iVar2 + 0x14));
                  if (-1 < (int)puVar5) {
                    uVar4 = (int)puVar12 - *(int *)(iVar2 + 0x14);
                    if (0x3ffffffe < uVar4) goto LAB_0c37660e;
                    puVar12 = (undefined1 *)(uVar4 * 2);
LAB_0c376694:
                    if (puVar12 < puVar5) {
                      puVar12 = puVar5;
                    }
LAB_0c376612:
                    func_0x0c474b38(unaff_r7 + 0x28,puVar12);
                    if (*(undefined1 **)(unaff_r7 + 0x30) != (undefined1 *)0x0) {
                      **(undefined1 **)(unaff_r7 + 0x30) = 0x5f;
                    }
                    *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + 1;
                    goto LAB_0c37662e;
                  }
                }
                goto LAB_0c37637e;
              }
            }
LAB_0c37650c:
            pbVar8 = (byte *)func_0x0c37ea40();
            if (pbVar8 == pbVar10) {
              return unaff_r5;
            }
LAB_0c3764ca:
            if (unaff_r5 == pbVar8) {
              return unaff_r5;
            }
            pbVar7 = (byte *)lvx_tileview_add_page();
            return pbVar7;
          }
        }
        else if (uVar4 != 0x7b) {
          if (uVar4 == 0x5b) {
            pbVar8 = (byte *)func_0x0c37fd6c();
            goto LAB_0c3764ca;
          }
          if (uVar4 < 0x5f) {
            if (0x5a < uVar4) {
              return unaff_r5;
            }
          }
          else if (uVar4 - 0x7b < 3) {
            return unaff_r5;
          }
          goto LAB_0c376466;
        }
      }
LAB_0c37637e:
      iVar2 = func_0x0c064b80();
    } while (pbVar7 != (byte *)0x5e);
    uVar9 = *(undefined4 *)(*(int *)(iVar2 + 0x24) + 4);
    if ((*(ushort *)(iVar2 + 0xc) & 0x1f0) == 0) {
      bVar6 = (byte)(((uint)*(ushort *)(iVar2 + 0xc) << 0x15) >> 0x1f);
    }
    else {
      bVar6 = 0;
    }
    puVar3 = (undefined4 *)func_0x0c4916d8(0xc);
    puVar3[1] = uVar9;
    *puVar3 = 0x2c7426cc;
    iVar2 = *(int *)(unaff_r4 + 0x24);
    *(byte *)(puVar3 + 2) = bVar6;
    *(undefined4 **)(iVar2 + 4) = puVar3;
    *(undefined4 *)(unaff_r4 + 0x24) = *(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 4);
    pbVar7 = unaff_r5 + 1;
  } while( true );
}


