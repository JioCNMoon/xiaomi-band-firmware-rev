// FUN_0c18e220 @ 0xc18e220  (thumb)

/* WARNING: Possible PIC construction at 0x0c13e84c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c13c65c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c13c67e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c18da0c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c13c682) */
/* WARNING: Removing unreachable block (ram,0x0c13c686) */
/* WARNING: Removing unreachable block (ram,0x0c13c660) */
/* WARNING: Removing unreachable block (ram,0x0c13c668) */
/* WARNING: Removing unreachable block (ram,0x0c13fc14) */
/* WARNING: Removing unreachable block (ram,0x0c13fc44) */
/* WARNING: Removing unreachable block (ram,0x0c13fc64) */
/* WARNING: Removing unreachable block (ram,0x0c13fc3c) */
/* WARNING: Removing unreachable block (ram,0x0c13e850) */
/* WARNING: Removing unreachable block (ram,0x0c13e868) */
/* WARNING: Removing unreachable block (ram,0x0c13e86c) */
/* WARNING: Removing unreachable block (ram,0x0c13e856) */
/* WARNING: Removing unreachable block (ram,0x0c13e858) */
/* WARNING: Removing unreachable block (ram,0x0c13e85c) */
/* WARNING: Removing unreachable block (ram,0x0c13e862) */
/* WARNING: Removing unreachable block (ram,0x0c18da10) */
/* WARNING: Removing unreachable block (ram,0x0c13ead0) */
/* WARNING: Removing unreachable block (ram,0x0c13ead6) */
/* WARNING: Removing unreachable block (ram,0x0c13eae0) */
/* WARNING: Removing unreachable block (ram,0x0c13eaf0) */
/* WARNING: Removing unreachable block (ram,0x0c13eb06) */
/* WARNING: Removing unreachable block (ram,0x0c13eb2a) */
/* WARNING: Removing unreachable block (ram,0x0c13eb32) */
/* WARNING: Removing unreachable block (ram,0x0c13d5b6) */
/* WARNING: Removing unreachable block (ram,0x0c13d5c8) */
/* WARNING: Removing unreachable block (ram,0x0c13d5ce) */
/* WARNING: Removing unreachable block (ram,0x0c13d5d8) */
/* WARNING: Removing unreachable block (ram,0x0c13d5e8) */
/* WARNING: Removing unreachable block (ram,0x0c13d590) */

void FUN_0c18e220(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined1 *puVar21;
  uint uVar22;
  undefined1 *puVar23;
  bool bVar24;
  undefined8 uVar25;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined1 auStack_1a0 [16];
  undefined4 uStack_190;
  uint uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  uint uStack_90;
  uint *puStack_8c;
  undefined4 uStack_88;
  uint uStack_7c;
  float fStack_78;
  float fStack_74;
  uint auStack_70 [9];
  uint uStack_4c;
  uint uStack_48;
  int iStack_44;
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  
  iVar18 = func_0x0c195bfc(0x2cd87bb0);
  if (iVar18 != 1) {
    return;
  }
  uVar7 = func_0x0c195dac();
  iVar8 = func_0x0c19615c(param_2);
  iVar18 = FUN_0c180a6c();
  if (iVar18 != 1) {
    iVar18 = (uint)(iVar18 == 2) << 1;
  }
  switch(uVar7) {
  case 1:
    piVar14 = (int *)(iVar8 + 0x9c);
    uVar7 = FUN_0c1675f4();
    FUN_0c167ad4(uVar7,piVar14);
    if (iVar8 == 0) {
      return;
    }
    iVar18 = FUN_0c13e88c();
    uVar7 = FUN_0c143f18(iVar8);
    FUN_0c13eab8(uVar7,piVar14,3);
    if (iVar18 != 2) {
      return;
    }
    if ((*(int *)(iVar8 + 8) != 0) && (iVar18 = *(int *)(*(int *)(iVar8 + 8) + 8), iVar18 != 0)) {
      FUN_0c1763e8(auStack_70);
      FUN_0c17640c((float)(longlong)*(int *)(iVar8 + 0x1c),(float)(longlong)*(int *)(iVar8 + 0x20),
                   auStack_70);
      FUN_0c1767f0(auStack_70,iVar18);
      FUN_0c17640c((float)(longlong)-*(int *)(iVar8 + 0x1c),(float)(longlong)-*(int *)(iVar8 + 0x20)
                   ,auStack_70);
      FUN_0c1768dc(&uStack_4c,auStack_70);
      fStack_74 = (float)(longlong)*(int *)(iVar8 + 0xa0);
      fStack_78 = (float)(longlong)*piVar14;
      uVar25 = FUN_0c176a7c(auStack_70,&fStack_78);
      *piVar14 = (int)(float)uVar25;
      *(int *)(iVar8 + 0xa0) = (int)(float)((ulonglong)uVar25 >> 0x20);
      return;
    }
    uVar9 = func_0x0c195d2c(iVar8,0,0x6e);
    uStack_4c = uVar9;
    uStack_7c = func_0x0c195d2c(iVar8,0,0x6c);
    uVar22 = uStack_7c;
    if ((int)uStack_7c < 1) {
      uVar22 = 1;
    }
    uStack_4c = uStack_7c;
    uStack_4c = func_0x0c195d2c(iVar8,0,0x6d);
    uStack_90 = uStack_4c;
    if ((int)uStack_4c < 1) {
      uStack_90 = 1;
    }
    if (((uVar9 == 0) && (uStack_7c == 0x100)) && (uStack_4c == 0x100)) {
      return;
    }
    uStack_4c = func_0x0c195d2c(iVar8,0,0x6f);
    auStack_70[0] = func_0x0c195d2c(iVar8,0,0x70);
    if ((uStack_4c & 0x60000000) == 0x20000000) {
      uVar10 = uStack_4c & 0x9fffffff;
      iVar18 = *(int *)(iVar8 + 0x1c);
      if ((int)uVar10 < 0x7d1) {
        if (1000 < (int)uVar10) {
          uVar10 = 1000 - uVar10;
        }
        uStack_4c = (int)((*(int *)(iVar8 + 0x24) - iVar18) * uVar10 + uVar10) / 100;
        iVar17 = *(int *)(iVar8 + 0x20);
        goto joined_r0x0c13ea54;
      }
    }
    else {
      iVar18 = *(int *)(iVar8 + 0x1c);
    }
    iVar17 = *(int *)(iVar8 + 0x20);
joined_r0x0c13ea54:
    uStack_48 = auStack_70[0];
    if (((auStack_70[0] & 0x60000000) == 0x20000000) &&
       (uVar10 = auStack_70[0] & 0x9fffffff, (int)uVar10 < 0x7d1)) {
      if (1000 < (int)uVar10) {
        uVar10 = 1000 - uVar10;
      }
      uStack_48 = (int)((*(int *)(iVar8 + 0x28) - iVar17) * uVar10 + uVar10) / 100;
    }
    uStack_4c = iVar18 + uStack_4c;
    uStack_48 = uStack_48 + iVar17;
    uStack_90 = (uStack_90 + 0xffff) / uStack_90;
    puStack_8c = &uStack_4c;
    uStack_88 = 0;
    FUN_0c173670(piVar14,1,-uVar9,(uVar22 + 0xffff) / uVar22);
    return;
  case 2:
    iVar18 = FUN_0c1675f4();
    iVar17 = FUN_0c167678();
    if (iVar17 != 1) {
      return;
    }
    iVar17 = FUN_0c167b68(iVar18);
    if (iVar17 != 0) {
      return;
    }
    FUN_0c167ad4(iVar18,&iStack_38);
    FUN_0c13fa14(iVar8,&iStack_38);
    iVar17 = FUN_0c13f4c8(iVar8);
    iVar16 = FUN_0c13f4dc(iVar8);
    if (-1 < (int)((uint)*(byte *)(iVar8 + 0xa8) << 0x1f)) {
      if (iVar17 < iVar16) {
        iVar19 = *(int *)(iVar8 + 0xa0);
        iVar6 = iStack_34;
      }
      else {
        iVar19 = *(int *)(iVar8 + 0x9c);
        iVar6 = iStack_38;
      }
      iVar6 = iVar6 - iVar19;
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      if (iVar6 < (int)(uint)*(byte *)(iVar18 + 0x2c)) {
        return;
      }
    }
    if (*(int *)(iVar8 + 0xa4) == 0) {
      iVar18 = FUN_0c180a6c(iVar8);
      *(byte *)(iVar8 + 0xa8) = *(byte *)(iVar8 + 0xa8) | 1;
      if (iVar18 != 2) goto LAB_0c18db6a;
      uVar7 = FUN_0c1675f4();
      FUN_0c167ad4(uVar7,&uStack_30);
      FUN_0c13fa14(iVar8,&uStack_30,3);
      uStack_3c = func_0x0c195d2c(iVar8,0,0x27);
      uVar22 = uStack_3c & 0xff;
      iVar18 = FUN_0c13f4c8(iVar8);
      iVar6 = FUN_0c13f4dc(iVar8);
      if (uVar22 == 1) {
        if (iVar18 < iVar6) goto LAB_0c18db78;
joined_r0x0c18dbb4:
        if (*(char *)(iVar8 + 0x54) == '\0') {
          iVar18 = *(int *)(iVar8 + 0x8c);
          if ((int)uStack_30 < iVar18) goto LAB_0c18db6a;
          iVar6 = *(int *)(iVar8 + 0x84);
          if (iVar6 < (int)uStack_30) goto LAB_0c18dbd0;
          iVar19 = *(int *)(iVar8 + 0x94);
          iVar20 = *(int *)(iVar8 + 0x7c);
        }
        else {
          iVar19 = *(int *)(iVar8 + 0x94);
          if (iVar19 < (int)uStack_30) {
LAB_0c18db6a:
            *(int *)(iVar8 + 0xa4) = iVar8 + 0x34;
            goto LAB_0c18d93c;
          }
          iVar20 = *(int *)(iVar8 + 0x7c);
          if ((int)uStack_30 < iVar20) {
LAB_0c18dbd0:
            *(int *)(iVar8 + 0xa4) = iVar8 + 0x40;
            goto LAB_0c18d93c;
          }
          iVar18 = *(int *)(iVar8 + 0x8c);
          iVar6 = *(int *)(iVar8 + 0x84);
        }
        iVar6 = (iVar20 + (iVar6 - iVar20) / 2) - uStack_30;
        iStack_2c = (iVar18 + (iVar19 - iVar18) / 2) - uStack_30;
      }
      else {
        if (iVar6 <= iVar18) goto joined_r0x0c18dbb4;
LAB_0c18db78:
        if (*(char *)(iVar8 + 0x54) == '\0') {
          iVar18 = *(int *)(iVar8 + 0x90);
          if (iStack_2c < iVar18) goto LAB_0c18db6a;
          iVar6 = *(int *)(iVar8 + 0x88);
          if (iStack_2c <= iVar6) {
            iVar19 = *(int *)(iVar8 + 0x98);
            iVar20 = *(int *)(iVar8 + 0x80);
            goto LAB_0c18db94;
          }
          goto LAB_0c18dbd0;
        }
        iVar19 = *(int *)(iVar8 + 0x98);
        if (iVar19 < iStack_2c) goto LAB_0c18db6a;
        iVar20 = *(int *)(iVar8 + 0x80);
        if (iStack_2c < iVar20) goto LAB_0c18dbd0;
        iVar18 = *(int *)(iVar8 + 0x90);
        iVar6 = *(int *)(iVar8 + 0x88);
LAB_0c18db94:
        iVar6 = (iVar20 + (iVar6 - iVar20) / 2) - iStack_2c;
        iStack_2c = (iVar18 + (iVar19 - iVar18) / 2) - iStack_2c;
      }
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      if (iStack_2c < 0) {
        iStack_2c = -iStack_2c;
      }
      if (iStack_2c < iVar6) {
        *(int *)(iVar8 + 0xa4) = iVar8 + 0x34;
        *(byte *)(iVar8 + 0xa8) = *(byte *)(iVar8 + 0xa8) & 0xfd;
      }
      else {
        *(int *)(iVar8 + 0xa4) = iVar8 + 0x40;
        *(byte *)(iVar8 + 0xa8) = *(byte *)(iVar8 + 0xa8) | 2;
      }
    }
LAB_0c18d93c:
    iStack_44 = *(int *)(iVar8 + 0x3c) - *(int *)(iVar8 + 0x38);
    uStack_30 = func_0x0c195d2c(iVar8,0,0x27);
    uVar22 = uStack_30 & 0xff;
    iVar18 = FUN_0c13f4c8(iVar8);
    iVar6 = FUN_0c13f4dc(iVar8);
    cVar1 = *(char *)(iVar8 + 0x54);
    bVar24 = uVar22 == 1 && iVar6 <= iVar18;
    if (iVar17 < iVar16) {
      uVar22 = func_0x0c195d2c(iVar8,0,0x10);
      uStack_30 = uVar22;
      uStack_48 = func_0x0c195d2c(iVar8,0,0x11);
      uStack_30 = uStack_48;
      iVar18 = FUN_0c13f4dc(iVar8);
      iVar18 = (iVar18 - uStack_48) - uVar22;
      if ((bool)cVar1 == bVar24) {
        iStack_34 = (uStack_48 + *(int *)(iVar8 + 0x28)) - iStack_34;
      }
      else {
        iStack_34 = iStack_34 - (uVar22 + *(int *)(iVar8 + 0x20));
      }
      iVar6 = *(int *)(iVar8 + 0x38);
      iStack_38 = (iStack_44 * iStack_34 + iVar18 / 2) / iVar18 + iVar6;
    }
    else {
      uVar22 = func_0x0c195d2c(iVar8,0,0x12);
      uStack_30 = uVar22;
      uStack_48 = func_0x0c195d2c(iVar8,0,0x13);
      uStack_30 = uStack_48;
      iVar18 = FUN_0c13f4c8(iVar8);
      iVar18 = (iVar18 - uVar22) - uStack_48;
      if ((bool)cVar1 == bVar24) {
        iStack_38 = iStack_38 - (uVar22 + *(int *)(iVar8 + 0x1c));
      }
      else {
        iStack_38 = (*(int *)(iVar8 + 0x24) - uStack_48) - iStack_38;
      }
      iVar6 = *(int *)(iVar8 + 0x38);
      if (iVar18 != 0) {
        iStack_38 = (iStack_44 * iStack_38 + iVar18 / 2) / iVar18 + iVar6;
      }
    }
    piVar14 = *(int **)(iVar8 + 0xa4);
    iVar18 = *(int *)(iVar8 + 0x3c);
    if (piVar14 == (int *)(iVar8 + 0x40)) {
      iVar18 = *(int *)(iVar8 + 0x34);
    }
    else {
      iVar6 = *(int *)(iVar8 + 0x40);
    }
    if (iVar18 <= iStack_38) {
      iStack_38 = iVar18;
    }
    if (iStack_38 < iVar6) {
      iStack_38 = iVar6;
    }
    if (*piVar14 == iStack_38) {
      return;
    }
    if (iVar17 < iVar16) {
      uVar7 = 0x100;
    }
    else {
      uVar7 = 0x200;
    }
    *piVar14 = iStack_38;
    FUN_0c13d5f0(iVar8,uVar7);
    FUN_0c13fc14(iVar8);
    puVar21 = (undefined1 *)0x0;
    uVar7 = 0x21;
    goto SUB_0c196174;
  case 3:
  case 8:
    FUN_0c18d8d8(iVar8,0);
    *(byte *)(iVar8 + 0xa8) = *(byte *)(iVar8 + 0xa8) & 0xfe;
    *(undefined4 *)(iVar8 + 0xa4) = 0;
    FUN_0c13fc14(iVar8);
    iVar18 = FUN_0c13d798(iVar8);
    iVar17 = FUN_0c13c6b0();
    FUN_0c1675f4();
    iVar16 = FUN_0c167678();
    if (iVar16 == 4) {
      if (iVar17 != 0) {
        iVar17 = FUN_0c180a6c(iVar8);
        if (iVar17 == 2) {
          bVar2 = *(byte *)(iVar8 + 0xa8);
          if (-1 < (int)((uint)bVar2 << 0x1e)) {
            *(byte *)(iVar8 + 0xa8) = bVar2 | 2;
            return;
          }
          *(byte *)(iVar8 + 0xa8) = bVar2 & 0xfd;
        }
        if (-1 < (int)((uint)*(byte *)(iVar18 + 0x1c) << 0x1e)) {
          return;
        }
        *(byte *)(iVar18 + 0x1c) = *(byte *)(iVar18 + 0x1c) & 0xfd;
        if ((*(int **)(iVar18 + 0xc) == (int *)0x0) ||
           (iVar8 = **(int **)(iVar18 + 0xc), iVar8 == 0)) {
          return;
        }
        puVar5 = (undefined1 *)FUN_0c1675d0(0);
        puVar21 = puVar5;
        if (puVar5 == (undefined1 *)0x0) {
LAB_0c13c656:
          uVar7 = 0x12;
        }
        else {
          puVar23 = (undefined1 *)0x0;
          do {
            iVar17 = FUN_0c167678(puVar5);
            puVar21 = puVar5;
            if (iVar17 == 1) goto LAB_0c13c656;
            iVar17 = FUN_0c167698(puVar5);
            puVar21 = puVar23;
            if (iVar18 == iVar17) {
              puVar21 = puVar5;
            }
            puVar5 = (undefined1 *)FUN_0c1675d0(puVar5);
            puVar23 = puVar21;
          } while (puVar5 != (undefined1 *)0x0);
          uVar7 = 0x12;
        }
        goto SUB_0c196174;
      }
    }
    else if (iVar16 == 1) {
      iVar18 = FUN_0c13f4c8(iVar8);
      iVar17 = FUN_0c13f4dc(iVar8);
      if (iVar18 < iVar17) {
        uVar22 = 0x100;
      }
      else {
        uVar22 = 0x200;
      }
      iVar18 = FUN_0c13f1f8();
      *(uint *)(iVar8 + 0x2c) = *(uint *)(iVar8 + 0x2c) | uVar22;
      iVar17 = FUN_0c13f1f8(iVar8);
      if (iVar17 != iVar18) {
        FUN_0c143f18(iVar8);
        FUN_0c13f238();
        FUN_0c13f238(iVar8);
      }
      return;
    }
    break;
  case 0x10:
    uVar7 = func_0x0c1960ec(param_2);
    switch(uVar7) {
    case 0x11:
    case 0x13:
      if ((int)((uint)*(byte *)(iVar8 + 0xa8) << 0x1e) < 0) goto LAB_0c18de88;
      iVar18 = FUN_0c1809f0();
      FUN_0c1807f4(iVar8,iVar18 + 1);
      break;
    case 0x12:
    case 0x14:
      if ((int)((uint)*(byte *)(iVar8 + 0xa8) << 0x1e) < 0) {
        iVar18 = FUN_0c180a08(iVar8);
        FUN_0c1808bc(iVar8,iVar18 + -1,1);
      }
      else {
        iVar18 = FUN_0c1809f0();
        FUN_0c1807f4(iVar8,iVar18 + -1,1);
      }
      break;
    default:
      goto LAB_0c18dde8;
    }
    goto LAB_0c18de98;
  case 0x11:
    iVar18 = func_0x0c195c64(param_2);
    if ((int)((uint)*(byte *)(iVar8 + 0xa8) << 0x1e) < 0) {
LAB_0c18de88:
      iVar18 = FUN_0c180a08(iVar8);
      FUN_0c1808bc(iVar8,iVar18 + 1);
    }
    else {
      iVar17 = FUN_0c1809f0(iVar8);
      FUN_0c1807f4(iVar8,iVar17 + iVar18,1);
    }
LAB_0c18de98:
    puVar21 = (undefined1 *)0x0;
    uVar7 = 0x21;
SUB_0c196174:
    (*(code *)0x2c6af1)(iVar8,uVar7,puVar21);
    return;
  case 0x12:
    FUN_0c1675f4();
    iVar18 = FUN_0c167678();
    if ((iVar18 == 4) || (iVar18 == 2)) {
      *(byte *)(iVar8 + 0xa8) = *(byte *)(iVar8 + 0xa8) & 0xfd;
    }
    break;
  case 0x15:
    puVar15 = (undefined4 *)func_0x0c195b5c(param_2);
    iVar17 = *(int *)(iVar8 + 8);
    if (iVar17 != 0) {
      iVar17 = *(int *)(iVar17 + 0x2c);
    }
    uStack_d8 = *(undefined4 *)(iVar8 + 0x98);
    uStack_e4 = *(uint *)(iVar8 + 0x8c);
    uStack_e0 = *(undefined4 *)(iVar8 + 0x90);
    uStack_dc = *(undefined4 *)(iVar8 + 0x94);
    FUN_0c172dd4(&uStack_e4,iVar17,iVar17);
    iVar16 = FUN_0c172ff8(&uStack_e4,*puVar15,0);
    *(char *)(puVar15 + 1) = (char)iVar16;
    if ((iVar16 == 0) && (iVar18 == 2)) {
      uStack_e0 = *(undefined4 *)(iVar8 + 0x80);
      uStack_dc = *(undefined4 *)(iVar8 + 0x84);
      uStack_e4 = *(uint *)(iVar8 + 0x7c);
      uStack_d8 = *(undefined4 *)(iVar8 + 0x88);
      FUN_0c172dd4(&uStack_e4,iVar17,iVar17);
      uVar4 = FUN_0c172ff8(&uStack_e4,*puVar15,0);
      *(undefined1 *)(puVar15 + 1) = uVar4;
    }
    break;
  case 0x19:
    uVar22 = func_0x0c195d2c(iVar8,0x30000,0x12);
    uStack_e4 = uVar22;
    uVar9 = func_0x0c195d2c(iVar8,0x30000,0x13);
    uStack_e4 = uVar9;
    uVar10 = func_0x0c195d2c(iVar8,0x30000,0x10);
    uStack_e4 = uVar10;
    uVar11 = func_0x0c195d2c(iVar8,0x30000,0x11);
    uStack_e4 = uVar11;
    uVar12 = func_0x0c195d2c(iVar8,0x30000,0x68);
    uStack_e4 = uVar12;
    uVar13 = func_0x0c195d2c(iVar8,0x30000,0x69);
    uStack_e4 = uVar13;
    iVar18 = FUN_0c13f4c8(iVar8);
    iVar17 = FUN_0c13f4dc(iVar8);
    if ((int)(iVar18 + uVar12 * 2) < (int)(iVar17 + uVar13 * 2)) {
      iVar18 = FUN_0c13f4c8(iVar8);
      iVar18 = uVar12 * 2 + iVar18;
    }
    else {
      iVar18 = FUN_0c13f4dc(iVar8);
      iVar18 = uVar13 * 2 + iVar18;
    }
    if ((int)uVar22 < (int)uVar9) {
      uVar22 = uVar9;
    }
    if ((int)uVar22 < (int)uVar10) {
      uVar22 = uVar10;
    }
    if ((int)uVar22 < (int)uVar11) {
      uVar22 = uVar11;
    }
    iVar8 = FUN_0c13e74c(iVar8,0x30000);
    iVar8 = (iVar18 >> 1) + uVar22 + 2 + iVar8;
    piVar14 = (int *)func_0x0c195b5c(param_2);
    if (iVar8 < *piVar14) {
      iVar8 = *piVar14;
    }
    *piVar14 = iVar8;
    break;
  case 0x1b:
    iVar18 = func_0x0c19615c(param_2);
    uVar7 = func_0x0c195c44(param_2);
    uStack_e4 = func_0x0c195d2c(iVar18,0,0x27);
    uVar22 = uStack_e4 & 0xff;
    iVar8 = FUN_0c13f4c8(iVar18);
    iVar17 = FUN_0c13f4dc(iVar18);
    cVar1 = *(char *)(iVar18 + 0x54);
    if (uVar22 == 1) {
      if (iVar8 < iVar17) {
        FUN_0c180a80(iVar18);
        goto LAB_0c18e10a;
      }
      FUN_0c180a80(iVar18);
      cVar3 = '\x01';
LAB_0c18dfac:
      uStack_1b4 = FUN_0c13f4dc(iVar18);
      if (cVar1 == cVar3) {
        uStack_1b0 = *(undefined4 *)(iVar18 + 0x4c);
      }
      else {
        uStack_1b0 = *(undefined4 *)(iVar18 + 0x44);
      }
    }
    else {
      FUN_0c180a80(iVar18);
      if (iVar17 <= iVar8) {
        cVar3 = '\0';
        goto LAB_0c18dfac;
      }
LAB_0c18e10a:
      uStack_1b4 = FUN_0c13f4c8(iVar18);
      if (cVar1 == '\0') {
        uStack_1ac = *(undefined4 *)(iVar18 + 0x48);
      }
      else {
        uStack_1ac = *(undefined4 *)(iVar18 + 0x50);
      }
      cVar3 = '\0';
    }
    FUN_0c14909c(auStack_1a0);
    uStack_190 = uVar7;
    FUN_0c13dd94(iVar18,0x30000,auStack_1a0);
    FUN_0c18d80c(iVar18,&uStack_1b0,uStack_1b4,iVar17 <= iVar8);
    *(undefined4 *)(iVar18 + 0x90) = uStack_1ac;
    *(undefined4 *)(iVar18 + 0x94) = uStack_1a8;
    *(undefined4 *)(iVar18 + 0x98) = uStack_1a4;
    *(undefined4 *)(iVar18 + 0x8c) = uStack_1b0;
    iVar16 = FUN_0c180a6c(iVar18);
    if (iVar16 == 2) {
      FUN_0c17a1e8(&uStack_e4,auStack_1a0,0xbc);
      FUN_0c1491ac(uVar7,auStack_1a0,iVar18 + 0x8c);
      if (iVar8 < iVar17) {
        if (cVar1 == cVar3) {
          uStack_1ac = *(undefined4 *)(iVar18 + 0x50);
        }
        else {
          uStack_1ac = *(undefined4 *)(iVar18 + 0x48);
        }
      }
      else if (cVar1 == cVar3) {
        uStack_1b0 = *(undefined4 *)(iVar18 + 0x44);
      }
      else {
        uStack_1b0 = *(undefined4 *)(iVar18 + 0x4c);
      }
      FUN_0c18d80c(iVar18,&uStack_1b0,uStack_1b4,iVar17 <= iVar8);
      *(undefined4 *)(iVar18 + 0x80) = uStack_1ac;
      *(undefined4 *)(iVar18 + 0x84) = uStack_1a8;
      *(undefined4 *)(iVar18 + 0x88) = uStack_1a4;
      *(undefined4 *)(iVar18 + 0x7c) = uStack_1b0;
      FUN_0c17a1e8(auStack_1a0,&uStack_e4,0xbc);
      FUN_0c1491ac(uVar7,auStack_1a0,iVar18 + 0x7c);
    }
    else {
      FUN_0c1491ac(uVar7,auStack_1a0,iVar18 + 0x8c);
    }
    break;
  case 0x2f:
    iVar18 = FUN_0c13f4c8(iVar8);
    iVar17 = FUN_0c13f4dc(iVar8);
    if (iVar18 < iVar17) {
      FUN_0c13d544(iVar8,0x100);
      FUN_0c13d5f0(iVar8,0x200);
    }
    else {
      FUN_0c13d544(iVar8,0x200);
      FUN_0c13d5f0(iVar8,0x100);
    }
    puVar21 = &stack0xffffffec;
    uVar7 = 0x19;
    goto SUB_0c196174;
  }
LAB_0c18dde8:
  return;
}


