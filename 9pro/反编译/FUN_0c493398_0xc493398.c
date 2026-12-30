// FUN_0c493398 @ 0xc493398  (thumb)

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

code * FUN_0c493398(int param_1,undefined4 param_2,int param_3,int param_4)

{
  code cVar1;
  char cVar2;
  uint uVar3;
  code *pcVar4;
  code *pcVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  undefined *puVar12;
  int iVar13;
  char cVar14;
  uint uVar15;
  int iVar16;
  undefined *puVar17;
  int iVar18;
  code *unaff_r5;
  uint unaff_r6;
  char *pcVar19;
  uint *unaff_r7;
  uint unaff_r8;
  char in_ZR;
  bool bVar20;
  
  if (in_ZR == '\0') {
    if (param_4 == 0x66) {
      if (*(char *)(param_3 + 1) == 'p') {
        *(int *)(param_1 + 0xc) = param_3 + 2;
        cVar14 = *(char *)(param_3 + 2);
        if (cVar14 == 'T') {
          iVar16 = 0;
          *(int *)(param_1 + 0xc) = param_3 + 3;
        }
        else if (cVar14 == '_') {
          iVar16 = 1;
          *(int *)(param_1 + 0xc) = param_3 + 3;
        }
        else {
          if (cVar14 == 'n') {
            return (code *)0x0;
          }
          iVar16 = FUN_0c491b0c();
          if (iVar16 + 1 < 0) {
            return (code *)0x0;
          }
          if (**(char **)(param_1 + 0xc) != '_') {
            return (code *)0x0;
          }
          *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
          if (iVar16 + 1 == 0x7fffffff) {
            return (code *)0x0;
          }
          iVar16 = iVar16 + 2;
        }
        iVar18 = *(int *)(param_1 + 0x14);
        if (*(int *)(param_1 + 0x18) <= iVar18) {
          return (code *)0x0;
        }
        iVar13 = *(int *)(param_1 + 0x10);
        pcVar5 = (code *)(iVar13 + iVar18 * 0x14);
        *(undefined4 *)(pcVar5 + 4) = 0;
        *(undefined4 *)(pcVar5 + 8) = 0;
        *(int *)(param_1 + 0x14) = iVar18 + 1;
        *(undefined1 *)(iVar13 + iVar18 * 0x14) = 6;
        *(int *)(pcVar5 + 0xc) = iVar16;
        return pcVar5;
      }
      goto LAB_0c493434;
    }
    if (9 < param_4 - 0x30U) {
      if (param_4 != 0x6f) {
        if (((param_4 == 0x69) || (param_4 == 0x74)) && (*(char *)(param_3 + 1) == 'l')) {
          pcVar19 = (char *)(param_3 + 2);
          *(char **)(param_1 + 0xc) = pcVar19;
          if (param_4 == 0x74) {
            pcVar5 = (code *)FUN_0c4922cc(param_1);
            pcVar19 = *(char **)(param_1 + 0xc);
          }
          else {
            pcVar5 = (code *)0x0;
          }
          if (*pcVar19 == '\0') {
            return (code *)0x0;
          }
          if (pcVar19[1] == '\0') {
            return (code *)0x0;
          }
          pcVar6 = (code *)FUN_0c493878(param_1,0x45);
          puVar10 = (undefined1 *)0x31;
        }
        else {
          if (param_4 != 0x75) goto LAB_0c493434;
          *(int *)(param_1 + 0xc) = param_3 + 1;
          pcVar5 = (code *)FUN_0c492080(param_1);
          pcVar6 = (code *)FUN_0c4931f8(param_1);
          puVar10 = (undefined1 *)0x3f;
        }
        goto LAB_0c4934c2;
      }
      if (*(char *)(param_3 + 1) != 'n') goto LAB_0c493434;
      *(int *)(param_1 + 0xc) = param_3 + 2;
    }
    pcVar5 = (code *)FUN_0c492d50(param_1);
    if (pcVar5 == (code *)0x0) {
LAB_0c493462:
      return (code *)0x0;
    }
    if (**(char **)(param_1 + 0xc) != 'I') {
      return pcVar5;
    }
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    pcVar6 = (code *)FUN_0c4931f8(param_1);
    puVar10 = (undefined1 *)0x4;
  }
  else if (*(char *)(param_3 + 1) == 'r') {
    *(int *)(param_1 + 0xc) = param_3 + 2;
    uVar3 = (uint)*(byte *)(param_3 + 2);
    if (*(int *)(param_1 + 0x38) == 0) {
LAB_0c49366c:
      pcVar5 = (code *)FUN_0c4922cc(param_1);
    }
    else {
      if (0x55 < uVar3) {
        if (uVar3 - 0x61 < 0x1a) goto LAB_0c4936be;
        goto LAB_0c49366c;
      }
      if (uVar3 < 0x43) {
        if (9 < uVar3 - 0x30) goto LAB_0c49366c;
      }
      else if (-1 < (int)((0x40201U >> (uVar3 - 0x43 & 0xff)) << 0x1f)) goto LAB_0c49366c;
LAB_0c4936be:
      *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
      pcVar5 = (code *)FUN_0c49325c(param_1,0);
      if (**(char **)(param_1 + 0xc) == 'E') {
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      }
    }
    pcVar6 = (code *)FUN_0c492d50(param_1);
    if (**(char **)(param_1 + 0xc) == 'I') {
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      uVar9 = FUN_0c4931f8(param_1);
      pcVar6 = (code *)FUN_0c4919d8(param_1,4,pcVar6,uVar9);
    }
    puVar10 = (undefined1 *)0x1;
  }
  else {
    if (*(char *)(param_3 + 1) == 'p') {
      *(int *)(param_1 + 0xc) = param_3 + 2;
      pcVar5 = (code *)FUN_0c493388();
      pcVar6 = (code *)0x0;
      puVar10 = (undefined1 *)0x4c;
      goto LAB_0c4934c2;
    }
LAB_0c493434:
    pcVar5 = (code *)FUN_0c492c3c(param_1);
    if (pcVar5 == (code *)0x0) {
      return (code *)0x0;
    }
    cVar1 = *pcVar5;
    if (cVar1 == (code)0x32) {
      puVar11 = *(undefined4 **)(pcVar5 + 0xc);
      pcVar19 = (char *)*puVar11;
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + puVar11[2] + -2;
      cVar14 = *pcVar19;
      if (((cVar14 == 's') && (pcVar19[1] == 't')) && (pcVar19[2] == '\0')) {
        pcVar6 = (code *)FUN_0c4922cc(param_1);
        puVar10 = (undefined1 *)0x37;
        goto LAB_0c4934c2;
      }
      iVar16 = puVar11[3];
      switch(iVar16) {
      case 0:
        goto code_r0x0c49355c;
      case 1:
        cVar2 = *pcVar19;
        if (((cVar2 == 'p') || (cVar2 == 'm')) && (pcVar19[1] == cVar2)) {
          if (**(char **)(param_1 + 0xc) == '_') {
            iVar16 = 0;
            *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
            cVar14 = *pcVar19;
          }
        }
        else {
          iVar16 = 0;
        }
        if (((cVar14 == 's') && (pcVar19[1] == 'P')) && (pcVar19[2] == '\0')) {
          pcVar6 = (code *)FUN_0c4931f8(param_1);
        }
        else {
          pcVar6 = (code *)FUN_0c493388(param_1);
        }
        if (iVar16 != 0) {
          pcVar6 = (code *)FUN_0c4919d8(param_1,0x39,pcVar6);
        }
        goto LAB_0c493556;
      case 2:
        if ((((byte *)**(undefined4 **)(pcVar5 + 0xc))[1] == 99) &&
           ((uVar3 = (uint)*(byte *)**(undefined4 **)(pcVar5 + 0xc), uVar3 - 99 < 2 ||
            (uVar3 - 0x72 < 2)))) {
          uVar9 = FUN_0c4922cc(param_1);
        }
        else if (*pcVar19 == 'f') {
          uVar9 = FUN_0c492c3c(param_1);
        }
        else if (((*pcVar19 == 'd') && (pcVar19[1] == 'i')) && (pcVar19[2] == '\0')) {
          uVar9 = FUN_0c492d50(param_1);
        }
        else {
          uVar9 = FUN_0c493388(param_1);
        }
        cVar14 = *pcVar19;
        if (((cVar14 == 'c') && (pcVar19[1] == 'l')) && (pcVar19[2] == '\0')) {
          uVar7 = FUN_0c493878(param_1,0x45);
        }
        else {
          if ((((cVar14 == 'd') && (pcVar19[1] == 't')) && (pcVar19[2] == '\0')) ||
             (((cVar14 == 'p' && (pcVar19[1] == 't')) && (pcVar19[2] == '\0')))) {
            pcVar19 = *(char **)(param_1 + 0xc);
            if (*pcVar19 == 'g') {
              if (pcVar19[1] != 's') goto code_r0x0c493794;
            }
            else if ((*pcVar19 != 's') || (pcVar19[1] != 'r')) {
code_r0x0c493794:
              uVar7 = FUN_0c492d50(param_1);
              if (**(char **)(param_1 + 0xc) == 'I') {
                *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
                uVar8 = FUN_0c4931f8(param_1);
                uVar7 = FUN_0c4919d8(param_1,4,uVar7,uVar8);
              }
              goto code_r0x0c49360a;
            }
          }
          uVar7 = FUN_0c493388(param_1);
        }
code_r0x0c49360a:
        pcVar6 = (code *)FUN_0c4919d8(param_1,0x39,uVar9,uVar7);
        puVar10 = (undefined1 *)0x38;
        goto LAB_0c4934c2;
      case 3:
        goto code_r0x0c493564;
      default:
        goto LAB_0c493462;
      }
    }
    if (cVar1 != (code)0x34) {
      if (0x34 < (byte)cVar1) {
        return (code *)0x0;
      }
      if (cVar1 != (code)0x33) {
        return (code *)0x0;
      }
      switch(*(undefined4 *)(pcVar5 + 0xc)) {
      case 0:
code_r0x0c49355c:
        pcVar6 = (code *)0x0;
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
      pcVar6 = (code *)FUN_0c493878(param_1,0x45);
    }
    else {
LAB_0c49361e:
      pcVar6 = (code *)FUN_0c493388(param_1);
    }
LAB_0c493556:
    puVar10 = (undefined1 *)0x37;
  }
LAB_0c4934c2:
  pcVar4 = pcVar5;
  if (puVar10 < (undefined1 *)0x32) {
    if ((undefined1 *)0x28 < puVar10) {
      pcVar4 = (code *)(puVar10 + -0x29);
      bVar20 = pcVar4 == (code *)0x8;
      puVar17 = &UNK_0c491a44;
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
          iVar16 = *(int *)(unaff_r6 + 0xc);
          if (iVar16 == 0) {
            iVar16 = 0x2c7c5564;
          }
          *(int *)(unaff_r6 + 0xc) = iVar16;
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
      uVar3 = 1 << ((uint)(puVar10 + -0xb) & 0xff);
      if ((uVar3 & 0x2f801ffe) == 0) {
        if ((uVar3 & 0x3fc000) != 0) goto LAB_0c4919fc;
        if ((uVar3 & 0x400001) == 0) {
          return (code *)0x0;
        }
joined_r0x0c491a8e:
        pcVar4 = pcVar6;
        if (pcVar5 == (code *)0x0) {
          return (code *)0x0;
        }
      }
    }
  }
  else {
    if (0x1d < ((uint)(puVar10 + -0x34) & 0xff)) {
      return (code *)0x0;
    }
    uVar3 = 1 << ((uint)(puVar10 + -0x34) & 0xff);
    if ((uVar3 & 0x1c71107) == 0) {
      if ((uVar3 & 0xa002ef8) != 0) goto joined_r0x0c491a8e;
      pcVar4 = (code *)(uVar3 & 0x34000000);
    }
  }
  if (pcVar4 == (code *)0x0) {
    return (code *)0x0;
  }
LAB_0c4919fc:
  iVar16 = *(int *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x18) <= iVar16) {
    return (code *)0x0;
  }
  iVar18 = *(int *)(param_1 + 0x10);
  pcVar4 = (code *)(iVar18 + iVar16 * 0x14);
  *(undefined4 *)(pcVar4 + 4) = 0;
  *(undefined4 *)(pcVar4 + 8) = 0;
  *(int *)(param_1 + 0x14) = iVar16 + 1;
  *(char *)(iVar18 + iVar16 * 0x14) = (char)puVar10;
  *(code **)(pcVar4 + 0xc) = pcVar5;
  *(code **)(pcVar4 + 0x10) = pcVar6;
  return pcVar4;
code_r0x0c493564:
  if ((((cVar14 == 'q') && (pcVar19[1] == 'u')) && (pcVar19[2] == '\0')) ||
     (((cVar14 == 'd' && (pcVar19[1] == 'X')) && (pcVar19[2] == '\0')))) {
    uVar9 = FUN_0c493388(param_1);
code_r0x0c493580:
    uVar7 = FUN_0c493388(param_1);
    iVar16 = FUN_0c493388(param_1);
    if (iVar16 == 0) {
      return (code *)0x0;
    }
  }
  else {
    if (*pcVar19 == 'f') {
      uVar9 = FUN_0c492c3c(param_1);
      goto code_r0x0c493580;
    }
    if (*pcVar19 != 'n') {
      return (code *)0x0;
    }
    if ((pcVar19[1] != 'w') && (pcVar19[1] != 'a')) {
      return (code *)0x0;
    }
    uVar9 = FUN_0c493878(param_1,0x5f);
    uVar7 = FUN_0c4922cc(param_1);
    pcVar19 = *(char **)(param_1 + 0xc);
    cVar14 = *pcVar19;
    if (cVar14 == 'E') {
      *(char **)(param_1 + 0xc) = pcVar19 + 1;
      iVar16 = 0;
    }
    else if (cVar14 == 'p') {
      if (pcVar19[1] != 'i') {
        return (code *)0x0;
      }
      *(char **)(param_1 + 0xc) = pcVar19 + 2;
      iVar16 = FUN_0c493878(param_1,0x45);
    }
    else {
      if (cVar14 != 'i') {
        return (code *)0x0;
      }
      if (pcVar19[1] != 'l') {
        return (code *)0x0;
      }
      iVar16 = FUN_0c493388(param_1);
    }
  }
  uVar7 = FUN_0c4919d8(param_1,0x3c,uVar7,iVar16);
  pcVar6 = (code *)FUN_0c4919d8(param_1,0x3b,uVar9,uVar7);
  puVar10 = (undefined1 *)0x3a;
  goto LAB_0c4934c2;
code_r0x0c5119fc:
  puVar12 = puVar17 + -0x20;
  uVar3 = 0x20 - (int)puVar17;
  if (pcVar4 == (code *)0x0) {
    iVar16 = *(int *)(unaff_r5 + 0xc);
    if (iVar16 == 0) {
      iVar16 = 0x2c7c54d4;
    }
    *(int *)(unaff_r5 + 0xc) = iVar16;
    return (code *)0x0;
  }
  uVar15 = (uint)unaff_r5 >> 0x18 & 0x7f;
  pcVar5 = (code *)(*(int *)(unaff_r5 + 8) + -1);
  bVar20 = ((uint)unaff_r5 & 0x80000000) == 0;
  *(code **)(unaff_r5 + 8) = pcVar5;
  unaff_r6 = unaff_r6 | uVar15 << ((uint)puVar17 & 0xff);
  puVar17 = puVar17 + 7;
  unaff_r8 = uVar15 << ((uint)puVar12 & 0xff) | uVar15 >> (uVar3 & 0xff) | unaff_r8;
code_r0x0c511a32:
  if (bVar20) {
    *unaff_r7 = unaff_r6;
    unaff_r7[1] = unaff_r8;
    return pcVar4;
  }
  if (puVar17 == (undefined *)0x46) {
    iVar16 = *(int *)(unaff_r5 + 0xc);
    if (iVar16 == 0) {
      iVar16 = 0x2c7c54e0;
    }
    *(int *)(unaff_r5 + 0xc) = iVar16;
    return (code *)0x0;
  }
  if (pcVar5 == (code *)0x0) {
    iVar16 = *(int *)(unaff_r5 + 0xc);
    if (iVar16 == 0) {
      iVar16 = 0x2c7c54c4;
    }
    *(int *)(unaff_r5 + 0xc) = iVar16;
    return (code *)0x0;
  }
  puVar10 = &stack0xfffffff7;
  pcVar5 = (code *)0x1;
  pcVar6 = *(code **)unaff_r5;
  pcVar4 = unaff_r5;
code_r0x0c5119fa:
  pcVar4 = (code *)(*pcVar6)(pcVar4,puVar10,pcVar5);
  goto code_r0x0c5119fc;
}


