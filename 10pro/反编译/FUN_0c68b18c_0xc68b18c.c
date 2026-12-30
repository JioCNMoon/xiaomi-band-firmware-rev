// FUN_0c68b18c @ 0xc68b18c  (thumb)

char * FUN_0c68b18c(int param_1)

{
  byte bVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  int iVar9;
  byte bVar10;
  char cVar11;
  uint uVar12;
  char *pcVar13;
  uint uVar14;
  int iVar15;
  undefined4 unaff_r4;
  int iVar16;
  int unaff_r5;
  char *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint *unaff_r9;
  uint *unaff_r10;
  uint unaff_r11;
  undefined4 in_lr;
  
  pbVar8 = *(byte **)(param_1 + 0xc);
  uVar12 = (uint)*pbVar8;
  if (uVar12 == 0x4c) {
    pcVar3 = *(char **)(param_1 + 0xc);
    if (*pcVar3 != 'L') {
      return (char *)0x0;
    }
    pcVar13 = pcVar3 + 1;
    *(char **)(param_1 + 0xc) = pcVar13;
    if (pcVar3[1] == '_') {
      pcVar13 = pcVar3 + 2;
      *(char **)(param_1 + 0xc) = pcVar13;
      cVar11 = pcVar3[2];
      if (cVar11 != 'Z') {
        pcVar3 = (char *)0x0;
        goto LAB_0c68c10e;
      }
    }
    else if (pcVar3[1] != 'Z') {
      pcVar3 = (char *)FUN_0c68a32c();
      if (pcVar3 == (char *)0x0) {
        return (char *)0x0;
      }
      pcVar13 = *(char **)(param_1 + 0xc);
      if (*pcVar3 == '\'') {
        puVar7 = *(undefined4 **)(pcVar3 + 0xc);
        uVar14 = (uint)*(byte *)(puVar7 + 4);
        if (uVar14 != 0) {
          uVar14 = *(int *)(param_1 + 0x2c) - puVar7[1];
          *(uint *)(param_1 + 0x2c) = uVar14;
        }
        iVar15 = func_0x0c4c9518(*puVar7,0x2cc1ea88,uVar14,puVar7,uVar12);
        cVar11 = *pcVar13;
        if (iVar15 != 0) goto LAB_0c68c0c4;
        if (cVar11 == 'E') {
          *(char **)(param_1 + 0xc) = pcVar13 + 1;
          return pcVar3;
        }
        if (cVar11 == 'n') goto LAB_0c68c11a;
        uVar4 = 0x3d;
        pcVar2 = pcVar13;
LAB_0c68c0da:
        do {
          pcVar13 = pcVar13 + 1;
          if (cVar11 == '\0') {
            return (char *)0x0;
          }
          *(char **)(param_1 + 0xc) = pcVar13;
          cVar11 = *pcVar13;
        } while (cVar11 != 'E');
        iVar15 = (int)pcVar13 - (int)pcVar2;
        pcVar13 = pcVar2;
      }
      else {
        cVar11 = *pcVar13;
LAB_0c68c0c4:
        if (cVar11 == 'n') {
LAB_0c68c11a:
          uVar4 = 0x3e;
          *(char **)(param_1 + 0xc) = pcVar13 + 1;
          cVar11 = pcVar13[1];
          pcVar13 = pcVar13 + 1;
        }
        else {
          uVar4 = 0x3d;
        }
        pcVar2 = pcVar13;
        if (cVar11 != 'E') goto LAB_0c68c0da;
        iVar15 = 0;
      }
      uVar6 = FUN_0c689a78(param_1,pcVar13,iVar15);
      pcVar3 = (char *)FUN_0c689980(param_1,uVar4,pcVar3,uVar6);
      pcVar13 = *(char **)(param_1 + 0xc);
      cVar11 = *pcVar13;
      goto LAB_0c68c10e;
    }
    *(char **)(param_1 + 0xc) = pcVar13 + 1;
    if ((pcVar13[1] == 'G') || (pcVar13[1] == 'T')) {
      pcVar3 = (char *)FUN_0c68bc00(param_1);
      pcVar13 = *(char **)(param_1 + 0xc);
      cVar11 = *pcVar13;
    }
    else {
      pcVar3 = (char *)trans_view_type_first();
      pcVar13 = *(char **)(param_1 + 0xc);
      cVar11 = *pcVar13;
    }
LAB_0c68c10e:
    if (cVar11 != 'E') {
      return (char *)0x0;
    }
    *(char **)(param_1 + 0xc) = pcVar13 + 1;
    return pcVar3;
  }
  if (uVar12 == 0x54) {
    pcVar3 = *(char **)(param_1 + 0xc);
    if (*pcVar3 != 'T') {
      return (char *)0x0;
    }
    pcVar13 = pcVar3 + 1;
    *(char **)(param_1 + 0xc) = pcVar13;
    if (pcVar3[1] == '_') {
      iVar15 = 0;
    }
    else {
      if (pcVar3[1] == 'n') {
        return (char *)0x0;
      }
      iVar15 = FUN_0c689abc();
      iVar15 = iVar15 + 1;
      if (iVar15 < 0) {
        return (char *)0x0;
      }
      pcVar13 = *(char **)(param_1 + 0xc);
      if (*pcVar13 != '_') {
        return (char *)0x0;
      }
    }
    iVar16 = *(int *)(param_1 + 0x14);
    *(char **)(param_1 + 0xc) = pcVar13 + 1;
    if (iVar16 < *(int *)(param_1 + 0x18)) {
      iVar9 = *(int *)(param_1 + 0x10);
      pcVar3 = (char *)(iVar9 + iVar16 * 0x14);
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3[8] = '\0';
      pcVar3[9] = '\0';
      pcVar3[10] = '\0';
      pcVar3[0xb] = '\0';
      *(int *)(param_1 + 0x14) = iVar16 + 1;
      *(undefined1 *)(iVar9 + iVar16 * 0x14) = 5;
      *(int *)(pcVar3 + 0xc) = iVar15;
      return pcVar3;
    }
    return (char *)0x0;
  }
  if (uVar12 == 0x73) {
    if (pbVar8[1] != 0x72) {
      if (pbVar8[1] == 0x70) {
        *(byte **)(param_1 + 0xc) = pbVar8 + 2;
        pcVar3 = (char *)FUN_0c68b18c();
        pcVar13 = (char *)0x0;
        uVar12 = 0x4c;
        goto code_r0x0c689980;
      }
      goto LAB_0c68b1f0;
    }
    *(byte **)(param_1 + 0xc) = pbVar8 + 2;
    uVar12 = (uint)pbVar8[2];
    if (*(int *)(param_1 + 0x38) == 0) {
LAB_0c68b2da:
      uVar4 = FUN_0c68a32c(param_1);
    }
    else {
      if (0x55 < uVar12) {
        if (uVar12 - 0x61 < 0x1a) goto LAB_0c68b5da;
        goto LAB_0c68b2da;
      }
      if (uVar12 < 0x43) {
        if (9 < uVar12 - 0x30) goto LAB_0c68b2da;
      }
      else if (-1 < (int)((0x40201U >> (uVar12 - 0x43 & 0xff)) << 0x1f)) goto LAB_0c68b2da;
LAB_0c68b5da:
      *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
      uVar4 = install_cb(param_1,0);
      if (**(char **)(param_1 + 0xc) == 'E') {
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      }
    }
    pcVar3 = (char *)FUN_0c68adf0(param_1,uVar4,0);
    pcVar13 = *(char **)(param_1 + 0xc);
    cVar11 = *pcVar13;
joined_r0x0c68b2f2:
    if (cVar11 != 'I') {
      return pcVar3;
    }
    *(char **)(param_1 + 0xc) = pcVar13 + 1;
    pcVar13 = (char *)FUN_0c68c1ec(param_1);
    uVar12 = 4;
    goto code_r0x0c689980;
  }
  if (uVar12 != 0x66) {
    if (9 < uVar12 - 0x30) {
      if (uVar12 != 0x6f) {
        if ((uVar12 == 0x69) || (uVar12 == 0x74)) {
          if (pbVar8[1] != 0x6c) goto LAB_0c68b1f0;
          pbVar8 = pbVar8 + 2;
          *(byte **)(param_1 + 0xc) = pbVar8;
          if (uVar12 == 0x74) {
            pcVar3 = (char *)FUN_0c68a32c(param_1);
            pbVar8 = *(byte **)(param_1 + 0xc);
          }
          else {
            pcVar3 = (char *)0x0;
          }
          if (*pbVar8 == 0) {
            return (char *)0x0;
          }
          if (pbVar8[1] == 0) {
            return (char *)0x0;
          }
          pcVar13 = (char *)FUN_0c68b684(param_1,0x45);
          uVar12 = 0x31;
        }
        else {
          if (uVar12 != 0x75) goto LAB_0c68b1f0;
          *(byte **)(param_1 + 0xc) = pbVar8 + 1;
          pcVar3 = (char *)FUN_0c68a07c();
          pcVar13 = (char *)FUN_0c68c1ec(param_1);
          uVar12 = 0x3f;
        }
        goto code_r0x0c689980;
      }
      if (pbVar8[1] != 0x6e) goto LAB_0c68b1f0;
      *(byte **)(param_1 + 0xc) = pbVar8 + 2;
    }
    pcVar3 = (char *)FUN_0c68adf0(param_1,0);
    if (pcVar3 == (char *)0x0) {
LAB_0c68b35a:
      return (char *)0x0;
    }
    pcVar13 = *(char **)(param_1 + 0xc);
    cVar11 = *pcVar13;
    goto joined_r0x0c68b2f2;
  }
  if (pbVar8[1] == 0x70) {
    *(byte **)(param_1 + 0xc) = pbVar8 + 2;
    bVar10 = pbVar8[2];
    if (bVar10 == 0x54) {
      iVar15 = 0;
      *(byte **)(param_1 + 0xc) = pbVar8 + 3;
    }
    else if (bVar10 == 0x5f) {
      iVar15 = 1;
      *(byte **)(param_1 + 0xc) = pbVar8 + 3;
    }
    else {
      if (bVar10 == 0x6e) {
        return (char *)0x0;
      }
      iVar15 = FUN_0c689abc();
      if (iVar15 + 1 < 0) {
        return (char *)0x0;
      }
      if (**(char **)(param_1 + 0xc) != '_') {
        return (char *)0x0;
      }
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      if (iVar15 + 1 == 0x7fffffff) {
        return (char *)0x0;
      }
      iVar15 = iVar15 + 2;
    }
    iVar16 = *(int *)(param_1 + 0x14);
    if (iVar16 < *(int *)(param_1 + 0x18)) {
      iVar9 = *(int *)(param_1 + 0x10);
      pcVar3 = (char *)(iVar9 + iVar16 * 0x14);
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3[8] = '\0';
      pcVar3[9] = '\0';
      pcVar3[10] = '\0';
      pcVar3[0xb] = '\0';
      *(int *)(param_1 + 0x14) = iVar16 + 1;
      *(undefined1 *)(iVar9 + iVar16 * 0x14) = 6;
      *(int *)(pcVar3 + 0xc) = iVar15;
      return pcVar3;
    }
    return (char *)0x0;
  }
LAB_0c68b1f0:
  pcVar3 = (char *)FUN_0c68ace4(param_1);
  if (pcVar3 == (char *)0x0) {
    return (char *)0x0;
  }
  cVar11 = *pcVar3;
  if (cVar11 == '2') {
    puVar7 = *(undefined4 **)(pcVar3 + 0xc);
    pbVar8 = (byte *)*puVar7;
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + puVar7[2] + -2;
    bVar10 = *pbVar8;
    if (((bVar10 != 0x73) || (pbVar8[1] != 0x74)) || (pbVar8[2] != 0)) {
      iVar15 = puVar7[3];
      switch(iVar15) {
      case 0:
        goto code_r0x0c68b3a0;
      case 1:
        goto code_r0x0c68b3b8;
      case 2:
        uVar12 = (uint)*pbVar8;
        if ((pbVar8[1] == 99) && ((uVar12 - 0x72 < 2 || (uVar12 - 99 < 2)))) {
          uVar4 = FUN_0c68a32c(param_1);
        }
        else if (uVar12 == 0x66) {
          uVar4 = FUN_0c68ace4(param_1);
        }
        else if (((bVar10 == 100) && (pbVar8[1] == 0x69)) && (pbVar8[2] == 0)) {
          uVar4 = FUN_0c68adf0(param_1,0);
        }
        else {
          uVar4 = FUN_0c68b18c(param_1);
        }
        bVar10 = *pbVar8;
        if (((bVar10 == 99) && (pbVar8[1] == 0x6c)) && (pbVar8[2] == 0)) {
          uVar6 = FUN_0c68b684(param_1,0x45);
        }
        else {
          if ((((bVar10 == 100) && (pbVar8[1] == 0x74)) && (pbVar8[2] == 0)) ||
             (((bVar10 == 0x70 && (pbVar8[1] == 0x74)) && (pbVar8[2] == 0)))) {
            pcVar13 = *(char **)(param_1 + 0xc);
            if (*pcVar13 == 'g') {
              if (pcVar13[1] != 's') goto code_r0x0c68b59a;
            }
            else if ((*pcVar13 != 's') || (pcVar13[1] != 'r')) {
code_r0x0c68b59a:
              uVar6 = FUN_0c68adf0(param_1,0);
              if (**(char **)(param_1 + 0xc) == 'I') {
                *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
                uVar5 = FUN_0c68c1ec(param_1);
                uVar6 = FUN_0c689980(param_1,4,uVar6,uVar5);
              }
              goto code_r0x0c68b498;
            }
          }
          uVar6 = FUN_0c68b18c(param_1);
        }
code_r0x0c68b498:
        pcVar13 = (char *)FUN_0c689980(param_1,0x39,uVar4,uVar6);
        uVar12 = 0x38;
        goto code_r0x0c689980;
      case 3:
        if ((((bVar10 == 0x71) && (pbVar8[1] == 0x75)) && (pbVar8[2] == 0)) ||
           (((bVar10 == 100 && (pbVar8[1] == 0x58)) && (pbVar8[2] == 0)))) {
          uVar4 = FUN_0c68b18c(param_1);
code_r0x0c68b410:
          uVar6 = FUN_0c68b18c(param_1);
          iVar15 = FUN_0c68b18c(param_1);
          if (iVar15 == 0) {
            return (char *)0x0;
          }
        }
        else {
          if (*pbVar8 == 0x66) {
            uVar4 = FUN_0c68ace4(param_1);
            goto code_r0x0c68b410;
          }
          if (*pbVar8 != 0x6e) {
            return (char *)0x0;
          }
          if ((pbVar8[1] != 0x77) && (pbVar8[1] != 0x61)) {
            return (char *)0x0;
          }
          uVar4 = FUN_0c68b684(param_1,0x5f);
          uVar6 = FUN_0c68a32c(param_1);
          pcVar13 = *(char **)(param_1 + 0xc);
          cVar11 = *pcVar13;
          if (cVar11 == 'E') {
            *(char **)(param_1 + 0xc) = pcVar13 + 1;
            iVar15 = 0;
          }
          else if (cVar11 == 'p') {
            if (pcVar13[1] != 'i') {
              return (char *)0x0;
            }
            *(char **)(param_1 + 0xc) = pcVar13 + 2;
            iVar15 = FUN_0c68b684(param_1,0x45);
          }
          else {
            if (cVar11 != 'i') {
              return (char *)0x0;
            }
            if (pcVar13[1] != 'l') {
              return (char *)0x0;
            }
            iVar15 = FUN_0c68b18c(param_1);
          }
        }
        uVar6 = FUN_0c689980(param_1,0x3c,uVar6,iVar15);
        pcVar13 = (char *)FUN_0c689980(param_1,0x3b,uVar4,uVar6);
        uVar12 = 0x3a;
        goto code_r0x0c689980;
      default:
        goto LAB_0c68b35a;
      }
    }
    pcVar13 = (char *)FUN_0c68a32c(param_1);
  }
  else {
    if (cVar11 == '3') {
      iVar15 = *(int *)(pcVar3 + 0xc);
      if (iVar15 != 1) {
        if (iVar15 == 3) {
          return (char *)0x0;
        }
        if (iVar15 != 0) {
          return (char *)0x0;
        }
code_r0x0c68b3a0:
        pcVar13 = (char *)0x0;
        uVar12 = 0x36;
        goto code_r0x0c689980;
      }
    }
    else {
      if (cVar11 != '4') {
        return (char *)0x0;
      }
      if (**(char **)(param_1 + 0xc) == '_') {
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        pcVar13 = (char *)FUN_0c68b684(param_1,0x45);
        goto LAB_0c68b222;
      }
    }
    pcVar13 = (char *)FUN_0c68b18c(param_1);
  }
LAB_0c68b222:
  uVar12 = 0x37;
code_r0x0c689980:
  if (0x31 < uVar12) {
    if (0x4f < uVar12) {
      pbVar8 = (byte *)0xc689a30;
      iVar15 = unaff_r5;
      pcVar2 = unaff_r6;
      switch(uVar12) {
      case 0x52:
      case 0x56:
      case 0x57:
      case 0x59:
      case 0x5a:
      case 0x5b:
        *(short *)(pcVar13 + 4) = (short)unaff_r5;
code_r0x0c749a1c:
        if (*unaff_r9 != 0) {
          unaff_r5 = unaff_r5 - (uint)*(byte *)(unaff_r7 + 7);
          unaff_r8 = FUN_0c74ae78(pbVar8,unaff_r7 + 7,pcVar3,(uint)*(byte *)(unaff_r7 + 7),unaff_r4,
                                  iVar15,pcVar2,in_lr);
code_r0x0c7499f4:
          iVar16 = *(byte *)(unaff_r7 + 7) + unaff_r8;
          unaff_r5 = unaff_r5 - iVar16;
          unaff_r6 = unaff_r6 + iVar16;
          pbVar8 = pbVar8 + iVar16;
          if (unaff_r5 == 0) {
            FUN_0c72a308(0x18,0x2cd9fbe0);
            return (char *)0x0;
          }
FUN_0c7499c8:
          pcVar13 = (char *)(uint)*pbVar8;
FUN_0c7499ca:
          pcVar13 = (char *)((uint)pcVar13 >> 3);
FUN_0c7499cc:
          switch(pcVar13) {
          case (char *)0x0:
            goto code_r0x0c7499f4;
          case (char *)0x1:
          case (char *)0x2:
          case (char *)0x3:
          case (char *)0x5:
            unaff_r8 = FUN_0c74ae78(pbVar8,unaff_r7 + 7,0,pcVar13,unaff_r4,iVar15,pcVar2,in_lr);
            if (unaff_r11 == *pbVar8 >> 3) {
              if (*unaff_r9 < unaff_r8) {
                *unaff_r9 = 0;
                FUN_0c72a308(0x18,0x2cd9fbe0);
                return unaff_r6;
              }
              bVar10 = *(byte *)(unaff_r7 + 7);
              switch(*pbVar8 & 7) {
              case 0:
                *(byte *)unaff_r10 = pbVar8[1];
                *unaff_r9 = 1;
                FUN_0c72a308(0x18,0x2cd9fbe0);
                break;
              case 1:
                if (*unaff_r9 < 4) {
                  *unaff_r9 = 2;
                  FUN_0c72c0ec();
                }
                else {
                  *unaff_r10 = (*(ushort *)(pbVar8 + 1) & 0xff) << 8 |
                               (uint)(*(ushort *)(pbVar8 + 1) >> 8);
                  *unaff_r9 = 4;
                }
                FUN_0c72a308(0x18,0x2cd9fbe0);
                break;
              case 2:
                *unaff_r9 = 4;
                FUN_0c72c0ec();
                FUN_0c72a308(0x18,0x2cd9fbe0);
                break;
              case 3:
                *unaff_r9 = 8;
                FUN_0c72c0ec();
                FUN_0c72a308(0x18,0x2cd9fbe0);
                break;
              case 4:
                *unaff_r9 = 0x10;
                FUN_0c72c0ec();
                FUN_0c72a308(0x18,0x2cd9fbe0);
                break;
              default:
                goto code_r0x0c749b9e;
              }
              return unaff_r6 + unaff_r8 + bVar10;
            }
            goto code_r0x0c7499f4;
          case (char *)0x4:
            unaff_r8 = FUN_0c74ae78(pbVar8,unaff_r7 + 7,0,pcVar13,unaff_r4,iVar15,pcVar2,in_lr);
            if (unaff_r11 == *pbVar8 >> 3) {
              bVar10 = *(byte *)(unaff_r7 + 7);
              uVar12 = *unaff_r9 - 1;
              if (unaff_r8 <= *unaff_r9 - 1) {
                uVar12 = unaff_r8;
              }
              *unaff_r9 = uVar12;
              func_0x0c4c8db0();
              *(byte *)((int)unaff_r10 + *unaff_r9) = 0;
              FUN_0c72a308(0x18,0x2cd9fbe0);
              return unaff_r6 + unaff_r8 + bVar10;
            }
            goto code_r0x0c7499f4;
          case (char *)0x6:
          case (char *)0x7:
            goto code_r0x0c749a02;
          case (char *)0x8:
            unaff_r8 = FUN_0c74ae78(pbVar8,unaff_r7 + 7,0,pcVar13,unaff_r4,iVar15,pcVar2,in_lr);
            if (unaff_r11 == *pbVar8 >> 3) {
              if (*unaff_r9 - 1 < unaff_r8) {
                *unaff_r9 = 0;
              }
              else {
                bVar10 = *(byte *)(unaff_r7 + 7);
                *unaff_r9 = unaff_r8;
                func_0x0c4c8db0();
                *(byte *)((int)unaff_r10 + *unaff_r9) = 0;
                unaff_r6 = unaff_r6 + unaff_r8 + bVar10;
              }
              break;
            }
            goto code_r0x0c7499f4;
          default:
code_r0x0c749b9e:
            *unaff_r9 = 0;
            FUN_0c72a308(0x18,0x2cd9fbe0);
            return (char *)0x0;
          }
        }
        goto code_r0x0c749a58;
      case 0x53:
      case 0x54:
        goto FUN_0c7499ca;
      case 0x55:
        goto FUN_0c7499c8;
      case 0x58:
        goto FUN_0c7499cc;
      }
      goto LAB_0c6899cc;
    }
    if (uVar12 < 0x34) {
      return (char *)0x0;
    }
    uVar14 = 1 << (uVar12 - 0x34 & 0xff);
    if ((uVar14 & 0x1c71107) != 0) goto LAB_0c689a1a;
    if ((uVar14 & 0xa002ef8) == 0) {
      if (uVar12 != 0x4e) {
        return (char *)0x0;
      }
      goto LAB_0c6899cc;
    }
    goto LAB_0c6899c8;
  }
  if (0x28 < uVar12) {
    switch(uVar12) {
    case 0x29:
    case 0x2e:
    case 0x2f:
      goto LAB_0c6899cc;
    case 0x2a:
    case 0x31:
      goto code_r0x0c6899ca;
    case 0x2b:
    case 0x2d:
      goto LAB_0c6899c8;
    default:
      return (char *)0x0;
    case 0x30:
      goto LAB_0c689a1a;
    }
  }
  if (uVar12 < 0xb) {
    if (4 < uVar12) {
      if (1 < uVar12 - 9) {
        return (char *)0x0;
      }
      goto LAB_0c689a1a;
    }
LAB_0c6899c8:
    if (pcVar3 == (char *)0x0) {
      return (char *)0x0;
    }
code_r0x0c6899ca:
    pcVar2 = pcVar13;
  }
  else {
    uVar14 = 1 << (uVar12 - 0xb & 0xff);
    if ((uVar14 & 0x2f801ffe) == 0) {
      if ((uVar14 & 0x3fc000) != 0) goto LAB_0c6899cc;
      if ((uVar14 & 0x400001) == 0) {
        return (char *)0x0;
      }
      goto LAB_0c6899c8;
    }
LAB_0c689a1a:
    pcVar2 = pcVar3;
  }
  if (pcVar2 == (char *)0x0) {
    return (char *)0x0;
  }
LAB_0c6899cc:
  iVar15 = *(int *)(param_1 + 0x14);
  if (iVar15 < *(int *)(param_1 + 0x18)) {
    iVar16 = *(int *)(param_1 + 0x10);
    pcVar2 = (char *)(iVar16 + iVar15 * 0x14);
    pcVar2[4] = '\0';
    pcVar2[5] = '\0';
    pcVar2[6] = '\0';
    pcVar2[7] = '\0';
    pcVar2[8] = '\0';
    pcVar2[9] = '\0';
    pcVar2[10] = '\0';
    pcVar2[0xb] = '\0';
    *(int *)(param_1 + 0x14) = iVar15 + 1;
    *(char *)(iVar16 + iVar15 * 0x14) = (char)uVar12;
    *(char **)(pcVar2 + 0xc) = pcVar3;
    *(char **)(pcVar2 + 0x10) = pcVar13;
    return pcVar2;
  }
  return (char *)0x0;
code_r0x0c68b3b8:
  bVar1 = *pbVar8;
  if (((bVar1 == 0x6d) || (bVar1 == 0x70)) && (pbVar8[1] == bVar1)) {
    if (**(char **)(param_1 + 0xc) == '_') {
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      bVar10 = *pbVar8;
      goto code_r0x0c68b3c6;
    }
  }
  else {
code_r0x0c68b3c6:
    iVar15 = 0;
  }
  if (((bVar10 == 0x73) && (pbVar8[1] == 0x50)) && (pbVar8[2] == 0)) {
    pcVar13 = (char *)FUN_0c68c1ec(param_1);
  }
  else {
    pcVar13 = (char *)FUN_0c68b18c(param_1);
  }
  if (iVar15 != 0) {
    pcVar13 = (char *)FUN_0c689980(param_1,0x39,pcVar13);
  }
  goto LAB_0c68b222;
code_r0x0c749a02:
  pbVar8 = pbVar8 + *(byte *)(unaff_r7 + 7);
  unaff_r6 = unaff_r6 + *(byte *)(unaff_r7 + 7);
  pcVar3 = (char *)FUN_0c74997c(pbVar8);
  if (pcVar3 != (char *)0x0) {
    unaff_r6 = unaff_r6 + (int)pcVar3;
code_r0x0c749a58:
    FUN_0c72a308(0x18,0x2cd9fbe0);
    return unaff_r6;
  }
  goto code_r0x0c749a1c;
}


