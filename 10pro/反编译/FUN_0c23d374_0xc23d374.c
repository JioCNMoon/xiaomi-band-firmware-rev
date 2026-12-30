// FUN_0c23d374 @ 0xc23d374  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c23d374(void)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 uVar12;
  char cVar13;
  undefined4 *puVar14;
  int unaff_r4;
  uint uVar15;
  uint unaff_r5;
  char *pcVar16;
  int unaff_r6;
  undefined4 *puVar17;
  int unaff_r7;
  uint unaff_r8;
  undefined4 *puVar18;
  int unaff_r9;
  undefined4 *unaff_r10;
  char *unaff_r11;
  bool bVar19;
  longlong lVar20;
  
code_r0x0c23d374:
  if ((unaff_r8 != unaff_r5) && (*(char *)(unaff_r6 + -1) != '.')) goto LAB_0c23ce72;
LAB_0c23d382:
  (*pcRam200c9aec)(unaff_r10[5]);
  iVar3 = FUN_0c261344(unaff_r11,unaff_r8 + 1);
  unaff_r10[5] = iVar3;
  if ((iVar3 != 0) && (*(undefined1 *)(iVar3 + unaff_r8) = 0, unaff_r10[5] != 0)) {
    if (unaff_r4 == 0) {
      *(undefined1 *)(unaff_r10 + 8) = 1;
    }
LAB_0c23ccc0:
    pcVar11 = *(char **)(unaff_r7 + 0x24);
    cVar13 = *pcVar11;
    while (cVar13 != '\0') {
LAB_0c23c9b6:
      while ((cVar13 != ' ' && (cVar13 != '\t'))) {
        if (cVar13 != ';') goto LAB_0c23c9c8;
        do {
          pcVar16 = pcVar11;
          cVar13 = pcVar16[1];
          pcVar11 = pcVar16 + 1;
          if (cVar13 == '\0') {
            uVar6 = FUN_0c130688(pcVar11,0x2cb4157c);
            if (uVar6 == 0) goto LAB_0c23c9c8;
            goto LAB_0c23cbc2;
          }
        } while ((cVar13 == ' ') || (cVar13 == '\t'));
        uVar6 = FUN_0c130688(pcVar11,0x2cb4157c);
        if (uVar6 != 0) {
LAB_0c23cbc2:
          pcVar10 = pcVar11 + uVar6;
          pcVar4 = pcVar10;
          do {
            pcVar4 = pcVar4 + -1;
            uVar15 = uVar6 - 1;
            if ((*pcVar4 != ' ') && (*pcVar4 != '\t')) {
              if (*pcVar10 == '=') goto LAB_0c23cbe4;
              if (0xffe < uVar6) {
                unaff_r8 = 0;
                goto LAB_0c23cc20;
              }
              unaff_r11 = (char *)0x0;
              iVar3 = 0;
              *(char **)(unaff_r7 + 0x24) = pcVar10;
              unaff_r8 = 0;
              goto LAB_0c23cc9e;
            }
            uVar6 = uVar15;
          } while (uVar15 != 0);
          if (*pcVar10 == '=') {
LAB_0c23cbe4:
            unaff_r11 = pcVar10 + 1;
            *(char **)(unaff_r7 + 0x20) = pcVar10;
            unaff_r8 = FUN_0c130688(unaff_r11,0x2cb41584);
            *(char **)(unaff_r7 + 0x24) = unaff_r11 + unaff_r8;
            if (unaff_r8 != 0) {
              pcVar4 = (char *)(unaff_r8 + 1 + *(int *)(unaff_r7 + 0x20));
              do {
                pcVar4 = pcVar4 + -1;
                if ((*pcVar4 != ' ') && (*pcVar4 != '\t')) goto LAB_0c23cc72;
                unaff_r8 = unaff_r8 - 1;
              } while (unaff_r8 != 0);
              if (0xffe < uVar6) goto LAB_0c23cc20;
              goto LAB_0c23cc9c;
            }
            if (0xffe < uVar6) goto LAB_0c23cc20;
            unaff_r11 = *(char **)(unaff_r7 + 0x24);
            iVar3 = *(int *)(unaff_r7 + 0x1c);
            goto LAB_0c23cc9e;
          }
          *(char **)(unaff_r7 + 0x24) = pcVar10;
          iVar3 = 0;
          unaff_r8 = 0;
          unaff_r11 = (char *)0x0;
          goto LAB_0c23cd88;
        }
      }
      pcVar11 = pcVar11 + 1;
      cVar13 = *pcVar11;
    }
LAB_0c23c9c8:
    if (*(int *)(unaff_r7 + 4) != 0) goto LAB_0c23cb1a;
    if ((unaff_r10[5] == 0) && (*(int *)(unaff_r7 + 0xd4) != 0)) {
      iVar3 = (*pcRam200c9ae4)(*(int *)(unaff_r7 + 0xd4));
      unaff_r10[5] = iVar3;
      if (iVar3 == 0) goto LAB_0c23cb1a;
    }
    if ((unaff_r10[3] == 0) && (*(int *)(unaff_r7 + 0xd8) != 0)) {
      iVar3 = FUN_0c130bb0(*(int *)(unaff_r7 + 0xd8),0x3f);
      if (iVar3 == 0) {
        iVar3 = FUN_0c130c74(*(undefined4 *)(unaff_r7 + 0xd8),0x2f);
      }
      else {
        iVar3 = FUN_0c23f058(*(int *)(unaff_r7 + 0xd8),0x2f,iVar3 - *(int *)(unaff_r7 + 0xd8));
      }
      if (iVar3 != 0) {
        iVar3 = iVar3 - *(int *)(unaff_r7 + 0xd8);
        iVar7 = iVar3 + 1;
        iVar3 = (*pcRam200c9af0)(iVar3 + 2);
        unaff_r10[3] = iVar3;
        if (iVar3 == 0) goto LAB_0c23cb1a;
        func_0x0c4c8db0(iVar3,*(undefined4 *)(unaff_r7 + 0xd8),iVar7);
        *(undefined1 *)(unaff_r10[3] + iVar7) = 0;
        iVar3 = FUN_0c23c8a4(unaff_r10[3]);
        unaff_r10[4] = iVar3;
        if (iVar3 == 0) goto LAB_0c23cb1a;
      }
    }
    if (unaff_r10[1] == 0) goto LAB_0c23cb1a;
    *(char *)(*(int *)(unaff_r7 + 0x14) + 0x124) =
         *(char *)(*(int *)(unaff_r7 + 0x14) + 0x124) + '\x01';
    uVar6 = (uint)*(byte *)(unaff_r10 + 10);
    if ((int)(uVar6 << 0x1f) < 0) {
      if (*(char *)((int)unaff_r10 + 0x21) == '\0') goto LAB_0c23cb1a;
      if ((int)(uVar6 << 0x1e) < 0) {
LAB_0c23ca12:
        pcVar11 = (char *)unaff_r10[3];
        if ((((pcVar11 == (char *)0x0) || (*pcVar11 != '/')) || (pcVar11[1] != '\0')) ||
           (*(char *)(unaff_r10 + 8) != '\0')) goto LAB_0c23cb1a;
      }
    }
    else if ((int)(uVar6 << 0x1e) < 0) {
      if (*(char *)((int)unaff_r10 + 0x21) != '\0') goto LAB_0c23ca12;
      goto LAB_0c23cb1a;
    }
    cVar13 = *(char *)(*(int *)(unaff_r7 + 0x18) + 0x110);
    if (((cVar13 == '\0') && (*(char *)(*(int *)(unaff_r7 + 0x18) + 0x111) != '\0')) &&
       (unaff_r10[6] == 0 && unaff_r10[7] == 0)) goto LAB_0c23cb1a;
    iVar3 = *(int *)(unaff_r7 + 0x18);
    *(char *)((int)unaff_r10 + 0x22) = cVar13;
    iVar7 = *(int *)(iVar3 + 0x10c) + 1;
    *(int *)(iVar3 + 0x10c) = iVar7;
    unaff_r10[9] = iVar7;
    if (unaff_r9 == 0) {
      FUN_0c23c6ac(iVar3);
    }
    iVar3 = FUN_0c23c828(unaff_r10[5]);
    puVar14 = *(undefined4 **)(*(int *)(unaff_r7 + 0x18) + iVar3 * 4);
    if (puVar14 != (undefined4 *)0x0) {
      if (*(int *)(unaff_r7 + 0x10) != 0) {
        puVar18 = (undefined4 *)0x0;
        puVar17 = (undefined4 *)0x0;
        uVar6 = 0;
        puVar2 = puVar14;
        goto LAB_0c23d666;
      }
      uVar6 = 0;
      puVar17 = (undefined4 *)0x0;
      puVar18 = (undefined4 *)0x0;
      puVar2 = puVar14;
      goto LAB_0c23ca84;
    }
    if ((*(char *)(*(int *)(unaff_r7 + 0x18) + 0x110) == '\0') ||
       (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x65e) << 0x1c))) goto LAB_0c23d77e;
    uVar9 = 0x2cb41574;
    uVar6 = 0;
    goto LAB_0c23d5c4;
  }
  goto LAB_0c23cb1a;
  while (unaff_r8 = unaff_r8 - 1, unaff_r11 = pcVar4, uVar15 = uVar6, unaff_r8 != 0) {
LAB_0c23cc72:
    pcVar4 = unaff_r11 + 1;
    if ((*unaff_r11 != ' ') && (*unaff_r11 != '\t')) {
      iVar3 = func_0x0c4c8538(unaff_r11,9,unaff_r8);
      if (iVar3 != 0) {
        FUN_0c23c658();
        if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x65e) << 0x1c)) {
          return (undefined4 *)0x0;
        }
        FUN_0c23f820(*(undefined4 *)(unaff_r7 + 0x14),0x2cb41588);
        return (undefined4 *)0x0;
      }
      uVar15 = unaff_r8;
      if (0xffe < uVar6) goto LAB_0c23cc20;
      break;
    }
  }
  if ((0xffe < uVar15) || (0x1000 < unaff_r8 + uVar6)) {
LAB_0c23cc20:
    FUN_0c23c658();
    if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x65e) << 0x1c)) {
      return (undefined4 *)0x0;
    }
    FUN_0c23f820(*(undefined4 *)(unaff_r7 + 0x14),0x2cb415a8,uVar6,unaff_r8);
    return (undefined4 *)0x0;
  }
LAB_0c23cc9c:
  iVar3 = *(int *)(unaff_r7 + 0x1c);
LAB_0c23cc9e:
  uVar15 = uVar6;
  if (uVar6 < 7) {
LAB_0c23cd88:
    if (unaff_r10[1] == 0) goto LAB_0c23ccfc;
    if (unaff_r8 == 0) {
      if (uVar15 != 6) {
        if ((iVar3 == 0) || (uVar15 != 4)) goto LAB_0c23ccc0;
LAB_0c23ceb4:
        iVar3 = FUN_0c261220(0x2cc87dd4,pcVar11,4);
        if (iVar3 == 0) goto LAB_0c23ccc0;
        (*pcRam200c9aec)(unaff_r10[3]);
        iVar3 = FUN_0c261344(unaff_r11,unaff_r8 + 1);
        unaff_r10[3] = iVar3;
        if ((iVar3 == 0) || (*(undefined1 *)(iVar3 + unaff_r8) = 0, unaff_r10[3] == 0))
        goto LAB_0c23cb1a;
        (*pcRam200c9aec)(unaff_r10[4]);
        iVar3 = FUN_0c23c8a4(unaff_r10[3]);
        unaff_r10[4] = iVar3;
        if (iVar3 == 0) goto LAB_0c23cb1a;
        goto LAB_0c23ccc0;
      }
      *(int *)(unaff_r7 + 0x20) = iVar3;
      iVar3 = FUN_0c261220(0x2cb4970c,pcVar11,6);
      if (iVar3 == 0) {
        if (*(int *)(unaff_r7 + 0x20) != 0) {
          FUN_0c261220(0x2cb41714,pcVar11,6);
        }
        goto LAB_0c23ccc0;
      }
      if ((*(int *)(unaff_r7 + 0x10) == 0) && (*(char *)(*(int *)(unaff_r7 + 0x18) + 0x110) != '\0')
         ) goto LAB_0c23cb1a;
      *(undefined1 *)((int)unaff_r10 + 0x21) = 1;
      pcVar11 = *(char **)(unaff_r7 + 0x24);
      cVar13 = *pcVar11;
    }
    else {
      if (uVar15 == 4) goto LAB_0c23ceb4;
      if ((uVar15 != 6) || (iVar3 = FUN_0c261220(0x2cb41714,pcVar11,6), iVar3 == 0))
      goto LAB_0c23ccc0;
      if (*unaff_r11 == '.') {
        unaff_r8 = unaff_r8 - 1;
        unaff_r11 = unaff_r11 + 1;
      }
      if (((unaff_r8 == 9) && (iVar3 = FUN_0c261220(unaff_r11,0x2cb4162c,9), iVar3 != 0)) ||
         ((iVar3 = func_0x0c4c8538(unaff_r11,0x2e,unaff_r8), iVar3 != 0 &&
          (1 < unaff_r8 - (iVar3 - (int)unaff_r11))))) {
        if (*(int *)(unaff_r7 + 0xd4) == 0) {
          unaff_r4 = FUN_0c249270(unaff_r11);
          goto LAB_0c23d382;
        }
        unaff_r4 = FUN_0c249270(*(int *)(unaff_r7 + 0xd4));
      }
      else {
        unaff_r4 = FUN_0c249270(0x2cb343d8);
        *(undefined4 *)(unaff_r7 + 0xd4) = 0x2cb343d8;
      }
      if (unaff_r4 == 0) {
        unaff_r5 = func_0x0c4c85b0(*(undefined4 *)(unaff_r7 + 0xd4));
        if (unaff_r8 <= unaff_r5) {
          unaff_r6 = (unaff_r5 - unaff_r8) + *(int *)(unaff_r7 + 0xd4);
          iVar3 = FUN_0c261220(unaff_r11,unaff_r6,unaff_r8);
          if (iVar3 != 0) goto code_r0x0c23d374;
        }
      }
      else {
        iVar3 = FUN_0c130c48(unaff_r11,*(undefined4 *)(unaff_r7 + 0xd4),unaff_r8);
        if ((iVar3 == 0) &&
           (uVar6 = func_0x0c4c85b0(*(undefined4 *)(unaff_r7 + 0xd4)), uVar6 == unaff_r8))
        goto LAB_0c23d382;
      }
LAB_0c23ce72:
      if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x65e) << 0x1c) < 0) {
        FUN_0c23f820(*(undefined4 *)(unaff_r7 + 0x14),0x2cb41638,unaff_r11);
      }
      pcVar11 = *(char **)(unaff_r7 + 0x24);
      cVar13 = *pcVar11;
      *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x1c);
    }
    goto joined_r0x0c23d95e;
  }
  if ((cVar13 == '_') && (pcVar16[2] == '_')) {
    *(int *)(unaff_r7 + 0x20) = iVar3;
    iVar7 = FUN_0c261220(0x2cb415dc,pcVar11,9);
    iVar3 = *(int *)(unaff_r7 + 0x20);
    if (iVar7 == 0) {
      *(int *)(unaff_r7 + 0x20) = iVar3;
      iVar7 = FUN_0c261220(0x2cb415e8,pcVar11,7);
      iVar3 = *(int *)(unaff_r7 + 0x20);
      if (iVar7 == 0) goto LAB_0c23cca6;
      *(byte *)(unaff_r10 + 10) = *(byte *)(unaff_r10 + 10) | 2;
      iVar7 = unaff_r10[1];
    }
    else {
      *(byte *)(unaff_r10 + 10) = *(byte *)(unaff_r10 + 10) | 1;
      iVar7 = unaff_r10[1];
    }
  }
  else {
LAB_0c23cca6:
    iVar7 = unaff_r10[1];
  }
  if (iVar7 == 0) {
LAB_0c23ccfc:
    if (iVar3 == 0) goto LAB_0c23cb1a;
    (*pcRam200c9aec)(0);
    iVar3 = FUN_0c261344(pcVar11,uVar15 + 1);
    unaff_r10[1] = iVar3;
    if (iVar3 != 0) {
      *(undefined1 *)(iVar3 + uVar15) = 0;
    }
    (*pcRam200c9aec)(unaff_r10[2]);
    iVar3 = FUN_0c261344(unaff_r11,unaff_r8 + 1);
    unaff_r10[2] = iVar3;
    if (iVar3 != 0) {
      *(undefined1 *)(iVar3 + unaff_r8) = 0;
    }
    iVar3 = unaff_r10[1];
    if ((iVar3 == 0) || (iVar7 = unaff_r10[2], iVar7 == 0)) goto LAB_0c23cb1a;
    iVar8 = FUN_0c130688(iVar7,0x2ccf5b34);
    if ((*(char *)(iVar7 + iVar8) == '\0') &&
       (iVar7 = FUN_0c130688(iVar3,0x2ccf5b34), *(char *)(iVar3 + iVar7) == '\0'))
    goto LAB_0c23ccc0;
    if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x65e) << 0x1c) < 0) {
      FUN_0c23f820(*(undefined4 *)(unaff_r7 + 0x14),0x2cb415f0);
    }
    goto LAB_0c23cb1a;
  }
  if (unaff_r8 == 0) {
    if (uVar6 == 8) {
      iVar3 = FUN_0c261220(_FUN_0c23d630,pcVar11,8);
      if (iVar3 != 0) {
        *(undefined1 *)((int)unaff_r10 + 0x23) = 1;
      }
      goto LAB_0c23ccc0;
    }
    if (iVar3 == 0) goto LAB_0c23ccc0;
  }
  if ((uVar6 != 7) || (iVar3 = FUN_0c261220(0x2cb60d24,pcVar11,7), iVar3 != 0)) goto LAB_0c23ccc0;
  iVar3 = FUN_0c261220(0x2cb41668,pcVar11,7);
  if (iVar3 == 0) {
    iVar3 = FUN_0c261220(0x2cb41670,pcVar11,7);
    if (((iVar3 != 0) && (unaff_r10[6] == 0 && unaff_r10[7] == 0)) && (unaff_r8 < 0x80)) {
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
  iVar3 = FUN_0c26145c(unaff_r11,0,10,unaff_r10 + 6);
  if (iVar3 == 1) {
LAB_0c23d786:
    unaff_r10[6] = 0xffffffff;
    unaff_r10[7] = 0x7fffffff;
    pcVar11 = *(char **)(unaff_r7 + 0x24);
    cVar13 = *pcVar11;
  }
  else {
    if (iVar3 != 2) {
      if (iVar3 != 0) goto LAB_0c23ccc0;
      uVar6 = unaff_r10[6];
      iVar3 = unaff_r10[7];
      if (uVar6 != 0 || iVar3 != 0) {
        bVar19 = ~*(uint *)(unaff_r7 + 0xc) < uVar6;
        iVar7 = 0x7fffffff - *(int *)(unaff_r7 + 8);
        if ((int)((iVar7 - iVar3) - (uint)bVar19) < 0 ==
            (SBORROW4(iVar7,iVar3) != SBORROW4(iVar7 - iVar3,(uint)bVar19))) {
          uVar15 = *(uint *)(unaff_r7 + 0xc);
          unaff_r10[6] = uVar6 + uVar15;
          pcVar11 = *(char **)(unaff_r7 + 0x24);
          unaff_r10[7] = iVar3 + *(int *)(unaff_r7 + 8) + (uint)CARRY4(uVar6,uVar15);
          cVar13 = *pcVar11;
          goto joined_r0x0c23d95e;
        }
        goto LAB_0c23d786;
      }
    }
    unaff_r10[6] = 1;
    unaff_r10[7] = 0;
    pcVar11 = *(char **)(unaff_r7 + 0x24);
    cVar13 = *pcVar11;
  }
joined_r0x0c23d95e:
  if (cVar13 == '\0') goto LAB_0c23c9c8;
  goto LAB_0c23c9b6;
LAB_0c23ca84:
  puVar14 = puVar2;
  iVar7 = FUN_0c2611c0(puVar14[1],unaff_r10[1]);
  if (iVar7 != 0) {
    if (puVar14[5] == 0) {
      if (unaff_r10[5] == 0) goto LAB_0c23cab0;
    }
    else if ((unaff_r10[5] != 0) && (iVar7 = FUN_0c2611c0(), iVar7 != 0)) {
LAB_0c23cab0:
      iVar7 = puVar14[4];
      if ((iVar7 != 0) &&
         (((iVar8 = unaff_r10[4], *(int *)(unaff_r7 + 0x24) = iVar8, iVar8 != 0 &&
           (*(char *)((int)puVar14 + 0x21) != '\0')) && (*(char *)((int)unaff_r10 + 0x21) == '\0')))
         ) {
        iVar8 = FUN_0c130bb0(iVar7 + 1,0x2f);
        uVar9 = *(undefined4 *)(unaff_r7 + 0x24);
        if (iVar8 == 0) {
          *(undefined4 *)(unaff_r7 + 0x24) = uVar9;
          iVar8 = func_0x0c4c85b0(iVar7);
          uVar9 = *(undefined4 *)(unaff_r7 + 0x24);
        }
        else {
          iVar8 = iVar8 - iVar7;
        }
        iVar7 = FUN_0c261220(iVar7,uVar9,iVar8);
        if (iVar7 != 0) {
          if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x65e) << 0x1c) < 0) {
            FUN_0c23f820(*(undefined4 *)(unaff_r7 + 0x14),0x2cb41694,unaff_r10[1],unaff_r10[5]);
          }
          goto LAB_0c23cb1a;
        }
      }
    }
  }
  if ((puVar17 == (undefined4 *)0x0) && (iVar7 = FUN_0c2611c0(puVar14[1],unaff_r10[1]), iVar7 != 0))
  {
    if (puVar14[5] == 0) {
      if (unaff_r10[5] != 0) goto LAB_0c23d4a6;
LAB_0c23d4b0:
      iVar7 = puVar14[4];
      iVar8 = unaff_r10[4];
      if (iVar7 != 0) {
        if ((iVar8 == 0) || (iVar7 = FUN_0c2611c0(), iVar7 == 0)) goto LAB_0c23d4a8;
        iVar7 = puVar14[4];
        iVar8 = unaff_r10[4];
      }
      if ((iVar8 == 0) == (iVar7 == 0)) {
        uVar6 = (uint)*(byte *)((int)unaff_r10 + 0x22);
        puVar17 = unaff_r10;
        puVar18 = puVar14;
        if (uVar6 != 0) goto LAB_0c23d3c8;
        if (*(char *)((int)puVar14 + 0x22) != '\0') goto LAB_0c23cb1a;
        uVar6 = 1;
        goto LAB_0c23d3c8;
      }
    }
    else {
      if (((unaff_r10[5] != 0) && (iVar7 = FUN_0c2611c0(), iVar7 != 0)) &&
         (*(char *)(unaff_r10 + 8) == *(char *)(puVar14 + 8))) goto LAB_0c23d4b0;
LAB_0c23d4a6:
      if (uVar6 != 0) goto LAB_0c23d4b0;
    }
LAB_0c23d4a8:
    uVar6 = 0;
  }
LAB_0c23d3c8:
  puVar2 = (undefined4 *)*puVar14;
  if ((undefined4 *)*puVar14 == (undefined4 *)0x0) goto LAB_0c23d546;
  goto LAB_0c23ca84;
LAB_0c23d666:
  puVar14 = puVar2;
  iVar7 = FUN_0c2611c0(puVar14[1],unaff_r10[1]);
  if (((iVar7 != 0) && (puVar14[5] != 0)) && (unaff_r10[5] != 0)) {
    FUN_0c2611c0();
  }
  if (puVar17 == (undefined4 *)0x0) {
    iVar7 = FUN_0c2611c0(puVar14[1],unaff_r10[1]);
    if (iVar7 != 0) {
      if (puVar14[5] == 0) {
        if (unaff_r10[5] != 0) goto LAB_0c23d6e2;
LAB_0c23d6ec:
        iVar7 = puVar14[4];
        iVar8 = unaff_r10[4];
        if (iVar7 != 0) {
          if ((iVar8 == 0) || (iVar7 = FUN_0c2611c0(), iVar7 == 0)) goto LAB_0c23d6e4;
          iVar7 = puVar14[4];
          iVar8 = unaff_r10[4];
        }
        if ((iVar7 == 0) == (iVar8 == 0)) {
          uVar6 = (uint)*(byte *)((int)unaff_r10 + 0x22);
          puVar17 = unaff_r10;
          puVar18 = puVar14;
          if (uVar6 == 0) {
            if (*(char *)((int)puVar14 + 0x22) != '\0') {
LAB_0c23cb1a:
              FUN_0c23c658();
              return (undefined4 *)0x0;
            }
            uVar6 = *(uint *)(unaff_r7 + 0x10);
          }
          goto LAB_0c23d6ba;
        }
      }
      else {
        if (((unaff_r10[5] != 0) && (iVar7 = FUN_0c2611c0(), iVar7 != 0)) &&
           (*(char *)(puVar14 + 8) == *(char *)(unaff_r10 + 8))) goto LAB_0c23d6ec;
LAB_0c23d6e2:
        if (uVar6 != 0) goto LAB_0c23d6ec;
      }
LAB_0c23d6e4:
      uVar6 = 0;
    }
LAB_0c23d6ba:
    puVar2 = (undefined4 *)*puVar14;
    if ((undefined4 *)*puVar14 == (undefined4 *)0x0) goto LAB_0c23d546;
    goto LAB_0c23d666;
  }
  puVar2 = (undefined4 *)*puVar14;
  if ((undefined4 *)*puVar14 == (undefined4 *)0x0) goto LAB_0c23d54c;
  do {
    puVar14 = puVar2;
    iVar7 = FUN_0c2611c0(puVar14[1],unaff_r10[1]);
    if (((iVar7 != 0) && (puVar14[5] != 0)) && (unaff_r10[5] != 0)) {
      FUN_0c2611c0();
    }
    puVar2 = (undefined4 *)*puVar14;
  } while ((undefined4 *)*puVar14 != (undefined4 *)0x0);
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
    uVar9 = puVar17[1];
    uVar5 = puVar17[2];
    uVar12 = puVar17[3];
    *puVar18 = *puVar17;
    puVar18[1] = uVar9;
    puVar18[2] = uVar5;
    puVar18[3] = uVar12;
    uVar9 = puVar17[5];
    uVar5 = puVar17[6];
    uVar12 = puVar17[7];
    puVar18[4] = puVar17[4];
    puVar18[5] = uVar9;
    puVar18[6] = uVar5;
    puVar18[7] = uVar12;
    pcVar1 = pcRam200c9aec;
    uVar9 = puVar17[9];
    uVar5 = puVar17[10];
    uVar12 = puVar17[0xb];
    puVar18[8] = puVar17[8];
    puVar18[9] = uVar9;
    puVar18[10] = uVar5;
    puVar18[0xb] = uVar12;
    (*pcVar1)(puVar17);
    unaff_r10 = puVar18;
  }
  if ((*(char *)(*(int *)(unaff_r7 + 0x18) + 0x110) == '\0') ||
     (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x65e) << 0x1c))) {
    if (uVar6 != 0) goto LAB_0c23d5f2;
LAB_0c23d64a:
    *puVar14 = unaff_r10;
  }
  else {
    uVar9 = 0x2cb41574;
    if (uVar6 != 0) {
      uVar9 = 0x2cb41568;
    }
LAB_0c23d5c4:
    FUN_0c23f820(*(undefined4 *)(unaff_r7 + 0x14),0x2cb416dc,uVar9,unaff_r10[1]);
    if (uVar6 != 0) goto LAB_0c23d5f2;
    if (puVar14 != (undefined4 *)0x0) goto LAB_0c23d64a;
LAB_0c23d77e:
    *(undefined4 **)(*(int *)(unaff_r7 + 0x18) + iVar3 * 4) = unaff_r10;
  }
  *(int *)(*(int *)(unaff_r7 + 0x18) + 0x108) = *(int *)(*(int *)(unaff_r7 + 0x18) + 0x108) + 1;
LAB_0c23d5f2:
  uVar6 = unaff_r10[6];
  iVar3 = unaff_r10[7];
  if (uVar6 != 0 || iVar3 != 0) {
    iVar8 = *(int *)(unaff_r7 + 0x18);
    iVar7 = *(int *)(iVar8 + 0x104);
    bVar19 = uVar6 < *(uint *)(iVar8 + 0x100);
    if ((int)((iVar3 - iVar7) - (uint)bVar19) < 0 !=
        (SBORROW4(iVar3,iVar7) != SBORROW4(iVar3 - iVar7,(uint)bVar19))) {
      *(uint *)(iVar8 + 0x100) = uVar6;
      *(int *)(iVar8 + 0x104) = iVar3;
    }
  }
  return unaff_r10;
}


