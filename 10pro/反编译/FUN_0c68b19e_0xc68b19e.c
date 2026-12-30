// FUN_0c68b19e @ 0xc68b19e  (thumb)

char * FUN_0c68b19e(int param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  byte bVar11;
  char *pcVar12;
  uint uVar13;
  int iVar14;
  byte *pbVar15;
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
  char in_ZR;
  
  if (in_ZR != '\0') {
    if (*(char *)(param_3 + 1) != 'r') {
      if (*(char *)(param_3 + 1) == 'p') {
        *(int *)(param_1 + 0xc) = param_3 + 2;
        pcVar4 = (char *)FUN_0c68b18c();
        pcVar12 = (char *)0x0;
        uVar9 = 0x4c;
        goto code_r0x0c689980;
      }
      goto LAB_0c68b1f0;
    }
    *(int *)(param_1 + 0xc) = param_3 + 2;
    uVar9 = (uint)*(byte *)(param_3 + 2);
    if (*(int *)(param_1 + 0x38) == 0) {
LAB_0c68b2da:
      uVar5 = FUN_0c68a32c(param_1);
    }
    else {
      if (0x55 < uVar9) {
        if (uVar9 - 0x61 < 0x1a) goto LAB_0c68b5da;
        goto LAB_0c68b2da;
      }
      if (uVar9 < 0x43) {
        if (9 < uVar9 - 0x30) goto LAB_0c68b2da;
      }
      else if (-1 < (int)((0x40201U >> (uVar9 - 0x43 & 0xff)) << 0x1f)) goto LAB_0c68b2da;
LAB_0c68b5da:
      *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
      uVar5 = install_cb(param_1,0);
      if (**(char **)(param_1 + 0xc) == 'E') {
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      }
    }
    pcVar4 = (char *)FUN_0c68adf0(param_1,uVar5,0);
    pcVar12 = *(char **)(param_1 + 0xc);
    cVar1 = *pcVar12;
joined_r0x0c68b2f2:
    if (cVar1 != 'I') {
      return pcVar4;
    }
    *(char **)(param_1 + 0xc) = pcVar12 + 1;
    pcVar12 = (char *)FUN_0c68c1ec(param_1);
    uVar9 = 4;
    goto code_r0x0c689980;
  }
  if (param_4 != 0x66) {
    if (9 < param_4 - 0x30U) {
      if (param_4 != 0x6f) {
        if ((param_4 == 0x69) || (param_4 == 0x74)) {
          if (*(char *)(param_3 + 1) != 'l') goto LAB_0c68b1f0;
          pcVar12 = (char *)(param_3 + 2);
          *(char **)(param_1 + 0xc) = pcVar12;
          if (param_4 == 0x74) {
            pcVar4 = (char *)FUN_0c68a32c(param_1);
            pcVar12 = *(char **)(param_1 + 0xc);
          }
          else {
            pcVar4 = (char *)0x0;
          }
          if (*pcVar12 == '\0') {
            return (char *)0x0;
          }
          if (pcVar12[1] == '\0') {
            return (char *)0x0;
          }
          pcVar12 = (char *)FUN_0c68b684(param_1,0x45);
          uVar9 = 0x31;
        }
        else {
          if (param_4 != 0x75) goto LAB_0c68b1f0;
          *(int *)(param_1 + 0xc) = param_3 + 1;
          pcVar4 = (char *)FUN_0c68a07c();
          pcVar12 = (char *)FUN_0c68c1ec(param_1);
          uVar9 = 0x3f;
        }
        goto code_r0x0c689980;
      }
      if (*(char *)(param_3 + 1) != 'n') goto LAB_0c68b1f0;
      *(int *)(param_1 + 0xc) = param_3 + 2;
    }
    pcVar4 = (char *)FUN_0c68adf0(param_1,0);
    if (pcVar4 == (char *)0x0) {
LAB_0c68b35a:
      return (char *)0x0;
    }
    pcVar12 = *(char **)(param_1 + 0xc);
    cVar1 = *pcVar12;
    goto joined_r0x0c68b2f2;
  }
  if (*(char *)(param_3 + 1) == 'p') {
    *(int *)(param_1 + 0xc) = param_3 + 2;
    cVar1 = *(char *)(param_3 + 2);
    if (cVar1 == 'T') {
      iVar14 = 0;
      *(int *)(param_1 + 0xc) = param_3 + 3;
    }
    else if (cVar1 == '_') {
      iVar14 = 1;
      *(int *)(param_1 + 0xc) = param_3 + 3;
    }
    else {
      if (cVar1 == 'n') {
        return (char *)0x0;
      }
      iVar14 = FUN_0c689abc();
      if (iVar14 + 1 < 0) {
        return (char *)0x0;
      }
      if (**(char **)(param_1 + 0xc) != '_') {
        return (char *)0x0;
      }
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      if (iVar14 + 1 == 0x7fffffff) {
        return (char *)0x0;
      }
      iVar14 = iVar14 + 2;
    }
    iVar16 = *(int *)(param_1 + 0x14);
    if (iVar16 < *(int *)(param_1 + 0x18)) {
      iVar10 = *(int *)(param_1 + 0x10);
      pcVar4 = (char *)(iVar10 + iVar16 * 0x14);
      pcVar4[4] = '\0';
      pcVar4[5] = '\0';
      pcVar4[6] = '\0';
      pcVar4[7] = '\0';
      pcVar4[8] = '\0';
      pcVar4[9] = '\0';
      pcVar4[10] = '\0';
      pcVar4[0xb] = '\0';
      *(int *)(param_1 + 0x14) = iVar16 + 1;
      *(undefined1 *)(iVar10 + iVar16 * 0x14) = 6;
      *(int *)(pcVar4 + 0xc) = iVar14;
      return pcVar4;
    }
    return (char *)0x0;
  }
LAB_0c68b1f0:
  pcVar4 = (char *)FUN_0c68ace4(param_1);
  if (pcVar4 == (char *)0x0) {
    return (char *)0x0;
  }
  cVar1 = *pcVar4;
  if (cVar1 == '2') {
    puVar8 = *(undefined4 **)(pcVar4 + 0xc);
    pbVar15 = (byte *)*puVar8;
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + puVar8[2] + -2;
    bVar11 = *pbVar15;
    if (((bVar11 != 0x73) || (pbVar15[1] != 0x74)) || (pbVar15[2] != 0)) {
      iVar14 = puVar8[3];
      switch(iVar14) {
      case 0:
        goto code_r0x0c68b3a0;
      case 1:
        goto code_r0x0c68b3b8;
      case 2:
        uVar9 = (uint)*pbVar15;
        if ((pbVar15[1] == 99) && ((uVar9 - 0x72 < 2 || (uVar9 - 99 < 2)))) {
          uVar5 = FUN_0c68a32c(param_1);
        }
        else if (uVar9 == 0x66) {
          uVar5 = FUN_0c68ace4(param_1);
        }
        else if (((bVar11 == 100) && (pbVar15[1] == 0x69)) && (pbVar15[2] == 0)) {
          uVar5 = FUN_0c68adf0(param_1,0);
        }
        else {
          uVar5 = FUN_0c68b18c(param_1);
        }
        bVar11 = *pbVar15;
        if (((bVar11 == 99) && (pbVar15[1] == 0x6c)) && (pbVar15[2] == 0)) {
          uVar6 = FUN_0c68b684(param_1,0x45);
        }
        else {
          if ((((bVar11 == 100) && (pbVar15[1] == 0x74)) && (pbVar15[2] == 0)) ||
             (((bVar11 == 0x70 && (pbVar15[1] == 0x74)) && (pbVar15[2] == 0)))) {
            pcVar12 = *(char **)(param_1 + 0xc);
            if (*pcVar12 == 'g') {
              if (pcVar12[1] != 's') goto LAB_0c68b59a;
            }
            else if ((*pcVar12 != 's') || (pcVar12[1] != 'r')) {
LAB_0c68b59a:
              uVar6 = FUN_0c68adf0(param_1,0);
              if (**(char **)(param_1 + 0xc) == 'I') {
                *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
                uVar7 = FUN_0c68c1ec(param_1);
                uVar6 = FUN_0c689980(param_1,4,uVar6,uVar7);
              }
              goto LAB_0c68b498;
            }
          }
          uVar6 = FUN_0c68b18c(param_1);
        }
LAB_0c68b498:
        pcVar12 = (char *)FUN_0c689980(param_1,0x39,uVar5,uVar6);
        uVar9 = 0x38;
        goto code_r0x0c689980;
      case 3:
        if ((((bVar11 == 0x71) && (pbVar15[1] == 0x75)) && (pbVar15[2] == 0)) ||
           (((bVar11 == 100 && (pbVar15[1] == 0x58)) && (pbVar15[2] == 0)))) {
          uVar5 = FUN_0c68b18c(param_1);
LAB_0c68b410:
          uVar6 = FUN_0c68b18c(param_1);
          iVar14 = FUN_0c68b18c(param_1);
          if (iVar14 == 0) {
            return (char *)0x0;
          }
        }
        else {
          if (*pbVar15 == 0x66) {
            uVar5 = FUN_0c68ace4(param_1);
            goto LAB_0c68b410;
          }
          if (*pbVar15 != 0x6e) {
            return (char *)0x0;
          }
          if ((pbVar15[1] != 0x77) && (pbVar15[1] != 0x61)) {
            return (char *)0x0;
          }
          uVar5 = FUN_0c68b684(param_1,0x5f);
          uVar6 = FUN_0c68a32c(param_1);
          pcVar12 = *(char **)(param_1 + 0xc);
          cVar1 = *pcVar12;
          if (cVar1 == 'E') {
            *(char **)(param_1 + 0xc) = pcVar12 + 1;
            iVar14 = 0;
          }
          else if (cVar1 == 'p') {
            if (pcVar12[1] != 'i') {
              return (char *)0x0;
            }
            *(char **)(param_1 + 0xc) = pcVar12 + 2;
            iVar14 = FUN_0c68b684(param_1,0x45);
          }
          else {
            if (cVar1 != 'i') {
              return (char *)0x0;
            }
            if (pcVar12[1] != 'l') {
              return (char *)0x0;
            }
            iVar14 = FUN_0c68b18c(param_1);
          }
        }
        uVar6 = FUN_0c689980(param_1,0x3c,uVar6,iVar14);
        pcVar12 = (char *)FUN_0c689980(param_1,0x3b,uVar5,uVar6);
        uVar9 = 0x3a;
        goto code_r0x0c689980;
      default:
        goto LAB_0c68b35a;
      }
    }
    pcVar12 = (char *)FUN_0c68a32c(param_1);
  }
  else {
    if (cVar1 == '3') {
      iVar14 = *(int *)(pcVar4 + 0xc);
      if (iVar14 != 1) {
        if (iVar14 == 3) {
          return (char *)0x0;
        }
        if (iVar14 != 0) {
          return (char *)0x0;
        }
code_r0x0c68b3a0:
        pcVar12 = (char *)0x0;
        uVar9 = 0x36;
        goto code_r0x0c689980;
      }
    }
    else {
      if (cVar1 != '4') {
        return (char *)0x0;
      }
      if (**(char **)(param_1 + 0xc) == '_') {
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        pcVar12 = (char *)FUN_0c68b684(param_1,0x45);
        goto LAB_0c68b222;
      }
    }
    pcVar12 = (char *)FUN_0c68b18c(param_1);
  }
  goto LAB_0c68b222;
code_r0x0c749a02:
  pbVar15 = pbVar15 + *(byte *)(unaff_r7 + 7);
  unaff_r6 = unaff_r6 + *(byte *)(unaff_r7 + 7);
  pcVar4 = (char *)FUN_0c74997c(pbVar15);
  if (pcVar4 != (char *)0x0) {
    unaff_r6 = unaff_r6 + (int)pcVar4;
code_r0x0c749a58:
    FUN_0c72a308(0x18,0x2cd9fbe0);
    return unaff_r6;
  }
  goto code_r0x0c749a1c;
code_r0x0c68b3b8:
  bVar2 = *pbVar15;
  if (((bVar2 == 0x6d) || (bVar2 == 0x70)) && (pbVar15[1] == bVar2)) {
    if (**(char **)(param_1 + 0xc) == '_') {
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      bVar11 = *pbVar15;
      goto LAB_0c68b3c6;
    }
  }
  else {
LAB_0c68b3c6:
    iVar14 = 0;
  }
  if (((bVar11 == 0x73) && (pbVar15[1] == 0x50)) && (pbVar15[2] == 0)) {
    pcVar12 = (char *)FUN_0c68c1ec(param_1);
  }
  else {
    pcVar12 = (char *)FUN_0c68b18c(param_1);
  }
  if (iVar14 != 0) {
    pcVar12 = (char *)FUN_0c689980(param_1,0x39,pcVar12);
  }
LAB_0c68b222:
  uVar9 = 0x37;
code_r0x0c689980:
  if (0x31 < uVar9) {
    if (0x4f < uVar9) {
      pbVar15 = (byte *)0xc689a30;
      iVar14 = unaff_r5;
      pcVar3 = unaff_r6;
      switch(uVar9) {
      case 0x52:
      case 0x56:
      case 0x57:
      case 0x59:
      case 0x5a:
      case 0x5b:
        *(short *)(pcVar12 + 4) = (short)unaff_r5;
code_r0x0c749a1c:
        if (*unaff_r9 != 0) {
          unaff_r5 = unaff_r5 - (uint)*(byte *)(unaff_r7 + 7);
          unaff_r8 = FUN_0c74ae78(pbVar15,unaff_r7 + 7,pcVar4,(uint)*(byte *)(unaff_r7 + 7),unaff_r4
                                  ,iVar14,pcVar3,in_lr);
code_r0x0c7499f4:
          iVar16 = *(byte *)(unaff_r7 + 7) + unaff_r8;
          unaff_r5 = unaff_r5 - iVar16;
          unaff_r6 = unaff_r6 + iVar16;
          pbVar15 = pbVar15 + iVar16;
          if (unaff_r5 == 0) {
            FUN_0c72a308(0x18,0x2cd9fbe0);
            return (char *)0x0;
          }
FUN_0c7499c8:
          pcVar12 = (char *)(uint)*pbVar15;
FUN_0c7499ca:
          pcVar12 = (char *)((uint)pcVar12 >> 3);
FUN_0c7499cc:
          switch(pcVar12) {
          case (char *)0x0:
            goto code_r0x0c7499f4;
          case (char *)0x1:
          case (char *)0x2:
          case (char *)0x3:
          case (char *)0x5:
            unaff_r8 = FUN_0c74ae78(pbVar15,unaff_r7 + 7,0,pcVar12,unaff_r4,iVar14,pcVar3,in_lr);
            if (unaff_r11 == *pbVar15 >> 3) {
              if (*unaff_r9 < unaff_r8) {
                *unaff_r9 = 0;
                FUN_0c72a308(0x18,0x2cd9fbe0);
                return unaff_r6;
              }
              bVar11 = *(byte *)(unaff_r7 + 7);
              switch(*pbVar15 & 7) {
              case 0:
                *(byte *)unaff_r10 = pbVar15[1];
                *unaff_r9 = 1;
                FUN_0c72a308(0x18,0x2cd9fbe0);
                break;
              case 1:
                if (*unaff_r9 < 4) {
                  *unaff_r9 = 2;
                  FUN_0c72c0ec();
                }
                else {
                  *unaff_r10 = (*(ushort *)(pbVar15 + 1) & 0xff) << 8 |
                               (uint)(*(ushort *)(pbVar15 + 1) >> 8);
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
              return unaff_r6 + unaff_r8 + bVar11;
            }
            goto code_r0x0c7499f4;
          case (char *)0x4:
            unaff_r8 = FUN_0c74ae78(pbVar15,unaff_r7 + 7,0,pcVar12,unaff_r4,iVar14,pcVar3,in_lr);
            if (unaff_r11 == *pbVar15 >> 3) {
              bVar11 = *(byte *)(unaff_r7 + 7);
              uVar9 = *unaff_r9 - 1;
              if (unaff_r8 <= *unaff_r9 - 1) {
                uVar9 = unaff_r8;
              }
              *unaff_r9 = uVar9;
              func_0x0c4c8db0();
              *(byte *)((int)unaff_r10 + *unaff_r9) = 0;
              FUN_0c72a308(0x18,0x2cd9fbe0);
              return unaff_r6 + unaff_r8 + bVar11;
            }
            goto code_r0x0c7499f4;
          case (char *)0x6:
          case (char *)0x7:
            goto code_r0x0c749a02;
          case (char *)0x8:
            unaff_r8 = FUN_0c74ae78(pbVar15,unaff_r7 + 7,0,pcVar12,unaff_r4,iVar14,pcVar3,in_lr);
            if (unaff_r11 == *pbVar15 >> 3) {
              if (*unaff_r9 - 1 < unaff_r8) {
                *unaff_r9 = 0;
              }
              else {
                bVar11 = *(byte *)(unaff_r7 + 7);
                *unaff_r9 = unaff_r8;
                func_0x0c4c8db0();
                *(byte *)((int)unaff_r10 + *unaff_r9) = 0;
                unaff_r6 = unaff_r6 + unaff_r8 + bVar11;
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
    if (uVar9 < 0x34) {
      return (char *)0x0;
    }
    uVar13 = 1 << (uVar9 - 0x34 & 0xff);
    if ((uVar13 & 0x1c71107) != 0) goto LAB_0c689a1a;
    if ((uVar13 & 0xa002ef8) == 0) {
      if (uVar9 != 0x4e) {
        return (char *)0x0;
      }
      goto LAB_0c6899cc;
    }
    goto LAB_0c6899c8;
  }
  if (0x28 < uVar9) {
    switch(uVar9) {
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
  if (uVar9 < 0xb) {
    if (4 < uVar9) {
      if (1 < uVar9 - 9) {
        return (char *)0x0;
      }
      goto LAB_0c689a1a;
    }
LAB_0c6899c8:
    if (pcVar4 == (char *)0x0) {
      return (char *)0x0;
    }
code_r0x0c6899ca:
    pcVar3 = pcVar12;
  }
  else {
    uVar13 = 1 << (uVar9 - 0xb & 0xff);
    if ((uVar13 & 0x2f801ffe) == 0) {
      if ((uVar13 & 0x3fc000) != 0) goto LAB_0c6899cc;
      if ((uVar13 & 0x400001) == 0) {
        return (char *)0x0;
      }
      goto LAB_0c6899c8;
    }
LAB_0c689a1a:
    pcVar3 = pcVar4;
  }
  if (pcVar3 == (char *)0x0) {
    return (char *)0x0;
  }
LAB_0c6899cc:
  iVar14 = *(int *)(param_1 + 0x14);
  if (iVar14 < *(int *)(param_1 + 0x18)) {
    iVar16 = *(int *)(param_1 + 0x10);
    pcVar3 = (char *)(iVar16 + iVar14 * 0x14);
    pcVar3[4] = '\0';
    pcVar3[5] = '\0';
    pcVar3[6] = '\0';
    pcVar3[7] = '\0';
    pcVar3[8] = '\0';
    pcVar3[9] = '\0';
    pcVar3[10] = '\0';
    pcVar3[0xb] = '\0';
    *(int *)(param_1 + 0x14) = iVar14 + 1;
    *(char *)(iVar16 + iVar14 * 0x14) = (char)uVar9;
    *(char **)(pcVar3 + 0xc) = pcVar4;
    *(char **)(pcVar3 + 0x10) = pcVar12;
    return pcVar3;
  }
  return (char *)0x0;
}


