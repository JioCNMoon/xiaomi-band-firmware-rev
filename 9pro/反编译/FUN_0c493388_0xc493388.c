// FUN_0c493388 @ 0xc493388  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c511ad8) */
/* WARNING: Removing unreachable block (ram,0x0c511ae4) */
/* WARNING: Removing unreachable block (ram,0x0c511aa6) */
/* WARNING: Removing unreachable block (ram,0x0c511ab2) */
/* WARNING: Removing unreachable block (ram,0x0c511ab6) */
/* WARNING: Removing unreachable block (ram,0x0c511ab8) */
/* WARNING: Removing unreachable block (ram,0x0c511aba) */
/* WARNING: Removing unreachable block (ram,0x0c511ac4) */
/* WARNING: Removing unreachable block (ram,0x0c511ac6) */
/* WARNING: Removing unreachable block (ram,0x0c511acc) */

code * FUN_0c493388(int param_1)

{
  byte bVar1;
  code cVar2;
  char cVar3;
  code *pcVar4;
  undefined4 uVar5;
  code *pcVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  undefined *puVar12;
  byte *pbVar13;
  int iVar14;
  char cVar15;
  char *pcVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  undefined *puVar20;
  int iVar21;
  code *unaff_r5;
  uint unaff_r6;
  char *pcVar22;
  uint *unaff_r7;
  uint unaff_r8;
  bool bVar23;
  
  pbVar13 = *(byte **)(param_1 + 0xc);
  uVar17 = (uint)*pbVar13;
  if (uVar17 == 0x4c) {
    pcVar22 = *(char **)(param_1 + 0xc);
    if (*pcVar22 != 'L') {
      return (code *)0x0;
    }
    pcVar16 = pcVar22 + 1;
    *(char **)(param_1 + 0xc) = pcVar16;
    if (pcVar22[1] == '_') {
      pcVar16 = pcVar22 + 2;
      *(char **)(param_1 + 0xc) = pcVar16;
      cVar15 = pcVar22[2];
      if (cVar15 != 'Z') {
        pcVar6 = (code *)0x0;
        goto LAB_0c49311a;
      }
    }
    else if (pcVar22[1] != 'Z') {
      pcVar6 = (code *)FUN_0c4922cc();
      if (pcVar6 == (code *)0x0) {
        return (code *)0x0;
      }
      if (*pcVar6 == (code)0x27) {
        puVar11 = *(undefined4 **)(pcVar6 + 0xc);
        if (*(char *)(puVar11 + 4) != '\0') {
          *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) - puVar11[1];
        }
        iVar19 = func_0x0c434c78(*puVar11,0x2c79fd40);
        if (iVar19 != 0) goto LAB_0c4930cc;
        pcVar22 = *(char **)(param_1 + 0xc);
        cVar15 = *pcVar22;
        if (cVar15 == 'E') {
          *(char **)(param_1 + 0xc) = pcVar22 + 1;
          return pcVar6;
        }
        if (cVar15 == 'n') goto LAB_0c493126;
        uVar9 = 0x3d;
        pcVar16 = pcVar22;
LAB_0c4930e6:
        do {
          pcVar22 = pcVar22 + 1;
          if (cVar15 == '\0') {
            return (code *)0x0;
          }
          *(char **)(param_1 + 0xc) = pcVar22;
          cVar15 = *pcVar22;
        } while (cVar15 != 'E');
        iVar19 = (int)pcVar22 - (int)pcVar16;
      }
      else {
LAB_0c4930cc:
        pcVar22 = *(char **)(param_1 + 0xc);
        cVar15 = *pcVar22;
        if (cVar15 == 'n') {
LAB_0c493126:
          pcVar16 = pcVar22 + 1;
          uVar9 = 0x3e;
          *(char **)(param_1 + 0xc) = pcVar16;
          cVar15 = pcVar22[1];
        }
        else {
          uVar9 = 0x3d;
          pcVar16 = pcVar22;
        }
        pcVar22 = pcVar16;
        if (cVar15 != 'E') goto LAB_0c4930e6;
        iVar19 = 0;
      }
      uVar5 = FUN_0c491ac4(param_1,pcVar16,iVar19);
      pcVar6 = (code *)FUN_0c4919d8(param_1,uVar9,pcVar6,uVar5);
      pcVar16 = *(char **)(param_1 + 0xc);
      cVar15 = *pcVar16;
      goto LAB_0c49311a;
    }
    *(char **)(param_1 + 0xc) = pcVar16 + 1;
    if ((pcVar16[1] == 'G') || (pcVar16[1] == 'T')) {
      pcVar6 = (code *)FUN_0c493a3c(param_1);
      pcVar16 = *(char **)(param_1 + 0xc);
      cVar15 = *pcVar16;
    }
    else {
      pcVar6 = (code *)FUN_0c494144();
      pcVar16 = *(char **)(param_1 + 0xc);
      cVar15 = *pcVar16;
    }
LAB_0c49311a:
    if (cVar15 != 'E') {
      return (code *)0x0;
    }
    *(char **)(param_1 + 0xc) = pcVar16 + 1;
    return pcVar6;
  }
  if (uVar17 == 0x54) {
    pcVar22 = *(char **)(param_1 + 0xc);
    if (*pcVar22 != 'T') {
      return (code *)0x0;
    }
    *(char **)(param_1 + 0xc) = pcVar22 + 1;
    if (pcVar22[1] == '_') {
      pcVar22 = pcVar22 + 2;
      iVar19 = 0;
    }
    else {
      if (pcVar22[1] == 'n') {
        return (code *)0x0;
      }
      iVar19 = FUN_0c491b0c();
      iVar19 = iVar19 + 1;
      if (iVar19 < 0) {
        return (code *)0x0;
      }
      if (**(char **)(param_1 + 0xc) != '_') {
        return (code *)0x0;
      }
      pcVar22 = *(char **)(param_1 + 0xc) + 1;
    }
    *(char **)(param_1 + 0xc) = pcVar22;
    iVar21 = *(int *)(param_1 + 0x14);
    if (iVar21 < *(int *)(param_1 + 0x18)) {
      iVar14 = *(int *)(param_1 + 0x10);
      pcVar6 = (code *)(iVar14 + iVar21 * 0x14);
      *(undefined4 *)(pcVar6 + 4) = 0;
      *(undefined4 *)(pcVar6 + 8) = 0;
      *(int *)(param_1 + 0x14) = iVar21 + 1;
      *(undefined1 *)(iVar14 + iVar21 * 0x14) = 5;
      *(int *)(pcVar6 + 0xc) = iVar19;
      return pcVar6;
    }
    return (code *)0x0;
  }
  if (uVar17 == 0x73) {
    if (pbVar13[1] == 0x72) {
      *(byte **)(param_1 + 0xc) = pbVar13 + 2;
      uVar17 = (uint)pbVar13[2];
      if (*(int *)(param_1 + 0x38) == 0) {
LAB_0c49366c:
        pcVar6 = (code *)FUN_0c4922cc(param_1);
      }
      else {
        if (0x55 < uVar17) {
          if (uVar17 - 0x61 < 0x1a) goto LAB_0c4936be;
          goto LAB_0c49366c;
        }
        if (uVar17 < 0x43) {
          if (9 < uVar17 - 0x30) goto LAB_0c49366c;
        }
        else if (-1 < (int)((0x40201U >> (uVar17 - 0x43 & 0xff)) << 0x1f)) goto LAB_0c49366c;
LAB_0c4936be:
        *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
        pcVar6 = (code *)FUN_0c49325c(param_1,0);
        if (**(char **)(param_1 + 0xc) == 'E') {
          *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        }
      }
      pcVar7 = (code *)FUN_0c492d50(param_1);
      if (**(char **)(param_1 + 0xc) == 'I') {
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        uVar9 = FUN_0c4931f8(param_1);
        pcVar7 = (code *)FUN_0c4919d8(param_1,4,pcVar7,uVar9);
      }
      puVar10 = (undefined1 *)0x1;
    }
    else {
      if (pbVar13[1] == 0x70) {
        *(byte **)(param_1 + 0xc) = pbVar13 + 2;
        pcVar6 = (code *)FUN_0c493388();
        pcVar7 = (code *)0x0;
        puVar10 = (undefined1 *)0x4c;
        goto LAB_0c4934c2;
      }
LAB_0c493434:
      pcVar6 = (code *)FUN_0c492c3c(param_1);
      if (pcVar6 == (code *)0x0) {
        return (code *)0x0;
      }
      cVar2 = *pcVar6;
      if (cVar2 == (code)0x32) {
        puVar11 = *(undefined4 **)(pcVar6 + 0xc);
        pcVar22 = (char *)*puVar11;
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + puVar11[2] + -2;
        cVar15 = *pcVar22;
        if (((cVar15 == 's') && (pcVar22[1] == 't')) && (pcVar22[2] == '\0')) {
          pcVar7 = (code *)FUN_0c4922cc(param_1);
          puVar10 = (undefined1 *)0x37;
          goto LAB_0c4934c2;
        }
        iVar19 = puVar11[3];
        switch(iVar19) {
        case 0:
          goto code_r0x0c49355c;
        case 1:
          cVar3 = *pcVar22;
          if (((cVar3 == 'p') || (cVar3 == 'm')) && (pcVar22[1] == cVar3)) {
            if (**(char **)(param_1 + 0xc) == '_') {
              iVar19 = 0;
              *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
              cVar15 = *pcVar22;
            }
          }
          else {
            iVar19 = 0;
          }
          if (((cVar15 == 's') && (pcVar22[1] == 'P')) && (pcVar22[2] == '\0')) {
            pcVar7 = (code *)FUN_0c4931f8(param_1);
          }
          else {
            pcVar7 = (code *)FUN_0c493388(param_1);
          }
          if (iVar19 != 0) {
            pcVar7 = (code *)FUN_0c4919d8(param_1,0x39,pcVar7);
          }
          goto LAB_0c493556;
        case 2:
          if ((((byte *)**(undefined4 **)(pcVar6 + 0xc))[1] == 99) &&
             ((uVar17 = (uint)*(byte *)**(undefined4 **)(pcVar6 + 0xc), uVar17 - 99 < 2 ||
              (uVar17 - 0x72 < 2)))) {
            uVar9 = FUN_0c4922cc(param_1);
          }
          else if (*pcVar22 == 'f') {
            uVar9 = FUN_0c492c3c(param_1);
          }
          else if (((*pcVar22 == 'd') && (pcVar22[1] == 'i')) && (pcVar22[2] == '\0')) {
            uVar9 = FUN_0c492d50(param_1);
          }
          else {
            uVar9 = FUN_0c493388(param_1);
          }
          cVar15 = *pcVar22;
          if (((cVar15 == 'c') && (pcVar22[1] == 'l')) && (pcVar22[2] == '\0')) {
            uVar5 = FUN_0c493878(param_1,0x45);
          }
          else {
            if ((((cVar15 == 'd') && (pcVar22[1] == 't')) && (pcVar22[2] == '\0')) ||
               (((cVar15 == 'p' && (pcVar22[1] == 't')) && (pcVar22[2] == '\0')))) {
              pcVar22 = *(char **)(param_1 + 0xc);
              if (*pcVar22 == 'g') {
                if (pcVar22[1] != 's') goto code_r0x0c493794;
              }
              else if ((*pcVar22 != 's') || (pcVar22[1] != 'r')) {
code_r0x0c493794:
                uVar5 = FUN_0c492d50(param_1);
                if (**(char **)(param_1 + 0xc) == 'I') {
                  *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
                  uVar8 = FUN_0c4931f8(param_1);
                  uVar5 = FUN_0c4919d8(param_1,4,uVar5,uVar8);
                }
                goto code_r0x0c49360a;
              }
            }
            uVar5 = FUN_0c493388(param_1);
          }
code_r0x0c49360a:
          pcVar7 = (code *)FUN_0c4919d8(param_1,0x39,uVar9,uVar5);
          puVar10 = (undefined1 *)0x38;
          goto LAB_0c4934c2;
        case 3:
          goto code_r0x0c493564;
        default:
          goto LAB_0c493462;
        }
      }
      if (cVar2 != (code)0x34) {
        if (0x34 < (byte)cVar2) {
          return (code *)0x0;
        }
        if (cVar2 != (code)0x33) {
          return (code *)0x0;
        }
        switch(*(undefined4 *)(pcVar6 + 0xc)) {
        case 0:
code_r0x0c49355c:
          pcVar7 = (code *)0x0;
          puVar10 = (undefined1 *)0x36;
          goto LAB_0c4934c2;
        case 1:
          goto LAB_0c49361e;
        default:
          goto LAB_0c493462;
        }
      }
      if (**(char **)(param_1 + 0xc) == '_') {
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        pcVar7 = (code *)FUN_0c493878(param_1,0x45);
      }
      else {
LAB_0c49361e:
        pcVar7 = (code *)FUN_0c493388(param_1);
      }
LAB_0c493556:
      puVar10 = (undefined1 *)0x37;
    }
  }
  else {
    if (uVar17 == 0x66) {
      if (pbVar13[1] == 0x70) {
        *(byte **)(param_1 + 0xc) = pbVar13 + 2;
        bVar1 = pbVar13[2];
        if (bVar1 == 0x54) {
          iVar19 = 0;
          *(byte **)(param_1 + 0xc) = pbVar13 + 3;
        }
        else if (bVar1 == 0x5f) {
          iVar19 = 1;
          *(byte **)(param_1 + 0xc) = pbVar13 + 3;
        }
        else {
          if (bVar1 == 0x6e) {
            return (code *)0x0;
          }
          iVar19 = FUN_0c491b0c();
          if (iVar19 + 1 < 0) {
            return (code *)0x0;
          }
          if (**(char **)(param_1 + 0xc) != '_') {
            return (code *)0x0;
          }
          *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
          if (iVar19 + 1 == 0x7fffffff) {
            return (code *)0x0;
          }
          iVar19 = iVar19 + 2;
        }
        iVar21 = *(int *)(param_1 + 0x14);
        if (iVar21 < *(int *)(param_1 + 0x18)) {
          iVar14 = *(int *)(param_1 + 0x10);
          pcVar6 = (code *)(iVar14 + iVar21 * 0x14);
          *(undefined4 *)(pcVar6 + 4) = 0;
          *(undefined4 *)(pcVar6 + 8) = 0;
          *(int *)(param_1 + 0x14) = iVar21 + 1;
          *(undefined1 *)(iVar14 + iVar21 * 0x14) = 6;
          *(int *)(pcVar6 + 0xc) = iVar19;
          return pcVar6;
        }
        return (code *)0x0;
      }
      goto LAB_0c493434;
    }
    if (9 < uVar17 - 0x30) {
      if (uVar17 != 0x6f) {
        if (((uVar17 == 0x69) || (uVar17 == 0x74)) && (pbVar13[1] == 0x6c)) {
          pbVar13 = pbVar13 + 2;
          *(byte **)(param_1 + 0xc) = pbVar13;
          if (uVar17 == 0x74) {
            pcVar6 = (code *)FUN_0c4922cc(param_1);
            pbVar13 = *(byte **)(param_1 + 0xc);
          }
          else {
            pcVar6 = (code *)0x0;
          }
          if (*pbVar13 == 0) {
            return (code *)0x0;
          }
          if (pbVar13[1] == 0) {
            return (code *)0x0;
          }
          pcVar7 = (code *)FUN_0c493878(param_1,0x45);
          puVar10 = (undefined1 *)0x31;
        }
        else {
          if (uVar17 != 0x75) goto LAB_0c493434;
          *(byte **)(param_1 + 0xc) = pbVar13 + 1;
          pcVar6 = (code *)FUN_0c492080(param_1);
          pcVar7 = (code *)FUN_0c4931f8(param_1);
          puVar10 = (undefined1 *)0x3f;
        }
        goto LAB_0c4934c2;
      }
      if (pbVar13[1] != 0x6e) goto LAB_0c493434;
      *(byte **)(param_1 + 0xc) = pbVar13 + 2;
    }
    pcVar6 = (code *)FUN_0c492d50(param_1);
    if (pcVar6 == (code *)0x0) {
LAB_0c493462:
      return (code *)0x0;
    }
    if (**(char **)(param_1 + 0xc) != 'I') {
      return pcVar6;
    }
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    pcVar7 = (code *)FUN_0c4931f8(param_1);
    puVar10 = (undefined1 *)0x4;
  }
LAB_0c4934c2:
  pcVar4 = pcVar6;
  if (puVar10 < (undefined1 *)0x32) {
    if ((undefined1 *)0x28 < puVar10) {
      pcVar4 = (code *)(puVar10 + -0x29);
      bVar23 = pcVar4 == (code *)0x8;
      puVar20 = &UNK_0c491a44;
      switch(pcVar4) {
      case (code *)0x0:
      case (code *)0x5:
      case (code *)0x6:
        goto code_r0x0c5119fc;
      case (code *)0x2:
      case (code *)0x4:
        pcVar4 = (code *)func_0x0c5119dc();
      case (code *)0x1:
      case (code *)0x8:
        if (pcVar4 != (code *)0x0) {
          pcVar4 = (code *)0x0;
          iVar19 = *(int *)(unaff_r6 + 0xc);
          if (iVar19 == 0) {
            iVar19 = 0x2c7c5564;
          }
          *(int *)(unaff_r6 + 0xc) = iVar19;
        }
        return pcVar4;
      case (code *)0x3:
        goto code_r0x0c511a32;
      case (code *)0x7:
        goto code_r0x0c5119fa;
      default:
        return (code *)0x0;
      }
    }
    if (puVar10 < (undefined1 *)0xb) {
      if (puVar10 < (undefined1 *)0x5) goto joined_r0x0c491a8e;
      if ((undefined1 *)0x1 < puVar10 + -9) {
        return (code *)0x0;
      }
    }
    else {
      uVar17 = 1 << ((uint)(puVar10 + -0xb) & 0xff);
      if ((uVar17 & 0x2f801ffe) == 0) {
        if ((uVar17 & 0x3fc000) != 0) goto LAB_0c4919fc;
        if ((uVar17 & 0x400001) == 0) {
          return (code *)0x0;
        }
joined_r0x0c491a8e:
        pcVar4 = pcVar7;
        if (pcVar6 == (code *)0x0) {
          return (code *)0x0;
        }
      }
    }
  }
  else {
    if (0x1d < ((uint)(puVar10 + -0x34) & 0xff)) {
      return (code *)0x0;
    }
    uVar17 = 1 << ((uint)(puVar10 + -0x34) & 0xff);
    if ((uVar17 & 0x1c71107) == 0) {
      if ((uVar17 & 0xa002ef8) != 0) goto joined_r0x0c491a8e;
      pcVar4 = (code *)(uVar17 & 0x34000000);
    }
  }
  if (pcVar4 == (code *)0x0) {
    return (code *)0x0;
  }
LAB_0c4919fc:
  iVar19 = *(int *)(param_1 + 0x14);
  if (iVar19 < *(int *)(param_1 + 0x18)) {
    iVar21 = *(int *)(param_1 + 0x10);
    pcVar4 = (code *)(iVar21 + iVar19 * 0x14);
    *(undefined4 *)(pcVar4 + 4) = 0;
    *(undefined4 *)(pcVar4 + 8) = 0;
    *(int *)(param_1 + 0x14) = iVar19 + 1;
    *(char *)(iVar21 + iVar19 * 0x14) = (char)puVar10;
    *(code **)(pcVar4 + 0xc) = pcVar6;
    *(code **)(pcVar4 + 0x10) = pcVar7;
    return pcVar4;
  }
  return (code *)0x0;
code_r0x0c493564:
  if ((((cVar15 == 'q') && (pcVar22[1] == 'u')) && (pcVar22[2] == '\0')) ||
     (((cVar15 == 'd' && (pcVar22[1] == 'X')) && (pcVar22[2] == '\0')))) {
    uVar9 = FUN_0c493388(param_1);
code_r0x0c493580:
    uVar5 = FUN_0c493388(param_1);
    iVar19 = FUN_0c493388(param_1);
    if (iVar19 == 0) {
      return (code *)0x0;
    }
  }
  else {
    if (*pcVar22 == 'f') {
      uVar9 = FUN_0c492c3c(param_1);
      goto code_r0x0c493580;
    }
    if (*pcVar22 != 'n') {
      return (code *)0x0;
    }
    if ((pcVar22[1] != 'w') && (pcVar22[1] != 'a')) {
      return (code *)0x0;
    }
    uVar9 = FUN_0c493878(param_1,0x5f);
    uVar5 = FUN_0c4922cc(param_1);
    pcVar22 = *(char **)(param_1 + 0xc);
    cVar15 = *pcVar22;
    if (cVar15 == 'E') {
      *(char **)(param_1 + 0xc) = pcVar22 + 1;
      iVar19 = 0;
    }
    else if (cVar15 == 'p') {
      if (pcVar22[1] != 'i') {
        return (code *)0x0;
      }
      *(char **)(param_1 + 0xc) = pcVar22 + 2;
      iVar19 = FUN_0c493878(param_1,0x45);
    }
    else {
      if (cVar15 != 'i') {
        return (code *)0x0;
      }
      if (pcVar22[1] != 'l') {
        return (code *)0x0;
      }
      iVar19 = FUN_0c493388(param_1);
    }
  }
  uVar5 = FUN_0c4919d8(param_1,0x3c,uVar5,iVar19);
  pcVar7 = (code *)FUN_0c4919d8(param_1,0x3b,uVar9,uVar5);
  puVar10 = (undefined1 *)0x3a;
  goto LAB_0c4934c2;
code_r0x0c5119fc:
  puVar12 = puVar20 + -0x20;
  uVar17 = 0x20 - (int)puVar20;
  if (pcVar4 == (code *)0x0) {
    iVar19 = *(int *)(unaff_r5 + 0xc);
    if (iVar19 == 0) {
      iVar19 = 0x2c7c54d4;
    }
    *(int *)(unaff_r5 + 0xc) = iVar19;
    return (code *)0x0;
  }
  uVar18 = (uint)unaff_r5 >> 0x18 & 0x7f;
  pcVar6 = (code *)(*(int *)(unaff_r5 + 8) + -1);
  bVar23 = ((uint)unaff_r5 & 0x80000000) == 0;
  *(code **)(unaff_r5 + 8) = pcVar6;
  unaff_r6 = unaff_r6 | uVar18 << ((uint)puVar20 & 0xff);
  puVar20 = puVar20 + 7;
  unaff_r8 = uVar18 << ((uint)puVar12 & 0xff) | uVar18 >> (uVar17 & 0xff) | unaff_r8;
code_r0x0c511a32:
  if (bVar23) {
    *unaff_r7 = unaff_r6;
    unaff_r7[1] = unaff_r8;
    return pcVar4;
  }
  if (puVar20 == (undefined *)0x46) {
    iVar19 = *(int *)(unaff_r5 + 0xc);
    if (iVar19 == 0) {
      iVar19 = 0x2c7c54e0;
    }
    *(int *)(unaff_r5 + 0xc) = iVar19;
    return (code *)0x0;
  }
  if (pcVar6 == (code *)0x0) {
    iVar19 = *(int *)(unaff_r5 + 0xc);
    if (iVar19 == 0) {
      iVar19 = 0x2c7c54c4;
    }
    *(int *)(unaff_r5 + 0xc) = iVar19;
    return (code *)0x0;
  }
  puVar10 = &stack0xfffffff7;
  pcVar6 = (code *)0x1;
  pcVar7 = *(code **)unaff_r5;
  pcVar4 = unaff_r5;
code_r0x0c5119fa:
  pcVar4 = (code *)(*pcVar7)(pcVar4,puVar10,pcVar6);
  goto code_r0x0c5119fc;
}


