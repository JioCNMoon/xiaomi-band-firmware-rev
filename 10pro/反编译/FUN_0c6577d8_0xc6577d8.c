// FUN_0c6577d8 @ 0xc6577d8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c6577d8(byte *param_1)

{
  bool bVar1;
  bool bVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint uStack_74;
  uint uStack_6c;
  char cStack_67;
  char cStack_66;
  undefined1 uStack_65;
  uint uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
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
  
  uStack_60 = 0;
  uStack_5c = 0;
  puStack_40 = (uint *)0x0;
  uStack_3c = 0;
  uStack_64 = 0;
  cStack_67 = '\0';
  uStack_44 = 0;
  cStack_66 = '\0';
  bRam201272a8 = 0;
  uStack_50 = 0;
  uStack_54 = 0x20120;
  uStack_65 = 1;
  uStack_58 = 0x10020;
  if (cRam201272b4 != '\x01') {
    bRam201272a8 = 0;
    return 0xff;
  }
  if (2 < *param_1 - 1) {
    cRam20127558 = cRam201272b4;
    iVar5 = FUN_0c658d54(0x12);
    if ((iVar5 == 0) || (iVar5 == 0x17)) {
      iVar5 = FUN_0c65a9ac(0x4d,&uStack_64,4);
      if ((iVar5 != 0) && (uStack_64 < 2)) {
        uRam200e08a7 = (undefined1)uStack_64;
        iVar5 = FUN_0c658a5c(8);
        if ((iVar5 != 0) && (iVar5 != 0x17)) goto LAB_0c657826;
      }
      iVar5 = FUN_0c658d54(0x32);
      if ((iVar5 == 0) || (iVar5 == 0x17)) {
        cRam20127558 = 1;
        iVar5 = FUN_0c65a47c();
        if (iVar5 == 1) {
          iVar5 = FUN_0c658c70(0x11);
joined_r0x0c657ec0:
          if (iVar5 != 0) {
LAB_0c6579a2:
            if (iVar5 != 0x17) goto LAB_0c657826;
          }
        }
        else {
          uStack_4c = *_FUN_0c657c40;
          puRam20127264 = &uStack_4c;
          uStack_48 = (undefined2)_FUN_0c657c40[1];
          uStack_38 = uRam2cc17890;
          uStack_34 = uRam2cc17894;
          uStack_30 = uRam2cc17898;
          uStack_2c = CONCAT22(uStack_2c._2_2_,(short)uRam2cc1789c);
          FUN_0c656724();
          uRam20127298 = 1;
          iVar5 = FUN_0c658a5c(6,puRam20127264);
          uRam20127298 = 0;
          if (iVar5 != 0) {
            FUN_0c6560e0(iRam2012729c);
            iRam2012729c = 0;
            goto LAB_0c6579a2;
          }
          if (cRam201272ad == '\0') {
            uVar8 = 0;
            switch(uRam201272ae) {
            case 1:
              break;
            case 2:
              uVar8 = 1;
              break;
            case 3:
              uVar8 = 2;
              break;
            case 4:
              uVar8 = 3;
              break;
            case 5:
              uVar8 = 6;
              break;
            case 6:
              uVar8 = 4;
              break;
            case 7:
              uVar8 = 5;
              break;
            default:
              uVar8 = 0x11;
              break;
            case 9:
              uVar8 = 10;
            }
          }
          else {
            uVar8 = (uint)(cRam201272ad == '\x01') << 3;
          }
          bVar7 = *(byte *)(iRam2012729c + 8);
          cVar4 = FUN_0c657474(uVar8);
          if ((bVar7 != uVar8) || (cVar4 != '\0')) {
            func_0x0c4c8db0((int)&uStack_34 + 3,iRam2012729c + 8,*(undefined1 *)(iRam2012729c + 7));
            uStack_34 = CONCAT13((char)uVar8,(undefined3)uStack_34);
            iVar5 = FUN_0c658a5c(0xe,&uStack_38);
            FUN_0c6560e0(iRam2012729c);
            iRam2012729c = 0;
            goto joined_r0x0c657ec0;
          }
          FUN_0c6560e0(iRam2012729c);
          iRam2012729c = 0;
        }
        if (*param_1 - 1 < 3) {
LAB_0c6579b6:
          uStack_3c = CONCAT31(uStack_3c._1_3_,1);
          uStack_44 = CONCAT22(uStack_44._2_2_,0x201);
          puStack_40 = (uint *)&cStack_66;
          cRam20127558 = 0;
          FUN_0c658e58(&uStack_44);
          iVar5 = FUN_0c65a9ac(0x4b,&uStack_5c,4);
          if (iVar5 < 1) {
            uStack_74 = 0;
          }
          else {
            uStack_74 = uStack_5c & 0xff;
          }
          uStack_6c = FUN_0c65a47c();
          if (uStack_6c != 1) {
            uStack_6c = (uint)((*_FUN_0c657c4c & 0xffffff) == 0x1106e);
          }
          uStack_38 = 0;
          uStack_34 = 0;
          uStack_30 = 0;
          uStack_2c = 0;
          iVar5 = FUN_0c135784(0x2cc17730,0);
          if (iVar5 < 0) {
            iVar5 = FUN_0c135784(0x2cbec154,0);
            if (((iVar5 < 0) && (iVar5 = FUN_0c1105e8(0x2cbec154,0x1ff), iVar5 < 0)) ||
               (iVar5 = aKz(0x2cc17730,0x2cc17750), iVar5 == 0)) goto LAB_0c65811e;
            FUN_0c10e7c0(0x2cc17730,0x1ff);
LAB_0c657a6a:
            uStack_38 = CONCAT22(uStack_38._2_2_,4);
            FUN_0c12b198(iVar5,0);
            FUN_0c12b54c(&uStack_38,2,1,iVar5);
            FUN_0c12b198(iVar5,0);
            FUN_0c12afd0(&uStack_38,2,1,iVar5);
            FUN_0c130d20(7,0x2cc177c4,uStack_38 & 0xffff);
            FUN_0c12aea0(iVar5);
            bVar2 = true;
          }
          else {
            iVar5 = aKz(0x2cc17730,0x2cc17758);
            if (iVar5 != 0) {
              FUN_0c12b198(iVar5,0,0);
              FUN_0c12afd0(&uStack_38,2,1,iVar5);
              FUN_0c130d20(7,0x2cc17760,uStack_38 & 0xffff);
              if ((uStack_38 & 0xffff) != 4) {
                FUN_0c130d20(7,0x2cc177a0);
                goto LAB_0c657a6a;
              }
              FUN_0c130d20(7,0x2cc17780);
              FUN_0c12aea0(iVar5);
            }
LAB_0c65811e:
            bVar2 = false;
          }
          iVar5 = FUN_0c135784(0x2cbe9c30,0);
          bVar1 = true;
          if (iVar5 != 0) {
            bVar1 = bVar2;
          }
          iVar5 = FUN_0c65766c(&uStack_60,&cStack_67);
          if ((iVar5 != 0) && (iVar5 != 0x17)) goto LAB_0c657832;
          if (((cStack_66 == '\x01') && (uStack_6c == 1)) || ((uStack_74 == 1 || (bVar1)))) {
            if (iRam201279c0 != 0) {
              cRam20127558 = 0;
            }
            iVar5 = FUN_0c31c614();
            FUN_0c130d20(6,0x2cc16cdc,0x2cd4c1f8,iVar5);
            iVar6 = FUN_0c65a47c();
            if (iVar6 == 1) {
              uVar8 = 0xe;
              uStack_5c = 1;
            }
            else if (iVar5 == 0x14) {
              FUN_0c130d20(6,0x2cc177ec,0x2cd4c1f8);
LAB_0c657b2c:
              FUN_0c130d20(6,0x2cc17840,0x2cd4c1f8);
LAB_0c657b36:
              uStack_5c = 0x13;
              uVar8 = 0x20;
            }
            else {
              if (iVar5 == 0x17) {
                FUN_0c130d20(6,0x2cc17814,0x2cd4c1f8);
              }
              else {
                if (iVar5 == 0x16) {
                  FUN_0c130d20(6,0x2cc177ec,0x2cd4c1f8);
                  goto LAB_0c657b36;
                }
                if (iVar5 != 0x18) goto LAB_0c657b2c;
                FUN_0c130d20(6,0x2cc177ec,0x2cd4c1f8);
              }
              uStack_5c = 0x21;
              uVar8 = 0x2e;
            }
            do {
              iVar5 = FUN_0c65a47c();
              if (iVar5 == 1) {
                iVar5 = FUN_0c658c70(uStack_5c & 0xff);
              }
              else {
                iVar5 = FUN_0c658d54();
              }
              if (iVar5 == 0) {
                if ((((sRam201272d0 != 0) && (*(char *)(iRam201272cc + 2) != '\0')) &&
                    (*(char *)(iRam201272cc + 3) == '\t')) && (iRam201279c0 != 0)) {
                  FUN_0c656bd4();
                  goto LAB_0c657832;
                }
              }
              else if (iVar5 != 0x17) goto LAB_0c657832;
              uStack_5c = uStack_5c + 1;
            } while (uStack_5c <= uVar8);
            cVar4 = uStack_60._3_1_;
            FUN_0c130d20(6,0x2cc17860,0x2cd4c1f8,uStack_60._3_1_);
            if (cVar4 != '\0') {
              iVar5 = FUN_0c65a47c();
              uVar3 = uStack_60._2_1_;
              if (iVar5 == 1) {
                iVar5 = FUN_0c657554(uStack_60._2_1_);
LAB_0c657ee4:
                if ((iVar5 != 0) && (iVar5 != 0x17)) goto LAB_0c657832;
              }
              else {
                uStack_4c = 0;
                uStack_38 = 0;
                FUN_0c130d20(3,0x2cc17650,0x2cd4c1cc);
                iVar5 = FUN_0c65ad7c(uVar3,&uStack_4c,&uStack_38);
                if (iVar5 != 0) {
                  if ((int)uStack_38 < 1) {
                    FUN_0c130d20(3,0x2cc1767c,0x2cd4c1cc);
                  }
                  else {
                    cVar4 = '\x04';
                    do {
                      cVar4 = cVar4 + -1;
                      iVar5 = FUN_0c658a5c(uStack_38 & 0xffff,uStack_4c);
                      if (cVar4 == '\0') goto LAB_0c657ee4;
                    } while (iVar5 != 0);
                  }
                }
              }
            }
            iVar5 = FUN_0c135784(0x2cbe9c30,0);
            if (iVar5 == 0) {
              hostname(0x2cbe9c30);
            }
            puStack_40 = (uint *)&cStack_66;
            cStack_66 = '\0';
            uStack_3c = CONCAT31(uStack_3c._1_3_,1);
            uStack_44 = CONCAT22(uStack_44._2_2_,0x202);
            iVar5 = FUN_0c658e58(&uStack_44);
          }
          cRam20127558 = 0;
          if (2 < *param_1 - 1) {
            uStack_34 = uStack_34 & 0xffffff00;
            uStack_4c = 0x10020;
            uStack_38 = 0x20120;
            iVar5 = FUN_0c658a5c(4,&uStack_4c);
            if ((iVar5 == 0) && (iVar5 = FUN_0c658a5c(5,&uStack_38), iVar5 == 0)) {
              if (puRam201272a4 != (undefined1 *)0x0) {
                *puRam201272a4 = 1;
              }
              uStack_38 = 0x1020320;
              puVar9 = (undefined1 *)0x2cd4c218;
              do {
                uVar8 = 0;
                puVar10 = puVar9 + 1;
                uStack_34 = CONCAT31(uStack_34._1_3_,*puVar9);
                while (iVar5 = FUN_0c658a5c(5,&uStack_38), iVar5 != 0) {
                  uVar8 = uVar8 + 1;
                  if (uVar8 == 4) goto LAB_0c6580b2;
                }
              } while (((uVar8 & 0xff) != 3) &&
                      (puVar9 = puVar10, puVar10 != (undefined1 *)0x2cd4c21c));
LAB_0c6580b2:
              if (puRam201272a4 != (undefined1 *)0x0) {
                *puRam201272a4 = 0;
              }
            }
          }
          iVar6 = FUN_0c65a47c();
          if (iVar6 != 1) goto LAB_0c657884;
          iVar5 = FUN_0c658c70(0x16);
          if ((iVar5 == 0) || (iVar5 == 0x17)) {
            uStack_38 = uRam2cd4c228;
            uStack_34 = uRam2cd4c22c;
            iVar5 = FUN_0c658a5c(8,&uStack_38);
            goto LAB_0c657884;
          }
          goto LAB_0c657832;
        }
        uStack_5c = 0;
        iVar5 = FUN_0c65a9ac(0xe,&uStack_5c,4);
        if ((((iVar5 < 1) || (3 < uStack_5c)) ||
            (iVar5 = FUN_0c658d54(uStack_5c + 0xe & 0xff), iVar5 == 0)) || (iVar5 == 0x17)) {
          if (iRam201279c0 != 0) {
            cRam20127558 = 1;
          }
          iVar5 = FUN_0c65a47c();
          if (iVar5 == 1) {
            iVar5 = FUN_0c658c70(0x14);
          }
          else {
            iVar5 = FUN_0c658d54(0x2f);
          }
          if ((iVar5 == 0) || (iVar5 == 0x17)) {
            uStack_3c = CONCAT31(uStack_3c._1_3_,1);
            uStack_44 = CONCAT22(uStack_44._2_2_,0x802);
            puStack_40 = (uint *)&uStack_65;
            FUN_0c658e58(&uStack_44);
            iVar5 = FUN_0c65a47c();
            if (iVar5 == 1) {
              iVar5 = FUN_0c658c70(0x15);
            }
            else {
              iVar5 = FUN_0c658d54(0x30);
            }
            if (iVar5 == 0) {
              if (iRam201279c0 == 0) {
                iVar5 = FUN_0c65a47c();
              }
              else {
                cRam20127558 = 0;
                iVar5 = FUN_0c65a47c();
              }
              if (iVar5 != 1) {
LAB_0c657e64:
                iVar5 = FUN_0c658d54(0x33);
                if (iVar5 != 0) {
                  if (iVar5 == 0x17) goto LAB_0c657e76;
                  goto LAB_0c657826;
                }
              }
              if (((sRam201272d0 == 0) || (*(char *)(iRam201272cc + 2) == '\0')) ||
                 (*(char *)(iRam201272cc + 3) != '\t')) {
LAB_0c657e76:
                if (iRam201279c0 != 0) {
                  cRam20127558 = 1;
                }
              }
              else if (iRam201279c0 != 0) {
                FUN_0c656bd4();
                goto LAB_0c657826;
              }
              uStack_5c = 0;
              uStack_64 = 0;
              iVar5 = FUN_0c65a9ac(0x47,&uStack_64,4);
              if ((iVar5 != 0) && (uStack_64 < 2)) {
                uStack_38 = CONCAT31(uStack_38._1_3_,(char)uStack_64);
                uStack_3c = CONCAT31(uStack_3c._1_3_,1);
                uStack_44 = CONCAT22(uStack_44._2_2_,0x402);
                puStack_40 = &uStack_38;
                FUN_0c658e58(&uStack_44);
              }
              iVar5 = FUN_0c65a47c();
              if (((iVar5 == 1) || (iVar5 = FUN_0c657710(), iVar5 == 0)) || (iVar5 == 0x17)) {
                uStack_5c = 0;
                goto LAB_0c6579b6;
              }
            }
            else if (iVar5 == 0x17) {
              if (iRam201279c0 != 0) {
                cRam20127558 = 0;
              }
              iVar5 = FUN_0c65a47c();
              if (iVar5 != 1) goto LAB_0c657e64;
              goto LAB_0c657e76;
            }
          }
        }
      }
    }
  }
LAB_0c657826:
  uStack_6c = 0;
LAB_0c657832:
  do {
    do {
      do {
        do {
          cRam20127558 = 0;
          if (puRam201272a4 != (undefined1 *)0x0) {
            *puRam201272a4 = 0;
          }
          bVar7 = bRam20127274 + 1;
          if (3 < bRam20127274) {
            if (pcRam201272d4 == (code *)0x0) {
              bRam20127274 = bVar7;
              return 0xff;
            }
            uRam2012755a = 1;
            bRam20127274 = bVar7;
            (*pcRam201272d4)(6,3);
            return 0xff;
          }
          bRam20127274 = bVar7;
          FUN_0c65a310(0x8001);
          iVar5 = FUN_0c658a5c(4,&uStack_58);
        } while ((iVar5 != 0) && (iVar5 != 0x17));
        if (*param_1 == 2) goto LAB_0c657c18;
        iVar5 = FUN_0c658a5c(5,&uStack_54);
      } while ((iVar5 != 0) && (iVar5 != 0x17));
      if (*param_1 == 3) goto LAB_0c657c18;
LAB_0c657884:
      if (cStack_67 == '\x03') {
        uRam20127551 = 0;
        if (cRam20127559 == '\x01') goto LAB_0c657898;
      }
      else {
        uRam20127551 = 2;
        cRam20127559 = '\x01';
LAB_0c657898:
        if (uStack_6c == 1) {
          cVar4 = '\x03';
          uStack_34 = CONCAT31(uStack_34._1_3_,3);
          uStack_38 = 0xc0020322;
          do {
            iVar6 = FUN_0c658a5c(5,&uStack_38);
            cVar4 = cVar4 + -1;
            if (iVar6 == 0) break;
          } while (cVar4 != '\0');
          cRam20127559 = '\0';
        }
      }
      if (2 < *param_1 - 1) {
LAB_0c6578ba:
        if (iVar5 != 0) goto LAB_0c6578c0;
LAB_0c657d1a:
        uRam20127258 = 0x413;
        goto LAB_0c6578c4;
      }
      uStack_4c = uStack_4c & 0xffff0000;
      uStack_38 = uRam2cc178a0;
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)uRam2cc178a4);
      iVar5 = FUN_0c658a5c(5,&uStack_38);
    } while (((iVar5 != 0) && (iVar5 != 0x17)) ||
            ((param_1[1] == 1 &&
             ((iVar5 = FUN_0c658a5c(param_1[2],param_1 + 3), iVar5 != 0 && (iVar5 != 0x17))))));
    bVar7 = param_1[0x23];
    if ((bVar7 == 0) || ((uint)bVar7 - (uint)param_1[0x26] != 3)) goto LAB_0c657c00;
    if (param_1[0x24] == 0x21) {
      if (param_1[0x25] == 3) {
        if (param_1[1] == 1) goto LAB_0c657c00;
      }
      else if (((param_1[0x25] == 6) && (param_1[0x27] == 0)) && (param_1[1] == 0)) {
LAB_0c657c00:
        bRam201272a8 = 0;
        bRam20127274 = 0;
        if (2 < *param_1 - 1) goto LAB_0c6578ba;
        goto LAB_0c657c18;
      }
    }
    uStack_4c = CONCAT22(uStack_4c._2_2_,(ushort)bVar7);
    iVar5 = FUN_0c658558(&uStack_4c,param_1 + 0x24,0x2012741e);
    if (iVar5 != 0) {
      uRam20127268 = 0xf01;
      uRam2012726c = 0;
      uRam20127270 = 0;
      FUN_0c65a450(*(undefined4 *)(iRam2012760c + 0x3c));
      return 0;
    }
    param_1[0x23] = (byte)uStack_4c;
    iVar5 = FUN_0c658a5c((byte)uStack_4c,param_1 + 0x24);
    if (iVar5 == 0) {
      bRam20127274 = 0;
      bRam201272a8 = bRam20127274;
      if (2 < *param_1 - 1) goto LAB_0c657d1a;
      goto LAB_0c657c18;
    }
  } while (iVar5 != 0x17);
  bRam20127274 = 0;
  bRam201272a8 = 0;
  if (*param_1 - 1 < 3) {
LAB_0c657c18:
    cRam20127558 = 0;
    if (pcRam201272d8 != (code *)0x0) {
      *param_1 = 0;
      (*pcRam201272d8)(sRam201272d0,iRam201272cc);
    }
  }
  else {
LAB_0c6578c0:
    uRam20127258 = 0x415;
LAB_0c6578c4:
    cRam20127558 = 0;
    bRam201272a8 = 0;
    bRam20127274 = 0;
    uRam2012725c = 0;
    uRam20127260 = 0;
    FUN_0c65a450(*(undefined4 *)(iRam2012760c + 0x3c));
  }
  return 0;
}


