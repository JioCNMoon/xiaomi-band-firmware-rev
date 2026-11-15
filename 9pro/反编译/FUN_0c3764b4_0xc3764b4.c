//  @ 0xc3764b4  (thumb)

byte * FUN_0c3764b4(void)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  int unaff_r4;
  byte *unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  byte bVar7;
  byte *pbVar8;
  undefined4 uVar9;
  byte *unaff_r9;
  uint unaff_r10;
  int iVar10;
  undefined1 *puVar11;
  
  do {
    uVar4 = (uint)unaff_r5[1];
    if (uVar4 != 0x30) {
      if (8 < uVar4 - 0x31) goto LAB_0c3764f6;
      pbVar8 = unaff_r5 + 2;
      while (uVar4 = uVar4 - 0x30, pbVar6 = pbVar8, pbVar8 != unaff_r6) {
        pbVar6 = pbVar8 + 1;
        if (9 < *pbVar8 - 0x30) break;
        if (0x19999998 < uVar4) goto LAB_0c37637e;
        uVar4 = uVar4 * 10 + (uint)*pbVar8;
        pbVar8 = pbVar6;
      }
      if (uVar4 <= unaff_r10) {
        func_0x0c37d738();
        goto LAB_0c3764c6;
      }
      goto LAB_0c37637e;
    }
    func_0x0c37d7bc();
    pbVar8 = unaff_r5 + 2;
LAB_0c3764c6:
    if (unaff_r9 != pbVar8) goto LAB_0c3764ca;
LAB_0c3764f6:
    bVar7 = unaff_r5[1];
    if (bVar7 == 100) {
LAB_0c3765a0:
      iVar3 = func_0x0c37fb54();
      uVar4 = *(uint *)(iVar3 + 0x50) | 0x40;
LAB_0c3765ac:
      *(uint *)(iVar3 + 0x50) = uVar4;
LAB_0c3765ae:
      pbVar8 = unaff_r5 + 2;
      if (unaff_r9 != pbVar8) goto LAB_0c3764ca;
LAB_0c37650c:
      pbVar8 = (byte *)func_0x0c37ea40();
      if (pbVar8 == unaff_r9) {
        return unaff_r5;
      }
LAB_0c3764ca:
      if (unaff_r5 != pbVar8) {
        unaff_r5 = (byte *)lvx_tileview_add_page();
      }
      return unaff_r5;
    }
    if (bVar7 < 0x65) {
      if (bVar7 == 0x53) goto LAB_0c3765be;
      if (bVar7 != 0x57) {
        if (bVar7 != 0x44) goto LAB_0c37650c;
        goto LAB_0c3765a0;
      }
      iVar3 = func_0x0c37fb54();
      *(uint *)(iVar3 + 0x50) = *(uint *)(iVar3 + 0x50) | 0x60;
      if (*(char *)(iVar3 + 0x59) == '\0') {
        puVar5 = *(undefined1 **)(iVar3 + 0x18);
        puVar11 = *(undefined1 **)(iVar3 + 0x1c);
        iVar10 = iVar3 + 0x14;
        if (*(char *)(iVar3 + 0x5a) == '\0') {
          if (puVar5 == puVar11) {
            uVar4 = (int)puVar5 - *(int *)(iVar3 + 0x14);
            goto LAB_0c3765fc;
          }
        }
        else if (puVar11 <= puVar5) goto LAB_0c376676;
        goto LAB_0c3765e2;
      }
LAB_0c376542:
      uVar1 = func_0x0c37d7ac(iVar3 + 8,0x5f);
      puVar5 = *(undefined1 **)(iVar3 + 0x18);
      if (puVar5 < *(undefined1 **)(iVar3 + 0x1c)) {
        puVar11 = puVar5 + 1;
        if (puVar5 != (undefined1 *)0x0) {
          *puVar5 = uVar1;
        }
LAB_0c37655e:
        *(undefined1 **)(iVar3 + 0x18) = puVar11;
      }
      else {
        pbVar6 = (byte *)(iVar3 + 0x1c);
        puVar5 = puVar5 + (1 - *(int *)(iVar3 + 0x14));
        if ((int)puVar5 < 0) goto LAB_0c37637e;
        uVar4 = (int)*(undefined1 **)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14);
        if (uVar4 < 0x3fffffff) {
          puVar11 = (undefined1 *)(uVar4 * 2);
          if (puVar11 < puVar5) {
            puVar11 = puVar5;
          }
        }
        else {
          puVar11 = (undefined1 *)0x7fffffff;
        }
        func_0x0c474b38(unaff_r7 + 0x28,puVar11);
        if (*(undefined1 **)(unaff_r7 + 0x30) != (undefined1 *)0x0) {
          **(undefined1 **)(unaff_r7 + 0x30) = uVar1;
        }
        *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + 1;
        iVar10 = iVar3 + 0x14;
LAB_0c37662e:
        func_0x0c187582(iVar10,unaff_r7 + 0x28);
        func_0x0c474b16(unaff_r7 + 0x28);
      }
      goto LAB_0c3765ae;
    }
    if (bVar7 == 0x73) {
LAB_0c3765be:
      iVar3 = func_0x0c37fb54();
      uVar4 = *(uint *)(iVar3 + 0x50) | 1;
      goto LAB_0c3765ac;
    }
    if (bVar7 != 0x77) goto LAB_0c37650c;
    iVar3 = func_0x0c37fb54();
    *(uint *)(iVar3 + 0x50) = *(uint *)(iVar3 + 0x50) | 0x60;
    if (*(char *)(iVar3 + 0x59) != '\0') goto LAB_0c376542;
    iVar10 = iVar3 + 0x14;
    puVar5 = *(undefined1 **)(iVar3 + 0x18);
    puVar11 = *(undefined1 **)(iVar3 + 0x1c);
    if (*(char *)(iVar3 + 0x5a) == '\0') {
      if (puVar11 != puVar5) goto LAB_0c3765e2;
      uVar4 = (int)puVar11 - *(int *)(iVar3 + 0x14);
LAB_0c3765fc:
      pbVar6 = (byte *)(iVar3 + 0x1c);
      puVar5 = (undefined1 *)(uVar4 + 1);
      if (-1 < (int)puVar5) {
        if (uVar4 < 0x3fffffff) {
          puVar11 = (undefined1 *)(uVar4 << 1);
          goto LAB_0c376694;
        }
LAB_0c37660e:
        puVar11 = (undefined1 *)0x7fffffff;
        goto LAB_0c376612;
      }
    }
    else {
      if (puVar5 < puVar11) {
LAB_0c3765e2:
        puVar11 = puVar5 + 1;
        if (puVar5 != (undefined1 *)0x0) {
          *puVar5 = 0x5f;
        }
        goto LAB_0c37655e;
      }
LAB_0c376676:
      pbVar6 = (byte *)(iVar3 + 0x1c);
      puVar5 = puVar5 + (1 - *(int *)(iVar3 + 0x14));
      if (-1 < (int)puVar5) {
        uVar4 = (int)puVar11 - *(int *)(iVar3 + 0x14);
        if (0x3ffffffe < uVar4) goto LAB_0c37660e;
        puVar11 = (undefined1 *)(uVar4 * 2);
LAB_0c376694:
        if (puVar11 < puVar5) {
          puVar11 = puVar5;
        }
LAB_0c376612:
        func_0x0c474b38(unaff_r7 + 0x28,puVar11);
        if (*(undefined1 **)(unaff_r7 + 0x30) != (undefined1 *)0x0) {
          **(undefined1 **)(unaff_r7 + 0x30) = 0x5f;
        }
        *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + 1;
        goto LAB_0c37662e;
      }
    }
LAB_0c37637e:
    do {
      do {
        iVar3 = func_0x0c064b80();
        if (pbVar6 == (byte *)0x5e) {
          uVar9 = *(undefined4 *)(*(int *)(iVar3 + 0x24) + 4);
          if ((*(ushort *)(iVar3 + 0xc) & 0x1f0) == 0) {
            bVar7 = (byte)(((uint)*(ushort *)(iVar3 + 0xc) << 0x15) >> 0x1f);
          }
          else {
            bVar7 = 0;
          }
          puVar2 = (undefined4 *)func_0x0c4916d8(0xc);
          puVar2[1] = uVar9;
          *puVar2 = 0x2c7426cc;
          iVar3 = *(int *)(unaff_r4 + 0x24);
          *(byte *)(puVar2 + 2) = bVar7;
          *(undefined4 **)(iVar3 + 4) = puVar2;
          *(undefined4 *)(unaff_r4 + 0x24) = *(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 4);
          if (unaff_r5 != unaff_r5 + 1) {
            return unaff_r5 + 1;
          }
        }
        pbVar6 = *(byte **)(unaff_r4 + 0x24);
        unaff_r10 = *(uint *)(unaff_r4 + 0x10);
        if (unaff_r5 == unaff_r6) {
          return unaff_r5;
        }
        uVar4 = (uint)*unaff_r5;
      } while (uVar4 == 0x3f);
      if (uVar4 < 0x40) {
        if (uVar4 < 0x2c) {
          if (0x29 < uVar4) goto LAB_0c37637e;
          if (uVar4 == 0x28) {
            if (unaff_r6 != unaff_r5 + 1) {
              if (((unaff_r6 == unaff_r5 + 2) || (unaff_r5[1] != 0x3f)) || (unaff_r5[2] != 0x3a)) {
                FUN_0c3749f4();
                pbVar6 = (byte *)(*(int *)(unaff_r4 + 0x18) + 1);
                *(byte **)(unaff_r4 + 0x18) = pbVar6;
                pbVar8 = (byte *)func_0x0c376798();
                if ((unaff_r6 != pbVar8) && (pbVar6 = (byte *)(uint)*pbVar8, pbVar6 == (byte *)0x29)
                   ) {
                  FUN_0c374a28();
                  pbVar8 = pbVar8 + 1;
                  *(int *)(unaff_r4 + 0x18) = *(int *)(unaff_r4 + 0x18) + -1;
                  goto LAB_0c3764ca;
                }
              }
              else {
                pbVar6 = (byte *)(*(int *)(unaff_r4 + 0x18) + 1);
                *(byte **)(unaff_r4 + 0x18) = pbVar6;
                pbVar8 = (byte *)func_0x0c376798();
                if ((unaff_r6 != pbVar8) && (pbVar6 = (byte *)(uint)*pbVar8, pbVar6 == (byte *)0x29)
                   ) {
                  pbVar8 = pbVar8 + 1;
                  *(int *)(unaff_r4 + 0x18) = *(int *)(unaff_r4 + 0x18) + -1;
                  goto LAB_0c3764ca;
                }
              }
            }
            goto LAB_0c37637e;
          }
          if (uVar4 < 0x24) goto LAB_0c376466;
LAB_0c376472:
          if ((int)((0x80000f1U >> (uVar4 - 0x24 & 0xff)) << 0x1f) < 0) {
            return unaff_r5;
          }
LAB_0c376466:
          func_0x0c37d7bc();
        }
        else {
          if (uVar4 != 0x2e) goto LAB_0c376472;
          lvx_list_set_parent();
        }
        pbVar8 = unaff_r5 + 1;
        goto LAB_0c3764ca;
      }
      if (uVar4 != 0x5c) {
        if (uVar4 != 0x7b) {
          if (uVar4 != 0x5b) {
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
          pbVar8 = (byte *)func_0x0c37fd6c();
          goto LAB_0c3764ca;
        }
        goto LAB_0c37637e;
      }
      unaff_r9 = unaff_r5 + 1;
    } while (unaff_r6 == unaff_r9);
  } while( true );
}


