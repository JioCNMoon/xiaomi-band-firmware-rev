// FUN_0c4cc7ec @ 0xc4cc7ec  (thumb)

undefined4 FUN_0c4cc7ec(uint param_1,undefined4 param_2,int param_3,int param_4,ushort param_5)

{
  int *piVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  byte bVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  ushort uStack_3a;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  
  uVar16 = (uint)param_5;
  iVar4 = FUN_0c4cd4ac();
  if (iVar4 != 0) {
    if ((*(ushort *)(iVar4 + 0x10) & 0xf0) == 0x10) {
      uVar5 = FUN_0c4d9c20(iVar4,param_3,param_4,uVar16);
      return uVar5;
    }
    if ((*(ushort *)(iVar4 + 0x10) & 0xf0) != 0) {
      return 0;
    }
    if (param_3 == 0xc) {
      if (uVar16 == 0) {
        return 0xffffffff;
      }
      if (param_4 != 0) {
        iVar4 = iRam200aef44;
        iVar12 = *(int *)(iRam200aef44 + 4);
        if (iRam200aef44 != 0x200aef40) {
          while (piVar13 = *(int **)(iVar4 + 0xc), *(ushort *)((int)piVar13 + 6) != param_1) {
            bVar18 = iVar12 == 0x200aef40;
            iVar4 = iVar12;
            iVar12 = *(int *)(iVar12 + 4);
            if (bVar18) goto LAB_0c4cbc7e;
          }
          if (piVar13[10] == 0) {
            uVar16 = FUN_0c4ca1c8(0x2c7b13ec);
            if (uVar16 < 3) {
              return 0xffffffff;
            }
            draw_alipay_select_list(0x2c7b17ec);
            return 0xffffffff;
          }
          uStack_30 = 0;
          uStack_2c = 0;
          if (uVar16 < 8) goto LAB_0c4cb432;
          func_0x0c4349f0(&uStack_30,param_4,8);
          if ((((short)uStack_30 != -0x5a5b) || ((uStack_30._2_1_ & 0xf) != 2)) ||
             (uVar2 = uStack_2c & 0xffff, uVar16 != uVar2 + 8)) goto LAB_0c4cbb0c;
          if (uVar2 != 0) {
            uVar2 = 0;
            pbVar3 = (byte *)(param_4 + 8);
            do {
              pbVar7 = pbVar3 + 1;
              uVar2 = (uint)*(ushort *)(((*pbVar3 ^ uVar2) & 0xff) * 2 + 0x2c7b1d6c) ^ uVar2 >> 8;
              pbVar3 = pbVar7;
            } while (pbVar7 != (byte *)(param_4 + uVar16));
          }
          if (uStack_2c >> 0x10 == uVar2) {
            uVar2 = FUN_0c4ca1c8(0x2c7b13ec);
            if (3 < uVar2) {
              draw_alipay_select_list(0x2c7b1828);
            }
            piVar1 = (int *)piVar13[10];
            if (piVar1 != (int *)0x0) {
              if (*piVar13 != 0) {
                FUN_0c0ec354();
                piVar1 = (int *)piVar13[10];
              }
              while (piVar11 = (int *)piVar1[1], piVar11 != piVar1) {
                if (piVar11 == (int *)0x0) {
                  do {
                    /* WARNING: Do nothing block with infinite loop */
                  } while( true );
                }
                iVar4 = *piVar11;
                *(int *)piVar11[1] = iVar4;
                *(int *)(iVar4 + 4) = piVar11[1];
                *piVar11 = 0;
                piVar11[1] = 0;
                FUN_0c0e0aa0();
                piVar1 = (int *)piVar13[10];
              }
              if (*piVar13 != 0) {
                activity_widget_create();
                goto LAB_0c4cbb0c;
              }
              goto LAB_0c4cb432;
            }
LAB_0c4cb478:
            iVar4 = *piVar13;
          }
          else {
LAB_0c4cbb0c:
            if (piVar13[10] == 0) goto LAB_0c4cb478;
LAB_0c4cb432:
            piVar1 = (int *)hula_hoop(uVar16 + 0xc);
            if (piVar1 == (int *)0x0) goto LAB_0c4cb478;
            func_0x0c4349c0(piVar1,0,uVar16 + 0xc);
            *(ushort *)(piVar1 + 2) = param_5;
            func_0x0c4349f0((int)piVar1 + 10,param_4,uVar16);
            if (*piVar13 != 0) {
              FUN_0c0ec354();
            }
            piVar11 = (int *)piVar13[10];
            *piVar1 = *piVar11;
            piVar1[1] = (int)piVar11;
            *(int **)(*piVar11 + 4) = piVar1;
            *piVar11 = (int)piVar1;
            iVar4 = *piVar13;
            if (iVar4 != 0) {
              activity_widget_create();
              goto LAB_0c4cb478;
            }
          }
          do {
            if (iVar4 != 0) {
              FUN_0c0ec354();
              iVar4 = *piVar13;
            }
            iVar15 = piVar13[10];
            iVar12 = *(int *)(iVar15 + 4);
            if (iVar12 == iVar15) {
LAB_0c4cb780:
              if (iVar4 != 0) {
                activity_widget_create();
                iVar4 = piVar13[0xd];
                goto joined_r0x0c4cb78c;
              }
              goto LAB_0c4cb6e4;
            }
            iVar14 = 0;
            iVar6 = *(int *)(iVar12 + 4);
            do {
              iVar8 = iVar6;
              iVar14 = iVar14 + (uint)*(ushort *)(iVar12 + 8);
              iVar6 = *(int *)(iVar8 + 4);
              iVar12 = iVar8;
            } while (iVar15 != iVar8);
            if (iVar4 != 0) {
              activity_widget_create();
            }
            if (iVar14 < 8) {
LAB_0c4cb6e4:
              iVar4 = piVar13[0xd];
joined_r0x0c4cb78c:
              if (iVar4 == 0) {
                common_utils_get_widget_canvas_cont(piVar13 + 0xd,&UNK_0c54a71d,0);
                iVar4 = piVar13[0xd];
                if (iVar4 == 0) {
                  return 0;
                }
              }
              complete_page_create(iVar4,30000,piVar13);
              return 0;
            }
            iVar4 = piVar13[10];
            uStack_38 = 0;
            uStack_34 = 0;
            if (iVar4 == 0) {
LAB_0c4cb674:
              uVar16 = FUN_0c4ca1c8(0x2c7b13ec);
              if (2 < uVar16) {
                draw_alipay_select_list(0x2c7b1864);
              }
LAB_0c4cb684:
              while( true ) {
                iVar4 = *piVar13;
                if (iVar4 != 0) {
                  FUN_0c0ec354();
                  iVar4 = *piVar13;
                }
                iVar15 = piVar13[10];
                iVar12 = *(int *)(iVar15 + 4);
                if (iVar12 == iVar15) goto LAB_0c4cb780;
                iVar14 = 0;
                iVar6 = *(int *)(iVar12 + 4);
                do {
                  iVar8 = iVar6;
                  iVar14 = iVar14 + (uint)*(ushort *)(iVar12 + 8);
                  iVar6 = *(int *)(iVar8 + 4);
                  iVar12 = iVar8;
                } while (iVar15 != iVar8);
                if (iVar4 != 0) {
                  activity_widget_create();
                }
                if (iVar14 < 2) goto LAB_0c4cb6e4;
                uStack_30 = uStack_30 & 0xffff0000;
                FUN_0c4ca4b8(piVar13,&uStack_30,2,0);
                if ((uStack_30 & 0xffff) == 0xa5a5) break;
                FUN_0c4ca6ac(piVar13,1);
              }
              uVar16 = FUN_0c4ca1c8(0x2c7b13ec);
              if (2 < uVar16) {
                draw_alipay_select_list(0x2c7b1b68);
              }
              iVar4 = *piVar13;
            }
            else {
              if (*piVar13 == 0) {
                iVar12 = *(int *)(iVar4 + 4);
                if (iVar4 != iVar12) goto LAB_0c4cb4ce;
                goto LAB_0c4cb674;
              }
              FUN_0c0ec354();
              iVar12 = *(int *)(piVar13[10] + 4);
              if (piVar13[10] != iVar12) {
LAB_0c4cb4ce:
                iVar4 = 0;
                while (iVar12 != 0) {
                  if (8 - iVar4 < (int)(uint)*(ushort *)(iVar12 + 8)) {
                    func_0x0c4349f0((int)&uStack_38 + iVar4,iVar12 + 10,8 - iVar4);
                    break;
                  }
                  func_0x0c4349f0((int)&uStack_38 + iVar4,iVar12 + 10);
                  iVar15 = piVar13[10];
                  iVar4 = iVar4 + (uint)*(ushort *)(iVar12 + 8);
                  if (((iVar15 == *(int *)(iVar15 + 4)) || (7 < iVar4)) ||
                     (iVar12 = *(int *)(iVar12 + 4), iVar12 == iVar15)) break;
                }
              }
              if (*piVar13 != 0) {
                activity_widget_create();
              }
              if ((uStack_38 & 0xffff) != 0xa5a5) goto LAB_0c4cb674;
              uVar16 = (uStack_34 & 0xffff) + 7;
              if (*piVar13 == 0) {
                iVar6 = piVar13[10];
                iVar15 = *(int *)(iVar6 + 4);
                iVar12 = *(int *)(iVar15 + 4);
                iVar4 = 0;
                if (iVar15 == iVar6) goto LAB_0c4cb6e4;
LAB_0c4cb522:
                iVar14 = 0;
                do {
                  iVar8 = iVar12;
                  iVar14 = iVar14 + (uint)*(ushort *)(iVar15 + 8);
                  iVar12 = *(int *)(iVar8 + 4);
                  iVar15 = iVar8;
                } while (iVar8 != iVar6);
                if (iVar4 != 0) goto LAB_0c4cb532;
              }
              else {
                FUN_0c0ec354();
                iVar6 = piVar13[10];
                iVar4 = *piVar13;
                iVar15 = *(int *)(iVar6 + 4);
                iVar12 = *(int *)(iVar15 + 4);
                if (iVar6 != iVar15) goto LAB_0c4cb522;
                if (iVar4 == 0) goto LAB_0c4cb6e4;
                iVar14 = 0;
LAB_0c4cb532:
                activity_widget_create();
              }
              if (iVar14 <= (int)uVar16) goto LAB_0c4cb6e4;
              if ((uStack_34 & 0xffff) != 0) {
                pbVar3 = (byte *)hula_hoop(uStack_34 & 0xffff);
                if (pbVar3 == (byte *)0x0) goto LAB_0c4cb6e4;
                uVar16 = FUN_0c4ca4b8(piVar13,pbVar3,uStack_34 & 0xffff,8);
                uVar2 = uStack_34 & 0xffff;
                if (uVar16 != uVar2) {
                  uVar2 = FUN_0c4ca1c8(0x2c7b13ec);
                  if (2 < uVar2) {
                    draw_alipay_select_list(0x2c7b189c,uVar16,uStack_34 & 0xffff);
                  }
                  FUN_0c0e0aa0(pbVar3);
                  goto LAB_0c4cb6e4;
                }
                uVar16 = uVar2;
                if (uVar2 != 0) {
                  uVar16 = 0;
                  pbVar7 = pbVar3;
                  do {
                    pbVar9 = pbVar7 + 1;
                    uVar16 = (uint)*(ushort *)(((*pbVar7 ^ uVar16) & 0xff) * 2 + 0x2c7b1d6c) ^
                             uVar16 >> 8;
                    pbVar7 = pbVar9;
                  } while (pbVar9 != pbVar3 + uVar2);
                }
                if (uStack_34 >> 0x10 == uVar16) goto LAB_0c4cb548;
                uVar2 = FUN_0c4ca1c8(0x2c7b13ec);
                if (2 < uVar2) {
                  draw_alipay_select_list
                            (0x2c7b18e0,uVar16,uStack_34._2_2_,uStack_38._3_1_,uStack_34 & 0xffff);
                }
                FUN_0c0e0aa0(pbVar3);
                FUN_0c4ca6ac(piVar13,1);
                goto LAB_0c4cb684;
              }
              uVar2 = 0;
              pbVar3 = (byte *)0x0;
LAB_0c4cb548:
              FUN_0c4ca6ac(piVar13,uVar2 + 8);
              if (*(char *)((int)piVar13 + 0x31) != '\0') {
                *(undefined1 *)((int)piVar13 + 0x31) = 0;
                uVar2 = FUN_0c4ca1c8(0x2c7b13ec);
                if (2 < uVar2) {
                  draw_alipay_select_list(0x2c7b1938);
                }
              }
              switch(uStack_38 >> 0x10 & 0xf) {
              case 0:
                func_0x0c4349f0(&uStack_30,&uStack_38,8);
                uStack_30 = CONCAT13(uStack_30._3_1_ + -1,(undefined3)uStack_30);
                FUN_0c4ca898(piVar13,&uStack_30);
                FUN_0c4caa98(piVar13);
                break;
              case 1:
                FUN_0c4ca898(piVar13,&uStack_38);
                FUN_0c4caa98(piVar13);
                break;
              case 2:
                uVar17 = uStack_34 & 0xffff;
                uVar2 = FUN_0c4ca1c8(0x2c7b13ec);
                if (uVar2 < 4) {
                  bVar10 = *pbVar3;
                }
                else {
                  draw_alipay_select_list(0x2c7b195c,*(undefined2 *)((int)piVar13 + 6));
                  bVar10 = *pbVar3;
                }
                if (bVar10 == 1) {
                  uVar2 = FUN_0c4ca1c8(0x2c7b13ec);
                  if (2 < uVar2) {
                    draw_alipay_select_list(0x2c7b198c);
                  }
                  iVar4 = uVar17 - 1;
                  if (0 < iVar4) {
                    uVar16 = 0;
                  }
                  *(undefined1 *)((int)piVar13 + 0x47) = 1;
                  if (0 < iVar4) {
                    do {
                      bVar10 = pbVar3[uVar16 + 1];
                      func_0x0c4349f0(&uStack_3a,pbVar3 + uVar16 + 2,2);
                      uVar2 = (uint)uStack_3a;
                      pbVar7 = pbVar3 + uVar16 + 4;
                      uVar16 = uVar16 + 3 + uVar2;
                      switch(bVar10) {
                      case 1:
                        uVar2 = FUN_0c4ca1c8(0x2c7b13ec);
                        if (uVar2 < 3) break;
                        draw_alipay_select_list(0x2c7b19ac,*pbVar7,pbVar7[1],pbVar7[2]);
                        goto joined_r0x0c4cb9d8;
                      case 2:
                        if (uVar2 == 2) {
                          func_0x0c4349f0(&uStack_30,pbVar7,2);
                          *(short *)((int)piVar13 + 0x4a) = (short)uStack_30;
                          uVar2 = FUN_0c4ca1c8(0x2c7b13ec);
                          if (2 < uVar2) {
                            draw_alipay_select_list(0x2c7b19d0,*(undefined2 *)((int)piVar13 + 0x4a))
                            ;
                          }
                        }
                        break;
                      case 3:
                        if (uVar2 == 2) {
                          func_0x0c4349f0(&uStack_30,pbVar7,2);
                          *(short *)(piVar13 + 0x13) = (short)uStack_30;
                          uVar2 = FUN_0c4ca1c8(0x2c7b13ec);
                          if (2 < uVar2) {
                            draw_alipay_select_list(0x2c7b19e8,(short)piVar13[0x13]);
                          }
                        }
                        break;
                      case 4:
                        if (uVar2 == 2) {
                          func_0x0c4349f0(&uStack_30,pbVar7,2);
                          *(short *)((int)piVar13 + 0x4e) = (short)uStack_30;
                          uVar2 = FUN_0c4ca1c8(0x2c7b13ec);
                          if (2 < uVar2) {
                            draw_alipay_select_list(0x2c7b1a04,uStack_30 & 0xffff);
                          }
                        }
                        break;
                      case 5:
                        if (uVar2 == 1) {
                          func_0x0c4349f0(&uStack_30,pbVar7,1);
                          *(char *)(piVar13 + 0x14) = (char)uStack_30;
                          uVar2 = FUN_0c4ca1c8(0x2c7b13ec);
                          if (2 < uVar2) {
                            draw_alipay_select_list(0x2c7b1a28,(int)(char)uStack_30);
                          }
                        }
                        break;
                      case 6:
                        iVar12 = (int)piVar13 + 0x51;
                        func_0x0c4349c0(iVar12,0,0x80);
                        if (uVar2 == 0) {
                          FUN_0c0669b4(iVar12,0x2c7b0a88);
                        }
                        else {
                          if (0x7e < uVar2) {
                            uVar2 = 0x7f;
                          }
                          func_0x0c4349f0(iVar12,pbVar7,uVar2);
                        }
                        uVar2 = FUN_0c4ca1c8(0x2c7b13ec);
                        if (2 < uVar2) {
                          draw_alipay_select_list(0x2c7b1a48,iVar12);
                          goto joined_r0x0c4cb9d8;
                        }
                        break;
                      case 7:
                        if (uVar2 == 3) {
                          uVar2 = piVar13[0x35] | (uint)*pbVar7 << 0x18;
                          piVar13[0x35] = uVar2;
                          uVar2 = uVar2 | (uint)pbVar7[1] << 0x10;
                          piVar13[0x35] = uVar2;
                          piVar13[0x35] = uVar2 | (uint)pbVar7[2] << 8;
                          uVar2 = FUN_0c4ca1c8(0x2c7b13ec);
                          if (2 < uVar2) {
                            draw_alipay_select_list(0x2c7b1a6c,*pbVar7,pbVar7[1],pbVar7[2]);
                          }
                        }
                      }
joined_r0x0c4cb9d8:
                    } while ((int)uVar16 < iVar4);
                  }
                  FUN_0c4ca77c(piVar13);
                  FUN_0c4cb1d8(piVar13);
                }
                else if (bVar10 == 3) {
                  uVar16 = FUN_0c4ca1c8(0x2c7b13ec);
                  if (2 < uVar16) {
                    draw_alipay_select_list(0x2c7b1a94);
                  }
                  FUN_0c4ca77c(piVar13);
                  piVar1 = (int *)miwear_notify_unlock_data(2,1);
                  if (piVar1 == (int *)0x0) {
                    *(undefined1 *)((int)piVar13 + 0x47) = 0;
                  }
                  else {
                    *(undefined1 *)(piVar1[4] + 8) = 4;
                    *(undefined2 *)(piVar1[4] + 6) =
                         *(undefined2 *)((uint)*(byte *)(piVar1[4] + 8) * 2 + 0x2c7b1d6c);
                    if (*piVar13 != 0) {
                      FUN_0c0ec354();
                    }
                    iVar12 = piVar13[9];
                    iVar4 = *(int *)(iVar12 + 4);
                    *piVar1 = iVar12;
                    piVar1[1] = iVar4;
                    **(int **)(iVar12 + 4) = (int)piVar1;
                    *(int **)(iVar12 + 4) = piVar1;
                    if (*piVar13 != 0) {
                      activity_widget_create();
                    }
                    FUN_0c4caa98(piVar13);
                    *(undefined1 *)((int)piVar13 + 0x47) = 0;
                  }
                }
                break;
              case 3:
                uVar16 = FUN_0c4ca1c8(0x2c7b13ec);
                if (3 < uVar16) {
                  draw_alipay_select_list(0x2c7b1ab0,uStack_34 & 0xffff,uStack_38._3_1_);
                }
                if (uStack_38._3_1_ == *(char *)((int)piVar13 + 0x2f)) {
                  if (((*pbVar3 == 1) ||
                      ((uint)((ulonglong)*(ushort *)(piVar13 + 0x13) * 0x155555556 >> 0x21) <=
                       (uint)*(byte *)(piVar13 + 0x11))) || (4 < *(byte *)(piVar13 + 0x11))) {
LAB_0c4cb7c4:
                    *(undefined1 *)(piVar13 + 0x11) = 0;
                    if (piVar13[0xe] != 0) {
                      *(undefined1 *)((int)piVar13 + 0x46) = 0;
                      FUN_0c0e9410();
                    }
                    FUN_0c4cb040(piVar13,uStack_38._3_1_,1);
                  }
                  else {
                    iVar4 = notification_reply_sms_data_init();
                    if ((int)(*(ushort *)((int)piVar13 + 0x4e) - 499) <=
                        iVar4 / 1000 - piVar13[0x10]) {
                      uVar16 = FUN_0c4ca1c8(0x2c7b13ec);
                      if (3 < uVar16) {
                        draw_alipay_select_list(0x2c7b1b3c);
                      }
                      goto LAB_0c4cb7c4;
                    }
                    iVar4 = piVar13[0xe];
                    *(char *)(piVar13 + 0x11) = (char)piVar13[0x11] + '\x01';
                    *(char *)((int)piVar13 + 0x45) = uStack_38._3_1_;
                    if (iVar4 == 0) {
                      common_utils_get_widget_canvas_cont(piVar13 + 0xe,&UNK_0c54b12d,0);
                      iVar4 = piVar13[0xe];
                      if (iVar4 != 0) goto LAB_0c4cba4e;
                    }
                    else {
LAB_0c4cba4e:
                      *(undefined1 *)((int)piVar13 + 0x46) = 1;
                      complete_page_create(iVar4,0x4b0,piVar13);
                    }
                  }
                  if ((1 < (uStack_34 & 0xffff)) && ((code *)piVar13[3] != (code *)0x0)) {
                    (*(code *)piVar13[3])
                              (*(undefined2 *)((int)piVar13 + 6),*pbVar3,pbVar3[1],pbVar3 + 2,
                               (uStack_34 & 0xffff) - 2 & 0xffff);
                  }
                  *(char *)((int)piVar13 + 0x2f) = *(char *)((int)piVar13 + 0x2f) + '\x01';
                }
                else {
                  uVar16 = FUN_0c4ca1c8(0x2c7b13ec);
                  if (2 < uVar16) {
                    draw_alipay_select_list
                              (0x2c7b1ae8,uStack_38._3_1_,*(undefined1 *)((int)piVar13 + 0x2f));
                  }
                  bVar10 = *(byte *)((int)piVar13 + 0x2f);
                  if (((uint)*(byte *)(piVar13 + 0xc) != (uint)bVar10) &&
                     (-1 < (int)(((uStack_38 >> 0x18) - (uint)bVar10) * 0x1000000))) {
                    *(undefined1 *)(piVar13 + 0x11) = 0;
                    if (piVar13[0xe] != 0) {
                      *(undefined1 *)((int)piVar13 + 0x46) = 0;
                      FUN_0c0e9410();
                      bVar10 = *(byte *)((int)piVar13 + 0x2f);
                    }
                    *(byte *)(piVar13 + 0xc) = bVar10;
                    uVar16 = FUN_0c4ca1c8(0x2c7b13ec);
                    if (uVar16 < 3) {
                      FUN_0c4cb040(piVar13,*(undefined1 *)((int)piVar13 + 0x2f),0);
                    }
                    else {
                      draw_alipay_select_list(0x2c7b1b24,*(undefined1 *)((int)piVar13 + 0x2f));
                      FUN_0c4cb040(piVar13,*(undefined1 *)((int)piVar13 + 0x2f),0);
                    }
                  }
                }
              }
              FUN_0c0e0aa0(pbVar3);
              iVar4 = *piVar13;
            }
          } while( true );
        }
LAB_0c4cbc7e:
        uVar16 = FUN_0c4ca1c8(0x2c7b13ec);
        if (2 < uVar16) {
          draw_alipay_select_list(0x2c7b17b0,param_1);
          return 0xffffffff;
        }
      }
      return 0xffffffff;
    }
  }
  return 0xffffffff;
}


