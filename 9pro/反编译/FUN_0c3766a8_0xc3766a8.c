//  @ 0xc3766a8  (thumb)

byte * FUN_0c3766a8(undefined4 param_1,undefined1 *param_2,int param_3,byte *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  int unaff_r4;
  byte *unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  byte bVar6;
  byte *pbVar7;
  int unaff_r8;
  undefined4 uVar8;
  byte *unaff_r9;
  undefined1 unaff_r11;
  undefined1 *puVar9;
  int in_r12;
  
  do {
    uVar2 = param_3 + 1;
    if (-1 < (int)uVar2) {
      if ((uint)((int)param_2 - in_r12) < 0x3fffffff) {
        uVar4 = ((int)param_2 - in_r12) * 2;
        if (uVar4 < uVar2) {
          uVar4 = uVar2;
        }
      }
      else {
        uVar4 = 0x7fffffff;
      }
      func_0x0c474b38(unaff_r7 + 0x28,uVar4);
      if (*(undefined1 **)(unaff_r7 + 0x30) != (undefined1 *)0x0) {
        **(undefined1 **)(unaff_r7 + 0x30) = unaff_r11;
      }
      *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + 1;
      iVar3 = unaff_r8 + 0x14;
LAB_0c37662e:
      func_0x0c187582(iVar3,unaff_r7 + 0x28);
      func_0x0c474b16(unaff_r7 + 0x28);
LAB_0c3765ae:
      pbVar7 = unaff_r5 + 2;
      if (unaff_r9 == pbVar7) {
LAB_0c37650c:
        pbVar7 = (byte *)func_0x0c37ea40();
        if (pbVar7 == unaff_r9) {
          return unaff_r5;
        }
      }
LAB_0c3764ca:
      if (unaff_r5 != pbVar7) {
        unaff_r5 = (byte *)lvx_tileview_add_page();
      }
      return unaff_r5;
    }
LAB_0c37637e:
    do {
      iVar3 = func_0x0c064b80();
      if (param_4 == (byte *)0x5e) {
        uVar8 = *(undefined4 *)(*(int *)(iVar3 + 0x24) + 4);
        if ((*(ushort *)(iVar3 + 0xc) & 0x1f0) == 0) {
          bVar6 = (byte)(((uint)*(ushort *)(iVar3 + 0xc) << 0x15) >> 0x1f);
        }
        else {
          bVar6 = 0;
        }
        puVar1 = (undefined4 *)func_0x0c4916d8(0xc);
        puVar1[1] = uVar8;
        *puVar1 = 0x2c7426cc;
        iVar3 = *(int *)(unaff_r4 + 0x24);
        *(byte *)(puVar1 + 2) = bVar6;
        *(undefined4 **)(iVar3 + 4) = puVar1;
        *(undefined4 *)(unaff_r4 + 0x24) = *(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 4);
        if (unaff_r5 != unaff_r5 + 1) {
          return unaff_r5 + 1;
        }
      }
      param_4 = *(byte **)(unaff_r4 + 0x24);
      if (unaff_r5 == unaff_r6) {
        return unaff_r5;
      }
      uVar2 = (uint)*unaff_r5;
    } while (uVar2 == 0x3f);
    if (uVar2 < 0x40) {
      if (uVar2 < 0x2c) break;
      if (uVar2 != 0x2e) goto LAB_0c376472;
      lvx_list_set_parent();
      goto LAB_0c3764a4;
    }
    if (uVar2 != 0x5c) {
      if (uVar2 != 0x7b) {
        if (uVar2 != 0x5b) {
          if (uVar2 < 0x5f) {
            if (0x5a < uVar2) {
              return unaff_r5;
            }
          }
          else if (uVar2 - 0x7b < 3) {
            return unaff_r5;
          }
          goto LAB_0c376466;
        }
        pbVar7 = (byte *)func_0x0c37fd6c();
        goto LAB_0c3764ca;
      }
      goto LAB_0c37637e;
    }
    unaff_r9 = unaff_r5 + 1;
    if (unaff_r6 == unaff_r9) goto LAB_0c37637e;
    uVar2 = (uint)unaff_r5[1];
    if (uVar2 == 0x30) {
      func_0x0c37d7bc();
      pbVar7 = unaff_r5 + 2;
LAB_0c3764c6:
      if (unaff_r9 != pbVar7) goto LAB_0c3764ca;
    }
    else if (uVar2 - 0x31 < 9) {
      pbVar7 = unaff_r5 + 2;
      while (uVar2 = uVar2 - 0x30, param_4 = pbVar7, pbVar7 != unaff_r6) {
        param_4 = pbVar7 + 1;
        if (9 < *pbVar7 - 0x30) break;
        if (0x19999998 < uVar2) goto LAB_0c37637e;
        uVar2 = uVar2 * 10 + (uint)*pbVar7;
        pbVar7 = param_4;
      }
      if (uVar2 <= *(uint *)(unaff_r4 + 0x10)) {
        func_0x0c37d738();
        goto LAB_0c3764c6;
      }
      goto LAB_0c37637e;
    }
    bVar6 = unaff_r5[1];
    if (bVar6 == 100) {
LAB_0c3765a0:
      iVar3 = func_0x0c37fb54();
      uVar2 = *(uint *)(iVar3 + 0x50) | 0x40;
      goto LAB_0c3765ac;
    }
    if (bVar6 < 0x65) {
      if (bVar6 != 0x53) {
        if (bVar6 != 0x57) {
          if (bVar6 == 0x44) goto LAB_0c3765a0;
          goto LAB_0c37650c;
        }
        unaff_r8 = func_0x0c37fb54();
        *(uint *)(unaff_r8 + 0x50) = *(uint *)(unaff_r8 + 0x50) | 0x60;
        if (*(char *)(unaff_r8 + 0x59) == '\0') {
          puVar5 = *(undefined1 **)(unaff_r8 + 0x18);
          puVar9 = *(undefined1 **)(unaff_r8 + 0x1c);
          iVar3 = unaff_r8 + 0x14;
          if (*(char *)(unaff_r8 + 0x5a) == '\0') {
            if (puVar5 == puVar9) {
              uVar2 = (int)puVar5 - *(int *)(unaff_r8 + 0x14);
              goto LAB_0c3765fc;
            }
          }
          else if (puVar9 <= puVar5) goto LAB_0c376676;
          goto LAB_0c3765e2;
        }
        goto LAB_0c376542;
      }
LAB_0c3765be:
      iVar3 = func_0x0c37fb54();
      uVar2 = *(uint *)(iVar3 + 0x50) | 1;
LAB_0c3765ac:
      *(uint *)(iVar3 + 0x50) = uVar2;
      goto LAB_0c3765ae;
    }
    if (bVar6 == 0x73) goto LAB_0c3765be;
    if (bVar6 != 0x77) goto LAB_0c37650c;
    unaff_r8 = func_0x0c37fb54();
    *(uint *)(unaff_r8 + 0x50) = *(uint *)(unaff_r8 + 0x50) | 0x60;
    if (*(char *)(unaff_r8 + 0x59) == '\0') {
      iVar3 = unaff_r8 + 0x14;
      puVar5 = *(undefined1 **)(unaff_r8 + 0x18);
      puVar9 = *(undefined1 **)(unaff_r8 + 0x1c);
      if (*(char *)(unaff_r8 + 0x5a) == '\0') {
        if (puVar9 != puVar5) goto LAB_0c3765e2;
        uVar2 = (int)puVar9 - *(int *)(unaff_r8 + 0x14);
LAB_0c3765fc:
        param_4 = (byte *)(unaff_r8 + 0x1c);
        puVar5 = (undefined1 *)(uVar2 + 1);
        if ((int)puVar5 < 0) goto LAB_0c37637e;
        if (uVar2 < 0x3fffffff) {
          puVar9 = (undefined1 *)(uVar2 << 1);
          goto LAB_0c376694;
        }
LAB_0c37660e:
        puVar9 = (undefined1 *)0x7fffffff;
      }
      else {
        if (puVar5 < puVar9) {
LAB_0c3765e2:
          puVar9 = puVar5 + 1;
          if (puVar5 != (undefined1 *)0x0) {
            *puVar5 = 0x5f;
          }
          goto LAB_0c37655e;
        }
LAB_0c376676:
        param_4 = (byte *)(unaff_r8 + 0x1c);
        puVar5 = puVar5 + (1 - *(int *)(unaff_r8 + 0x14));
        if ((int)puVar5 < 0) goto LAB_0c37637e;
        uVar2 = (int)puVar9 - *(int *)(unaff_r8 + 0x14);
        if (0x3ffffffe < uVar2) goto LAB_0c37660e;
        puVar9 = (undefined1 *)(uVar2 * 2);
LAB_0c376694:
        if (puVar9 < puVar5) {
          puVar9 = puVar5;
        }
      }
      func_0x0c474b38(unaff_r7 + 0x28,puVar9);
      if (*(undefined1 **)(unaff_r7 + 0x30) != (undefined1 *)0x0) {
        **(undefined1 **)(unaff_r7 + 0x30) = 0x5f;
      }
      *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + 1;
      goto LAB_0c37662e;
    }
LAB_0c376542:
    unaff_r11 = func_0x0c37d7ac(unaff_r8 + 8,0x5f);
    puVar5 = *(undefined1 **)(unaff_r8 + 0x18);
    param_2 = *(undefined1 **)(unaff_r8 + 0x1c);
    if (puVar5 < param_2) {
      puVar9 = puVar5 + 1;
      if (puVar5 != (undefined1 *)0x0) {
        *puVar5 = unaff_r11;
      }
LAB_0c37655e:
      *(undefined1 **)(unaff_r8 + 0x18) = puVar9;
      goto LAB_0c3765ae;
    }
    in_r12 = *(int *)(unaff_r8 + 0x14);
    param_4 = (byte *)(unaff_r8 + 0x1c);
    param_3 = (int)puVar5 - in_r12;
  } while( true );
  if (uVar2 < 0x2a) {
    if (uVar2 != 0x28) {
      if (0x23 < uVar2) {
LAB_0c376472:
        if ((int)((0x80000f1U >> (uVar2 - 0x24 & 0xff)) << 0x1f) < 0) {
          return unaff_r5;
        }
      }
LAB_0c376466:
      func_0x0c37d7bc();
LAB_0c3764a4:
      pbVar7 = unaff_r5 + 1;
      goto LAB_0c3764ca;
    }
    if (unaff_r6 != unaff_r5 + 1) {
      if (((unaff_r6 == unaff_r5 + 2) || (unaff_r5[1] != 0x3f)) || (unaff_r5[2] != 0x3a)) {
        FUN_0c3749f4();
        param_4 = (byte *)(*(int *)(unaff_r4 + 0x18) + 1);
        *(byte **)(unaff_r4 + 0x18) = param_4;
        pbVar7 = (byte *)func_0x0c376798();
        if ((unaff_r6 != pbVar7) && (param_4 = (byte *)(uint)*pbVar7, param_4 == (byte *)0x29)) {
          FUN_0c374a28();
          pbVar7 = pbVar7 + 1;
          *(int *)(unaff_r4 + 0x18) = *(int *)(unaff_r4 + 0x18) + -1;
          goto LAB_0c3764ca;
        }
      }
      else {
        param_4 = (byte *)(*(int *)(unaff_r4 + 0x18) + 1);
        *(byte **)(unaff_r4 + 0x18) = param_4;
        pbVar7 = (byte *)func_0x0c376798();
        if ((unaff_r6 != pbVar7) && (param_4 = (byte *)(uint)*pbVar7, param_4 == (byte *)0x29)) {
          pbVar7 = pbVar7 + 1;
          *(int *)(unaff_r4 + 0x18) = *(int *)(unaff_r4 + 0x18) + -1;
          goto LAB_0c3764ca;
        }
      }
    }
  }
  goto LAB_0c37637e;
}


