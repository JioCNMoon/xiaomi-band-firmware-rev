//  @ 0xc3763d8  (thumb)

byte * FUN_0c3763d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  int unaff_r4;
  byte *unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  byte bVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  undefined1 *puVar12;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (param_4 != 0x42) goto LAB_0c3762e6;
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  FUN_0c374ffc(param_1,uVar4);
  pbVar8 = unaff_r5 + 2;
  do {
    if (unaff_r5 != pbVar8) {
      return pbVar8;
    }
LAB_0c3762e6:
    do {
      pbVar8 = *(byte **)(unaff_r4 + 0x24);
      if (unaff_r5 == unaff_r6) {
        return unaff_r5;
      }
      uVar5 = (uint)*unaff_r5;
      if (uVar5 != 0x3f) {
        if (uVar5 < 0x40) {
          if (0x2b < uVar5) {
            if (uVar5 == 0x2e) {
              lvx_list_set_parent();
            }
            else {
LAB_0c376472:
              if ((int)((0x80000f1U >> (uVar5 - 0x24 & 0xff)) << 0x1f) < 0) {
                return unaff_r5;
              }
LAB_0c376466:
              func_0x0c37d7bc();
            }
            pbVar9 = unaff_r5 + 1;
            goto LAB_0c3764ca;
          }
          if (uVar5 < 0x2a) {
            if (uVar5 != 0x28) {
              if (uVar5 < 0x24) goto LAB_0c376466;
              goto LAB_0c376472;
            }
            if (unaff_r6 != unaff_r5 + 1) {
              if (((unaff_r6 == unaff_r5 + 2) || (unaff_r5[1] != 0x3f)) || (unaff_r5[2] != 0x3a)) {
                FUN_0c3749f4();
                pbVar8 = (byte *)(*(int *)(unaff_r4 + 0x18) + 1);
                *(byte **)(unaff_r4 + 0x18) = pbVar8;
                pbVar9 = (byte *)func_0x0c376798();
                if ((unaff_r6 != pbVar9) && (pbVar8 = (byte *)(uint)*pbVar9, pbVar8 == (byte *)0x29)
                   ) {
                  FUN_0c374a28();
                  pbVar9 = pbVar9 + 1;
                  *(int *)(unaff_r4 + 0x18) = *(int *)(unaff_r4 + 0x18) + -1;
                  goto LAB_0c3764ca;
                }
              }
              else {
                pbVar8 = (byte *)(*(int *)(unaff_r4 + 0x18) + 1);
                *(byte **)(unaff_r4 + 0x18) = pbVar8;
                pbVar9 = (byte *)func_0x0c376798();
                if ((unaff_r6 != pbVar9) && (pbVar8 = (byte *)(uint)*pbVar9, pbVar8 == (byte *)0x29)
                   ) {
                  pbVar9 = pbVar9 + 1;
                  *(int *)(unaff_r4 + 0x18) = *(int *)(unaff_r4 + 0x18) + -1;
                  goto LAB_0c3764ca;
                }
              }
            }
          }
        }
        else if (uVar5 == 0x5c) {
          pbVar10 = unaff_r5 + 1;
          if (unaff_r6 != pbVar10) {
            uVar5 = (uint)unaff_r5[1];
            if (uVar5 == 0x30) {
              func_0x0c37d7bc();
              pbVar9 = unaff_r5 + 2;
LAB_0c3764c6:
              if (pbVar10 != pbVar9) goto LAB_0c3764ca;
            }
            else if (uVar5 - 0x31 < 9) {
              pbVar9 = unaff_r5 + 2;
              while (uVar5 = uVar5 - 0x30, pbVar8 = pbVar9, pbVar9 != unaff_r6) {
                pbVar8 = pbVar9 + 1;
                if (9 < *pbVar9 - 0x30) break;
                if (0x19999998 < uVar5) goto LAB_0c37637e;
                uVar5 = uVar5 * 10 + (uint)*pbVar9;
                pbVar9 = pbVar8;
              }
              if (*(uint *)(unaff_r4 + 0x10) < uVar5) goto LAB_0c37637e;
              func_0x0c37d738();
              goto LAB_0c3764c6;
            }
            bVar7 = unaff_r5[1];
            if (bVar7 == 100) {
LAB_0c3765a0:
              iVar2 = func_0x0c37fb54();
              uVar5 = *(uint *)(iVar2 + 0x50) | 0x40;
LAB_0c3765ac:
              *(uint *)(iVar2 + 0x50) = uVar5;
LAB_0c3765ae:
              pbVar9 = unaff_r5 + 2;
              if (pbVar10 != pbVar9) goto LAB_0c3764ca;
            }
            else {
              if (bVar7 < 0x65) {
                if (bVar7 == 0x53) goto LAB_0c3765be;
                if (bVar7 != 0x57) {
                  if (bVar7 != 0x44) goto LAB_0c37650c;
                  goto LAB_0c3765a0;
                }
                iVar2 = func_0x0c37fb54();
                *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) | 0x60;
                if (*(char *)(iVar2 + 0x59) == '\0') {
                  puVar6 = *(undefined1 **)(iVar2 + 0x18);
                  puVar12 = *(undefined1 **)(iVar2 + 0x1c);
                  iVar11 = iVar2 + 0x14;
                  if (*(char *)(iVar2 + 0x5a) == '\0') {
                    if (puVar6 == puVar12) {
                      uVar5 = (int)puVar6 - *(int *)(iVar2 + 0x14);
                      goto LAB_0c3765fc;
                    }
                  }
                  else if (puVar12 <= puVar6) goto LAB_0c376676;
                  goto LAB_0c3765e2;
                }
LAB_0c376542:
                uVar1 = func_0x0c37d7ac(iVar2 + 8,0x5f);
                puVar6 = *(undefined1 **)(iVar2 + 0x18);
                if (puVar6 < *(undefined1 **)(iVar2 + 0x1c)) {
                  puVar12 = puVar6 + 1;
                  if (puVar6 != (undefined1 *)0x0) {
                    *puVar6 = uVar1;
                  }
LAB_0c37655e:
                  *(undefined1 **)(iVar2 + 0x18) = puVar12;
                }
                else {
                  pbVar8 = (byte *)(iVar2 + 0x1c);
                  puVar6 = puVar6 + (1 - *(int *)(iVar2 + 0x14));
                  if ((int)puVar6 < 0) goto LAB_0c37637e;
                  uVar5 = (int)*(undefined1 **)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
                  if (uVar5 < 0x3fffffff) {
                    puVar12 = (undefined1 *)(uVar5 * 2);
                    if (puVar12 < puVar6) {
                      puVar12 = puVar6;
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
              if (bVar7 == 0x73) {
LAB_0c3765be:
                iVar2 = func_0x0c37fb54();
                uVar5 = *(uint *)(iVar2 + 0x50) | 1;
                goto LAB_0c3765ac;
              }
              if (bVar7 == 0x77) {
                iVar2 = func_0x0c37fb54();
                *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) | 0x60;
                if (*(char *)(iVar2 + 0x59) != '\0') goto LAB_0c376542;
                iVar11 = iVar2 + 0x14;
                puVar6 = *(undefined1 **)(iVar2 + 0x18);
                puVar12 = *(undefined1 **)(iVar2 + 0x1c);
                if (*(char *)(iVar2 + 0x5a) == '\0') {
                  if (puVar12 != puVar6) goto LAB_0c3765e2;
                  uVar5 = (int)puVar12 - *(int *)(iVar2 + 0x14);
LAB_0c3765fc:
                  pbVar8 = (byte *)(iVar2 + 0x1c);
                  puVar6 = (undefined1 *)(uVar5 + 1);
                  if (-1 < (int)puVar6) {
                    if (uVar5 < 0x3fffffff) {
                      puVar12 = (undefined1 *)(uVar5 << 1);
                      goto LAB_0c376694;
                    }
LAB_0c37660e:
                    puVar12 = (undefined1 *)0x7fffffff;
                    goto LAB_0c376612;
                  }
                }
                else {
                  if (puVar6 < puVar12) {
LAB_0c3765e2:
                    puVar12 = puVar6 + 1;
                    if (puVar6 != (undefined1 *)0x0) {
                      *puVar6 = 0x5f;
                    }
                    goto LAB_0c37655e;
                  }
LAB_0c376676:
                  pbVar8 = (byte *)(iVar2 + 0x1c);
                  puVar6 = puVar6 + (1 - *(int *)(iVar2 + 0x14));
                  if (-1 < (int)puVar6) {
                    uVar5 = (int)puVar12 - *(int *)(iVar2 + 0x14);
                    if (0x3ffffffe < uVar5) goto LAB_0c37660e;
                    puVar12 = (undefined1 *)(uVar5 * 2);
LAB_0c376694:
                    if (puVar12 < puVar6) {
                      puVar12 = puVar6;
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
            pbVar9 = (byte *)func_0x0c37ea40();
            if (pbVar9 == pbVar10) {
              return unaff_r5;
            }
LAB_0c3764ca:
            if (unaff_r5 == pbVar9) {
              return unaff_r5;
            }
            pbVar8 = (byte *)lvx_tileview_add_page();
            return pbVar8;
          }
        }
        else if (uVar5 != 0x7b) {
          if (uVar5 == 0x5b) {
            pbVar9 = (byte *)func_0x0c37fd6c();
            goto LAB_0c3764ca;
          }
          if (uVar5 < 0x5f) {
            if (0x5a < uVar5) {
              return unaff_r5;
            }
          }
          else if (uVar5 - 0x7b < 3) {
            return unaff_r5;
          }
          goto LAB_0c376466;
        }
      }
LAB_0c37637e:
      iVar2 = func_0x0c064b80();
    } while (pbVar8 != (byte *)0x5e);
    uVar4 = *(undefined4 *)(*(int *)(iVar2 + 0x24) + 4);
    if ((*(ushort *)(iVar2 + 0xc) & 0x1f0) == 0) {
      bVar7 = (byte)(((uint)*(ushort *)(iVar2 + 0xc) << 0x15) >> 0x1f);
    }
    else {
      bVar7 = 0;
    }
    puVar3 = (undefined4 *)func_0x0c4916d8(0xc);
    puVar3[1] = uVar4;
    *puVar3 = 0x2c7426cc;
    iVar2 = *(int *)(unaff_r4 + 0x24);
    *(byte *)(puVar3 + 2) = bVar7;
    *(undefined4 **)(iVar2 + 4) = puVar3;
    *(undefined4 *)(unaff_r4 + 0x24) = *(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 4);
    pbVar8 = unaff_r5 + 1;
  } while( true );
}


