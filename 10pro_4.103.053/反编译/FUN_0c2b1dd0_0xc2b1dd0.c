// FUN_0c2b1dd0 @ 0xc2b1dd0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2b1dd0(int param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 uVar9;
  char cVar10;
  byte *pbVar11;
  int iVar12;
  undefined1 unaff_r4;
  char *pcVar13;
  char *pcVar14;
  undefined4 *puVar15;
  uint uVar16;
  char *pcVar17;
  char *unaff_r6;
  int unaff_r7;
  uint uVar18;
  undefined4 uVar19;
  undefined1 *unaff_r9;
  undefined1 *puVar20;
  int unaff_r10;
  undefined4 *unaff_r11;
  bool bVar21;
  undefined8 uVar22;
  int iVar23;
  
  uVar5 = param_2 + 0x44;
  *(undefined1 *)(param_1 + 3) = unaff_r4;
  *(undefined1 *)(param_4 + 2) = unaff_r4;
  iVar23 = param_3;
LAB_0c2b1de4:
  if ((int)uVar5 < 1) goto LAB_0c2b1cee;
LAB_0c2b1de8:
  param_1 = unaff_r10 - param_4;
  puVar8 = unaff_r9;
  if (unaff_r9 < (undefined1 *)(unaff_r7 + 0x98)) goto LAB_0c2b1cee;
LAB_0c2b1dfa:
  puVar20 = puVar8;
  do {
    unaff_r9 = puVar20 + -1;
    *puVar20 = 0x30;
    if (unaff_r9 == puVar8 + ~(uVar5 - 1)) break;
    puVar20 = unaff_r9;
  } while ((undefined1 *)(unaff_r7 + 0x98) <= unaff_r9);
  if (*(int *)(unaff_r7 + 0x18) != 0) goto LAB_0c2b1ce6;
LAB_0c2b1cee:
  uVar5 = *(uint *)(unaff_r7 + 0x2c) & 0x104;
  if (param_3 == 0) {
    if ((*(uint *)(unaff_r7 + 0x2c) & 3) != 0) {
      iVar4 = param_1 + -1;
      if ((uVar5 == 0) && (iVar4 = param_1 + -2, 0 < param_1 + -1)) goto LAB_0c2b2010;
LAB_0c2b1f4a:
      if (*(int *)(unaff_r7 + 0x2c) << 0x1e < 0) {
        uVar9 = 0x2b;
        *(uint *)(unaff_r7 + 0xc) = uVar5;
      }
      else {
        param_1 = iVar4;
        if (-1 < *(int *)(unaff_r7 + 0x2c) << 0x1f) goto LAB_0c2b1d06;
        uVar9 = 0x20;
        *(uint *)(unaff_r7 + 0xc) = uVar5;
      }
      *(undefined1 *)(unaff_r7 + 0x38) = uVar9;
      goto LAB_0c2b1db0;
    }
    if ((uVar5 == 0) && (iVar4 = param_1 + -1, bVar21 = 0 < param_1, param_1 = iVar4, bVar21)) {
LAB_0c2b2010:
      *(int *)(unaff_r7 + 8) = param_3;
      *(int *)(unaff_r7 + 0xc) = iVar4;
      iVar3 = iVar4;
      do {
        uVar2 = *unaff_r11;
        *(undefined1 *)(unaff_r7 + 0x38) = 0x20;
        iVar7 = FUN_0c29e350(uVar2,(undefined1 *)(unaff_r7 + 0x38),1);
        iVar4 = iVar3 + -1;
        if (iVar7 != 0) goto LAB_0c2b1968;
        bVar21 = iVar3 != 0;
        iVar3 = iVar4;
      } while (bVar21);
      unaff_r6 = unaff_r6 + *(int *)(unaff_r7 + 0xc) + 1;
      if (*(int *)(unaff_r7 + 8) != 0) goto LAB_0c2b1daa;
      goto LAB_0c2b1f4a;
    }
  }
  else {
    iVar4 = param_1 + -1;
    if ((uVar5 == 0) && (iVar4 = param_1 + -2, 0 < param_1 + -1)) goto LAB_0c2b2010;
LAB_0c2b1daa:
    *(uint *)(unaff_r7 + 0xc) = uVar5;
    *(undefined1 *)(unaff_r7 + 0x38) = 0x2d;
LAB_0c2b1db0:
    iVar3 = FUN_0c29e350(*unaff_r11,unaff_r7 + 0x38,1,uVar5,iVar23);
    uVar5 = *(uint *)(unaff_r7 + 0xc);
    if (iVar3 != 0) goto LAB_0c2b1968;
    unaff_r6 = unaff_r6 + 1;
    param_1 = iVar4;
  }
LAB_0c2b1d06:
  if ((*(int *)(unaff_r7 + 0x18) != 0) && (*(int *)(unaff_r7 + 0x10) == 0x10)) {
    puVar8 = (undefined1 *)(unaff_r7 + 0x38);
    *puVar8 = 0x30;
    uVar2 = *unaff_r11;
    *(uint *)(unaff_r7 + 0x18) = uVar5;
    iVar4 = FUN_0c29e350(uVar2,puVar8,1,uVar5,iVar23);
    if (iVar4 == 0) {
      iVar4 = *(int *)(unaff_r7 + 0x2c) << 0x13;
      bVar21 = iVar4 < 0;
      if (bVar21) {
        iVar4 = 0x58;
      }
      uVar9 = (undefined1)iVar4;
      if (!bVar21) {
        uVar9 = 0x78;
      }
      uVar2 = *unaff_r11;
      *puVar8 = uVar9;
      *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x18);
      iVar4 = FUN_0c29e350(uVar2,puVar8,1);
      uVar5 = *(uint *)(unaff_r7 + 0x18);
      if (iVar4 == 0) {
        unaff_r6 = unaff_r6 + 2;
        goto LAB_0c2b1d12;
      }
    }
LAB_0c2b1968:
    *(undefined1 *)(unaff_r11 + 1) = 1;
    return;
  }
LAB_0c2b1d12:
  iVar4 = param_1;
  if ((uVar5 == 0x100) && (iVar4 = param_1 + -1, 0 < param_1)) {
    iVar3 = iVar4;
    do {
      uVar2 = *unaff_r11;
      *(undefined1 *)(unaff_r7 + 0x38) = 0x30;
      iVar7 = FUN_0c29e350(uVar2,(undefined1 *)(unaff_r7 + 0x38),1);
      iVar4 = iVar3 + -1;
      if (iVar7 != 0) goto LAB_0c2b1968;
      bVar21 = iVar3 != 0;
      iVar3 = iVar4;
    } while (bVar21);
    unaff_r6 = unaff_r6 + param_1;
  }
  puVar8 = *(undefined1 **)(unaff_r7 + 0x1c);
  if (unaff_r9 + 1 <= puVar8) {
    puVar20 = unaff_r9;
    do {
      puVar20 = puVar20 + 1;
      uVar2 = *unaff_r11;
      *(undefined1 *)(unaff_r7 + 0x38) = *puVar20;
      iVar3 = FUN_0c29e350(uVar2,(undefined1 *)(unaff_r7 + 0x38),1);
      if (iVar3 != 0) goto LAB_0c2b1968;
    } while (puVar8 != puVar20);
    unaff_r6 = unaff_r6 + (*(int *)(unaff_r7 + 0x1c) - (int)unaff_r9);
  }
  pcVar17 = unaff_r6;
  if ((*(int *)(unaff_r7 + 0x2c) << 0x1d < 0) && (0 < iVar4)) {
    pcVar14 = unaff_r6 + iVar4;
    do {
      uVar2 = *unaff_r11;
      *(undefined1 *)(unaff_r7 + 0x38) = 0x20;
      iVar4 = FUN_0c29e350(uVar2,(undefined1 *)(unaff_r7 + 0x38),1);
      unaff_r6 = unaff_r6 + 1;
      if (iVar4 != 0) goto LAB_0c2b1968;
      pcVar17 = unaff_r6;
    } while (unaff_r6 != pcVar14);
  }
LAB_0c2b177a:
  pcVar14 = (char *)**(undefined4 **)(unaff_r7 + 0x24);
  *(undefined4 **)(unaff_r7 + 0x24) = *(undefined4 **)(unaff_r7 + 0x24) + 1;
  cVar10 = *pcVar14;
  unaff_r6 = pcVar17;
  while( true ) {
    if (cVar10 == '\0') {
      return;
    }
    pcVar17 = pcVar14;
    if (cVar10 != '%') {
      do {
        uVar2 = *unaff_r11;
        *(char *)(unaff_r7 + 0x38) = *pcVar17;
        iVar4 = FUN_0c29e350(uVar2,unaff_r7 + 0x38,1);
        if (iVar4 != 0) goto LAB_0c2b1968;
        pcVar17 = pcVar17 + 1;
        if (*pcVar17 == '\0') {
          return;
        }
      } while (*pcVar17 != '%');
      unaff_r6 = pcVar17 + ((int)unaff_r6 - (int)pcVar14);
    }
    bVar1 = pcVar17[1];
    if (bVar1 != 0x25) break;
    *(byte *)(unaff_r7 + 0x38) = bVar1;
    pcVar14 = pcVar17 + 2;
    iVar4 = FUN_0c29e350(*unaff_r11,unaff_r7 + 0x38,1);
    if (iVar4 != 0) goto LAB_0c2b1968;
    cVar10 = pcVar17[2];
    unaff_r6 = unaff_r6 + 1;
  }
  uVar5 = bVar1 - 0x30;
  if ((uVar5 & 0xff) < 10) {
    iVar4 = 0;
    do {
      pcVar14 = pcVar17;
      uVar6 = (uint)(byte)pcVar14[2];
      iVar4 = uVar5 + iVar4 * 10;
      uVar5 = uVar6 - 0x30;
      if (9 < (uVar5 & 0xff)) goto LAB_0c2b1698;
      pcVar17 = pcVar14 + 1;
    } while (iVar4 < 0x10);
    pbVar11 = (byte *)(pcVar14 + 3);
    if ((byte)pcVar14[3] - 0x30 < 10) {
      do {
        pbVar11 = pbVar11 + 1;
        uVar6 = (uint)*pbVar11;
      } while (uVar6 - 0x30 < 10);
LAB_0c2b1698:
      if (((iVar4 < 0x11) && (uVar6 == 0x24)) && (iVar4 != 0)) goto LAB_0c2b1794;
      goto LAB_0c2b169c;
    }
    if ((iVar4 != 0x10) || ((byte)pcVar14[3] != 0x24)) goto LAB_0c2b169c;
LAB_0c2b1794:
    iVar4 = iVar4 + -1;
  }
  else {
LAB_0c2b169c:
    iVar4 = *(int *)(unaff_r7 + 0x28);
  }
  iVar12 = unaff_r7 + 0xd8 + iVar4 * 0x18;
  iVar7 = *(int *)(iVar12 + 4);
  iVar3 = *(int *)(iVar12 + 8);
  *(int *)(unaff_r7 + 0x2c) = iVar7;
  if (iVar7 << 0x11 < 0) {
    *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + 2;
    unaff_r10 = *(int *)(unaff_r7 + iVar3 * 0x18 + 0xe8);
    if (-1 < unaff_r10) goto LAB_0c2b16c2;
    unaff_r10 = -unaff_r10;
    uVar5 = *(uint *)(unaff_r7 + 0x2c) & 0xfffffeff | 4;
    *(uint *)(unaff_r7 + 0x2c) = uVar5;
    *(uint *)(iVar12 + 4) = uVar5;
    uVar5 = *(uint *)(unaff_r7 + 0x2c);
    uVar6 = uVar5 & 0x10000;
    if (uVar6 != 0) goto LAB_0c2b16ca;
LAB_0c2b174a:
    if ((int)(uVar5 << 0x10) < 0) {
      uVar5 = *(uint *)(unaff_r7 + iVar4 * 0x18 + 0xe4);
    }
    else {
      uVar5 = 0xffffffff;
    }
  }
  else {
    *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + 1;
    unaff_r10 = iVar3;
LAB_0c2b16c2:
    uVar5 = *(uint *)(unaff_r7 + 0x2c);
    uVar6 = uVar5 & 0x10000;
    if (uVar6 == 0) goto LAB_0c2b174a;
LAB_0c2b16ca:
    *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + 1;
    uVar5 = *(uint *)(unaff_r7 + 0xd8 + *(int *)(unaff_r7 + 0xd8 + iVar4 * 0x18 + 0xc) * 0x18 + 0x10
                     );
    uVar5 = uVar5 | (int)uVar5 >> 0x1f;
  }
  pcVar17 = unaff_r6;
  switch(*(undefined1 *)(unaff_r7 + 0xd8 + iVar4 * 0x18)) {
  case 1:
    pcVar17 = *(char **)(unaff_r7 + iVar4 * 0x18 + 0xe8);
    if (pcVar17 == (char *)0x0) {
      if ((uVar5 != 0xffffffff) && ((int)uVar5 < 5)) {
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        pcVar17 = (char *)0x2ccef414;
        uVar6 = *(uint *)(unaff_r7 + 0x2c) & 8;
        goto LAB_0c2b19b0;
      }
      uVar5 = *(uint *)(unaff_r7 + 0x2c);
      *(uint *)(unaff_r7 + iVar4 * 0x18 + 0xdc) = uVar5 & 0xfffffff7;
      unaff_r10 = unaff_r10 + -5;
      if ((uVar5 & 4) != 0) {
        uVar6 = 0;
        bVar21 = true;
        iVar4 = 5;
        pcVar17 = (char *)0x2cd97094;
        *(undefined4 *)(unaff_r7 + 0x1c) = 5;
        goto LAB_0c2b1a7a;
      }
      pcVar17 = (char *)0x2cd97094;
      *(undefined4 *)(unaff_r7 + 0x1c) = 5;
      uVar6 = 0;
      iVar4 = unaff_r10;
LAB_0c2b19d6:
      unaff_r10 = iVar4 + -1;
      if (0 < iVar4) {
        *(uint *)(unaff_r7 + 0x2c) = uVar6;
        iVar3 = unaff_r10;
        do {
          uVar2 = *unaff_r11;
          *(undefined1 *)(unaff_r7 + 0x38) = 0x20;
          iVar7 = FUN_0c29e350(uVar2,(undefined1 *)(unaff_r7 + 0x38),1);
          unaff_r10 = iVar3 + -1;
          if (iVar7 != 0) goto LAB_0c2b1968;
          bVar21 = iVar3 != 0;
          iVar3 = unaff_r10;
        } while (bVar21);
        unaff_r6 = unaff_r6 + iVar4;
        uVar6 = *(uint *)(unaff_r7 + 0x2c);
      }
      iVar4 = *(int *)(unaff_r7 + 0x1c);
      if (iVar4 != 0) {
        bVar21 = false;
LAB_0c2b1a7a:
        pcVar17 = pcVar17 + -1;
        pcVar14 = unaff_r6 + iVar4;
        do {
          pcVar17 = pcVar17 + 1;
          if (*pcVar17 == '\0') break;
          uVar2 = *unaff_r11;
          *(char *)(unaff_r7 + 0x38) = *pcVar17;
          iVar4 = FUN_0c29e350(uVar2,unaff_r7 + 0x38,1);
          unaff_r6 = unaff_r6 + 1;
          if (iVar4 != 0) goto LAB_0c2b1968;
        } while (unaff_r6 != pcVar14);
        if (bVar21) goto LAB_0c2b1bf4;
      }
    }
    else {
      if (uVar5 == 0xffffffff) {
        if (*pcVar17 == '\0') {
          *(undefined4 *)(unaff_r7 + 0x1c) = 0;
          uVar6 = *(uint *)(unaff_r7 + 0x2c) & 8;
          goto LAB_0c2b19b0;
        }
        uVar5 = func_0x0c5975d8(pcVar17);
      }
      if ((int)uVar5 < 0) {
        unaff_r10 = unaff_r10 + -0x80000000;
      }
      *(uint *)(unaff_r7 + 0x1c) = uVar5;
      uVar6 = *(uint *)(unaff_r7 + 0x2c) & 8;
      if ((int)uVar5 < 0) {
        unaff_r10 = unaff_r10 + 1;
      }
      else {
        unaff_r10 = unaff_r10 - uVar5;
      }
LAB_0c2b19b0:
      if (uVar6 != 0) {
        uVar2 = *unaff_r11;
        *(undefined1 *)(unaff_r7 + 0x38) = 0x22;
        iVar4 = FUN_0c29e350(uVar2,unaff_r7 + 0x38,1);
        if (iVar4 != 0) goto LAB_0c2b1968;
        uVar6 = 8;
        unaff_r6 = unaff_r6 + 1;
      }
      iVar4 = unaff_r10;
      if (-1 < *(int *)(unaff_r7 + 0x2c) << 0x1d) goto LAB_0c2b19d6;
      iVar4 = *(int *)(unaff_r7 + 0x1c);
      if (iVar4 != 0) {
        bVar21 = true;
        goto LAB_0c2b1a7a;
      }
LAB_0c2b1bf4:
      if (0 < unaff_r10) {
        pcVar17 = unaff_r6 + unaff_r10;
        do {
          uVar2 = *unaff_r11;
          *(undefined1 *)(unaff_r7 + 0x38) = 0x20;
          iVar4 = FUN_0c29e350(uVar2,(undefined1 *)(unaff_r7 + 0x38),1);
          unaff_r6 = unaff_r6 + 1;
          if (iVar4 != 0) goto LAB_0c2b1968;
        } while (unaff_r6 != pcVar17);
      }
    }
    pcVar17 = unaff_r6;
    if (uVar6 == 0) goto LAB_0c2b177a;
    uVar2 = *unaff_r11;
    *(undefined1 *)(unaff_r7 + 0x38) = 0x22;
    iVar4 = FUN_0c29e350(uVar2,unaff_r7 + 0x38,1);
    break;
  case 2:
    iVar4 = *(int *)(unaff_r7 + iVar4 * 0x18 + 0xe8);
    if (iVar4 != 0) {
      uVar2 = 0x2cd9709c;
      if ((*(uint *)(unaff_r7 + 0x2c) & 0x1000) == 0) {
        uVar2 = 0x2cd970c4;
      }
      *(undefined4 *)(unaff_r7 + 0x20) = uVar2;
      iVar3 = 0;
      uVar18 = 0x10;
      if (uVar5 == 0xffffffff) {
        uVar5 = 1;
        uVar6 = 0;
        *(undefined4 *)(unaff_r7 + 0x10) = 0x10;
        *(undefined4 *)(unaff_r7 + 0x18) = 1;
      }
      else {
        uVar6 = 0;
        *(undefined4 *)(unaff_r7 + 0x18) = 1;
        *(undefined4 *)(unaff_r7 + 0x10) = 0x10;
      }
      goto LAB_0c2b1c8c;
    }
    uVar5 = *(uint *)(unaff_r7 + 0x2c) & 4;
    iVar4 = unaff_r10 + -5;
    if ((uVar5 != 0) && (iVar4 = unaff_r10 + -6, 0 < unaff_r10 + -5)) {
      do {
        uVar2 = *unaff_r11;
        *(undefined1 *)(unaff_r7 + 0x38) = 0x20;
        iVar3 = FUN_0c29e350(uVar2,(undefined1 *)(unaff_r7 + 0x38),1);
        iVar7 = iVar4 + -1;
        if (iVar3 != 0) goto LAB_0c2b1968;
        bVar21 = iVar4 != 0;
        iVar4 = iVar7;
      } while (bVar21);
      unaff_r6 = unaff_r6 + unaff_r10 + -5;
    }
    pcVar14 = (char *)(unaff_r7 + 0x38);
    cVar10 = '(';
    iVar3 = 0x2cd9708c;
    do {
      iVar7 = iVar3;
      uVar2 = *unaff_r11;
      *pcVar14 = cVar10;
      iVar3 = FUN_0c29e350(uVar2,pcVar14,1);
      if (iVar3 != 0) goto LAB_0c2b1968;
      cVar10 = *(char *)(iVar7 + 1);
      iVar3 = iVar7 + 1;
    } while (cVar10 != '\0');
    pcVar17 = unaff_r6 + iVar7 + -0x2cd9708b;
    if ((uVar5 == 0) && (0 < iVar4)) {
      pcVar13 = pcVar17 + iVar4;
      do {
        uVar2 = *unaff_r11;
        *pcVar14 = ' ';
        iVar4 = FUN_0c29e350(uVar2,pcVar14,1);
        pcVar17 = pcVar17 + 1;
        if (iVar4 != 0) goto LAB_0c2b1968;
      } while (pcVar17 != pcVar13);
    }
    goto LAB_0c2b177a;
  case 3:
    uVar6 = *(uint *)(unaff_r7 + 0x2c);
    iVar3 = unaff_r7 + iVar4 * 0x18;
    iVar4 = *(int *)(iVar3 + 0xe8);
    iVar3 = *(int *)(iVar3 + 0xec);
    if ((uVar6 & 0x20000) == 0) goto LAB_0c2b1e18;
    uVar2 = *unaff_r11;
    uVar9 = (undefined1)iVar4;
    if ((int)(uVar6 << 0x1d) < 0) {
      puVar8 = (undefined1 *)(unaff_r7 + 0x38);
      *puVar8 = uVar9;
      iVar4 = FUN_0c29e350(uVar2,puVar8,1);
      if (iVar4 != 0) goto LAB_0c2b1968;
      pcVar14 = unaff_r6 + 1;
      pcVar17 = pcVar14;
      if (1 < unaff_r10) {
        pcVar17 = unaff_r6 + unaff_r10;
        do {
          uVar2 = *unaff_r11;
          *puVar8 = 0x20;
          iVar4 = FUN_0c29e350(uVar2,puVar8,1);
          pcVar14 = pcVar14 + 1;
          if (iVar4 != 0) goto LAB_0c2b1968;
        } while (pcVar14 != pcVar17);
      }
      goto LAB_0c2b177a;
    }
    if (1 < unaff_r10) {
      puVar8 = (undefined1 *)(unaff_r7 + 0x38);
      while( true ) {
        *puVar8 = 0x20;
        iVar4 = FUN_0c29e350(uVar2,puVar8,1);
        if (iVar4 != 0) goto LAB_0c2b1968;
        if (pcVar17 + 1 == unaff_r6 + unaff_r10 + -1) break;
        uVar2 = *unaff_r11;
        pcVar17 = pcVar17 + 1;
      }
      uVar2 = *unaff_r11;
      *puVar8 = uVar9;
      iVar4 = FUN_0c29e350(uVar2,puVar8,1);
      if (iVar4 != 0) goto LAB_0c2b1968;
      pcVar17 = pcVar17 + 2;
      goto LAB_0c2b177a;
    }
    *(undefined1 *)(unaff_r7 + 0x38) = uVar9;
    iVar4 = FUN_0c29e350(uVar2,unaff_r7 + 0x38,1);
    break;
  case 4:
    iVar3 = *(int *)(unaff_r7 + 0x2c);
    puVar15 = *(undefined4 **)(unaff_r7 + iVar4 * 0x18 + 0xe8);
    if (iVar3 << 0x19 < 0) {
      *puVar15 = unaff_r6;
      puVar15[1] = (int)unaff_r6 >> 0x1f;
    }
    else if ((iVar3 << 0x1a < 0) || (-1 < iVar3 << 0x1b)) {
      *puVar15 = unaff_r6;
    }
    else {
      *(short *)puVar15 = (short)unaff_r6;
    }
  default:
    goto LAB_0c2b177a;
  case 7:
    puVar15 = (undefined4 *)(unaff_r7 + 0x38);
    *puVar15 = 0x25;
    *(undefined4 *)(unaff_r7 + 0x3c) = 0;
    *(undefined4 *)(unaff_r7 + 0x40) = 0;
    *(undefined4 *)(unaff_r7 + 0x44) = 0;
    *(undefined4 *)(unaff_r7 + 0x48) = 0;
    *(undefined4 *)(unaff_r7 + 0x4c) = 0;
    *(undefined4 *)(unaff_r7 + 0x50) = 0;
    *(uint *)(unaff_r7 + 0x1c) = uVar6;
    *(undefined4 *)(unaff_r7 + 0x54) = 0;
    iVar7 = func_0x0c5975d8(puVar15);
    *(int *)(unaff_r7 + 0x18) = 0x20 - iVar7;
    if ((*(uint *)(unaff_r7 + 0x2c) & 0x2000) == 0) {
      if ((int)(*(uint *)(unaff_r7 + 0x2c) << 0x11) < 0) {
        iVar3 = *(int *)(unaff_r7 + iVar3 * 0x18 + 0xe8);
      }
      else {
        iVar3 = -1;
      }
    }
    if (*(int *)(unaff_r7 + 0x2c) << 0x10 < 0) {
      *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + iVar4 * 0x18 + 0xe4);
    }
    else if (*(int *)(unaff_r7 + 0x1c) == 0) {
      *(undefined4 *)(unaff_r7 + 0x1c) = 0xffffffff;
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x1c) =
           *(undefined4 *)
            (unaff_r7 + 0xd8 + *(int *)(unaff_r7 + 0xd8 + iVar4 * 0x18 + 0xc) * 0x18 + 0x10);
    }
    uVar9 = (undefined1)*(int *)(unaff_r7 + 0x2c);
    bVar21 = *(int *)(unaff_r7 + 0x2c) << 0x1d < 0;
    if (bVar21) {
      uVar9 = 0x2d;
    }
    if (bVar21) {
      *(undefined1 *)(unaff_r7 + 0x39) = uVar9;
    }
    if (bVar21) {
      puVar8 = (undefined1 *)(unaff_r7 + 0x3a);
    }
    else {
      puVar8 = (undefined1 *)(unaff_r7 + 0x39);
    }
    puVar20 = puVar8;
    if (*(int *)(unaff_r7 + 0x2c) << 0x1e < 0) {
      puVar20 = puVar8 + 1;
      *puVar8 = 0x2b;
    }
    puVar8 = puVar20;
    if (*(int *)(unaff_r7 + 0x2c) << 0x1f < 0) {
      puVar8 = puVar20 + 1;
      *puVar20 = 0x20;
    }
    puVar20 = puVar8;
    if (*(int *)(unaff_r7 + 0x2c) << 0x1c < 0) {
      puVar20 = puVar8 + 1;
      *puVar8 = 0x23;
    }
    *puVar20 = 0;
    if (iVar3 < 0) {
      uVar22 = *(undefined8 *)(unaff_r7 + iVar4 * 0x18 + 0xe8);
      *(undefined8 *)(unaff_r7 + 0x10) = uVar22;
      if (-1 < *(int *)(unaff_r7 + 0x1c)) {
LAB_0c2b1b70:
        iVar7 = 0x3e;
        uVar19 = (undefined4)((ulonglong)uVar22 >> 0x20);
        uVar2 = (undefined4)uVar22;
LAB_0c2b1b76:
        uVar22 = CONCAT44(uVar19,uVar2);
        iVar4 = FUN_0ca9d918(uVar2,uVar19,0,0x40240000);
        while( true ) {
          if (iVar4 == 0) break;
          uVar22 = norflash_calib_magic_word_valid_4
                             ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x40240000);
          iVar7 = iVar7 + -1;
          iVar4 = FUN_0ca9d918((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x40240000);
        }
        iVar3 = *(int *)(unaff_r7 + 0x1c);
        iVar4 = iVar3;
        if (iVar7 < iVar3) {
          iVar4 = iVar7 + -1;
        }
        if (iVar7 < iVar3) {
          *(int *)(unaff_r7 + 0x1c) = iVar4;
        }
        iVar4 = FUN_0c2b0b2c(puVar20,*(undefined4 *)(unaff_r7 + 0x18),_FUN_0c2b1dd0,
                             *(uint *)(unaff_r7 + 0x1c) & ~((int)*(uint *)(unaff_r7 + 0x1c) >> 0x1f)
                            );
        puVar20 = puVar20 + iVar4;
      }
    }
    else {
      iVar7 = iVar3;
      if (0x3e < iVar3) {
        iVar7 = 0x3f;
      }
      *(int *)(unaff_r7 + 0x10) = iVar7;
      iVar7 = FUN_0c2b0b2c(puVar20,*(undefined4 *)(unaff_r7 + 0x18),0x2ccb3144);
      puVar20 = puVar20 + iVar7;
      *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) - iVar7;
      iVar7 = *(int *)(unaff_r7 + 0x10);
      if (-1 < *(int *)(unaff_r7 + 0x1c)) {
        uVar22 = *(undefined8 *)(unaff_r7 + iVar4 * 0x18 + 0xe8);
        *(undefined8 *)(unaff_r7 + 0x10) = uVar22;
        if ((iVar3 == 0) || (iVar7 < *(int *)(unaff_r7 + 0x1c))) goto LAB_0c2b1b70;
        uVar19 = (undefined4)((ulonglong)uVar22 >> 0x20);
        uVar2 = (undefined4)uVar22;
        iVar7 = 0x3e - iVar7;
        goto LAB_0c2b1b76;
      }
      *(undefined8 *)(unaff_r7 + 0x10) = *(undefined8 *)(unaff_r7 + iVar4 * 0x18 + 0xe8);
    }
    puVar8 = puVar20;
    if (*(int *)(unaff_r7 + 0x2c) << 0x1a < 0) {
      puVar8 = puVar20 + 1;
      *puVar20 = 0x6c;
    }
    uVar5 = *(uint *)(unaff_r7 + 0x2c);
    if ((int)(uVar5 << 0xd) < 0) {
      bVar21 = (uVar5 & 0x1000) == 0;
      if (bVar21) {
        uVar5 = 0x65;
      }
      uVar9 = (undefined1)uVar5;
      if (!bVar21) {
        uVar9 = 0x45;
      }
    }
    else if ((int)(uVar5 << 0xc) < 0) {
      bVar21 = (uVar5 & 0x1000) == 0;
      if (bVar21) {
        uVar5 = 0x67;
      }
      uVar9 = (undefined1)uVar5;
      if (!bVar21) {
        uVar9 = 0x47;
      }
    }
    else {
      uVar9 = 0x66;
    }
    pcVar13 = (char *)(unaff_r7 + 0x98);
    *puVar8 = uVar9;
    puVar8[1] = 0;
    FUN_0ca468b8(pcVar13,puVar15,*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
    cVar10 = *pcVar13;
    pcVar14 = pcVar13;
    if (cVar10 != '\0') {
      do {
        pcVar17 = pcVar14;
        uVar2 = *unaff_r11;
        *(char *)(unaff_r7 + 0x37) = cVar10;
        iVar4 = FUN_0c29e350(uVar2,unaff_r7 + 0x37,1);
        if (iVar4 != 0) goto LAB_0c2b1968;
        cVar10 = pcVar17[1];
        pcVar14 = pcVar17 + 1;
      } while (cVar10 != '\0');
      pcVar17 = pcVar17 + (int)(unaff_r6 + (1 - (int)pcVar13));
    }
    goto LAB_0c2b177a;
  }
  if (iVar4 != 0) goto LAB_0c2b1968;
  pcVar17 = unaff_r6 + 1;
  goto LAB_0c2b177a;
LAB_0c2b1e18:
  *(uint *)(unaff_r7 + 0x18) = (uVar6 << 0x1c) >> 0x1f;
  if ((int)(uVar6 << 0x15) < 0) {
    uVar18 = 8;
    *(undefined4 *)(unaff_r7 + 0x10) = 8;
LAB_0c2b1f92:
    if (uVar5 == 0xffffffff) {
      uVar5 = 1;
    }
    uVar6 = 0;
    if (iVar4 == 0 && iVar3 == 0) {
      puVar8 = (undefined1 *)(unaff_r7 + 0xd6);
      *(undefined1 **)(unaff_r7 + 0x1c) = puVar8;
      param_3 = 0;
      param_1 = unaff_r10;
      param_4 = uVar5;
      goto LAB_0c2b1cd0;
    }
  }
  else {
    if ((int)(uVar6 << 0x14) < 0) {
      uVar18 = 0x10;
      if ((int)(uVar6 << 0x13) < 0) {
        *(undefined4 *)(unaff_r7 + 0x10) = 0x10;
        *(undefined4 *)(unaff_r7 + 0x20) = 0x2cd9709c;
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x10) = 0x10;
        *(undefined4 *)(unaff_r7 + 0x20) = 0x2cd970c4;
      }
      goto LAB_0c2b1f92;
    }
    if (((int)(uVar6 << 0x16) < 0) || (-1 < iVar3)) {
      uVar18 = 10;
      *(undefined4 *)(unaff_r7 + 0x10) = 10;
      goto LAB_0c2b1f92;
    }
    bVar21 = iVar4 != 0;
    iVar4 = -iVar4;
    iVar3 = -iVar3 - (uint)bVar21;
    uVar18 = 10;
    if (uVar5 == 0xffffffff) {
      uVar6 = 1;
      *(undefined4 *)(unaff_r7 + 0x10) = 10;
      uVar5 = uVar6;
    }
    else {
      uVar6 = 1;
      *(undefined4 *)(unaff_r7 + 0x10) = 10;
      uVar18 = 10;
    }
  }
LAB_0c2b1c8c:
  uVar22 = CONCAT44(iVar3,iVar4);
  *(uint *)(unaff_r7 + 8) = uVar6;
  *(uint *)(unaff_r7 + 0xc) = uVar5;
  *(char **)(unaff_r7 + 4) = unaff_r6;
  iVar4 = *(int *)(unaff_r7 + 0x20);
  *(undefined1 **)(unaff_r7 + 0x1c) = (undefined1 *)(unaff_r7 + 0xd6);
  puVar20 = (undefined1 *)(unaff_r7 + 0xd6);
  do {
    uVar16 = (uint)((ulonglong)uVar22 >> 0x20);
    uVar6 = (uint)uVar22;
    uVar5 = uVar18;
    uVar22 = FUN_0ca9dd58(uVar6,uVar16,uVar18,0);
    puVar8 = puVar20 + -1;
    *puVar20 = *(undefined1 *)(iVar4 + uVar5);
    puVar20 = puVar8;
  } while (uVar16 != 0 || uVar16 < (uVar18 <= uVar6));
  param_3 = *(int *)(unaff_r7 + 8);
  unaff_r6 = *(char **)(unaff_r7 + 4);
  iVar4 = *(int *)(unaff_r7 + 0x1c) - (int)puVar8;
  uVar5 = *(uint *)(unaff_r7 + 0xc) - iVar4;
  param_1 = unaff_r10 - iVar4;
  param_4 = *(uint *)(unaff_r7 + 0xc);
LAB_0c2b1cd0:
  unaff_r9 = puVar8;
  if (*(int *)(unaff_r7 + 0x18) == 0) goto LAB_0c2b1de4;
  if (*(int *)(unaff_r7 + 0x10) == 8) {
    if (0 < (int)uVar5) goto LAB_0c2b1de8;
    unaff_r9 = puVar8 + -1;
    *puVar8 = 0x30;
    param_1 = param_1 + -1;
    goto LAB_0c2b1cee;
  }
  if (((int)uVar5 < 1) || (param_1 = unaff_r10 - param_4, puVar8 < (undefined1 *)(unaff_r7 + 0x98)))
  {
LAB_0c2b1ce6:
    if (*(int *)(unaff_r7 + 0x10) == 0x10) {
      param_1 = param_1 + -2;
    }
    goto LAB_0c2b1cee;
  }
  goto LAB_0c2b1dfa;
}


