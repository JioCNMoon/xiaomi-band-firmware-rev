// FUN_0c6730ac @ 0xc6730ac  (thumb)

void FUN_0c6730ac(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  int iVar13;
  byte abStack_40 [4];
  int iStack_3c;
  uint uStack_38;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  int iStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;
  
  FUN_0c66e950(0x2012884c);
  uVar4 = uRam20128868;
  switch(param_2) {
  case 0x6002:
    FUN_0c66ce8c(0);
    uRam20128848 = uRam20128848 & 0xffffff00;
    break;
  case 0x6003:
    iVar13 = *(int *)(param_3 + 4);
    bVar8 = uRam20128848._1_1_;
    switch(uRam20128848 & 0xff) {
    case 1:
      if (pcRam20128a0c != (code *)0x0) {
        abStack_40[0] = *param_3;
        iStack_3c = iVar13;
        (*pcRam20128a0c)(0x89,abStack_40);
        return;
      }
      break;
    case 2:
      iVar10 = *(ushort *)(iVar13 + 4) + 8;
      iVar11 = (*(ushort *)(iVar13 + 2) - 2) + iVar10;
      puVar12 = (undefined1 *)(iVar13 + iVar11);
      if (*(short *)(iVar13 + iVar11) != 0x90) {
        if ((uRam20128848 & 0xffff00) == 0x200000) {
          uRam20128848._0_3_ = CONCAT12(0x10,(undefined2)uRam20128848);
          iVar10 = FUN_0c660800(0x19);
          if (iVar10 != 0) {
            *(undefined1 *)(iVar10 + 0x10) = 7;
            *(undefined4 *)(iVar10 + 0xc) = 0x4a400;
            *(undefined4 *)(iVar10 + 0x11) = uRam2cd5027c;
            *(undefined2 *)(iVar10 + 0x15) = uRam2cd50280;
            *(undefined1 *)(iVar10 + 0x17) = uRam2cd50282;
            *(undefined4 *)(iVar10 + 2) = 0x4000c;
            iVar10 = FUN_0c66ced4(uRam20128a14);
            if (iVar10 == 0) {
              FUN_0c66e924(0x2012884c,0x6b,100);
              break;
            }
          }
LAB_0c6735ac:
          FUN_0c66e950(0x2012884c);
          if (pcRam20128a0c == (code *)0x0) goto LAB_0c673516;
          uStack_30 = 3;
joined_r0x0c673626:
          uVar7 = uRam20128848 & 0xff;
          uStack_2e = 0;
          if (uVar7 != 3) goto LAB_0c67350c;
          goto LAB_0c673390;
        }
        bRam20128886 = bRam20128886 & 0xfe;
        uVar2 = *puVar12;
        uVar1 = puVar12[1];
        FUN_0c66e950(0x2012884c);
        if (pcRam20128a0c != (code *)0x0) {
          uVar7 = uRam20128848 & 0xff;
          uStack_30 = CONCAT11(uVar2,0xe8);
          uStack_2e = uVar1;
          if (uVar7 == 3) goto LAB_0c673390;
          goto LAB_0c6731d4;
        }
LAB_0c67336c:
        uRam20128848 = CONCAT31(uRam20128848._1_3_,1);
        break;
      }
      switch(bVar8) {
      case 0:
        iVar10 = FUN_0c673044(0xe103);
        if (iVar10 != 0) {
          uRam20128848._0_2_ = CONCAT11(1,(undefined1)uRam20128848);
          goto LAB_0c6731f0;
        }
        FUN_0c66e950(0x2012884c);
        if (pcRam20128a0c == (code *)0x0) {
LAB_0c673796:
          uRam20128848 = CONCAT31(uRam20128848._1_3_,1);
          goto LAB_0c6731f0;
        }
        uVar7 = uRam20128848 & 0xff;
        uStack_2e = 0;
        uStack_30 = 3;
        if (uVar7 != 3) {
          if (uVar7 != 4) {
            if (uVar7 != 2) goto LAB_0c673796;
            goto LAB_0c6736b8;
          }
          goto LAB_0c673850;
        }
        goto LAB_0c673854;
      case 1:
        iVar10 = FUN_0c660800(0x11);
        if (iVar10 != 0) {
          uVar9 = uRam20128888;
          if (0xe < uRam20128888) {
            uVar9 = 0xf;
          }
          uRam20128870 = 0xf;
          *(undefined2 *)(iVar10 + 4) = 4;
          uVar1 = uRam20128887;
          *(char *)(iVar10 + 0x10) = (char)uVar9;
          *(undefined1 *)(iVar10 + 0xc) = uVar1;
          *(undefined1 *)(iVar10 + 0xd) = 0xb0;
          *(undefined1 *)(iVar10 + 0xe) = 0;
          *(undefined1 *)(iVar10 + 0xf) = 0;
          *(undefined2 *)(iVar10 + 2) = 5;
          iVar10 = FUN_0c66ced4(uRam20128a14);
          if (iVar10 == 0) {
            FUN_0c66e924(0x2012884c,0x6b,100);
            uRam20128848._0_2_ = CONCAT11(2,(undefined1)uRam20128848);
            goto LAB_0c6731f0;
          }
        }
        break;
      case 2:
        if (0x10 < *(ushort *)(iVar13 + 2)) {
          iVar11 = iVar13 + iVar10;
          uRam20128878 = (ushort)((*(ushort *)(iVar13 + iVar10) & 0xff) << 8) |
                         *(ushort *)(iVar13 + iVar10) >> 8;
          bRam2012887a = *(byte *)(iVar11 + 2);
          uRam2012887c = (ushort)((*(ushort *)(iVar11 + 3) & 0xff) << 8) |
                         *(ushort *)(iVar11 + 3) >> 8;
          uVar9 = *(ushort *)(iVar11 + 5);
          uRam2012887e = (ushort)((uVar9 & 0xff) << 8) | uVar9 >> 8;
          if ((*(char *)(iVar11 + 7) == '\x04') && (*(char *)(iVar11 + 8) == '\x06')) {
            uVar7 = (uint)*(ushort *)(iVar11 + 9);
            uRam20128880 = (ushort)((uVar7 & 0xff) << 8) | *(ushort *)(iVar11 + 9) >> 8;
            uRam20128882 = (ushort)((*(ushort *)(iVar11 + 0xb) & 0xff) << 8) |
                           *(ushort *)(iVar11 + 0xb) >> 8;
            cRam20128884 = *(char *)(iVar11 + 0xd);
            cRam20128885 = *(char *)(iVar11 + 0xe);
            if ((0xe < uRam20128878) &&
               ((((uRam20128848._2_1_ >> 4 == bRam2012887a >> 4 && (0xe < uRam2012887c)) &&
                 (uVar9 != 0)) && (1 < (ushort)(uRam20128880 + 0x1efe))))) {
              if (uVar7 == 0) {
                if (bRam2012887a != 0x20) {
LAB_0c673824:
                  if ((((ushort)(uRam20128882 - 5) < 0xfffa) && (cRam20128884 == '\0')) &&
                     (cRam20128885 < '\x01')) {
                    iVar10 = FUN_0c673044();
                    if (iVar10 == 0) {
                      FUN_0c672f58(3,0,0);
                    }
                    else {
                      uRam20128848._0_2_ = CONCAT11(3,(undefined1)uRam20128848);
                    }
                    goto LAB_0c6731f0;
                  }
                }
              }
              else if (((uVar7 != 0x3f) && (uVar7 != 0xff3f)) && (uVar7 != 0xffff))
              goto LAB_0c673824;
            }
          }
        }
        bRam20128886 = bRam20128886 & 0xfe;
        FUN_0c66e950(0x2012884c);
        if (pcRam20128a0c != (code *)0x0) goto LAB_0c67345e;
        goto LAB_0c67336c;
      case 3:
        if (cRam20128885 == '\0') {
          bVar8 = 1;
        }
        uRam20128888 = uRam2012887c;
        if (0xfe < uRam2012887c) {
          uRam20128888 = 0xff;
        }
        uRam2012888a = uRam2012887e;
        if (0xfe < uRam2012887e) {
          uRam2012888a = 0xff;
        }
        uRam20128848 = CONCAT31(uRam20128848._1_3_,1);
        uRam20128868 = 0;
        bRam20128886 = bVar8;
        if (pcRam20128a0c != (code *)0x0) {
          if (cRam20128885 == '\0') {
            uStack_24 = 6;
          }
          else {
            uStack_24 = 7;
          }
          uStack_28 = 0;
          iStack_2c = uRam20128882 - 2;
          uStack_30 = 0x400;
          (*pcRam20128a0c)(0x80,&uStack_30);
        }
        goto LAB_0c6731f0;
      }
LAB_0c673688:
      FUN_0c66e950(0x2012884c);
      if (pcRam20128a0c != (code *)0x0) {
        uVar7 = uRam20128848 & 0xff;
        uStack_30 = 3;
        uStack_2e = 0;
        if (uVar7 == 3) {
LAB_0c673854:
          uVar5 = 0x84;
        }
        else if (uVar7 == 4) {
LAB_0c673850:
          uVar5 = 0x86;
        }
        else {
          if (uVar7 != 2) goto LAB_0c673516;
LAB_0c6736b8:
          uVar5 = 0x80;
          uStack_24 = 8;
        }
        uStack_2e = 0;
        uStack_30 = 3;
        uRam20128848 = CONCAT31(uRam20128848._1_3_,1);
        (*pcRam20128a0c)(uVar5,&uStack_30);
        break;
      }
      goto LAB_0c673516;
    case 3:
      iVar11 = *(ushort *)(iVar13 + 4) + 8;
      uVar7 = *(ushort *)(iVar13 + 2) - 2;
      iVar10 = uVar7 + iVar11;
      uVar2 = *(undefined1 *)(iVar13 + iVar10);
      uVar1 = *(undefined1 *)(iVar13 + iVar10 + 1);
      if (*(short *)(iVar13 + iVar10) == 0x90) {
        if (bVar8 == 4) {
          if (*(ushort *)(iVar13 + 2) == 4) {
            uVar9 = *(ushort *)(iVar13 + iVar11);
            abStack_40[0] = 0;
            uVar3 = (ushort)((uVar9 & 0xff) << 8) | uVar9 >> 8;
            uVar7 = (uint)uVar3;
            iStack_3c = 0;
            uStack_38 = uVar7;
            if (uVar9 == 0) {
              uRam20128848 = CONCAT31(uRam20128848._1_3_,1);
              if (pcRam20128a0c != (code *)0x0) {
                (*pcRam20128a0c)(0x83,abStack_40);
              }
              break;
            }
            if ((int)(uRam20128882 - 1) <= (int)uVar7) {
              FUN_0c672f58(0xe7,0);
              break;
            }
            if (((pcRam20128a0c == (code *)0x0) ||
                ((*pcRam20128a0c)(0x81,abStack_40), abStack_40[0] == 0)) &&
               (iVar10 = FUN_0c660800(0x11), iVar10 != 0)) {
              uRam20128870 = CONCAT22(2,uVar3);
              if (uRam20128888 < uVar7) {
                uVar7 = (uint)(byte)uRam20128888;
              }
              *(undefined2 *)(iVar10 + 4) = 4;
              uVar1 = uRam20128887;
              *(undefined1 *)(iVar10 + 0xd) = 0xb0;
              *(undefined1 *)(iVar10 + 0xc) = uVar1;
              *(undefined1 *)(iVar10 + 0xe) = 0;
              *(undefined1 *)(iVar10 + 0xf) = 2;
              *(char *)(iVar10 + 0x10) = (char)uVar7;
              *(undefined2 *)(iVar10 + 2) = 5;
              iVar10 = FUN_0c66ced4(uRam20128a14);
              if (iVar10 == 0) {
                FUN_0c66e924(0x2012884c,0x6b,100);
                uRam20128848._0_2_ = CONCAT11(5,(undefined1)uRam20128848);
                break;
              }
            }
            goto LAB_0c673688;
          }
          FUN_0c66e950(0x2012884c);
          if (pcRam20128a0c == (code *)0x0) goto LAB_0c67336c;
LAB_0c67345e:
          uStack_30 = 0xe7;
        }
        else {
          if (bVar8 == 5) {
            uVar6 = uVar7 & 0xffff;
            *(short *)(iVar13 + 2) = (short)uVar7;
            if ((uVar6 == 0) || ((uRam20128870 & 0xffff) < uVar6)) {
              FUN_0c66e950(0x2012884c);
              if (pcRam20128a0c == (code *)0x0) goto LAB_0c673516;
              uStack_30 = 0xe7;
              goto joined_r0x0c673626;
            }
            uVar6 = (uRam20128870 & 0xffff) - uVar6;
            uVar9 = uRam20128870._2_2_ + *(short *)(iVar13 + 2);
            uRam20128870 = CONCAT22(uVar9,(short)uVar6);
            if (pcRam20128a0c == (code *)0x0) {
              uRam20128870 = (uint)uVar9 << 0x10;
              uRam20128848 = CONCAT31(uRam20128848._1_3_,1);
              break;
            }
            abStack_40[0] = 0;
            if ((uVar6 & 0xffff) == 0) {
              uRam20128848 = CONCAT31(uRam20128848._1_3_,1);
              iStack_3c = iVar13;
              (*pcRam20128a0c)(0x83,abStack_40);
            }
            else {
              iStack_3c = iVar13;
              (*pcRam20128a0c)(0x82,abStack_40);
              uVar7 = uRam20128870;
              uVar6 = uRam20128870 & 0xffff;
              iVar13 = FUN_0c660800(0x11);
              if (iVar13 != 0) {
                if (uRam20128888 < uVar6) {
                  uVar6 = (uint)(byte)uRam20128888;
                }
                *(undefined2 *)(iVar13 + 4) = 4;
                uVar1 = uRam20128887;
                *(undefined1 *)(iVar13 + 0xd) = 0xb0;
                *(undefined1 *)(iVar13 + 0xc) = uVar1;
                *(char *)(iVar13 + 0xe) = (char)(uVar7 >> 0x18);
                *(char *)(iVar13 + 0xf) = (char)(uVar7 >> 0x10);
                *(char *)(iVar13 + 0x10) = (char)uVar6;
                *(undefined2 *)(iVar13 + 2) = 5;
                iVar13 = FUN_0c66ced4(uRam20128a14);
                if (iVar13 == 0) {
                  FUN_0c66e924(0x2012884c,0x6b,100);
                  goto LAB_0c673350;
                }
              }
              FUN_0c672f58(3,0);
            }
LAB_0c673350:
            iVar13 = 0;
            break;
          }
LAB_0c673372:
          FUN_0c66e950(0x2012884c);
          if (pcRam20128a0c == (code *)0x0) goto LAB_0c67336c;
          uStack_30 = 3;
        }
        uVar7 = uRam20128848 & 0xff;
        uStack_2e = 0;
        if (uVar7 == 3) {
LAB_0c673390:
          uVar5 = 0x84;
        }
        else {
LAB_0c6731d4:
          if (uVar7 == 4) goto LAB_0c6734e4;
          if (uVar7 != 2) goto LAB_0c67336c;
LAB_0c6731e0:
          uVar5 = 0x80;
          uStack_24 = 8;
        }
LAB_0c6731e6:
        uRam20128848 = CONCAT31(uRam20128848._1_3_,1);
        (*pcRam20128a0c)(uVar5,&uStack_30);
        break;
      }
      FUN_0c66e950(0x2012884c);
      if (pcRam20128a0c != (code *)0x0) {
        uVar7 = uRam20128848 & 0xff;
        uStack_30 = CONCAT11(uVar2,0xe8);
        uStack_2e = uVar1;
        if (uVar7 == 3) goto LAB_0c673390;
LAB_0c67350c:
        if (uVar7 != 4) {
          if (uVar7 != 2) goto LAB_0c673516;
          goto LAB_0c6731e0;
        }
LAB_0c6734e4:
        uVar5 = 0x86;
        goto LAB_0c6731e6;
      }
LAB_0c673516:
      uRam20128848 = CONCAT31(uRam20128848._1_3_,1);
      break;
    case 4:
      iVar10 = (uint)*(ushort *)(iVar13 + 4) + (uint)*(ushort *)(iVar13 + 2) + 6;
      uVar2 = *(undefined1 *)(iVar13 + iVar10);
      uVar1 = *(undefined1 *)(iVar13 + iVar10 + 1);
      if ((*(short *)(iVar13 + iVar10) != 0x90) && (*(short *)(iVar13 + iVar10) != -0x7e9d)) {
        FUN_0c66e950(0x2012884c);
        if (pcRam20128a0c != (code *)0x0) {
          uVar7 = uRam20128848 & 0xff;
          uStack_30 = CONCAT11(uVar2,0xe8);
          uStack_2e = uVar1;
          if (uVar7 == 3) goto LAB_0c673390;
          if (uVar7 == 4) goto LAB_0c6734e4;
          if (uVar7 == 2) goto LAB_0c6731e0;
        }
        uRam20128848 = CONCAT31(uRam20128848._1_3_,1);
        break;
      }
      if (bVar8 == 6) {
        if ((uRam20128870 & 0xffff) == 0) {
          uRam2012886c = uRam20128870 & 0xffff;
          iVar10 = FUN_0c660800(0x13);
          if (iVar10 != 0) {
            *(char *)(iVar10 + 0x12) = (char)uVar4;
            *(char *)(iVar10 + 0x11) = (char)((ushort)uVar4 >> 8);
            *(undefined4 *)(iVar10 + 0xc) = 0xd600;
            *(undefined4 *)(iVar10 + 2) = 0x40007;
            *(undefined1 *)(iVar10 + 0x10) = 2;
            iVar10 = FUN_0c66ced4(uRam20128a14);
            if (iVar10 == 0) {
              FUN_0c66e924(0x2012884c,0x6b,100);
              uRam20128848._0_2_ = CONCAT11(7,(undefined1)uRam20128848);
              break;
            }
          }
          goto LAB_0c6735ac;
        }
        iVar10 = FUN_0c672fc4();
        if (iVar10 != 0) break;
        iVar10 = 0;
      }
      else {
        if (bVar8 != 7) goto LAB_0c673372;
        if (uRam2012886c == 0) {
          uRam20128848 = CONCAT31(uRam20128848._1_3_,1);
          if (pcRam20128a0c != (code *)0x0) {
            uStack_30 = uStack_30 & 0xff00;
            (*pcRam20128a0c)(0x85,&uStack_30);
          }
          break;
        }
        uRam20128848._0_2_ = CONCAT11(6,(undefined1)uRam20128848);
        iVar10 = FUN_0c672fc4();
        if (iVar10 != 0) break;
      }
      FUN_0c66e950(0x2012884c);
      if (pcRam20128a0c == (code *)0x0) {
LAB_0c673742:
        uRam20128848 = CONCAT31(uRam20128848._1_3_,1);
      }
      else {
        uVar7 = uRam20128848 & 0xff;
        uStack_2e = (undefined1)iVar10;
        uStack_30 = 3;
        if (uVar7 == 3) {
          uVar5 = 0x84;
        }
        else if (uVar7 == 4) {
          uVar5 = 0x86;
        }
        else {
          if (uVar7 != 2) goto LAB_0c673742;
          uVar5 = 0x80;
          uStack_24 = 8;
        }
        uRam20128848 = CONCAT31(uRam20128848._1_3_,1);
        (*pcRam20128a0c)(uVar5,&uStack_30);
      }
      uRam2012886c = 0;
    }
LAB_0c6731f0:
    FUN_0c6608d8(iVar13);
    return;
  case 0x6004:
    bVar8 = *param_3;
    abStack_40[0] = bVar8;
    if ((uRam20128848 & 0xff) == 1) {
      if (pcRam20128a0c == (code *)0x0) {
        return;
      }
      (*pcRam20128a0c)(0x8a,abStack_40);
      return;
    }
    FUN_0c66e950(0x2012884c);
    if (pcRam20128a0c == (code *)0x0) {
LAB_0c673358:
      uRam20128848 = CONCAT31(uRam20128848._1_3_,1);
    }
    else {
      uVar7 = uRam20128848 & 0xff;
      uStack_30 = (ushort)bVar8;
      uStack_2e = 0;
      if (uVar7 == 3) {
        uVar5 = 0x84;
      }
      else if (uVar7 == 4) {
        uVar5 = 0x86;
      }
      else {
        if (uVar7 != 2) goto LAB_0c673358;
        uVar5 = 0x80;
        uStack_24 = 8;
      }
      uRam20128848 = CONCAT31(uRam20128848._1_3_,1);
      (*pcRam20128a0c)(uVar5,&uStack_30);
    }
    break;
  case 0x6006:
    if ((uRam20128848 & 0xff) == 1) {
      if (pcRam20128a0c != (code *)0x0) {
        (*pcRam20128a0c)(0x8c,abStack_40);
      }
    }
    else {
      FUN_0c66e924(0x2012884c,0x6b,100);
    }
  }
  return;
}


