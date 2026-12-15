// FUN_0c8c97a8 @ 0xc8c97a8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8ca246) */

uint FUN_0c8c97a8(code *param_1,int param_2,uint param_3,byte *param_4,int param_5,int param_6)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  bool bVar8;
  float fVar9;
  undefined8 uVar10;
  byte *pbStack_90;
  uint uStack_8c;
  int iStack_88;
  code *pcStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  int iStack_50;
  undefined1 uStack_49;
  uint uStack_48;
  char *pcStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  uStack_34 = 0;
  iStack_38 = 0;
  pbStack_90 = param_4;
  uStack_8c = param_3;
  iStack_88 = param_2;
  pcStack_84 = param_1;
  uStack_78 = CONCAT44(uStack_78._4_4_,(undefined4)uStack_78);
  uStack_80 = CONCAT44(uStack_80._4_4_,(undefined4)uStack_80);
  if (param_2 == 0) {
    pcStack_84 = (code *)0xc8c887f;
    uStack_78 = CONCAT44(uStack_78._4_4_,(undefined4)uStack_78);
    uStack_80 = CONCAT44(uStack_80._4_4_,(undefined4)uStack_80);
  }
LAB_0c8ca2f4:
  do {
    while( true ) {
      while( true ) {
        uVar4 = uStack_34;
        if (*pbStack_90 == 0) {
          if (uStack_8c <= uStack_34) {
            uVar4 = uStack_8c - 1;
          }
          (*pcStack_84)(0,iStack_88,uVar4,uStack_8c);
          return uStack_34;
        }
        if (*pbStack_90 == 0x25) break;
        uStack_34 = uStack_34 + 1;
        (*pcStack_84)(*pbStack_90,iStack_88,uVar4,uStack_8c);
        pbStack_90 = pbStack_90 + 1;
      }
      pbStack_90 = pbStack_90 + 1;
      if (*pbStack_90 != 0x25) break;
      uStack_34 = uStack_34 + 1;
      (*pcStack_84)(*pbStack_90,iStack_88,uVar4,uStack_8c);
      pbStack_90 = pbStack_90 + 1;
    }
    uStack_24 = 0;
    do {
      switch(*pbStack_90) {
      case 0x20:
        uStack_24 = uStack_24 | 8;
        pbStack_90 = pbStack_90 + 1;
        iStack_30 = 1;
        break;
      default:
        iStack_30 = 0;
        break;
      case 0x23:
        uStack_24 = uStack_24 | 0x10;
        pbStack_90 = pbStack_90 + 1;
        iStack_30 = 1;
        break;
      case 0x2b:
        uStack_24 = uStack_24 | 4;
        pbStack_90 = pbStack_90 + 1;
        iStack_30 = 1;
        break;
      case 0x2d:
        uStack_24 = uStack_24 | 2;
        pbStack_90 = pbStack_90 + 1;
        iStack_30 = 1;
        break;
      case 0x30:
        uStack_24 = uStack_24 | 1;
        pbStack_90 = pbStack_90 + 1;
        iStack_30 = 1;
      }
    } while (iStack_30 != 0);
    uStack_28 = 0;
    iVar3 = FUN_0c8c88d4(*pbStack_90);
    if (iVar3 == 0) {
      if (*pbStack_90 == 0x2a) {
        return 0xffffffff;
      }
    }
    else {
      uStack_28 = FUN_0c8c8902(&pbStack_90);
    }
    uStack_2c = 0;
    if (*pbStack_90 == 0x2e) {
      uStack_24 = uStack_24 | 0x400;
      pbStack_90 = pbStack_90 + 1;
      iVar3 = FUN_0c8c88d4(*pbStack_90);
      if (iVar3 == 0) {
        if (*pbStack_90 == 0x2a) {
          return 0xffffffff;
        }
      }
      else {
        uStack_2c = FUN_0c8c8902(&pbStack_90);
      }
    }
    uVar4 = uStack_34;
    switch(*pbStack_90) {
    case 0x68:
      pbVar2 = pbStack_90 + 1;
      uVar5 = uStack_24 | 0x80;
      if (pbStack_90[1] == 0x68) {
        pbVar2 = pbStack_90 + 2;
        uVar5 = uStack_24 | 0xc0;
      }
      break;
    default:
      pbVar2 = pbStack_90;
      uVar5 = uStack_24;
      break;
    case 0x6a:
      pbVar2 = pbStack_90 + 1;
      uVar5 = uStack_24 | 0x200;
      break;
    case 0x6c:
      pbVar2 = pbStack_90 + 1;
      uVar5 = uStack_24 | 0x100;
      if (pbStack_90[1] == 0x6c) {
        pbVar2 = pbStack_90 + 2;
        uVar5 = uStack_24 | 0x300;
      }
      break;
    case 0x7a:
      pbVar2 = pbStack_90 + 1;
      uVar5 = uStack_24 | 0x100;
    }
    uStack_24 = uVar5;
    pbStack_90 = pbVar2;
    if (param_5 <= iStack_38) {
      return 0xffffffff;
    }
    bVar1 = *pbStack_90;
    if (bVar1 < 0x79) {
      if (bVar1 < 0x62) {
        if (bVar1 < 0x48) {
          if (0x44 < bVar1) {
LAB_0c8c9ac8:
            if (*(char *)(param_6 + iStack_38 * 0xc + 8) != '\x01') {
              uStack_34 = FUN_0c8c894a(pcStack_84,iStack_88,uStack_34,uStack_8c,uStack_28,uStack_24)
              ;
              iStack_38 = iStack_38 + 1;
              pbStack_90 = pbStack_90 + 1;
              goto LAB_0c8ca2f4;
            }
          }
        }
        else if (bVar1 == 0x58) goto LAB_0c8c9ac8;
      }
      else if ((0x4820bfU >> (uint)(byte)(bVar1 + 0x9e) & 1) != 0) goto LAB_0c8c9ac8;
    }
    bVar1 = *pbStack_90;
    if (bVar1 < 0x68) {
      if (0x24 < bVar1) {
        switch(bVar1) {
        case 0x25:
          uStack_34 = uStack_34 + 1;
          (*pcStack_84)(0x25,iStack_88,uVar4,uStack_8c);
          pbStack_90 = pbStack_90 + 1;
          goto LAB_0c8ca2f4;
        case 0x45:
        case 0x47:
        case 0x65:
        case 0x67:
          uVar10 = FUN_0ca9d35c(*(undefined4 *)(param_6 + iStack_38 * 0xc + 4));
          if ((*pbStack_90 == 0x67) || (*pbStack_90 == 0x47)) {
            uStack_24 = uStack_24 | 0x800;
          }
          if ((*pbStack_90 == 0x45) || (*pbStack_90 == 0x47)) {
            uStack_24 = uStack_24 | 0x20;
          }
          uStack_80 = uVar10;
          uStack_34 = FUN_0c8c9298((int)uVar10,pcStack_84,iStack_88,uStack_34,uStack_8c,uStack_2c,
                                   uStack_28,uStack_24);
          pbStack_90 = pbStack_90 + 1;
          iStack_38 = iStack_38 + 1;
          goto LAB_0c8ca2f4;
        case 0x46:
        case 0x66:
          uVar10 = FUN_0ca9d35c(*(undefined4 *)(param_6 + iStack_38 * 0xc + 4));
          if (*pbStack_90 == 0x46) {
            uStack_24 = uStack_24 | 0x20;
          }
          uStack_78 = uVar10;
          uStack_34 = FUN_0c8c8de8((int)uVar10,pcStack_84,iStack_88,uStack_34,uStack_8c,uStack_2c,
                                   uStack_28,uStack_24);
          pbStack_90 = pbStack_90 + 1;
          iStack_38 = iStack_38 + 1;
          goto LAB_0c8ca2f4;
        case 0x58:
        case 0x62:
        case 100:
FUN_0c8c9c8e:
          if ((*pbStack_90 == 0x78) || (*pbStack_90 == 0x58)) {
            uStack_3c = 0x10;
          }
          else if (*pbStack_90 == 0x6f) {
            uStack_3c = 8;
          }
          else if (*pbStack_90 == 0x62) {
            uStack_3c = 2;
          }
          else {
            uStack_3c = 10;
            uStack_24 = uStack_24 & 0xffffffef;
          }
          if (*pbStack_90 == 0x58) {
            uStack_24 = uStack_24 | 0x20;
          }
          if ((*pbStack_90 != 0x69) && (*pbStack_90 != 100)) {
            uStack_24 = uStack_24 & 0xfffffff3;
          }
          if ((uStack_24 & 0x400) != 0) {
            uStack_24 = uStack_24 & 0xfffffffe;
          }
          if ((*pbStack_90 == 0x69) || (*pbStack_90 == 100)) {
            uStack_60 = (uint)*(float *)(param_6 + iStack_38 * 0xc + 4);
            iStack_38 = iStack_38 + 1;
            if ((uStack_24 & 0x200) == 0) {
              if ((uStack_24 & 0x100) == 0) {
                if ((uStack_24 & 0x40) == 0) {
                  uStack_64 = uStack_60;
                  if ((uStack_24 & 0x80) != 0) {
                    uStack_64 = (int)(short)uStack_60;
                  }
                }
                else {
                  uStack_64 = uStack_60 & 0xff;
                }
                uVar4 = uStack_64;
                if ((int)uStack_64 < 0) {
                  uVar4 = -uStack_64;
                }
                uStack_34 = FUN_0c8c8c3e(pcStack_84,iStack_88,uStack_34,uStack_8c,uVar4,
                                         uStack_64 >> 0x1f,uStack_3c,uStack_2c,uStack_28,uStack_24);
              }
              else {
                uVar4 = uStack_60;
                if ((int)uStack_60 < 0) {
                  uVar4 = -uStack_60;
                }
                uStack_68 = uStack_60;
                uStack_34 = FUN_0c8c8c3e(pcStack_84,iStack_88,uStack_34,uStack_8c,uVar4,
                                         uStack_60 >> 0x1f,uStack_3c,uStack_2c,uStack_28,uStack_24);
              }
            }
            else {
              uStack_6c = (int)uStack_60 >> 0x1f;
              uVar4 = uStack_60;
              uVar5 = uStack_6c;
              if ((int)uStack_6c < 0) {
                uVar4 = -uStack_60;
                uVar5 = -(uint)(uStack_60 != 0) - uStack_6c;
              }
              uStack_70 = uStack_60;
              uStack_34 = FUN_0c8c8d0a(pcStack_84,iStack_88,uStack_34,uStack_8c,uVar4,uVar5,
                                       uStack_6c >> 0x1f);
            }
          }
          else {
            uStack_58 = (uint)*(float *)(param_6 + iStack_38 * 0xc + 4);
            iStack_38 = iStack_38 + 1;
            if ((uStack_24 & 0x200) == 0) {
              if ((uStack_24 & 0x100) == 0) {
                if ((uStack_24 & 0x40) == 0) {
                  uStack_5c = uStack_58;
                  if ((uStack_24 & 0x80) != 0) {
                    uStack_5c = uStack_58 & 0xffff;
                  }
                }
                else {
                  uStack_5c = uStack_58 & 0xff;
                }
                uStack_34 = FUN_0c8c8c3e(pcStack_84,iStack_88,uStack_34,uStack_8c,uStack_5c,0,
                                         uStack_3c,uStack_2c,uStack_28,uStack_24);
              }
              else {
                uStack_34 = FUN_0c8c8c3e(pcStack_84,iStack_88,uStack_34,uStack_8c,uStack_58,0,
                                         uStack_3c,uStack_2c,uStack_28,uStack_24);
              }
            }
            else {
              uStack_34 = FUN_0c8c8d0a(pcStack_84,iStack_88,uStack_34,uStack_8c,uStack_58,
                                       (int)uStack_58 >> 0x1f,0);
            }
          }
          pbStack_90 = pbStack_90 + 1;
          goto LAB_0c8ca2f4;
        case 99:
          uStack_40 = 1;
          if ((uStack_24 & 2) == 0) {
            while (uVar4 = uStack_34, uVar5 = uStack_40 + 1, bVar8 = uStack_40 < uStack_28,
                  uStack_40 = uVar5, bVar8) {
              uStack_34 = uStack_34 + 1;
              (*pcStack_84)(0x20,iStack_88,uVar4,uStack_8c);
            }
          }
          uVar4 = uStack_34;
          uStack_54 = (uint)*(float *)(param_6 + iStack_38 * 0xc + 4);
          uStack_34 = uStack_34 + 1;
          (*pcStack_84)(uStack_54 & 0xff,iStack_88,uVar4,uStack_8c);
          if ((uStack_24 & 2) != 0) {
            while (uVar4 = uStack_34, uVar5 = uStack_40 + 1, bVar8 = uStack_40 < uStack_28,
                  uStack_40 = uVar5, bVar8) {
              uStack_34 = uStack_34 + 1;
              (*pcStack_84)(0x20,iStack_88,uVar4,uStack_8c);
            }
          }
          pbStack_90 = pbStack_90 + 1;
          iStack_38 = iStack_38 + 1;
          goto LAB_0c8ca2f4;
        }
      }
FUN_0c8ca2da:
      uStack_34 = uStack_34 + 1;
      (*pcStack_84)(*pbStack_90,iStack_88,uVar4,uStack_8c);
      pbStack_90 = pbStack_90 + 1;
      goto LAB_0c8ca2f4;
    }
    if ((0x78 < bVar1) || (bVar1 < 0x69)) goto FUN_0c8ca2da;
    uVar5 = 1 << (uint)(byte)(bVar1 + 0x97);
    uVar7 = uVar5 & 0x9041;
    bVar8 = uVar7 != 0;
    if (bVar8) {
      uVar7 = 1;
    }
    cVar6 = (char)uVar7;
    if (!bVar8) {
      cVar6 = '\0';
    }
    if (cVar6 != '\0') goto FUN_0c8c9c8e;
    if ((uVar5 & 0x80) == 0) {
      uVar5 = uVar5 & 0x400;
      bVar8 = uVar5 != 0;
      if (bVar8) {
        uVar5 = 1;
      }
      cVar6 = (char)uVar5;
      if (!bVar8) {
        cVar6 = '\0';
      }
      if (cVar6 == '\0') goto FUN_0c8ca2da;
      pcStack_44 = *(char **)(param_6 + iStack_38 * 0xc + 4);
      uVar4 = uStack_2c;
      if (uStack_2c == 0) {
        uVar4 = 0xffffffff;
      }
      uVar4 = FUN_0c8c889a(pcStack_44,uVar4);
      uStack_48 = uVar4;
      if (((uStack_24 & 0x400) != 0) && (uStack_48 = uStack_2c, uVar4 <= uStack_2c)) {
        uStack_48 = uVar4;
      }
      if ((uStack_24 & 2) == 0) {
        while (uVar4 = uStack_34, uVar5 = uStack_48 + 1, bVar8 = uStack_48 < uStack_28,
              uStack_48 = uVar5, bVar8) {
          uStack_34 = uStack_34 + 1;
          (*pcStack_84)(0x20,iStack_88,uVar4,uStack_8c);
        }
      }
      while ((uVar4 = uStack_34, *pcStack_44 != '\0' &&
             (((uStack_24 & 0x400) == 0 ||
              (uVar5 = uStack_2c - 1, bVar8 = uStack_2c != 0, uStack_2c = uVar5, bVar8))))) {
        cVar6 = *pcStack_44;
        uStack_34 = uStack_34 + 1;
        pcStack_44 = pcStack_44 + 1;
        (*pcStack_84)(cVar6,iStack_88,uVar4,uStack_8c);
      }
      if ((uStack_24 & 2) != 0) {
        while (uVar4 = uStack_34, uVar5 = uStack_48 + 1, bVar8 = uStack_48 < uStack_28,
              uStack_48 = uVar5, bVar8) {
          uStack_34 = uStack_34 + 1;
          (*pcStack_84)(0x20,iStack_88,uVar4,uStack_8c);
        }
      }
      pbStack_90 = pbStack_90 + 1;
      iStack_38 = iStack_38 + 1;
    }
    else {
      uStack_28 = 8;
      uStack_24 = uStack_24 | 0x21;
      uStack_49 = 0;
      fVar9 = *(float *)(param_6 + iStack_38 * 0xc + 4);
      iStack_50 = (uint)(0.0 < fVar9) * (int)fVar9;
      uStack_34 = FUN_0c8c8c3e(pcStack_84,iStack_88,uStack_34,uStack_8c,iStack_50,0,0x10,uStack_2c,8
                               ,uStack_24);
      pbStack_90 = pbStack_90 + 1;
      iStack_38 = iStack_38 + 1;
    }
  } while( true );
}


