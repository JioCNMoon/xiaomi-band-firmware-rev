// FUN_0c23cf5c @ 0xc23cf5c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c23cf5c(void)

{
  code *pcVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  undefined4 uVar13;
  char cVar14;
  undefined4 *puVar15;
  char *pcVar16;
  undefined4 *puVar17;
  int unaff_r7;
  undefined4 *puVar18;
  int unaff_r9;
  undefined4 *unaff_r10;
  char *pcVar19;
  bool bVar20;
  longlong lVar21;
  
code_r0x0c23cf5c:
  uVar11 = unaff_r10[6];
  iVar6 = unaff_r10[7];
  if (uVar11 == 0 && iVar6 == 0) goto LAB_0c23d94e;
  bVar20 = ~*(uint *)(unaff_r7 + 0xc) < uVar11;
  iVar4 = 0x7fffffff - *(int *)(unaff_r7 + 8);
  if ((int)((iVar4 - iVar6) - (uint)bVar20) < 0 !=
      (SBORROW4(iVar4,iVar6) != SBORROW4(iVar4 - iVar6,(uint)bVar20))) goto LAB_0c23d786;
  uVar5 = *(uint *)(unaff_r7 + 0xc);
  unaff_r10[6] = uVar11 + uVar5;
  pcVar12 = *(char **)(unaff_r7 + 0x24);
  unaff_r10[7] = iVar6 + *(int *)(unaff_r7 + 8) + (uint)CARRY4(uVar11,uVar5);
  cVar14 = *pcVar12;
  while (cVar14 != '\0') {
LAB_0c23c9b6:
    while ((cVar14 != ' ' && (cVar14 != '\t'))) {
      if (cVar14 != ';') goto LAB_0c23c9c8;
      do {
        pcVar16 = pcVar12;
        cVar14 = pcVar16[1];
        pcVar12 = pcVar16 + 1;
        if (cVar14 == '\0') {
          uVar11 = FUN_0c130688(pcVar12,0x2cb4157c);
          if (uVar11 == 0) goto LAB_0c23c9c8;
          goto LAB_0c23cbc2;
        }
      } while ((cVar14 == ' ') || (cVar14 == '\t'));
      uVar11 = FUN_0c130688(pcVar12,0x2cb4157c);
      if (uVar11 != 0) {
LAB_0c23cbc2:
        pcVar10 = pcVar12 + uVar11;
        pcVar19 = pcVar10;
        do {
          pcVar19 = pcVar19 + -1;
          uVar5 = uVar11 - 1;
          if ((*pcVar19 != ' ') && (*pcVar19 != '\t')) {
            if (*pcVar10 == '=') goto LAB_0c23cbe4;
            if (0xffe < uVar11) {
              uVar3 = 0;
              goto LAB_0c23cc20;
            }
            pcVar19 = (char *)0x0;
            iVar6 = 0;
            *(char **)(unaff_r7 + 0x24) = pcVar10;
            uVar3 = 0;
            goto LAB_0c23cc9e;
          }
          uVar11 = uVar5;
        } while (uVar5 != 0);
        if (*pcVar10 == '=') {
LAB_0c23cbe4:
          pcVar19 = pcVar10 + 1;
          *(char **)(unaff_r7 + 0x20) = pcVar10;
          uVar3 = FUN_0c130688(pcVar19,0x2cb41584);
          *(char **)(unaff_r7 + 0x24) = pcVar19 + uVar3;
          if (uVar3 != 0) {
            pcVar10 = (char *)(uVar3 + 1 + *(int *)(unaff_r7 + 0x20));
            do {
              pcVar10 = pcVar10 + -1;
              if ((*pcVar10 != ' ') && (*pcVar10 != '\t')) goto LAB_0c23cc72;
              uVar3 = uVar3 - 1;
            } while (uVar3 != 0);
            if (0xffe < uVar11) goto LAB_0c23cc20;
            goto LAB_0c23cc9c;
          }
          if (0xffe < uVar11) goto LAB_0c23cc20;
          pcVar19 = *(char **)(unaff_r7 + 0x24);
          iVar6 = *(int *)(unaff_r7 + 0x1c);
          goto LAB_0c23cc9e;
        }
        *(char **)(unaff_r7 + 0x24) = pcVar10;
        iVar6 = 0;
        uVar3 = 0;
        pcVar19 = (char *)0x0;
        goto LAB_0c23cd88;
      }
    }
    pcVar12 = pcVar12 + 1;
    cVar14 = *pcVar12;
  }
LAB_0c23c9c8:
  if (*(int *)(unaff_r7 + 4) != 0) goto LAB_0c23cb1a;
  if ((unaff_r10[5] == 0) && (*(int *)(unaff_r7 + 0xd4) != 0)) {
    iVar6 = (*pcRam200c9ae4)(*(int *)(unaff_r7 + 0xd4));
    unaff_r10[5] = iVar6;
    if (iVar6 == 0) goto LAB_0c23cb1a;
  }
  if ((unaff_r10[3] == 0) && (*(int *)(unaff_r7 + 0xd8) != 0)) {
    iVar6 = FUN_0c130bb0(*(int *)(unaff_r7 + 0xd8),0x3f);
    if (iVar6 == 0) {
      iVar6 = FUN_0c130c74(*(undefined4 *)(unaff_r7 + 0xd8),0x2f);
    }
    else {
      iVar6 = FUN_0c23f058(*(int *)(unaff_r7 + 0xd8),0x2f,iVar6 - *(int *)(unaff_r7 + 0xd8));
    }
    if (iVar6 != 0) {
      iVar6 = iVar6 - *(int *)(unaff_r7 + 0xd8);
      iVar4 = iVar6 + 1;
      iVar6 = (*pcRam200c9af0)(iVar6 + 2);
      unaff_r10[3] = iVar6;
      if (iVar6 == 0) goto LAB_0c23cb1a;
      func_0x0c4c8db0(iVar6,*(undefined4 *)(unaff_r7 + 0xd8),iVar4);
      *(undefined1 *)(unaff_r10[3] + iVar4) = 0;
      iVar6 = FUN_0c23c8a4(unaff_r10[3]);
      unaff_r10[4] = iVar6;
      if (iVar6 == 0) goto LAB_0c23cb1a;
    }
  }
  if (unaff_r10[1] == 0) goto LAB_0c23cb1a;
  *(char *)(*(int *)(unaff_r7 + 0x14) + 0x124) =
       *(char *)(*(int *)(unaff_r7 + 0x14) + 0x124) + '\x01';
  uVar11 = (uint)*(byte *)(unaff_r10 + 10);
  if ((int)(uVar11 << 0x1f) < 0) {
    if (*(char *)((int)unaff_r10 + 0x21) == '\0') goto LAB_0c23cb1a;
    if ((int)(uVar11 << 0x1e) < 0) {
LAB_0c23ca12:
      pcVar12 = (char *)unaff_r10[3];
      if ((((pcVar12 == (char *)0x0) || (*pcVar12 != '/')) || (pcVar12[1] != '\0')) ||
         (*(char *)(unaff_r10 + 8) != '\0')) goto LAB_0c23cb1a;
    }
  }
  else if ((int)(uVar11 << 0x1e) < 0) {
    if (*(char *)((int)unaff_r10 + 0x21) != '\0') goto LAB_0c23ca12;
    goto LAB_0c23cb1a;
  }
  cVar14 = *(char *)(*(int *)(unaff_r7 + 0x18) + 0x110);
  if (((cVar14 == '\0') && (*(char *)(*(int *)(unaff_r7 + 0x18) + 0x111) != '\0')) &&
     (unaff_r10[6] == 0 && unaff_r10[7] == 0)) goto LAB_0c23cb1a;
  iVar6 = *(int *)(unaff_r7 + 0x18);
  *(char *)((int)unaff_r10 + 0x22) = cVar14;
  iVar4 = *(int *)(iVar6 + 0x10c) + 1;
  *(int *)(iVar6 + 0x10c) = iVar4;
  unaff_r10[9] = iVar4;
  if (unaff_r9 == 0) {
    FUN_0c23c6ac(iVar6);
  }
  iVar6 = FUN_0c23c828(unaff_r10[5]);
  puVar15 = *(undefined4 **)(*(int *)(unaff_r7 + 0x18) + iVar6 * 4);
  if (puVar15 != (undefined4 *)0x0) {
    if (*(int *)(unaff_r7 + 0x10) != 0) {
      puVar18 = (undefined4 *)0x0;
      puVar17 = (undefined4 *)0x0;
      uVar11 = 0;
      puVar2 = puVar15;
      goto LAB_0c23d666;
    }
    uVar11 = 0;
    puVar17 = (undefined4 *)0x0;
    puVar18 = (undefined4 *)0x0;
    puVar2 = puVar15;
    goto LAB_0c23ca84;
  }
  if ((*(char *)(*(int *)(unaff_r7 + 0x18) + 0x110) == '\0') ||
     (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x65e) << 0x1c))) goto LAB_0c23d77e;
  uVar9 = 0x2cb41574;
  uVar11 = 0;
  goto LAB_0c23d5c4;
  while (uVar3 = uVar3 - 1, pcVar19 = pcVar10, uVar5 = uVar11, uVar3 != 0) {
LAB_0c23cc72:
    pcVar10 = pcVar19 + 1;
    if ((*pcVar19 != ' ') && (*pcVar19 != '\t')) {
      iVar6 = func_0x0c4c8538(pcVar19,9,uVar3);
      if (iVar6 != 0) {
        FUN_0c23c658();
        if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x65e) << 0x1c)) {
          return (undefined4 *)0x0;
        }
        FUN_0c23f820(*(undefined4 *)(unaff_r7 + 0x14),0x2cb41588);
        return (undefined4 *)0x0;
      }
      uVar5 = uVar3;
      if (0xffe < uVar11) goto LAB_0c23cc20;
      break;
    }
  }
  if ((0xffe < uVar5) || (0x1000 < uVar3 + uVar11)) {
LAB_0c23cc20:
    FUN_0c23c658();
    if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x65e) << 0x1c)) {
      return (undefined4 *)0x0;
    }
    FUN_0c23f820(*(undefined4 *)(unaff_r7 + 0x14),0x2cb415a8,uVar11,uVar3);
    return (undefined4 *)0x0;
  }
LAB_0c23cc9c:
  iVar6 = *(int *)(unaff_r7 + 0x1c);
LAB_0c23cc9e:
  uVar5 = uVar11;
  if (uVar11 < 7) {
LAB_0c23cd88:
    if (unaff_r10[1] == 0) goto LAB_0c23ccfc;
    if (uVar3 == 0) {
      if (uVar5 == 6) {
        *(int *)(unaff_r7 + 0x20) = iVar6;
        iVar6 = FUN_0c261220(0x2cb4970c,pcVar12,6);
        if (iVar6 != 0) {
          if ((*(int *)(unaff_r7 + 0x10) == 0) &&
             (*(char *)(*(int *)(unaff_r7 + 0x18) + 0x110) != '\0')) goto LAB_0c23cb1a;
          *(undefined1 *)((int)unaff_r10 + 0x21) = 1;
          pcVar12 = *(char **)(unaff_r7 + 0x24);
          cVar14 = *pcVar12;
          goto joined_r0x0c23cdce;
        }
        if (*(int *)(unaff_r7 + 0x20) != 0) {
          FUN_0c261220(0x2cb41714,pcVar12,6);
        }
      }
      else if ((iVar6 != 0) && (uVar5 == 4)) goto LAB_0c23ceb4;
    }
    else if (uVar5 == 4) {
LAB_0c23ceb4:
      iVar6 = FUN_0c261220(0x2cc87dd4,pcVar12,4);
      if (iVar6 != 0) {
        (*pcRam200c9aec)(unaff_r10[3]);
        iVar6 = FUN_0c261344(pcVar19,uVar3 + 1);
        unaff_r10[3] = iVar6;
        if ((iVar6 == 0) || (*(undefined1 *)(iVar6 + uVar3) = 0, unaff_r10[3] == 0))
        goto LAB_0c23cb1a;
        (*pcRam200c9aec)(unaff_r10[4]);
        iVar6 = FUN_0c23c8a4(unaff_r10[3]);
        unaff_r10[4] = iVar6;
        if (iVar6 == 0) goto LAB_0c23cb1a;
      }
    }
    else if ((uVar5 == 6) && (iVar6 = FUN_0c261220(0x2cb41714,pcVar12,6), iVar6 != 0)) {
      if (*pcVar19 == '.') {
        uVar3 = uVar3 - 1;
        pcVar19 = pcVar19 + 1;
      }
      if (((uVar3 != 9) || (iVar6 = FUN_0c261220(pcVar19,0x2cb4162c,9), iVar6 == 0)) &&
         ((iVar6 = func_0x0c4c8538(pcVar19,0x2e,uVar3), iVar6 == 0 ||
          (uVar3 - (iVar6 - (int)pcVar19) < 2)))) {
        iVar6 = FUN_0c249270(0x2cb343d8);
        *(undefined4 *)(unaff_r7 + 0xd4) = 0x2cb343d8;
joined_r0x0c23d346:
        if (iVar6 == 0) {
          uVar11 = func_0x0c4c85b0(*(undefined4 *)(unaff_r7 + 0xd4));
          if (uVar3 <= uVar11) {
            iVar8 = (uVar11 - uVar3) + *(int *)(unaff_r7 + 0xd4);
            iVar4 = FUN_0c261220(pcVar19,iVar8,uVar3);
            if ((iVar4 != 0) && ((uVar3 == uVar11 || (*(char *)(iVar8 + -1) == '.'))))
            goto LAB_0c23d382;
          }
        }
        else {
          iVar4 = FUN_0c130c48(pcVar19,*(undefined4 *)(unaff_r7 + 0xd4),uVar3);
          if ((iVar4 == 0) &&
             (uVar11 = func_0x0c4c85b0(*(undefined4 *)(unaff_r7 + 0xd4)), uVar11 == uVar3))
          goto LAB_0c23d382;
        }
        if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x65e) << 0x1c) < 0) {
          FUN_0c23f820(*(undefined4 *)(unaff_r7 + 0x14),0x2cb41638,pcVar19);
        }
        pcVar12 = *(char **)(unaff_r7 + 0x24);
        cVar14 = *pcVar12;
        *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x1c);
        goto joined_r0x0c23cdce;
      }
      if (*(int *)(unaff_r7 + 0xd4) != 0) {
        iVar6 = FUN_0c249270(*(int *)(unaff_r7 + 0xd4));
        goto joined_r0x0c23d346;
      }
      iVar6 = FUN_0c249270(pcVar19);
LAB_0c23d382:
      (*pcRam200c9aec)(unaff_r10[5]);
      iVar4 = FUN_0c261344(pcVar19,uVar3 + 1);
      unaff_r10[5] = iVar4;
      if ((iVar4 == 0) || (*(undefined1 *)(iVar4 + uVar3) = 0, unaff_r10[5] == 0))
      goto LAB_0c23cb1a;
      if (iVar6 == 0) {
        *(undefined1 *)(unaff_r10 + 8) = 1;
      }
    }
  }
  else {
    if ((cVar14 == '_') && (pcVar16[2] == '_')) {
      *(int *)(unaff_r7 + 0x20) = iVar6;
      iVar4 = FUN_0c261220(0x2cb415dc,pcVar12,9);
      iVar6 = *(int *)(unaff_r7 + 0x20);
      if (iVar4 == 0) {
        *(int *)(unaff_r7 + 0x20) = iVar6;
        iVar4 = FUN_0c261220(0x2cb415e8,pcVar12,7);
        iVar6 = *(int *)(unaff_r7 + 0x20);
        if (iVar4 == 0) goto LAB_0c23cca6;
        *(byte *)(unaff_r10 + 10) = *(byte *)(unaff_r10 + 10) | 2;
        iVar4 = unaff_r10[1];
      }
      else {
        *(byte *)(unaff_r10 + 10) = *(byte *)(unaff_r10 + 10) | 1;
        iVar4 = unaff_r10[1];
      }
    }
    else {
LAB_0c23cca6:
      iVar4 = unaff_r10[1];
    }
    if (iVar4 != 0) {
      if (uVar3 == 0) {
        if (uVar11 == 8) {
          iVar6 = FUN_0c261220(_FUN_0c23d630,pcVar12,8);
          if (iVar6 != 0) {
            *(undefined1 *)((int)unaff_r10 + 0x23) = 1;
          }
        }
        else if (iVar6 != 0) goto LAB_0c23ccba;
      }
      else {
LAB_0c23ccba:
        if ((uVar11 == 7) && (iVar6 = FUN_0c261220(0x2cb60d24,pcVar12,7), iVar6 == 0)) {
          iVar6 = FUN_0c261220(0x2cb41668,pcVar12,7);
          if (iVar6 == 0) {
            iVar6 = FUN_0c261220(0x2cb41670,pcVar12,7);
            if (((iVar6 != 0) && (unaff_r10[6] == 0 && unaff_r10[7] == 0)) && (uVar3 < 0x80)) {
              func_0x0c4c8db0(unaff_r7 + 0x28,pcVar19,uVar3);
              *(undefined1 *)(uVar3 + unaff_r7 + 0x28) = 0;
              lVar21 = FUN_0c25a198(unaff_r7 + 0x28);
              if (lVar21 == 0) {
                unaff_r10[6] = 1;
                unaff_r10[7] = 0;
              }
              else if (lVar21 < 0) {
                unaff_r10[6] = 0;
                unaff_r10[7] = 0;
              }
              else {
                *(longlong *)(unaff_r10 + 6) = lVar21;
              }
            }
          }
          else {
            if (*pcVar19 == '\"') {
              pcVar19 = pcVar19 + 1;
            }
            iVar6 = FUN_0c26145c(pcVar19,0,10,unaff_r10 + 6);
            if (iVar6 == 1) {
LAB_0c23d786:
              unaff_r10[6] = 0xffffffff;
              unaff_r10[7] = 0x7fffffff;
              pcVar12 = *(char **)(unaff_r7 + 0x24);
              cVar14 = *pcVar12;
              goto joined_r0x0c23cdce;
            }
            if (iVar6 == 2) {
LAB_0c23d94e:
              unaff_r10[6] = 1;
              unaff_r10[7] = 0;
              pcVar12 = *(char **)(unaff_r7 + 0x24);
              cVar14 = *pcVar12;
              goto joined_r0x0c23cdce;
            }
            if (iVar6 == 0) goto code_r0x0c23cf5c;
          }
        }
      }
      goto LAB_0c23ccc0;
    }
LAB_0c23ccfc:
    if (iVar6 == 0) goto LAB_0c23cb1a;
    (*pcRam200c9aec)(0);
    iVar6 = FUN_0c261344(pcVar12,uVar5 + 1);
    unaff_r10[1] = iVar6;
    if (iVar6 != 0) {
      *(undefined1 *)(iVar6 + uVar5) = 0;
    }
    (*pcRam200c9aec)(unaff_r10[2]);
    iVar6 = FUN_0c261344(pcVar19,uVar3 + 1);
    unaff_r10[2] = iVar6;
    if (iVar6 != 0) {
      *(undefined1 *)(iVar6 + uVar3) = 0;
    }
    iVar6 = unaff_r10[1];
    if ((iVar6 == 0) || (iVar4 = unaff_r10[2], iVar4 == 0)) goto LAB_0c23cb1a;
    iVar8 = FUN_0c130688(iVar4,0x2ccf5b34);
    if ((*(char *)(iVar4 + iVar8) != '\0') ||
       (iVar4 = FUN_0c130688(iVar6,0x2ccf5b34), *(char *)(iVar6 + iVar4) != '\0')) {
      if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x65e) << 0x1c) < 0) {
        FUN_0c23f820(*(undefined4 *)(unaff_r7 + 0x14),0x2cb415f0);
      }
      goto LAB_0c23cb1a;
    }
  }
LAB_0c23ccc0:
  pcVar12 = *(char **)(unaff_r7 + 0x24);
  cVar14 = *pcVar12;
joined_r0x0c23cdce:
  if (cVar14 == '\0') goto LAB_0c23c9c8;
  goto LAB_0c23c9b6;
LAB_0c23ca84:
  puVar15 = puVar2;
  iVar4 = FUN_0c2611c0(puVar15[1],unaff_r10[1]);
  if (iVar4 != 0) {
    if (puVar15[5] == 0) {
      if (unaff_r10[5] == 0) goto LAB_0c23cab0;
    }
    else if ((unaff_r10[5] != 0) && (iVar4 = FUN_0c2611c0(), iVar4 != 0)) {
LAB_0c23cab0:
      iVar4 = puVar15[4];
      if ((iVar4 != 0) &&
         (((iVar8 = unaff_r10[4], *(int *)(unaff_r7 + 0x24) = iVar8, iVar8 != 0 &&
           (*(char *)((int)puVar15 + 0x21) != '\0')) && (*(char *)((int)unaff_r10 + 0x21) == '\0')))
         ) {
        iVar8 = FUN_0c130bb0(iVar4 + 1,0x2f);
        uVar9 = *(undefined4 *)(unaff_r7 + 0x24);
        if (iVar8 == 0) {
          *(undefined4 *)(unaff_r7 + 0x24) = uVar9;
          iVar8 = func_0x0c4c85b0(iVar4);
          uVar9 = *(undefined4 *)(unaff_r7 + 0x24);
        }
        else {
          iVar8 = iVar8 - iVar4;
        }
        iVar4 = FUN_0c261220(iVar4,uVar9,iVar8);
        if (iVar4 != 0) {
          if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x65e) << 0x1c) < 0) {
            FUN_0c23f820(*(undefined4 *)(unaff_r7 + 0x14),0x2cb41694,unaff_r10[1],unaff_r10[5]);
          }
          goto LAB_0c23cb1a;
        }
      }
    }
  }
  if ((puVar17 == (undefined4 *)0x0) && (iVar4 = FUN_0c2611c0(puVar15[1],unaff_r10[1]), iVar4 != 0))
  {
    if (puVar15[5] == 0) {
      if (unaff_r10[5] != 0) goto LAB_0c23d4a6;
LAB_0c23d4b0:
      iVar4 = puVar15[4];
      iVar8 = unaff_r10[4];
      if (iVar4 != 0) {
        if ((iVar8 == 0) || (iVar4 = FUN_0c2611c0(), iVar4 == 0)) goto LAB_0c23d4a8;
        iVar4 = puVar15[4];
        iVar8 = unaff_r10[4];
      }
      if ((iVar8 == 0) == (iVar4 == 0)) {
        uVar11 = (uint)*(byte *)((int)unaff_r10 + 0x22);
        puVar17 = unaff_r10;
        puVar18 = puVar15;
        if (uVar11 != 0) goto LAB_0c23d3c8;
        if (*(char *)((int)puVar15 + 0x22) != '\0') goto LAB_0c23cb1a;
        uVar11 = 1;
        goto LAB_0c23d3c8;
      }
    }
    else {
      if (((unaff_r10[5] != 0) && (iVar4 = FUN_0c2611c0(), iVar4 != 0)) &&
         (*(char *)(unaff_r10 + 8) == *(char *)(puVar15 + 8))) goto LAB_0c23d4b0;
LAB_0c23d4a6:
      if (uVar11 != 0) goto LAB_0c23d4b0;
    }
LAB_0c23d4a8:
    uVar11 = 0;
  }
LAB_0c23d3c8:
  puVar2 = (undefined4 *)*puVar15;
  if ((undefined4 *)*puVar15 == (undefined4 *)0x0) goto LAB_0c23d546;
  goto LAB_0c23ca84;
LAB_0c23d666:
  puVar15 = puVar2;
  iVar4 = FUN_0c2611c0(puVar15[1],unaff_r10[1]);
  if (((iVar4 != 0) && (puVar15[5] != 0)) && (unaff_r10[5] != 0)) {
    FUN_0c2611c0();
  }
  if (puVar17 == (undefined4 *)0x0) {
    iVar4 = FUN_0c2611c0(puVar15[1],unaff_r10[1]);
    if (iVar4 != 0) {
      if (puVar15[5] == 0) {
        if (unaff_r10[5] != 0) goto LAB_0c23d6e2;
LAB_0c23d6ec:
        iVar4 = puVar15[4];
        iVar8 = unaff_r10[4];
        if (iVar4 != 0) {
          if ((iVar8 == 0) || (iVar4 = FUN_0c2611c0(), iVar4 == 0)) goto LAB_0c23d6e4;
          iVar4 = puVar15[4];
          iVar8 = unaff_r10[4];
        }
        if ((iVar4 == 0) == (iVar8 == 0)) {
          uVar11 = (uint)*(byte *)((int)unaff_r10 + 0x22);
          puVar17 = unaff_r10;
          puVar18 = puVar15;
          if (uVar11 == 0) {
            if (*(char *)((int)puVar15 + 0x22) != '\0') {
LAB_0c23cb1a:
              FUN_0c23c658();
              return (undefined4 *)0x0;
            }
            uVar11 = *(uint *)(unaff_r7 + 0x10);
          }
          goto LAB_0c23d6ba;
        }
      }
      else {
        if (((unaff_r10[5] != 0) && (iVar4 = FUN_0c2611c0(), iVar4 != 0)) &&
           (*(char *)(puVar15 + 8) == *(char *)(unaff_r10 + 8))) goto LAB_0c23d6ec;
LAB_0c23d6e2:
        if (uVar11 != 0) goto LAB_0c23d6ec;
      }
LAB_0c23d6e4:
      uVar11 = 0;
    }
LAB_0c23d6ba:
    puVar2 = (undefined4 *)*puVar15;
    if ((undefined4 *)*puVar15 == (undefined4 *)0x0) goto LAB_0c23d546;
    goto LAB_0c23d666;
  }
  puVar2 = (undefined4 *)*puVar15;
  if ((undefined4 *)*puVar15 == (undefined4 *)0x0) goto LAB_0c23d54c;
  do {
    puVar15 = puVar2;
    iVar4 = FUN_0c2611c0(puVar15[1],unaff_r10[1]);
    if (((iVar4 != 0) && (puVar15[5] != 0)) && (unaff_r10[5] != 0)) {
      FUN_0c2611c0();
    }
    puVar2 = (undefined4 *)*puVar15;
  } while ((undefined4 *)*puVar15 != (undefined4 *)0x0);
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
    uVar7 = puVar17[2];
    uVar13 = puVar17[3];
    *puVar18 = *puVar17;
    puVar18[1] = uVar9;
    puVar18[2] = uVar7;
    puVar18[3] = uVar13;
    uVar9 = puVar17[5];
    uVar7 = puVar17[6];
    uVar13 = puVar17[7];
    puVar18[4] = puVar17[4];
    puVar18[5] = uVar9;
    puVar18[6] = uVar7;
    puVar18[7] = uVar13;
    pcVar1 = pcRam200c9aec;
    uVar9 = puVar17[9];
    uVar7 = puVar17[10];
    uVar13 = puVar17[0xb];
    puVar18[8] = puVar17[8];
    puVar18[9] = uVar9;
    puVar18[10] = uVar7;
    puVar18[0xb] = uVar13;
    (*pcVar1)(puVar17);
    unaff_r10 = puVar18;
  }
  if ((*(char *)(*(int *)(unaff_r7 + 0x18) + 0x110) == '\0') ||
     (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x65e) << 0x1c))) {
    if (uVar11 != 0) goto LAB_0c23d5f2;
LAB_0c23d64a:
    *puVar15 = unaff_r10;
  }
  else {
    uVar9 = 0x2cb41574;
    if (uVar11 != 0) {
      uVar9 = 0x2cb41568;
    }
LAB_0c23d5c4:
    FUN_0c23f820(*(undefined4 *)(unaff_r7 + 0x14),0x2cb416dc,uVar9,unaff_r10[1]);
    if (uVar11 != 0) goto LAB_0c23d5f2;
    if (puVar15 != (undefined4 *)0x0) goto LAB_0c23d64a;
LAB_0c23d77e:
    *(undefined4 **)(*(int *)(unaff_r7 + 0x18) + iVar6 * 4) = unaff_r10;
  }
  *(int *)(*(int *)(unaff_r7 + 0x18) + 0x108) = *(int *)(*(int *)(unaff_r7 + 0x18) + 0x108) + 1;
LAB_0c23d5f2:
  uVar11 = unaff_r10[6];
  iVar6 = unaff_r10[7];
  if (uVar11 != 0 || iVar6 != 0) {
    iVar8 = *(int *)(unaff_r7 + 0x18);
    iVar4 = *(int *)(iVar8 + 0x104);
    bVar20 = uVar11 < *(uint *)(iVar8 + 0x100);
    if ((int)((iVar6 - iVar4) - (uint)bVar20) < 0 !=
        (SBORROW4(iVar6,iVar4) != SBORROW4(iVar6 - iVar4,(uint)bVar20))) {
      *(uint *)(iVar8 + 0x100) = uVar11;
      *(int *)(iVar8 + 0x104) = iVar6;
    }
  }
  return unaff_r10;
}


