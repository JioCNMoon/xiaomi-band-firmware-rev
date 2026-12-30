// FUN_0c2687c8 @ 0xc2687c8  (thumb)

int FUN_0c2687c8(int *param_1,int param_2,byte *param_3,uint param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  bool bVar15;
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
      camera_anim_();
      func_0x0c4c8980(param_1,0,0x2c);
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
      goto LAB_0c2690bc;
    }
    if (*param_1 == 0) {
      return 0;
    }
    (*pcRam200c9aec)();
    *param_1 = 0;
    return 0;
  }
  uVar3 = func_0x0c4c85b0(param_3);
  if (8000000 < uVar3) {
    return 3;
  }
  uVar12 = (param_4 << 0x18) >> 0x1f;
  switch(param_2) {
  case 0:
    if (uVar3 == 0) {
      return 3;
    }
    iVar4 = FUN_0c267a3c(param_3,0,0,(param_4 & 0x204) != 0);
    if ((iVar4 != 0) || (iVar4 = FUN_0c268250(param_1,0,apcStack_64,param_4), iVar4 != 0)) {
      func_0x0c4c8980(&uStack_54,0);
      iVar4 = FUN_0c267ae0(param_3,&uStack_54,param_4);
      if (iVar4 == 0) {
        camera_anim_(param_1);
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
      return iVar4;
    }
    iVar4 = FUN_0c13083c(apcStack_64[0],0x2cc18c1c);
    pcVar5 = apcStack_64[0];
    if (iVar4 != 0) {
      pcVar5 = (char *)(iVar4 + 2);
    }
    bVar2 = *param_3;
    if (bVar2 == 0x2f) {
      if (param_3[1] == 0x2f) {
        uVar14 = 0;
        param_3 = param_3 + 2;
        *pcVar5 = '\0';
        goto code_r0x0c268cea;
      }
      puVar8 = (undefined1 *)FUN_0c130bb0(pcVar5,0x2f);
      puVar10 = (undefined1 *)FUN_0c130bb0(pcVar5,0x3f);
      if (puVar8 == (undefined1 *)0x0) {
        if (puVar10 != (undefined1 *)0x0) {
          *puVar10 = 0;
        }
      }
      else {
        if ((puVar10 != (undefined1 *)0x0) && (puVar10 <= puVar8)) {
          puVar8 = puVar10;
        }
        *puVar8 = 0;
      }
    }
    else {
      puVar8 = (undefined1 *)FUN_0c130bb0(pcVar5,0x3f);
      if (puVar8 != (undefined1 *)0x0) {
        *puVar8 = 0;
        bVar2 = *param_3;
      }
      if (bVar2 == 0x3f) {
        pcVar5 = (char *)FUN_0c130bb0(pcVar5,0x2f);
        if (pcVar5 != (char *)0x0) {
          pcVar5 = pcVar5 + 1;
        }
      }
      else {
        puVar8 = (undefined1 *)FUN_0c130c74();
        if (puVar8 != (undefined1 *)0x0) {
          *puVar8 = 0;
          bVar2 = *param_3;
        }
        pcVar5 = (char *)FUN_0c130bb0(pcVar5,0x2f);
        if (pcVar5 != (char *)0x0) {
          pcVar5 = pcVar5 + 1;
        }
        if (bVar2 == 0x2e) {
          if (param_3[1] == 0x2f) {
            param_3 = param_3 + 2;
          }
          if (*param_3 == 0x2e) {
            iVar4 = 0;
            do {
              iVar6 = iVar4;
              if ((param_3[1] != 0x2e) || (param_3[2] != 0x2f)) {
                if ((pcVar5 == (char *)0x0) || (bVar15 = iVar6 == 0, iVar6 = iVar6 + -1, bVar15))
                goto code_r0x0c268ce6;
                goto code_r0x0c268cd4;
              }
              param_3 = param_3 + 3;
              iVar4 = iVar6 + 1;
            } while (*param_3 == 0x2e);
            if (pcVar5 != (char *)0x0) {
code_r0x0c268cd4:
              do {
                puVar8 = (undefined1 *)FUN_0c130c74(pcVar5,0x2f);
                iVar6 = iVar6 + -1;
                if (puVar8 == (undefined1 *)0x0) {
                  *pcVar5 = '\0';
                  break;
                }
                *puVar8 = 0;
              } while (iVar6 != -1);
            }
          }
        }
      }
    }
code_r0x0c268ce6:
    uVar14 = 1;
code_r0x0c268cea:
    FUN_0c240c3c(&uStack_54,8000000);
    iVar4 = FUN_0c240d78(&uStack_54,apcStack_64[0]);
    if ((iVar4 == 0) &&
       (((*param_3 == 0x2f || (((pcVar5 != (char *)0x0 && (*pcVar5 == '\0')) || (*param_3 == 0x3f)))
         ) || (iVar4 = FUN_0c240ccc(&uStack_54,0x2cb47aa8,1), iVar4 == 0)))) {
      uVar9 = func_0x0c4c85b0(param_3);
      FUN_0c267540(&uStack_54,param_3,uVar9,uVar14,0);
      iVar4 = FUN_0c240e68(&uStack_54);
      (*pcRam200c9aec)(apcStack_64[0]);
      if (iVar4 == 0) {
        return 7;
      }
      func_0x0c4c8980(&uStack_54,0,0x2c);
      iVar6 = FUN_0c267ae0(iVar4,&uStack_54,param_4);
      if (iVar6 == 0) {
        camera_anim_(param_1);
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
      (*pcRam200c9aec)(iVar4);
      return iVar6;
    }
    (*pcRam200c9aec)(apcStack_64[0]);
    return 7;
  case 1:
    if (0x27 < uVar3 - 1) {
      return 0x1b;
    }
    if ((-1 < (int)(param_4 << 0x1c)) && (iVar4 = FUN_0c26517c(param_3,0xffffffff), iVar4 == 0)) {
      return 5;
    }
    if (0x19 < (*param_3 & 0xffffffdf) - 0x41) {
      return 0x1b;
    }
    piStack_74 = param_1;
    if (uVar3 == 1) {
      uVar11 = 0;
      uVar12 = 0;
      uVar13 = 0;
      iStack_70 = 0;
      break;
    }
    pbVar7 = param_3 + -1;
    do {
      pbVar7 = pbVar7 + 1;
      uVar12 = (uint)*pbVar7;
      if (uVar12 < 0x3a) {
        if (uVar12 < 0x2b) {
          return 0x1b;
        }
        if (-1 < (int)((0x7fedU >> (uVar12 - 0x2b & 0xff)) << 0x1f)) {
          return 0x1b;
        }
      }
      else if (uVar12 < 0x5b) {
        if (uVar12 < 0x41) {
          return 0x1b;
        }
      }
      else if (0x19 < uVar12 - 0x61) {
        return 0x1b;
      }
    } while (param_3 + uVar3 + (-2 - (int)pbVar7) != (byte *)0x0);
    FUN_0c240c3c(apcStack_64,uVar3 * 3 + 1);
    uVar11 = 0;
    iStack_70 = 0;
    goto code_r0x0c268ab2;
  case 2:
    uVar11 = 0;
    piStack_74 = param_1 + 1;
    uVar13 = 0;
    iStack_70 = 0;
    break;
  case 3:
    uVar11 = 0;
    piStack_74 = param_1 + 2;
    uVar13 = 0;
    iStack_70 = 0;
    break;
  case 4:
    uVar11 = 0;
    uVar13 = 0;
    piStack_74 = param_1 + 3;
    iStack_70 = 0;
    break;
  case 5:
    piStack_74 = param_1 + 4;
    (*pcRam200c9aec)(param_1[5]);
    uVar11 = 0;
    uVar13 = 0;
    param_1[5] = 0;
    iStack_70 = 0;
    break;
  case 6:
    iStack_70 = sgateway(param_3,&uStack_54,10);
    if ((0xfffe < iStack_70 - 1U) || (*uStack_54 != '\0')) {
      return 4;
    }
    piStack_74 = param_1 + 6;
    uVar11 = 0;
    uVar12 = 0;
    uVar13 = 0;
    break;
  case 7:
    FUN_0c240c3c(apcStack_64,uVar3 * 3 + 2);
    if ((*param_3 != 0x2f) && (iVar4 = FUN_0c240ccc(apcStack_64,0x2cb47aa8,1), iVar4 != 0)) {
      return 7;
    }
    uVar11 = 0;
    bVar15 = true;
    uVar13 = 0;
    piStack_74 = param_1 + 7;
    iStack_70 = 0;
    goto code_r0x0c26886a;
  case 8:
    iStack_70 = 0;
    piStack_74 = param_1 + 8;
    uVar11 = (param_4 << 0x17) >> 0x1f;
    uVar13 = uVar12;
    break;
  case 9:
    uVar11 = 0;
    piStack_74 = param_1 + 9;
    iStack_70 = 0;
    uVar13 = 0;
    break;
  case 10:
    uVar11 = 0;
    piStack_74 = param_1 + 5;
    iStack_70 = 0;
    uVar13 = uVar11;
    break;
  default:
LAB_0c2690bc:
    return 9;
  }
  FUN_0c240c3c(apcStack_64,uVar3 * 3 + 1);
  bVar15 = false;
code_r0x0c26886a:
  if (uVar12 == 0) {
code_r0x0c268ab2:
    iVar4 = FUN_0c240d78(apcStack_64,param_3);
    if (iVar4 != 0) {
      return 7;
    }
    pbVar7 = (byte *)FUN_0c240e68(apcStack_64);
    uVar3 = (uint)*pbVar7;
joined_r0x0c268ad0:
    if (uVar3 != 0) {
      while (bVar15 = uVar3 == 0x25, uVar3 = (uint)pbVar7[1], uVar12 = uVar3, bVar15) {
        if ((9 < uVar3 - 0x30) && (5 < uVar3 - 0x61)) {
          if (uVar3 - 0x41 < 6) {
            uVar12 = (uint)pbVar7[2];
            if ((9 < uVar12 - 0x30) && (5 < uVar12 - 0x61)) {
code_r0x0c268f24:
              if (5 < uVar12 - 0x41) goto code_r0x0c268f2a;
            }
            bVar2 = FUN_0c2611ac();
            pbVar7[1] = bVar2;
            bVar2 = FUN_0c2611ac(pbVar7[2]);
            pbVar7[2] = bVar2;
            uVar3 = (uint)pbVar7[3];
            pbVar7 = pbVar7 + 3;
            goto joined_r0x0c268ad0;
          }
          break;
        }
        uVar12 = (uint)pbVar7[2];
        if (uVar12 - 0x30 < 10) {
          pbVar7 = pbVar7 + 1;
          break;
        }
        if (5 < uVar12 - 0x61) goto code_r0x0c268f24;
code_r0x0c268f2a:
        pbVar7 = pbVar7 + 1;
      }
      uVar3 = uVar12;
      pbVar7 = pbVar7 + 1;
      goto joined_r0x0c268ad0;
    }
  }
  else {
    uVar3 = (uint)*param_3;
    if (uVar3 != 0) {
      uVar12 = uVar11;
      if (uVar13 == 0) {
        if (bVar15) {
          do {
            if (uVar3 == 0x20) goto code_r0x0c268922;
            if (uVar3 == 0x5f) {
code_r0x0c26890c:
              iVar4 = FUN_0c240ccc(apcStack_64,param_3,1);
            }
            else {
              if (uVar3 < 0x60) {
                if (uVar3 < 0x3a) {
                  if (uVar3 < 0x2d) goto code_r0x0c268922;
                }
                else if (0x19 < uVar3 - 0x41) {
                  if ((uVar3 != 0x3d) || (uVar12 == 0)) goto code_r0x0c268922;
                  uVar12 = 0;
                }
                goto code_r0x0c26890c;
              }
              if (uVar3 < 0x7b) {
                if (uVar3 != 0x60) goto code_r0x0c26890c;
              }
              else if (uVar3 == 0x7e) goto code_r0x0c26890c;
code_r0x0c268922:
              uStack_54._0_1_ = (undefined1)uRam2ccf6a48;
              uStack_54._0_2_ =
                   CONCAT11(*(undefined1 *)((uVar3 >> 4) + 0x2ccf6a34),(undefined1)uStack_54);
              uStack_54 = (char *)CONCAT22(CONCAT11(uStack_54._3_1_,
                                                    *(undefined1 *)((uVar3 & 0xf) + 0x2ccf6a34)),
                                           (undefined2)uStack_54);
              iVar4 = FUN_0c240ccc(apcStack_64,&uStack_54,3);
            }
            if (iVar4 != 0) {
              return 7;
            }
            param_3 = param_3 + 1;
            uVar3 = (uint)*param_3;
          } while (uVar3 != 0);
        }
        else {
          do {
            if (uVar3 == 0x20) {
code_r0x0c268a32:
              uStack_54._0_1_ = (undefined1)uRam2ccf6a48;
              uStack_54._0_2_ =
                   CONCAT11(*(undefined1 *)((uVar3 >> 4) + 0x2ccf6a34),(undefined1)uStack_54);
              uStack_54 = (char *)CONCAT22(CONCAT11(uStack_54._3_1_,
                                                    *(undefined1 *)((uVar3 & 0xf) + 0x2ccf6a34)),
                                           (undefined2)uStack_54);
              iVar4 = FUN_0c240ccc(apcStack_64,&uStack_54,3);
            }
            else {
              switch(uVar3) {
              case 0x2f:
                goto code_r0x0c268a32;
              default:
                if ((uVar3 != 0x3d) || (uVar12 == 0)) goto code_r0x0c268a32;
                uVar12 = 0;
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
                iVar4 = FUN_0c240ccc(apcStack_64,param_3,1);
              }
            }
            if (iVar4 != 0) {
              return 7;
            }
            param_3 = param_3 + 1;
            uVar3 = (uint)*param_3;
          } while (uVar3 != 0);
        }
      }
      else {
        do {
          if (uVar3 == 0x20) {
            iVar4 = FUN_0c240ccc(apcStack_64,0x2cc82db0,1);
          }
          else {
            switch(uVar3) {
            case 0x2f:
              if (bVar15) goto code_r0x0c268b7a;
code_r0x0c268ba0:
              uStack_54._0_1_ = (undefined1)uRam2ccf6a48;
              uStack_54._0_2_ =
                   CONCAT11(*(undefined1 *)((uVar3 >> 4) + 0x2ccf6a34),(undefined1)uStack_54);
              uStack_54 = (char *)CONCAT22(CONCAT11(uStack_54._3_1_,
                                                    *(undefined1 *)((uVar3 & 0xf) + 0x2ccf6a34)),
                                           (undefined2)uStack_54);
              iVar4 = FUN_0c240ccc(apcStack_64,&uStack_54,3);
              if (iVar4 != 0) {
                return 7;
              }
              goto code_r0x0c268b8a;
            default:
              if ((uVar3 != 0x3d) || (uVar12 == 0)) goto code_r0x0c268ba0;
              uVar12 = 0;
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
code_r0x0c268b7a:
              iVar4 = FUN_0c240ccc(apcStack_64,param_3,1);
            }
          }
          if (iVar4 != 0) {
            return 7;
          }
code_r0x0c268b8a:
          param_3 = param_3 + 1;
          uVar3 = (uint)*param_3;
        } while (uVar3 != 0);
      }
    }
  }
  pcVar5 = (char *)FUN_0c240e68(apcStack_64);
  if (((uVar11 != 0) && (iVar4 = param_1[8], iVar4 != 0)) &&
     (iVar6 = func_0x0c4c85b0(iVar4), iVar6 != 0)) {
    cVar1 = *(char *)(iVar4 + iVar6 + -1);
    FUN_0c240c3c(&uStack_54,8000000);
    iVar4 = FUN_0c240ccc(&uStack_54,param_1[8],iVar6);
    if (((iVar4 == 0) &&
        ((cVar1 == '&' || (iVar4 = FUN_0c240ccc(&uStack_54,0x2cc1e7fc,1), iVar4 == 0)))) &&
       (iVar4 = FUN_0c240d78(&uStack_54,pcVar5), iVar4 == 0)) {
      FUN_0c240c54(apcStack_64);
      (*pcRam200c9aec)(*piStack_74);
      iVar4 = FUN_0c240e68(&uStack_54);
      *piStack_74 = iVar4;
      return 0;
    }
    FUN_0c240c54(apcStack_64);
    return 7;
  }
  if (param_2 == 5) {
    iVar4 = func_0x0c4c85b0(pcVar5);
    if (iVar4 == 0) {
      if (-1 < (int)(param_4 << 0x15)) goto code_r0x0c268f44;
    }
    else if (*pcVar5 == '[') {
      iVar4 = FUN_0c26735c(param_1,pcVar5,iVar4);
      if (iVar4 != 0) goto code_r0x0c268f44;
    }
    else {
      iVar6 = FUN_0c130688(pcVar5,0x2cb46e28);
      if (iVar4 != iVar6) {
code_r0x0c268f44:
        FUN_0c240c54(apcStack_64);
        return 0x15;
      }
    }
  }
  (*pcRam200c9aec)(*piStack_74);
  *piStack_74 = (int)pcVar5;
  if (iStack_70 != 0) {
    param_1[10] = iStack_70;
  }
  return 0;
}


