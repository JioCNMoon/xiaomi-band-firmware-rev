// FUN_0c23d344 @ 0xc23d344  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c23d344(void)

{
  code *pcVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 uVar11;
  char cVar12;
  undefined4 *puVar13;
  int unaff_r4;
  uint uVar14;
  char *pcVar15;
  int iVar16;
  undefined4 *puVar17;
  int unaff_r7;
  uint unaff_r8;
  undefined4 *puVar18;
  int unaff_r9;
  undefined4 *unaff_r10;
  char *unaff_r11;
  bool bVar19;
  longlong lVar20;
  
code_r0x0c23d344:
  if (unaff_r4 != 0) goto LAB_0c23ce56;
LAB_0c23d34a:
  uVar3 = func_0x0c4c85b0(*(undefined4 *)(unaff_r7 + 0xd4));
  if (uVar3 < unaff_r8) goto LAB_0c23ce72;
  iVar16 = (uVar3 - unaff_r8) + *(int *)(unaff_r7 + 0xd4);
  iVar4 = FUN_0c261220(unaff_r11,iVar16,unaff_r8);
  if (iVar4 == 0) goto LAB_0c23ce72;
  if ((unaff_r8 != uVar3) && (*(char *)(iVar16 + -1) != '.')) goto LAB_0c23ce72;
LAB_0c23d382:
  (*pcRam200c9aec)(unaff_r10[5]);
  iVar4 = FUN_0c261344(unaff_r11,unaff_r8 + 1);
  unaff_r10[5] = iVar4;
  if ((iVar4 != 0) && (*(undefined1 *)(iVar4 + unaff_r8) = 0, unaff_r10[5] != 0)) {
    if (unaff_r4 == 0) {
      *(undefined1 *)(unaff_r10 + 8) = 1;
    }
LAB_0c23ccc0:
    pcVar10 = *(char **)(unaff_r7 + 0x24);
    cVar12 = *pcVar10;
    while (cVar12 != '\0') {
LAB_0c23c9b6:
      while ((cVar12 != ' ' && (cVar12 != '\t'))) {
        if (cVar12 != ';') goto LAB_0c23c9c8;
        do {
          pcVar15 = pcVar10;
          cVar12 = pcVar15[1];
          pcVar10 = pcVar15 + 1;
          if (cVar12 == '\0') {
            uVar3 = FUN_0c130688(pcVar10,0x2cb4157c);
            if (uVar3 == 0) goto LAB_0c23c9c8;
            goto LAB_0c23cbc2;
          }
        } while ((cVar12 == ' ') || (cVar12 == '\t'));
        uVar3 = FUN_0c130688(pcVar10,0x2cb4157c);
        if (uVar3 != 0) {
LAB_0c23cbc2:
          pcVar9 = pcVar10 + uVar3;
          pcVar5 = pcVar9;
          do {
            pcVar5 = pcVar5 + -1;
            uVar14 = uVar3 - 1;
            if ((*pcVar5 != ' ') && (*pcVar5 != '\t')) {
              if (*pcVar9 == '=') goto LAB_0c23cbe4;
              if (0xffe < uVar3) {
                unaff_r8 = 0;
                goto LAB_0c23cc20;
              }
              unaff_r11 = (char *)0x0;
              iVar4 = 0;
              *(char **)(unaff_r7 + 0x24) = pcVar9;
              unaff_r8 = 0;
              goto LAB_0c23cc9e;
            }
            uVar3 = uVar14;
          } while (uVar14 != 0);
          if (*pcVar9 == '=') {
LAB_0c23cbe4:
            unaff_r11 = pcVar9 + 1;
            *(char **)(unaff_r7 + 0x20) = pcVar9;
            unaff_r8 = FUN_0c130688(unaff_r11,0x2cb41584);
            *(char **)(unaff_r7 + 0x24) = unaff_r11 + unaff_r8;
            if (unaff_r8 != 0) {
              pcVar5 = (char *)(unaff_r8 + 1 + *(int *)(unaff_r7 + 0x20));
              do {
                pcVar5 = pcVar5 + -1;
                if ((*pcVar5 != ' ') && (*pcVar5 != '\t')) goto LAB_0c23cc72;
                unaff_r8 = unaff_r8 - 1;
              } while (unaff_r8 != 0);
              if (0xffe < uVar3) goto LAB_0c23cc20;
              goto LAB_0c23cc9c;
            }
            if (0xffe < uVar3) goto LAB_0c23cc20;
            unaff_r11 = *(char **)(unaff_r7 + 0x24);
            iVar4 = *(int *)(unaff_r7 + 0x1c);
            goto LAB_0c23cc9e;
          }
          *(char **)(unaff_r7 + 0x24) = pcVar9;
          iVar4 = 0;
          unaff_r8 = 0;
          unaff_r11 = (char *)0x0;
          goto LAB_0c23cd88;
        }
      }
      pcVar10 = pcVar10 + 1;
      cVar12 = *pcVar10;
    }
LAB_0c23c9c8:
    if (*(int *)(unaff_r7 + 4) != 0) goto LAB_0c23cb1a;
    if ((unaff_r10[5] == 0) && (*(int *)(unaff_r7 + 0xd4) != 0)) {
      iVar4 = (*pcRam200c9ae4)(*(int *)(unaff_r7 + 0xd4));
      unaff_r10[5] = iVar4;
      if (iVar4 == 0) goto LAB_0c23cb1a;
    }
    if ((unaff_r10[3] == 0) && (*(int *)(unaff_r7 + 0xd8) != 0)) {
      iVar4 = FUN_0c130bb0(*(int *)(unaff_r7 + 0xd8),0x3f);
      if (iVar4 == 0) {
        iVar4 = FUN_0c130c74(*(undefined4 *)(unaff_r7 + 0xd8),0x2f);
      }
      else {
        iVar4 = FUN_0c23f058(*(int *)(unaff_r7 + 0xd8),0x2f,iVar4 - *(int *)(unaff_r7 + 0xd8));
      }
      if (iVar4 != 0) {
        iVar4 = iVar4 - *(int *)(unaff_r7 + 0xd8);
        iVar16 = iVar4 + 1;
        iVar4 = (*pcRam200c9af0)(iVar4 + 2);
        unaff_r10[3] = iVar4;
        if (iVar4 == 0) goto LAB_0c23cb1a;
        func_0x0c4c8db0(iVar4,*(undefined4 *)(unaff_r7 + 0xd8),iVar16);
        *(undefined1 *)(unaff_r10[3] + iVar16) = 0;
        iVar4 = FUN_0c23c8a4(unaff_r10[3]);
        unaff_r10[4] = iVar4;
        if (iVar4 == 0) goto LAB_0c23cb1a;
      }
    }
    if (unaff_r10[1] == 0) goto LAB_0c23cb1a;
    *(char *)(*(int *)(unaff_r7 + 0x14) + 0x124) =
         *(char *)(*(int *)(unaff_r7 + 0x14) + 0x124) + '\x01';
    uVar3 = (uint)*(byte *)(unaff_r10 + 10);
    if ((int)(uVar3 << 0x1f) < 0) {
      if (*(char *)((int)unaff_r10 + 0x21) == '\0') goto LAB_0c23cb1a;
      if ((int)(uVar3 << 0x1e) < 0) {
LAB_0c23ca12:
        pcVar10 = (char *)unaff_r10[3];
        if ((((pcVar10 == (char *)0x0) || (*pcVar10 != '/')) || (pcVar10[1] != '\0')) ||
           (*(char *)(unaff_r10 + 8) != '\0')) goto LAB_0c23cb1a;
      }
    }
    else if ((int)(uVar3 << 0x1e) < 0) {
      if (*(char *)((int)unaff_r10 + 0x21) != '\0') goto LAB_0c23ca12;
      goto LAB_0c23cb1a;
    }
    cVar12 = *(char *)(*(int *)(unaff_r7 + 0x18) + 0x110);
    if (((cVar12 == '\0') && (*(char *)(*(int *)(unaff_r7 + 0x18) + 0x111) != '\0')) &&
       (unaff_r10[6] == 0 && unaff_r10[7] == 0)) goto LAB_0c23cb1a;
    iVar4 = *(int *)(unaff_r7 + 0x18);
    *(char *)((int)unaff_r10 + 0x22) = cVar12;
    iVar16 = *(int *)(iVar4 + 0x10c) + 1;
    *(int *)(iVar4 + 0x10c) = iVar16;
    unaff_r10[9] = iVar16;
    if (unaff_r9 == 0) {
      FUN_0c23c6ac(iVar4);
    }
    iVar4 = FUN_0c23c828(unaff_r10[5]);
    puVar13 = *(undefined4 **)(*(int *)(unaff_r7 + 0x18) + iVar4 * 4);
    if (puVar13 != (undefined4 *)0x0) {
      if (*(int *)(unaff_r7 + 0x10) != 0) {
        puVar18 = (undefined4 *)0x0;
        puVar17 = (undefined4 *)0x0;
        uVar3 = 0;
        puVar2 = puVar13;
        goto LAB_0c23d666;
      }
      uVar3 = 0;
      puVar17 = (undefined4 *)0x0;
      puVar18 = (undefined4 *)0x0;
      puVar2 = puVar13;
      goto LAB_0c23ca84;
    }
    if ((*(char *)(*(int *)(unaff_r7 + 0x18) + 0x110) == '\0') ||
       (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x65e) << 0x1c))) goto LAB_0c23d77e;
    uVar8 = 0x2cb41574;
    uVar3 = 0;
    goto LAB_0c23d5c4;
  }
  goto LAB_0c23cb1a;
  while (unaff_r8 = unaff_r8 - 1, unaff_r11 = pcVar5, uVar14 = uVar3, unaff_r8 != 0) {
LAB_0c23cc72:
    pcVar5 = unaff_r11 + 1;
    if ((*unaff_r11 != ' ') && (*unaff_r11 != '\t')) {
      iVar4 = func_0x0c4c8538(unaff_r11,9,unaff_r8);
      if (iVar4 != 0) {
        FUN_0c23c658();
        if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x65e) << 0x1c)) {
          return (undefined4 *)0x0;
        }
        FUN_0c23f820(*(undefined4 *)(unaff_r7 + 0x14),0x2cb41588);
        return (undefined4 *)0x0;
      }
      uVar14 = unaff_r8;
      if (0xffe < uVar3) goto LAB_0c23cc20;
      break;
    }
  }
  if ((0xffe < uVar14) || (0x1000 < unaff_r8 + uVar3)) {
LAB_0c23cc20:
    FUN_0c23c658();
    if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x65e) << 0x1c)) {
      return (undefined4 *)0x0;
    }
    FUN_0c23f820(*(undefined4 *)(unaff_r7 + 0x14),0x2cb415a8,uVar3,unaff_r8);
    return (undefined4 *)0x0;
  }
LAB_0c23cc9c:
  iVar4 = *(int *)(unaff_r7 + 0x1c);
LAB_0c23cc9e:
  uVar14 = uVar3;
  if (uVar3 < 7) {
LAB_0c23cd88:
    if (unaff_r10[1] == 0) goto LAB_0c23ccfc;
    if (unaff_r8 == 0) {
      if (uVar14 != 6) {
        if ((iVar4 == 0) || (uVar14 != 4)) goto LAB_0c23ccc0;
        goto LAB_0c23ceb4;
      }
      *(int *)(unaff_r7 + 0x20) = iVar4;
      iVar4 = FUN_0c261220(0x2cb4970c,pcVar10,6);
      if (iVar4 == 0) {
        if (*(int *)(unaff_r7 + 0x20) != 0) {
          FUN_0c261220(0x2cb41714,pcVar10,6);
        }
        goto LAB_0c23ccc0;
      }
      if ((*(int *)(unaff_r7 + 0x10) == 0) && (*(char *)(*(int *)(unaff_r7 + 0x18) + 0x110) != '\0')
         ) goto LAB_0c23cb1a;
      *(undefined1 *)((int)unaff_r10 + 0x21) = 1;
      pcVar10 = *(char **)(unaff_r7 + 0x24);
      cVar12 = *pcVar10;
    }
    else {
      if (uVar14 == 4) {
LAB_0c23ceb4:
        iVar4 = FUN_0c261220(0x2cc87dd4,pcVar10,4);
        if (iVar4 == 0) goto LAB_0c23ccc0;
        (*pcRam200c9aec)(unaff_r10[3]);
        iVar4 = FUN_0c261344(unaff_r11,unaff_r8 + 1);
        unaff_r10[3] = iVar4;
        if ((iVar4 == 0) || (*(undefined1 *)(iVar4 + unaff_r8) = 0, unaff_r10[3] == 0))
        goto LAB_0c23cb1a;
        (*pcRam200c9aec)(unaff_r10[4]);
        iVar4 = FUN_0c23c8a4(unaff_r10[3]);
        unaff_r10[4] = iVar4;
        if (iVar4 == 0) goto LAB_0c23cb1a;
        goto LAB_0c23ccc0;
      }
      if ((uVar14 != 6) || (iVar4 = FUN_0c261220(0x2cb41714,pcVar10,6), iVar4 == 0))
      goto LAB_0c23ccc0;
      if (*unaff_r11 == '.') {
        unaff_r8 = unaff_r8 - 1;
        unaff_r11 = unaff_r11 + 1;
      }
      if (((unaff_r8 == 9) && (iVar4 = FUN_0c261220(unaff_r11,0x2cb4162c,9), iVar4 != 0)) ||
         ((iVar4 = func_0x0c4c8538(unaff_r11,0x2e,unaff_r8), iVar4 != 0 &&
          (1 < unaff_r8 - (iVar4 - (int)unaff_r11))))) {
        if (*(int *)(unaff_r7 + 0xd4) == 0) {
          unaff_r4 = FUN_0c249270(unaff_r11);
          goto LAB_0c23d382;
        }
        unaff_r4 = FUN_0c249270(*(int *)(unaff_r7 + 0xd4));
        goto code_r0x0c23d344;
      }
      unaff_r4 = FUN_0c249270(0x2cb343d8);
      *(undefined4 *)(unaff_r7 + 0xd4) = 0x2cb343d8;
      if (unaff_r4 == 0) goto LAB_0c23d34a;
LAB_0c23ce56:
      iVar4 = FUN_0c130c48(unaff_r11,*(undefined4 *)(unaff_r7 + 0xd4),unaff_r8);
      if ((iVar4 == 0) &&
         (uVar3 = func_0x0c4c85b0(*(undefined4 *)(unaff_r7 + 0xd4)), uVar3 == unaff_r8))
      goto LAB_0c23d382;
LAB_0c23ce72:
      if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x65e) << 0x1c) < 0) {
        FUN_0c23f820(*(undefined4 *)(unaff_r7 + 0x14),0x2cb41638,unaff_r11);
      }
      pcVar10 = *(char **)(unaff_r7 + 0x24);
      cVar12 = *pcVar10;
      *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x1c);
    }
    goto joined_r0x0c23d95e;
  }
  if ((cVar12 == '_') && (pcVar15[2] == '_')) {
    *(int *)(unaff_r7 + 0x20) = iVar4;
    iVar16 = FUN_0c261220(0x2cb415dc,pcVar10,9);
    iVar4 = *(int *)(unaff_r7 + 0x20);
    if (iVar16 == 0) {
      *(int *)(unaff_r7 + 0x20) = iVar4;
      iVar16 = FUN_0c261220(0x2cb415e8,pcVar10,7);
      iVar4 = *(int *)(unaff_r7 + 0x20);
      if (iVar16 == 0) goto LAB_0c23cca6;
      *(byte *)(unaff_r10 + 10) = *(byte *)(unaff_r10 + 10) | 2;
      iVar16 = unaff_r10[1];
    }
    else {
      *(byte *)(unaff_r10 + 10) = *(byte *)(unaff_r10 + 10) | 1;
      iVar16 = unaff_r10[1];
    }
  }
  else {
LAB_0c23cca6:
    iVar16 = unaff_r10[1];
  }
  if (iVar16 == 0) {
LAB_0c23ccfc:
    if (iVar4 == 0) goto LAB_0c23cb1a;
    (*pcRam200c9aec)(0);
    iVar4 = FUN_0c261344(pcVar10,uVar14 + 1);
    unaff_r10[1] = iVar4;
    if (iVar4 != 0) {
      *(undefined1 *)(iVar4 + uVar14) = 0;
    }
    (*pcRam200c9aec)(unaff_r10[2]);
    iVar4 = FUN_0c261344(unaff_r11,unaff_r8 + 1);
    unaff_r10[2] = iVar4;
    if (iVar4 != 0) {
      *(undefined1 *)(iVar4 + unaff_r8) = 0;
    }
    iVar4 = unaff_r10[1];
    if ((iVar4 == 0) || (iVar16 = unaff_r10[2], iVar16 == 0)) goto LAB_0c23cb1a;
    iVar7 = FUN_0c130688(iVar16,0x2ccf5b34);
    if ((*(char *)(iVar16 + iVar7) == '\0') &&
       (iVar16 = FUN_0c130688(iVar4,0x2ccf5b34), *(char *)(iVar4 + iVar16) == '\0'))
    goto LAB_0c23ccc0;
    if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x65e) << 0x1c) < 0) {
      FUN_0c23f820(*(undefined4 *)(unaff_r7 + 0x14),0x2cb415f0);
    }
    goto LAB_0c23cb1a;
  }
  if (unaff_r8 == 0) {
    if (uVar3 == 8) {
      iVar4 = FUN_0c261220(_FUN_0c23d630,pcVar10,8);
      if (iVar4 != 0) {
        *(undefined1 *)((int)unaff_r10 + 0x23) = 1;
      }
      goto LAB_0c23ccc0;
    }
    if (iVar4 == 0) goto LAB_0c23ccc0;
  }
  if ((uVar3 != 7) || (iVar4 = FUN_0c261220(0x2cb60d24,pcVar10,7), iVar4 != 0)) goto LAB_0c23ccc0;
  iVar4 = FUN_0c261220(0x2cb41668,pcVar10,7);
  if (iVar4 == 0) {
    iVar4 = FUN_0c261220(0x2cb41670,pcVar10,7);
    if (((iVar4 != 0) && (unaff_r10[6] == 0 && unaff_r10[7] == 0)) && (unaff_r8 < 0x80)) {
      func_0x0c4c8db0(unaff_r7 + 0x28,unaff_r11,unaff_r8);
      *(undefined1 *)(unaff_r8 + unaff_r7 + 0x28) = 0;
      lVar20 = FUN_0c25a198(unaff_r7 + 0x28);
      if (lVar20 == 0) {
        unaff_r10[6] = 1;
        unaff_r10[7] = 0;
      }
      else if (lVar20 < 0) {
        unaff_r10[6] = 0;
        unaff_r10[7] = 0;
      }
      else {
        *(longlong *)(unaff_r10 + 6) = lVar20;
      }
    }
    goto LAB_0c23ccc0;
  }
  if (*unaff_r11 == '\"') {
    unaff_r11 = unaff_r11 + 1;
  }
  iVar4 = FUN_0c26145c(unaff_r11,0,10,unaff_r10 + 6);
  if (iVar4 == 1) {
LAB_0c23d786:
    unaff_r10[6] = 0xffffffff;
    unaff_r10[7] = 0x7fffffff;
    pcVar10 = *(char **)(unaff_r7 + 0x24);
    cVar12 = *pcVar10;
  }
  else {
    if (iVar4 != 2) {
      if (iVar4 != 0) goto LAB_0c23ccc0;
      uVar3 = unaff_r10[6];
      iVar4 = unaff_r10[7];
      if (uVar3 != 0 || iVar4 != 0) {
        bVar19 = ~*(uint *)(unaff_r7 + 0xc) < uVar3;
        iVar16 = 0x7fffffff - *(int *)(unaff_r7 + 8);
        if ((int)((iVar16 - iVar4) - (uint)bVar19) < 0 ==
            (SBORROW4(iVar16,iVar4) != SBORROW4(iVar16 - iVar4,(uint)bVar19))) {
          uVar14 = *(uint *)(unaff_r7 + 0xc);
          unaff_r10[6] = uVar3 + uVar14;
          pcVar10 = *(char **)(unaff_r7 + 0x24);
          unaff_r10[7] = iVar4 + *(int *)(unaff_r7 + 8) + (uint)CARRY4(uVar3,uVar14);
          cVar12 = *pcVar10;
          goto joined_r0x0c23d95e;
        }
        goto LAB_0c23d786;
      }
    }
    unaff_r10[6] = 1;
    unaff_r10[7] = 0;
    pcVar10 = *(char **)(unaff_r7 + 0x24);
    cVar12 = *pcVar10;
  }
joined_r0x0c23d95e:
  if (cVar12 == '\0') goto LAB_0c23c9c8;
  goto LAB_0c23c9b6;
LAB_0c23ca84:
  puVar13 = puVar2;
  iVar16 = FUN_0c2611c0(puVar13[1],unaff_r10[1]);
  if (iVar16 != 0) {
    if (puVar13[5] == 0) {
      if (unaff_r10[5] == 0) goto LAB_0c23cab0;
    }
    else if ((unaff_r10[5] != 0) && (iVar16 = FUN_0c2611c0(), iVar16 != 0)) {
LAB_0c23cab0:
      iVar16 = puVar13[4];
      if ((iVar16 != 0) &&
         (((iVar7 = unaff_r10[4], *(int *)(unaff_r7 + 0x24) = iVar7, iVar7 != 0 &&
           (*(char *)((int)puVar13 + 0x21) != '\0')) && (*(char *)((int)unaff_r10 + 0x21) == '\0')))
         ) {
        iVar7 = FUN_0c130bb0(iVar16 + 1,0x2f);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x24);
        if (iVar7 == 0) {
          *(undefined4 *)(unaff_r7 + 0x24) = uVar8;
          iVar7 = func_0x0c4c85b0(iVar16);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x24);
        }
        else {
          iVar7 = iVar7 - iVar16;
        }
        iVar16 = FUN_0c261220(iVar16,uVar8,iVar7);
        if (iVar16 != 0) {
          if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x65e) << 0x1c) < 0) {
            FUN_0c23f820(*(undefined4 *)(unaff_r7 + 0x14),0x2cb41694,unaff_r10[1],unaff_r10[5]);
          }
          goto LAB_0c23cb1a;
        }
      }
    }
  }
  if ((puVar17 == (undefined4 *)0x0) &&
     (iVar16 = FUN_0c2611c0(puVar13[1],unaff_r10[1]), iVar16 != 0)) {
    if (puVar13[5] == 0) {
      if (unaff_r10[5] != 0) goto LAB_0c23d4a6;
LAB_0c23d4b0:
      iVar16 = puVar13[4];
      iVar7 = unaff_r10[4];
      if (iVar16 != 0) {
        if ((iVar7 == 0) || (iVar16 = FUN_0c2611c0(), iVar16 == 0)) goto LAB_0c23d4a8;
        iVar16 = puVar13[4];
        iVar7 = unaff_r10[4];
      }
      if ((iVar7 == 0) == (iVar16 == 0)) {
        uVar3 = (uint)*(byte *)((int)unaff_r10 + 0x22);
        puVar17 = unaff_r10;
        puVar18 = puVar13;
        if (uVar3 != 0) goto LAB_0c23d3c8;
        if (*(char *)((int)puVar13 + 0x22) != '\0') goto LAB_0c23cb1a;
        uVar3 = 1;
        goto LAB_0c23d3c8;
      }
    }
    else {
      if (((unaff_r10[5] != 0) && (iVar16 = FUN_0c2611c0(), iVar16 != 0)) &&
         (*(char *)(unaff_r10 + 8) == *(char *)(puVar13 + 8))) goto LAB_0c23d4b0;
LAB_0c23d4a6:
      if (uVar3 != 0) goto LAB_0c23d4b0;
    }
LAB_0c23d4a8:
    uVar3 = 0;
  }
LAB_0c23d3c8:
  puVar2 = (undefined4 *)*puVar13;
  if ((undefined4 *)*puVar13 == (undefined4 *)0x0) goto LAB_0c23d546;
  goto LAB_0c23ca84;
LAB_0c23d666:
  puVar13 = puVar2;
  iVar16 = FUN_0c2611c0(puVar13[1],unaff_r10[1]);
  if (((iVar16 != 0) && (puVar13[5] != 0)) && (unaff_r10[5] != 0)) {
    FUN_0c2611c0();
  }
  if (puVar17 == (undefined4 *)0x0) {
    iVar16 = FUN_0c2611c0(puVar13[1],unaff_r10[1]);
    if (iVar16 != 0) {
      if (puVar13[5] == 0) {
        if (unaff_r10[5] != 0) goto LAB_0c23d6e2;
LAB_0c23d6ec:
        iVar16 = puVar13[4];
        iVar7 = unaff_r10[4];
        if (iVar16 != 0) {
          if ((iVar7 == 0) || (iVar16 = FUN_0c2611c0(), iVar16 == 0)) goto LAB_0c23d6e4;
          iVar16 = puVar13[4];
          iVar7 = unaff_r10[4];
        }
        if ((iVar16 == 0) == (iVar7 == 0)) {
          uVar3 = (uint)*(byte *)((int)unaff_r10 + 0x22);
          puVar17 = unaff_r10;
          puVar18 = puVar13;
          if (uVar3 == 0) {
            if (*(char *)((int)puVar13 + 0x22) != '\0') {
LAB_0c23cb1a:
              FUN_0c23c658();
              return (undefined4 *)0x0;
            }
            uVar3 = *(uint *)(unaff_r7 + 0x10);
          }
          goto LAB_0c23d6ba;
        }
      }
      else {
        if (((unaff_r10[5] != 0) && (iVar16 = FUN_0c2611c0(), iVar16 != 0)) &&
           (*(char *)(puVar13 + 8) == *(char *)(unaff_r10 + 8))) goto LAB_0c23d6ec;
LAB_0c23d6e2:
        if (uVar3 != 0) goto LAB_0c23d6ec;
      }
LAB_0c23d6e4:
      uVar3 = 0;
    }
LAB_0c23d6ba:
    puVar2 = (undefined4 *)*puVar13;
    if ((undefined4 *)*puVar13 == (undefined4 *)0x0) goto LAB_0c23d546;
    goto LAB_0c23d666;
  }
  puVar2 = (undefined4 *)*puVar13;
  if ((undefined4 *)*puVar13 == (undefined4 *)0x0) goto LAB_0c23d54c;
  do {
    puVar13 = puVar2;
    iVar16 = FUN_0c2611c0(puVar13[1],unaff_r10[1]);
    if (((iVar16 != 0) && (puVar13[5] != 0)) && (unaff_r10[5] != 0)) {
      FUN_0c2611c0();
    }
    puVar2 = (undefined4 *)*puVar13;
  } while ((undefined4 *)*puVar13 != (undefined4 *)0x0);
LAB_0c23d546:
  if (puVar17 != (undefined4 *)0x0) {
LAB_0c23d54c:
    *puVar17 = *puVar18;
    puVar17[9] = puVar18[9];
    (*pcRam200c9aec)(puVar18[1]);
    (*pcRam200c9aec)(puVar18[2]);
    (*pcRam200c9aec)(puVar18[5]);
    (*pcRam200c9aec)(puVar18[3]);
    (*pcRam200c9aec)(puVar18[4]);
    uVar8 = puVar17[1];
    uVar6 = puVar17[2];
    uVar11 = puVar17[3];
    *puVar18 = *puVar17;
    puVar18[1] = uVar8;
    puVar18[2] = uVar6;
    puVar18[3] = uVar11;
    uVar8 = puVar17[5];
    uVar6 = puVar17[6];
    uVar11 = puVar17[7];
    puVar18[4] = puVar17[4];
    puVar18[5] = uVar8;
    puVar18[6] = uVar6;
    puVar18[7] = uVar11;
    pcVar1 = pcRam200c9aec;
    uVar8 = puVar17[9];
    uVar6 = puVar17[10];
    uVar11 = puVar17[0xb];
    puVar18[8] = puVar17[8];
    puVar18[9] = uVar8;
    puVar18[10] = uVar6;
    puVar18[0xb] = uVar11;
    (*pcVar1)(puVar17);
    unaff_r10 = puVar18;
  }
  if ((*(char *)(*(int *)(unaff_r7 + 0x18) + 0x110) == '\0') ||
     (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x65e) << 0x1c))) {
    if (uVar3 != 0) goto LAB_0c23d5f2;
LAB_0c23d64a:
    *puVar13 = unaff_r10;
  }
  else {
    uVar8 = 0x2cb41574;
    if (uVar3 != 0) {
      uVar8 = 0x2cb41568;
    }
LAB_0c23d5c4:
    FUN_0c23f820(*(undefined4 *)(unaff_r7 + 0x14),0x2cb416dc,uVar8,unaff_r10[1]);
    if (uVar3 != 0) goto LAB_0c23d5f2;
    if (puVar13 != (undefined4 *)0x0) goto LAB_0c23d64a;
LAB_0c23d77e:
    *(undefined4 **)(*(int *)(unaff_r7 + 0x18) + iVar4 * 4) = unaff_r10;
  }
  *(int *)(*(int *)(unaff_r7 + 0x18) + 0x108) = *(int *)(*(int *)(unaff_r7 + 0x18) + 0x108) + 1;
LAB_0c23d5f2:
  uVar3 = unaff_r10[6];
  iVar4 = unaff_r10[7];
  if (uVar3 != 0 || iVar4 != 0) {
    iVar7 = *(int *)(unaff_r7 + 0x18);
    iVar16 = *(int *)(iVar7 + 0x104);
    bVar19 = uVar3 < *(uint *)(iVar7 + 0x100);
    if ((int)((iVar4 - iVar16) - (uint)bVar19) < 0 !=
        (SBORROW4(iVar4,iVar16) != SBORROW4(iVar4 - iVar16,(uint)bVar19))) {
      *(uint *)(iVar7 + 0x100) = uVar3;
      *(int *)(iVar7 + 0x104) = iVar4;
    }
  }
  return unaff_r10;
}


