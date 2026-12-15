// FUN_0c99d5b0 @ 0xc99d5b0  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c99d5b0(byte *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  uint *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint *puStack_6c;
  char cStack_67;
  char cStack_66;
  undefined1 uStack_65;
  uint auStack_64 [5];
  undefined1 uStack_50;
  uint uStack_4c;
  undefined2 uStack_48;
  undefined4 uStack_44;
  uint *puStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_65 = 1;
  auStack_64[1] = 0;
  auStack_64[2] = 0;
  bRam2011def8 = 0;
  puStack_40 = (uint *)0x0;
  uStack_3c = 0;
  auStack_64[0] = 0;
  cStack_67 = '\0';
  uStack_44 = 0;
  cStack_66 = '\0';
  uStack_50 = 0;
  auStack_64[4] = 0x20120;
  auStack_64[3] = 0x10020;
  if (cRam2011df04 != '\x01') {
    bRam2011def8 = 0;
    return 0xff;
  }
  if (2 < *param_1 - 1) {
    cRam2011e1a8 = cRam2011df04;
    iVar3 = FUN_0c993fc0(0x12);
    if ((iVar3 == 0) || (iVar3 == 0x17)) {
      iVar3 = FUN_0c995690(0x3f,auStack_64,4);
      if ((iVar3 != 0) && (auStack_64[0] < 2)) {
        uRam200ec10f = (undefined1)auStack_64[0];
        iVar3 = FUN_0c993e54(8);
        if ((iVar3 != 0) && (iVar3 != 0x17)) goto LAB_0c992d9e;
      }
      iVar3 = FUN_0c993fc0(0x24);
      if ((iVar3 == 0) || (iVar3 == 0x17)) {
        cRam2011e1a8 = 1;
        iVar3 = FUN_0c994f84();
        if (iVar3 == 1) {
          iVar3 = FUN_0c9b0bb4(0x2ccf1bb4);
          if (iVar3 != 0) goto LAB_0c993208;
        }
        else {
          puRam2011deb4 = &uStack_4c;
          uStack_4c = uRam2ccf1ca4;
          uStack_48 = (undefined2)uRam2ccf1ca8;
          uStack_38 = uRam2ccf1cac;
          uStack_34 = uRam2ccf1cb0;
          uStack_30 = uRam2ccf1cb4;
          uStack_2c = CONCAT22(uStack_2c._2_2_,(short)uRam2ccf1cb8);
          FUN_0c991e24();
          uRam2011dee8 = 1;
          uVar4 = FUN_0c993e54(6,puRam2011deb4);
          uRam2011dee8 = 0;
          if (uVar4 == 0) {
            if (cRam2011defd == '\0') {
              uVar4 = 0;
              switch(uRam2011defe) {
              case 1:
                break;
              case 2:
                uVar4 = 1;
                break;
              case 3:
                uVar4 = 2;
                break;
              case 4:
                uVar4 = 3;
                break;
              case 5:
                uVar4 = 6;
                break;
              case 6:
                uVar4 = 4;
                break;
              case 7:
                uVar4 = 5;
                break;
              default:
                uVar4 = 0x11;
                break;
              case 9:
                uVar4 = 10;
              }
            }
            else {
              uVar4 = (uint)(cRam2011defd == '\x01') << 3;
            }
            bVar5 = *(byte *)(iRam2011deec + 8);
            cVar2 = FUN_0c992b78(uVar4);
            if ((bVar5 == uVar4) && (cVar2 == '\0')) {
              FUN_0c9917bc(iRam2011deec);
              iRam2011deec = 0;
            }
            else {
              func_0x0cbbb388((int)&uStack_34 + 3,iRam2011deec + 8,*(undefined1 *)(iRam2011deec + 7)
                             );
              uStack_34 = CONCAT13((char)uVar4,(undefined3)uStack_34);
              uVar4 = FUN_0c993e54(0xe,&uStack_38);
              FUN_0c9917bc(iRam2011deec);
              iRam2011deec = 0;
              if (uVar4 != 0) goto LAB_0c992efa;
            }
LAB_0c993208:
            uVar4 = 0;
          }
          else {
            FUN_0c9917bc(iRam2011deec);
LAB_0c992efa:
            iRam2011deec = 0;
            if (uVar4 != 0x17) goto LAB_0c992d9e;
          }
          if (*param_1 - 1 < 3) {
LAB_0c992f10:
            uStack_3c = CONCAT31(uStack_3c._1_3_,1);
            uStack_44 = CONCAT22(uStack_44._2_2_,0x201);
            puVar6 = (uint *)&cStack_66;
            cRam2011e1a8 = 0;
            puStack_40 = puVar6;
            FUN_0c993ff4(&uStack_44);
            iVar3 = FUN_0c995690(0x3d,auStack_64 + 2,4);
            if (iVar3 < 1) {
              puStack_6c = (uint *)0x0;
            }
            else {
              puVar6 = (uint *)(auStack_64[2] & 0xff);
            }
            uStack_38 = 0;
            uStack_34 = 0;
            uStack_30 = 0;
            uStack_2c = 0;
            if (0 < iVar3) {
              puStack_6c = puVar6;
            }
            iVar3 = FUN_0ca53f70(0x2ccf1bc0,0);
            if (iVar3 < 0) {
              iVar3 = FUN_0ca53f70(0x2ccf1be0,0);
              if (((iVar3 < 0) && (iVar3 = FUN_0ca27f7c(0x2ccf1be0,0x1ff), iVar3 < 0)) ||
                 (iVar3 = FUN_0ca46f2c(0x2ccf1bc0,0x2ccf1bf0), iVar3 == 0)) goto LAB_0c993480;
              FUN_0ca26344(0x2ccf1bc0,0x1ff);
LAB_0c992faa:
              uStack_38 = CONCAT22(uStack_38._2_2_,4);
              FUN_0ca47358(iVar3,0);
              FUN_0ca47704(&uStack_38,2,1,iVar3);
              FUN_0ca47358(iVar3,0);
              FUN_0ca47178(&uStack_38,2,1,iVar3);
              FUN_0ca4ef40(7,0,0x2ccf1c64,uStack_38 & 0xffff);
              FUN_0ca47014(iVar3);
              bVar1 = true;
            }
            else {
              iVar3 = FUN_0ca46f2c(0x2ccf1bc0,0x2ccf1bf8);
              if (iVar3 != 0) {
                FUN_0ca47358(iVar3,0,0);
                FUN_0ca47178(&uStack_38,2,1,iVar3);
                FUN_0ca4ef40(7,0,0x2ccf1c00,uStack_38 & 0xffff);
                if ((uStack_38 & 0xffff) != 4) {
                  FUN_0ca4ef40(7,0,0x2ccf1c40);
                  goto LAB_0c992faa;
                }
                FUN_0ca4ef40(7,0,0x2ccf1c20);
                FUN_0ca47014(iVar3);
              }
LAB_0c993480:
              bVar1 = false;
            }
            iVar3 = FUN_0ca53f70(0x2ccd6a34,0);
            if (iVar3 == 0) {
              bVar1 = true;
            }
            iVar3 = FUN_0c994f84();
            if (((iVar3 != 1) && (uVar4 = FUN_0c992bf8(auStack_64 + 1,&cStack_67), uVar4 != 0)) &&
               (uVar4 != 0x17)) goto LAB_0c993020;
            if (((cStack_66 == '\x01') || (puStack_6c == (uint *)0x1)) || (bVar1)) {
              if (iRam2011e52c != 0) {
                cRam2011e1a8 = 0;
              }
              iVar3 = FUN_0c9b0c9c();
              if (iVar3 != 0) {
LAB_0c9932d6:
                iVar3 = FUN_0ca53f70(0x2ccd6a34,0);
                if (iVar3 == 0) {
                  FUN_0ca46c70(0x2ccd6a34);
                }
                puStack_40 = (uint *)&cStack_66;
                cStack_66 = '\0';
                uStack_3c = CONCAT31(uStack_3c._1_3_,1);
                uStack_44 = CONCAT22(uStack_44._2_2_,0x202);
                uVar4 = FUN_0c993ff4(&uStack_44);
                goto LAB_0c99323a;
              }
              if (((uRam2011df20 != 0) && (*(char *)(iRam2011df1c + 2) != '\0')) &&
                 (*(char *)(iRam2011df1c + 3) == '\t')) {
                if (iRam2011e52c == 0) goto LAB_0c9932d6;
                FUN_0c992164();
              }
            }
            else {
LAB_0c99323a:
              cRam2011e1a8 = 0;
              if (2 < *param_1 - 1) {
                uStack_4c = 0x10020;
                uStack_34 = uStack_34 & 0xffffff00;
                uStack_38 = 0x20120;
                uVar4 = FUN_0c993e54(4,&uStack_4c);
                if ((uVar4 == 0) && (uVar4 = FUN_0c993e54(5,&uStack_38), uVar4 == 0)) {
                  if (puRam2011def4 != (undefined1 *)0x0) {
                    *puRam2011def4 = 1;
                  }
                  uStack_38 = 0x1020320;
                  puVar8 = (undefined1 *)0x2ce110ac;
                  do {
                    uVar7 = 0;
                    puVar9 = puVar8 + 1;
                    uStack_34 = CONCAT31(uStack_34._1_3_,*puVar8);
                    while (uVar4 = FUN_0c993e54(5,&uStack_38), uVar4 != 0) {
                      uVar7 = uVar7 + 1;
                      if (uVar7 == 4) goto LAB_0c9934e0;
                    }
                  } while (((uVar7 & 0xff) != 3) &&
                          (puVar8 = puVar9, puVar9 != (undefined1 *)0x2ce110b0));
LAB_0c9934e0:
                  if (puRam2011def4 != (undefined1 *)0x0) {
                    *puRam2011def4 = 0;
                  }
                }
              }
              iVar3 = FUN_0c994f84();
              if (iVar3 != 1) {
                if (cStack_67 != '\x03') {
                  uRam2011e1a1 = 2;
                  cRam2011e1a9 = '\x01';
                  goto LAB_0c99326e;
                }
                bVar1 = true;
                goto LAB_0c993110;
              }
              uStack_38 = uRam2ce110bc;
              uStack_34 = uRam2ce110c0;
              iVar3 = FUN_0c993e54(8,&uStack_38);
              if (((iVar3 == 0) || (iVar3 == 0x17)) &&
                 (iVar3 = FUN_0c9b0bb4(0x2ccf1c8c), iVar3 != 0)) {
                if (cStack_67 != '\x03') {
                  uVar4 = 0;
                  cRam2011e1a9 = '\x01';
                  uRam2011e1a1 = 2;
                  goto LAB_0c99326e;
                }
                uVar4 = 0;
                bVar1 = true;
                goto LAB_0c993110;
              }
            }
LAB_0c993020:
            bVar1 = true;
            goto LAB_0c992daa;
          }
          auStack_64[2] = 0;
          iVar3 = FUN_0c995690(0xe,auStack_64 + 2,4);
          if ((((iVar3 < 1) || (3 < auStack_64[2])) ||
              (uVar4 = FUN_0c993fc0(auStack_64[2] + 0xe & 0xff), uVar4 == 0)) || (uVar4 == 0x17)) {
            if (iRam2011e52c != 0) {
              cRam2011e1a8 = 1;
            }
            uStack_3c = CONCAT31(uStack_3c._1_3_,1);
            uStack_44 = CONCAT22(uStack_44._2_2_,0x802);
            puStack_40 = (uint *)&uStack_65;
            FUN_0c993ff4(&uStack_44);
            if (iRam2011e52c != 0) {
              cRam2011e1a8 = 0;
            }
            iVar3 = FUN_0c994f84();
            if (iVar3 == 1) {
              if (uVar4 == 0) {
LAB_0c993422:
                uVar4 = (uint)uRam2011df20;
                if ((uVar4 == 0) || (uVar4 = (uint)*(byte *)(iRam2011df1c + 2), uVar4 == 0))
                goto LAB_0c993392;
                if (*(char *)(iRam2011df1c + 3) != '\t') {
                  if (*(char *)(iRam2011df1c + 3) == '\0') {
                    uVar4 = 0;
                  }
                  else {
                    uVar4 = 0xff;
                  }
                  goto LAB_0c993392;
                }
                uVar4 = 9;
                if (iRam2011e52c != 0) {
                  FUN_0c992164();
                  goto LAB_0c992d9e;
                }
              }
              else {
LAB_0c993390:
                uVar4 = 0x17;
LAB_0c993392:
                if (iRam2011e52c != 0) {
                  cRam2011e1a8 = 1;
                }
              }
              auStack_64[2] = 0;
              auStack_64[0] = 0;
              iVar3 = FUN_0c995690(0x39,auStack_64,4);
              if ((iVar3 != 0) && (auStack_64[0] < 2)) {
                uStack_38 = CONCAT31(uStack_38._1_3_,(char)auStack_64[0]);
                uStack_3c = CONCAT31(uStack_3c._1_3_,1);
                puStack_40 = &uStack_38;
                uStack_44 = CONCAT22(uStack_44._2_2_,0x402);
                FUN_0c993ff4(&uStack_44);
              }
              iVar3 = FUN_0c994f84();
              if (((iVar3 == 1) || (uVar4 = FUN_0c992c8c(), uVar4 == 0)) || (uVar4 == 0x17)) {
                auStack_64[2] = 0;
                goto LAB_0c992f10;
              }
            }
            else {
              iVar3 = FUN_0c993fc0(0x25);
              if (iVar3 == 0) goto LAB_0c993422;
              if (iVar3 == 0x17) goto LAB_0c993390;
            }
          }
        }
      }
    }
  }
LAB_0c992d9e:
  bVar1 = false;
LAB_0c992daa:
  do {
    do {
      do {
        do {
          cRam2011e1a8 = 0;
          if (puRam2011def4 != (undefined1 *)0x0) {
            *puRam2011def4 = 0;
          }
          bVar5 = bRam2011dec4 + 1;
          if (3 < bRam2011dec4) {
            if (pcRam2011df24 == (code *)0x0) {
              bRam2011dec4 = bVar5;
              return 0xff;
            }
            uRam2011e1aa = 1;
            bRam2011dec4 = bVar5;
            (*pcRam2011df24)(6,3);
            return 0xff;
          }
          bRam2011dec4 = bVar5;
          FUN_0c994df8(0x8001);
          iVar3 = FUN_0c994f84();
          if (iVar3 == 1) {
            FUN_0c991af0(100);
          }
          iVar3 = FUN_0c993e54(4,auStack_64 + 3);
        } while ((iVar3 != 0) && (iVar3 != 0x17));
        if (*param_1 == 2) goto LAB_0c9930ca;
        uVar4 = FUN_0c993e54(5,auStack_64 + 4);
      } while ((uVar4 != 0) && (uVar4 != 0x17));
      if (*param_1 == 3) goto LAB_0c9930ca;
      if (cStack_67 == '\x03') {
LAB_0c993110:
        uRam2011e1a1 = 0;
        if (cRam2011e1a9 == '\x01') goto LAB_0c992e1c;
      }
      else {
        uRam2011e1a1 = 2;
        cRam2011e1a9 = '\x01';
LAB_0c992e1c:
        if (bVar1) {
LAB_0c99326e:
          cVar2 = '\x03';
          uStack_34 = CONCAT31(uStack_34._1_3_,3);
          uStack_38 = 0xc0020322;
          do {
            iVar3 = FUN_0c993e54(5,&uStack_38);
            cVar2 = cVar2 + -1;
            if (iVar3 == 0) break;
          } while (cVar2 != '\0');
          cRam2011e1a9 = '\0';
          bVar1 = true;
        }
      }
      if (2 < *param_1 - 1) {
LAB_0c992e3e:
        if (uVar4 != 0) goto LAB_0c992e44;
LAB_0c99317a:
        uRam2011dea8 = 0x413;
        goto LAB_0c992e48;
      }
      uStack_4c = uStack_4c & 0xffff0000;
      uStack_38 = uRam2ccf1cbc;
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)uRam2ccf1cc0);
      uVar4 = FUN_0c993e54(5,&uStack_38);
    } while (((uVar4 != 0) && (uVar4 != 0x17)) ||
            ((param_1[1] == 1 &&
             ((uVar4 = FUN_0c993e54(param_1[2],param_1 + 3), uVar4 != 0 && (uVar4 != 0x17))))));
    bVar5 = param_1[0x23];
    if ((bVar5 == 0) || ((uint)bVar5 - (uint)param_1[0x26] != 3)) goto LAB_0c9930b0;
    if (param_1[0x24] == 0x21) {
      if (param_1[0x25] == 3) {
        if (param_1[1] == 1) goto LAB_0c9930b0;
      }
      else if (((param_1[0x25] == 6) && (param_1[0x27] == 0)) && (param_1[1] == 0)) {
LAB_0c9930b0:
        bRam2011def8 = 0;
        bRam2011dec4 = 0;
        if (2 < *param_1 - 1) goto LAB_0c992e3e;
        goto LAB_0c9930ca;
      }
    }
    uStack_4c = CONCAT22(uStack_4c._2_2_,(ushort)bVar5);
    iVar3 = FUN_0c993950(&uStack_4c,param_1 + 0x24,0x2011e06e);
    if (iVar3 != 0) {
      uRam2011deb8 = 0xf01;
      uRam2011debc = 0;
      uRam2011dec0 = 0;
      FUN_0c994f54(*(undefined4 *)(iRam2011e200 + 0x3c));
      return 0;
    }
    param_1[0x23] = (byte)uStack_4c;
    iVar3 = FUN_0c993e54((byte)uStack_4c,param_1 + 0x24);
    if (iVar3 == 0) {
      bRam2011dec4 = 0;
      bRam2011def8 = bRam2011dec4;
      if (2 < *param_1 - 1) goto LAB_0c99317a;
      goto LAB_0c9930ca;
    }
  } while (iVar3 != 0x17);
  bRam2011dec4 = 0;
  bRam2011def8 = 0;
  if (*param_1 - 1 < 3) {
LAB_0c9930ca:
    cRam2011e1a8 = 0;
    if (pcRam2011df28 != (code *)0x0) {
      *param_1 = 0;
      (*pcRam2011df28)(uRam2011df20,iRam2011df1c);
    }
  }
  else {
LAB_0c992e44:
    uRam2011dea8 = 0x415;
LAB_0c992e48:
    cRam2011e1a8 = 0;
    bRam2011def8 = 0;
    bRam2011dec4 = 0;
    uRam2011deac = 0;
    uRam2011deb0 = 0;
    FUN_0c994f54(*(undefined4 *)(iRam2011e200 + 0x3c));
  }
  return 0;
}


