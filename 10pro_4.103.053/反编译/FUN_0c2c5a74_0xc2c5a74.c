// FUN_0c2c5a74 @ 0xc2c5a74  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c2c5a74(int *param_1,int param_2,byte *param_3,uint param_4)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  int iVar11;
  undefined1 *puVar12;
  uint uVar13;
  char *pcVar14;
  uint uVar15;
  uint uVar16;
  undefined4 uVar17;
  bool bVar18;
  int *piStack_74;
  int iStack_70;
  char *apcStack_64 [4];
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (param_1 == (int *)0x0) {
    return 1;
  }
  if (param_3 == (byte *)0x0) {
    switch(param_2) {
    case 0:
      FUN_0c2c4520();
      func_0x0c596e18(param_1,0,0x2c);
      return 0;
    case 1:
      break;
    case 2:
      param_1 = param_1 + 1;
      break;
    case 3:
      param_1 = param_1 + 2;
      break;
    case 4:
      param_1 = param_1 + 3;
      break;
    case 5:
      param_1 = param_1 + 4;
      break;
    case 6:
      param_1[10] = 0;
      param_1 = param_1 + 6;
      break;
    case 7:
      param_1 = param_1 + 7;
      break;
    case 8:
      param_1 = param_1 + 8;
      break;
    case 9:
      param_1 = param_1 + 9;
      break;
    case 10:
      param_1 = param_1 + 5;
      break;
    default:
      goto LAB_0c2c6360;
    }
    if (*param_1 == 0) {
      return 0;
    }
    (*pcRam200d3014)();
    *param_1 = 0;
    return 0;
  }
  uVar5 = func_0x0c5975d8(param_3);
  if (8000000 < uVar5) {
    return 3;
  }
  uVar15 = (param_4 << 0x18) >> 0x1f;
  switch(param_2) {
  case 0:
    if (uVar5 == 0) {
      return 3;
    }
    iVar6 = FUN_0c2c4c70(param_3,0,0,(param_4 & 0x204) != 0);
    if ((iVar6 != 0) || (iVar6 = FUN_0c2c5508(param_1,0,apcStack_64,param_4), iVar6 != 0)) {
      func_0x0c596e18(&uStack_54,0);
      iVar6 = FUN_0c2c4d14(param_3,&uStack_54,param_4);
      if (iVar6 == 0) {
        FUN_0c2c4520(param_1);
        *param_1 = (int)uStack_54;
        param_1[1] = iStack_50;
        param_1[2] = iStack_4c;
        param_1[3] = iStack_48;
        param_1[4] = iStack_44;
        param_1[5] = iStack_40;
        param_1[6] = iStack_3c;
        param_1[7] = iStack_38;
        param_1[8] = iStack_34;
        param_1[9] = iStack_30;
        param_1[10] = iStack_2c;
        return 0;
      }
      return iVar6;
    }
    iVar6 = FUN_0ca4ea60(apcStack_64[0],0x2ccf3828);
    pcVar7 = apcStack_64[0];
    if (iVar6 != 0) {
      pcVar7 = (char *)(iVar6 + 2);
    }
    if (*param_3 == 0x2f) {
      if (param_3[1] == 0x2f) {
        uVar17 = 0;
        param_3 = param_3 + 2;
        *pcVar7 = '\0';
        goto code_r0x0c2c5f8c;
      }
      puVar9 = (undefined1 *)FUN_0ca4edf8(pcVar7);
      if (puVar9 == (undefined1 *)0x0) {
        puVar9 = (undefined1 *)FUN_0ca4edf8(pcVar7,0x3f);
        if (puVar9 != (undefined1 *)0x0) {
          *puVar9 = 0;
        }
      }
      else {
        puVar12 = (undefined1 *)FUN_0ca4edf8(pcVar7,0x3f);
        if ((puVar12 != (undefined1 *)0x0) && (puVar12 <= puVar9)) {
          puVar9 = puVar12;
        }
        *puVar9 = 0;
      }
    }
    else {
      puVar9 = (undefined1 *)FUN_0ca4edf8(pcVar7,0x3f);
      if (puVar9 != (undefined1 *)0x0) {
        *puVar9 = 0;
      }
      if ((*param_3 != 0x3f) &&
         (puVar9 = (undefined1 *)FUN_0ca4eed4(pcVar7,0x2f), puVar9 != (undefined1 *)0x0)) {
        *puVar9 = 0;
      }
      pcVar7 = (char *)FUN_0ca4edf8(pcVar7,0x2f);
      if (pcVar7 != (char *)0x0) {
        pcVar7 = pcVar7 + 1;
      }
      if ((*param_3 == 0x2e) &&
         ((param_3[1] != 0x2f || (pbVar8 = param_3 + 2, param_3 = param_3 + 2, *pbVar8 == 0x2e)))) {
        pcVar2 = (char *)0x0;
        do {
          pcVar14 = pcVar2;
          if ((param_3[1] != 0x2e) || (param_3[2] != 0x2f)) {
            if (pcVar7 == (char *)0x0) goto code_r0x0c2c6332;
            pcVar3 = pcVar14 + -1;
            break;
          }
          param_3 = param_3 + 3;
          pcVar2 = pcVar14 + 1;
          pcVar3 = pcVar14;
          pcVar14 = pcVar7;
        } while (*param_3 == 0x2e);
        do {
          pcVar2 = pcVar3;
          if (pcVar14 == (char *)0x0) goto code_r0x0c2c6332;
          puVar9 = (undefined1 *)FUN_0ca4eed4(pcVar7,0x2f);
          if (puVar9 == (undefined1 *)0x0) {
            *pcVar7 = '\0';
            goto code_r0x0c2c6332;
          }
          *puVar9 = 0;
          pcVar3 = pcVar2 + -1;
          pcVar14 = pcVar2;
        } while( true );
      }
    }
    uVar17 = 1;
    goto code_r0x0c2c5f8c;
  case 1:
    iVar6 = func_0x0c5975d8(param_3);
    if (0x27 < iVar6 - 1U) {
      return 0x1b;
    }
    if ((-1 < (int)(param_4 << 0x1c)) && (iVar11 = FUN_0c2c23b0(param_3,0xffffffff), iVar11 == 0)) {
      return 5;
    }
    if (0x19 < (*param_3 & 0xffffffdf) - 0x41) {
      return 0x1b;
    }
    piStack_74 = param_1;
    if (iVar6 == 1) {
      uVar13 = 0;
      uVar15 = 0;
      uVar16 = 0;
      iStack_70 = 0;
      break;
    }
    pbVar8 = param_3 + -1;
    do {
      pbVar8 = pbVar8 + 1;
      uVar15 = (uint)*pbVar8;
      if (uVar15 < 0x3a) {
        if (uVar15 < 0x2b) {
          return 0x1b;
        }
        if (-1 < (int)((0x7fedU >> (uVar15 - 0x2b & 0xff)) << 0x1f)) {
          return 0x1b;
        }
      }
      else if (uVar15 < 0x5b) {
        if (uVar15 < 0x41) {
          return 0x1b;
        }
      }
      else if (0x19 < uVar15 - 0x61) {
        return 0x1b;
      }
    } while (param_3 + iVar6 + (-2 - (int)pbVar8) != (byte *)0x0);
    FUN_0c29e2c0(apcStack_64,uVar5 * 3 + 1);
    uVar13 = 0;
    iStack_70 = 0;
    goto code_r0x0c2c5d5a;
  case 2:
    uVar13 = 0;
    uVar16 = 0;
    piStack_74 = param_1 + 1;
    iStack_70 = 0;
    break;
  case 3:
    uVar13 = 0;
    piStack_74 = param_1 + 2;
    uVar16 = 0;
    iStack_70 = 0;
    break;
  case 4:
    uVar13 = 0;
    piStack_74 = param_1 + 3;
    uVar16 = 0;
    iStack_70 = 0;
    break;
  case 5:
    piStack_74 = param_1 + 4;
    (*pcRam200d3014)(param_1[5]);
    uVar13 = 0;
    uVar16 = 0;
    param_1[5] = 0;
    iStack_70 = 0;
    break;
  case 6:
    iStack_70 = FUN_0ca48520(param_3,&uStack_54,10);
    if ((0xfffe < iStack_70 - 1U) || (*uStack_54 != '\0')) {
      return 4;
    }
    piStack_74 = param_1 + 6;
    uVar13 = 0;
    uVar15 = 0;
    uVar16 = 0;
    break;
  case 7:
    FUN_0c29e2c0(apcStack_64,uVar5 * 3 + 2);
    if ((*param_3 != 0x2f) && (iVar6 = FUN_0c29e350(apcStack_64,0x2cbef188,1), iVar6 != 0)) {
      return 7;
    }
    uVar13 = 0;
    bVar18 = true;
    uVar16 = 0;
    piStack_74 = param_1 + 7;
    iStack_70 = 0;
    goto code_r0x0c2c5b0c;
  case 8:
    iStack_70 = 0;
    piStack_74 = param_1 + 8;
    uVar13 = (param_4 << 0x17) >> 0x1f;
    uVar16 = uVar15;
    break;
  case 9:
    uVar13 = 0;
    piStack_74 = param_1 + 9;
    iStack_70 = 0;
    uVar16 = 0;
    break;
  case 10:
    uVar13 = 0;
    piStack_74 = param_1 + 5;
    iStack_70 = 0;
    uVar16 = uVar13;
    break;
  default:
LAB_0c2c6360:
    return 9;
  }
  FUN_0c29e2c0(apcStack_64,uVar5 * 3 + 1);
  bVar18 = false;
code_r0x0c2c5b0c:
  if (uVar15 == 0) {
code_r0x0c2c5d5a:
    iVar6 = FUN_0c29e3f8(apcStack_64,param_3);
    if (iVar6 != 0) {
      return 7;
    }
    pbVar8 = (byte *)FUN_0c29e4d4(apcStack_64);
    uVar5 = (uint)*pbVar8;
joined_r0x0c2c5d78:
    if (uVar5 != 0) {
      while (bVar18 = uVar5 == 0x25, uVar5 = (uint)pbVar8[1], uVar15 = uVar5, bVar18) {
        if ((9 < uVar5 - 0x30) && (5 < uVar5 - 0x61)) {
          if (uVar5 - 0x41 < 6) {
            uVar15 = (uint)pbVar8[2];
            if ((9 < uVar15 - 0x30) && (5 < uVar15 - 0x61)) {
code_r0x0c2c6168:
              if (5 < uVar15 - 0x41) goto code_r0x0c2c616e;
            }
            bVar4 = FUN_0c2be400();
            pbVar8[1] = bVar4;
            bVar4 = FUN_0c2be400(pbVar8[2]);
            pbVar8[2] = bVar4;
            uVar5 = (uint)pbVar8[3];
            pbVar8 = pbVar8 + 3;
            goto joined_r0x0c2c5d78;
          }
          break;
        }
        uVar15 = (uint)pbVar8[2];
        if (uVar15 - 0x30 < 10) {
          pbVar8 = pbVar8 + 1;
          break;
        }
        if (5 < uVar15 - 0x61) goto code_r0x0c2c6168;
code_r0x0c2c616e:
        pbVar8 = pbVar8 + 1;
      }
      uVar5 = uVar15;
      pbVar8 = pbVar8 + 1;
      goto joined_r0x0c2c5d78;
    }
  }
  else {
    uVar5 = (uint)*param_3;
    if (uVar5 != 0) {
      uVar15 = uVar13;
      if (uVar16 == 0) {
        if (bVar18) {
          do {
            if (uVar5 == 0x20) goto code_r0x0c2c5bc4;
            if (uVar5 == 0x5f) {
code_r0x0c2c5bae:
              iVar6 = FUN_0c29e350(apcStack_64,param_3,1);
            }
            else {
              if (uVar5 < 0x60) {
                if (uVar5 < 0x3a) {
                  if (uVar5 < 0x2d) goto code_r0x0c2c5bc4;
                }
                else if (0x19 < uVar5 - 0x41) {
                  if ((uVar5 != 0x3d) || (uVar15 == 0)) goto code_r0x0c2c5bc4;
                  uVar15 = 0;
                }
                goto code_r0x0c2c5bae;
              }
              if (uVar5 < 0x7b) {
                if (uVar5 != 0x60) goto code_r0x0c2c5bae;
              }
              else if (uVar5 == 0x7e) goto code_r0x0c2c5bae;
code_r0x0c2c5bc4:
              uStack_54._0_1_ = (undefined1)uRam2cd97a28;
              uStack_54._0_2_ =
                   CONCAT11(*(undefined1 *)((uVar5 >> 4) + 0x2cd97a14),(undefined1)uStack_54);
              uStack_54 = (char *)CONCAT22(CONCAT11(uStack_54._3_1_,
                                                    *(undefined1 *)((uVar5 & 0xf) + 0x2cd97a14)),
                                           (undefined2)uStack_54);
              iVar6 = FUN_0c29e350(apcStack_64,&uStack_54,3);
            }
            if (iVar6 != 0) {
              return 7;
            }
            param_3 = param_3 + 1;
            uVar5 = (uint)*param_3;
          } while (uVar5 != 0);
        }
        else {
          do {
            if (uVar5 == 0x20) {
code_r0x0c2c5ccc:
              uStack_54._0_1_ = (undefined1)uRam2cd97a28;
              uStack_54._0_2_ =
                   CONCAT11(*(undefined1 *)((uVar5 >> 4) + 0x2cd97a14),(undefined1)uStack_54);
              uStack_54 = (char *)CONCAT22(CONCAT11(uStack_54._3_1_,
                                                    *(undefined1 *)((uVar5 & 0xf) + 0x2cd97a14)),
                                           (undefined2)uStack_54);
              iVar6 = FUN_0c29e350(apcStack_64,&uStack_54,3);
            }
            else {
              switch(uVar5) {
              case 0x2f:
                goto code_r0x0c2c5ccc;
              default:
                if ((uVar5 != 0x3d) || (uVar15 == 0)) goto code_r0x0c2c5ccc;
                uVar15 = 0;
              case 0x2d:
              case 0x2e:
              case 0x30:
              case 0x31:
              case 0x32:
              case 0x33:
              case 0x34:
              case 0x35:
              case 0x36:
              case 0x37:
              case 0x38:
              case 0x39:
              case 0x41:
              case 0x42:
              case 0x43:
              case 0x44:
              case 0x45:
              case 0x46:
              case 0x47:
              case 0x48:
              case 0x49:
              case 0x4a:
              case 0x4b:
              case 0x4c:
              case 0x4d:
              case 0x4e:
              case 0x4f:
              case 0x50:
              case 0x51:
              case 0x52:
              case 0x53:
              case 0x54:
              case 0x55:
              case 0x56:
              case 0x57:
              case 0x58:
              case 0x59:
              case 0x5a:
              case 0x5f:
              case 0x61:
              case 0x62:
              case 99:
              case 100:
              case 0x65:
              case 0x66:
              case 0x67:
              case 0x68:
              case 0x69:
              case 0x6a:
              case 0x6b:
              case 0x6c:
              case 0x6d:
              case 0x6e:
              case 0x6f:
              case 0x70:
              case 0x71:
              case 0x72:
              case 0x73:
              case 0x74:
              case 0x75:
              case 0x76:
              case 0x77:
              case 0x78:
              case 0x79:
              case 0x7a:
              case 0x7e:
                iVar6 = FUN_0c29e350(apcStack_64,param_3,1);
              }
            }
            if (iVar6 != 0) {
              return 7;
            }
            param_3 = param_3 + 1;
            uVar5 = (uint)*param_3;
          } while (uVar5 != 0);
        }
      }
      else {
        do {
          if (uVar5 == 0x20) {
            iVar6 = FUN_0c29e350(apcStack_64,0x2cd74ce4,1);
          }
          else {
            switch(uVar5) {
            case 0x2f:
              if (bVar18) goto code_r0x0c2c5e22;
code_r0x0c2c5e46:
              uStack_54._0_1_ = (undefined1)uRam2cd97a28;
              uStack_54._0_2_ =
                   CONCAT11(*(undefined1 *)((uVar5 >> 4) + 0x2cd97a14),(undefined1)uStack_54);
              uStack_54 = (char *)CONCAT22(CONCAT11(uStack_54._3_1_,
                                                    *(undefined1 *)((uVar5 & 0xf) + 0x2cd97a14)),
                                           (undefined2)uStack_54);
              iVar6 = FUN_0c29e350(apcStack_64,&uStack_54,3);
              if (iVar6 != 0) {
                return 7;
              }
              goto code_r0x0c2c5e32;
            default:
              if ((uVar5 != 0x3d) || (uVar15 == 0)) goto code_r0x0c2c5e46;
              uVar15 = 0;
            case 0x2d:
            case 0x2e:
            case 0x30:
            case 0x31:
            case 0x32:
            case 0x33:
            case 0x34:
            case 0x35:
            case 0x36:
            case 0x37:
            case 0x38:
            case 0x39:
            case 0x41:
            case 0x42:
            case 0x43:
            case 0x44:
            case 0x45:
            case 0x46:
            case 0x47:
            case 0x48:
            case 0x49:
            case 0x4a:
            case 0x4b:
            case 0x4c:
            case 0x4d:
            case 0x4e:
            case 0x4f:
            case 0x50:
            case 0x51:
            case 0x52:
            case 0x53:
            case 0x54:
            case 0x55:
            case 0x56:
            case 0x57:
            case 0x58:
            case 0x59:
            case 0x5a:
            case 0x5f:
            case 0x61:
            case 0x62:
            case 99:
            case 100:
            case 0x65:
            case 0x66:
            case 0x67:
            case 0x68:
            case 0x69:
            case 0x6a:
            case 0x6b:
            case 0x6c:
            case 0x6d:
            case 0x6e:
            case 0x6f:
            case 0x70:
            case 0x71:
            case 0x72:
            case 0x73:
            case 0x74:
            case 0x75:
            case 0x76:
            case 0x77:
            case 0x78:
            case 0x79:
            case 0x7a:
            case 0x7e:
code_r0x0c2c5e22:
              iVar6 = FUN_0c29e350(apcStack_64,param_3,1);
            }
          }
          if (iVar6 != 0) {
            return 7;
          }
code_r0x0c2c5e32:
          param_3 = param_3 + 1;
          uVar5 = (uint)*param_3;
        } while (uVar5 != 0);
      }
    }
  }
  pcVar7 = (char *)FUN_0c29e4d4(apcStack_64);
  if (((uVar13 != 0) && (param_1[8] != 0)) && (iVar6 = func_0x0c5975d8(), iVar6 != 0)) {
    cVar1 = *(char *)(param_1[8] + iVar6 + -1);
    FUN_0c29e2c0(&uStack_54,8000000);
    iVar6 = FUN_0c29e350(&uStack_54,param_1[8],iVar6);
    if (((iVar6 == 0) &&
        ((cVar1 == '&' || (iVar6 = FUN_0c29e350(&uStack_54,0x2cbd6500,1), iVar6 == 0)))) &&
       (iVar6 = FUN_0c29e3f8(&uStack_54,pcVar7), iVar6 == 0)) {
      FUN_0c29e2d8(apcStack_64);
      (*pcRam200d3014)(*piStack_74);
      iVar6 = FUN_0c29e4d4(&uStack_54);
      *piStack_74 = iVar6;
      return 0;
    }
    FUN_0c29e2d8(apcStack_64);
    return 7;
  }
  if (param_2 == 5) {
    iVar6 = func_0x0c5975d8(pcVar7);
    if (iVar6 == 0) {
      if (-1 < (int)(param_4 << 0x15)) goto code_r0x0c2c6188;
    }
    else if (*pcVar7 == '[') {
      iVar6 = FUN_0c2c4570(param_1,pcVar7,iVar6);
      if (iVar6 != 0) goto code_r0x0c2c6188;
    }
    else {
      iVar11 = FUN_0ca4e84c(pcVar7,0x2cbee4e8);
      if (iVar6 != iVar11) {
code_r0x0c2c6188:
        FUN_0c29e2d8(apcStack_64);
        return 0x15;
      }
    }
  }
  (*pcRam200d3014)(*piStack_74);
  *piStack_74 = (int)pcVar7;
  if (iStack_70 != 0) {
    param_1[10] = iStack_70;
  }
  return 0;
code_r0x0c2c6332:
  uVar17 = 1;
code_r0x0c2c5f8c:
  FUN_0c29e2c0(&uStack_54,8000000);
  iVar6 = FUN_0c29e3f8(&uStack_54,apcStack_64[0]);
  if ((iVar6 == 0) &&
     (((*param_3 == 0x2f || (((pcVar7 != (char *)0x0 && (*pcVar7 == '\0')) || (*param_3 == 0x3f))))
      || (iVar6 = FUN_0c29e350(&uStack_54,0x2cbef188,1), iVar6 == 0)))) {
    uVar10 = func_0x0c5975d8(param_3);
    FUN_0c2c4774(&uStack_54,param_3,uVar10,uVar17,0);
    iVar6 = FUN_0c29e4d4(&uStack_54);
    (*pcRam200d3014)(apcStack_64[0]);
    if (iVar6 == 0) {
      return 7;
    }
    func_0x0c596e18(&uStack_54,0,0x2c);
    iVar11 = FUN_0c2c4d14(iVar6,&uStack_54,param_4);
    if (iVar11 == 0) {
      FUN_0c2c4520(param_1);
      *param_1 = (int)uStack_54;
      param_1[1] = iStack_50;
      param_1[2] = iStack_4c;
      param_1[3] = iStack_48;
      param_1[4] = iStack_44;
      param_1[5] = iStack_40;
      param_1[6] = iStack_3c;
      param_1[7] = iStack_38;
      param_1[8] = iStack_34;
      param_1[9] = iStack_30;
      param_1[10] = iStack_2c;
    }
    (*pcRam200d3014)(iVar6);
    return iVar11;
  }
  (*pcRam200d3014)(apcStack_64[0]);
  return 7;
}


