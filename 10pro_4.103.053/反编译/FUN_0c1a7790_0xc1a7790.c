// FUN_0c1a7790 @ 0xc1a7790  (thumb)

void FUN_0c1a7790(undefined4 *param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  uint uStack_38;
  undefined4 uStack_30;
  uint auStack_2c [2];
  
  iVar9 = param_1[4];
  if (((param_1[3] == 0) && (iVar11 = *(int *)(param_2 + 0x4c), iVar11 != param_3)) && (iVar11 != 0)
     ) {
    if (*(char *)(iVar11 + 4) == '\x04') {
      uVar13 = (uint)*(byte *)(iVar11 + 7);
    }
    else {
      uVar13 = *(uint *)(iVar11 + 0xc);
    }
    uVar5 = uVar13 + 1;
    if (uVar5 >> 7 == 0) {
      iVar2 = 4;
      uVar4 = 1;
    }
    else {
      uStack_30 = CONCAT13((char)(uVar5 >> 7),(undefined3)uStack_30) & 0x7fffffff;
      if (uVar5 >> 0xe == 0) {
        iVar2 = 3;
        uVar4 = 2;
      }
      else {
        uStack_30 = CONCAT13(uStack_30._3_1_,CONCAT12((char)(uVar5 >> 0xe),(undefined2)uStack_30)) &
                    0xff7fffff;
        if (uVar5 >> 0x15 == 0) {
          iVar2 = 2;
          uVar4 = 3;
        }
        else {
          uStack_30 = CONCAT22(uStack_30._2_2_,CONCAT11((char)(uVar5 >> 0x15),(undefined1)uStack_30)
                              ) & 0xffff7fff;
          if (uVar5 >> 0x1c == 0) {
            iVar2 = 1;
            uVar4 = 4;
          }
          else {
            iVar2 = 0;
            uVar4 = 5;
            uStack_30 = CONCAT31(uStack_30._1_3_,(byte)(uVar5 >> 0x1c));
          }
        }
      }
    }
    auStack_2c[0]._0_1_ = (byte)uVar5 & 0x7f | 0x80;
    if (iVar9 == 0) {
      iVar9 = (*(code *)param_1[1])(*param_1,(int)auStack_2c + iVar2 + -4,uVar4,param_1[2]);
      param_1[4] = iVar9;
      if ((iVar9 == 0) && (uVar13 != 0)) {
        iVar9 = (*(code *)param_1[1])(*param_1,iVar11 + 0x10,uVar13,param_1[2]);
        param_1[4] = iVar9;
      }
    }
  }
  else {
    auStack_2c[0]._0_1_ = 0x80;
    if (iVar9 == 0) {
      iVar9 = (*(code *)param_1[1])(*param_1,auStack_2c,1,param_1[2]);
      param_1[4] = iVar9;
    }
  }
  uVar13 = *(uint *)(param_2 + 0x28);
  if (uVar13 >> 7 == 0) {
    iVar11 = 4;
    uVar4 = 1;
  }
  else {
    uStack_30 = CONCAT13((char)(uVar13 >> 7),(undefined3)uStack_30) & 0x7fffffff;
    if (uVar13 >> 0xe == 0) {
      iVar11 = 3;
      uVar4 = 2;
    }
    else {
      uStack_30 = CONCAT13(uStack_30._3_1_,CONCAT12((char)(uVar13 >> 0xe),(undefined2)uStack_30)) &
                  0xff7fffff;
      if (uVar13 >> 0x15 == 0) {
        iVar11 = 2;
        uVar4 = 3;
      }
      else {
        uStack_30 = CONCAT22(uStack_30._2_2_,CONCAT11((char)(uVar13 >> 0x15),(undefined1)uStack_30))
                    & 0xffff7fff;
        if (uVar13 >> 0x1c == 0) {
          iVar11 = 1;
          uVar4 = 4;
        }
        else {
          iVar11 = 0;
          uVar4 = 5;
          uStack_30 = CONCAT31(uStack_30._1_3_,(byte)(uVar13 >> 0x1c));
        }
      }
    }
  }
  auStack_2c[0]._0_1_ = (byte)uVar13 & 0x7f | 0x80;
  if (iVar9 == 0) {
    iVar9 = (*(code *)param_1[1])(*param_1,(int)auStack_2c + iVar11 + -4,uVar4,param_1[2]);
    param_1[4] = iVar9;
  }
  uVar13 = *(uint *)(param_2 + 0x2c);
  if (uVar13 >> 7 == 0) {
    iVar11 = 4;
    uVar4 = 1;
  }
  else {
    uStack_30 = CONCAT13((char)(uVar13 >> 7),(undefined3)uStack_30) & 0x7fffffff;
    if (uVar13 >> 0xe == 0) {
      iVar11 = 3;
      uVar4 = 2;
    }
    else {
      uStack_30 = CONCAT13(uStack_30._3_1_,CONCAT12((char)(uVar13 >> 0xe),(undefined2)uStack_30)) &
                  0xff7fffff;
      if (uVar13 >> 0x15 == 0) {
        iVar11 = 2;
        uVar4 = 3;
      }
      else {
        uStack_30 = CONCAT22(uStack_30._2_2_,CONCAT11((char)(uVar13 >> 0x15),(undefined1)uStack_30))
                    & 0xffff7fff;
        if (uVar13 >> 0x1c == 0) {
          iVar11 = 1;
          uVar4 = 4;
        }
        else {
          iVar11 = 0;
          uVar4 = 5;
          uStack_30 = CONCAT31(uStack_30._1_3_,(byte)(uVar13 >> 0x1c));
        }
      }
    }
  }
  auStack_2c[0]._0_1_ = (byte)uVar13 & 0x7f | 0x80;
  if (iVar9 == 0) {
    iVar9 = (*(code *)param_1[1])(*param_1,iVar11 + (int)&uStack_30,uVar4,param_1[2]);
    param_1[4] = iVar9;
    uStack_30 = CONCAT31(uStack_30._1_3_,*(undefined1 *)(param_2 + 6));
    if (iVar9 == 0) {
      iVar9 = (*(code *)param_1[1])(*param_1,&uStack_30,1,param_1[2]);
      param_1[4] = iVar9;
      uStack_30 = CONCAT31(uStack_30._1_3_,*(undefined1 *)(param_2 + 7));
      if (iVar9 == 0) {
        iVar9 = (*(code *)param_1[1])(*param_1,&uStack_30,1,param_1[2]);
        param_1[4] = iVar9;
        uStack_30 = CONCAT31(uStack_30._1_3_,*(undefined1 *)(param_2 + 8));
        if (iVar9 == 0) {
          iVar9 = (*(code *)param_1[1])(*param_1,&uStack_30,1,param_1[2]);
          param_1[4] = iVar9;
        }
      }
    }
  }
  uVar13 = *(uint *)(param_2 + 0x14);
  if (uVar13 >> 7 == 0) {
    iVar11 = 4;
    uVar4 = 1;
  }
  else {
    uStack_30 = CONCAT13((char)(uVar13 >> 7),(undefined3)uStack_30) & 0x7fffffff;
    if (uVar13 >> 0xe == 0) {
      iVar11 = 3;
      uVar4 = 2;
    }
    else {
      uStack_30 = CONCAT13(uStack_30._3_1_,CONCAT12((char)(uVar13 >> 0xe),(undefined2)uStack_30)) &
                  0xff7fffff;
      if (uVar13 >> 0x15 == 0) {
        iVar11 = 2;
        uVar4 = 3;
      }
      else {
        uStack_30 = CONCAT22(uStack_30._2_2_,CONCAT11((char)(uVar13 >> 0x15),(undefined1)uStack_30))
                    & 0xffff7fff;
        if (uVar13 >> 0x1c == 0) {
          iVar11 = 1;
          uVar4 = 4;
        }
        else {
          iVar11 = 0;
          uVar4 = 5;
          uStack_30 = CONCAT31(uStack_30._1_3_,(byte)(uVar13 >> 0x1c));
        }
      }
    }
  }
  auStack_2c[0]._0_1_ = (byte)uVar13 & 0x7f | 0x80;
  if (iVar9 == 0) {
    iVar9 = (*(code *)param_1[1])(*param_1,(int)auStack_2c + iVar11 + -4,uVar4,param_1[2]);
    param_1[4] = iVar9;
    if ((iVar9 == 0) && (iVar11 = *(int *)(param_2 + 0x14) << 2, iVar11 != 0)) {
      iVar9 = (*(code *)param_1[1])(*param_1,*(undefined4 *)(param_2 + 0x34),iVar11,param_1[2]);
      param_1[4] = iVar9;
    }
  }
  uVar13 = *(uint *)(param_2 + 0x10);
  if (uVar13 >> 7 == 0) {
    iVar11 = 4;
    uVar4 = 1;
  }
  else {
    uStack_30 = CONCAT13((char)(uVar13 >> 7),(undefined3)uStack_30) & 0x7fffffff;
    if (uVar13 >> 0xe == 0) {
      iVar11 = 3;
      uVar4 = 2;
    }
    else {
      uStack_30 = CONCAT13(uStack_30._3_1_,CONCAT12((char)(uVar13 >> 0xe),(undefined2)uStack_30)) &
                  0xff7fffff;
      if (uVar13 >> 0x15 == 0) {
        iVar11 = 2;
        uVar4 = 3;
      }
      else {
        uStack_30 = CONCAT22(uStack_30._2_2_,CONCAT11((char)(uVar13 >> 0x15),(undefined1)uStack_30))
                    & 0xffff7fff;
        if (uVar13 >> 0x1c == 0) {
          iVar11 = 1;
          uVar4 = 4;
        }
        else {
          uStack_30 = CONCAT31(uStack_30._1_3_,(byte)(uVar13 >> 0x1c));
          iVar11 = 0;
          uVar4 = 5;
        }
      }
    }
  }
  auStack_2c[0] = CONCAT31(auStack_2c[0]._1_3_,(char)uVar13) & 0xffffff7f | 0x80;
  if (iVar9 == 0) {
    iVar9 = (*(code *)param_1[1])(*param_1,(int)auStack_2c + iVar11 + -4,uVar4,param_1[2]);
    param_1[4] = iVar9;
  }
  if (0 < (int)uVar13) {
    uVar5 = 0;
    do {
      iVar11 = *(int *)(param_2 + 0x30);
      puVar12 = (uint *)(iVar11 + uVar5 * 0x10);
      bVar1 = (byte)puVar12[2] & 0x3f;
      uStack_30 = CONCAT31(uStack_30._1_3_,(byte)puVar12[2]) & 0xffffff3f;
      if (iVar9 != 0) {
        switch(bVar1) {
        case 4:
        case 0x14:
          iVar11 = *(int *)(iVar11 + uVar5 * 0x10);
          if (iVar11 != 0) goto code_r0x0c1a7ff0;
        }
        goto FUN_0c1a7a78;
      }
      iVar9 = (*(code *)param_1[1])(*param_1,&uStack_30,1,param_1[2]);
      param_1[4] = iVar9;
      switch(bVar1) {
      case 3:
        uStack_30 = *puVar12;
        auStack_2c[0] = puVar12[1];
        if (iVar9 == 0) {
code_r0x0c1a7a6a:
          iVar9 = (*(code *)param_1[1])(*param_1,&uStack_30,8,param_1[2]);
          param_1[4] = iVar9;
          break;
        }
        goto joined_r0x0c1a8078;
      case 4:
      case 0x14:
        iVar11 = *(int *)(iVar11 + uVar5 * 0x10);
        if (iVar11 == 0) {
          auStack_2c[0] = CONCAT31(auStack_2c[0]._1_3_,0x80);
          if (iVar9 == 0) {
            iVar9 = (*(code *)param_1[1])(*param_1,auStack_2c,1,param_1[2]);
            param_1[4] = iVar9;
            goto joined_r0x0c1a8078;
          }
        }
        else {
code_r0x0c1a7ff0:
          if (*(char *)(iVar11 + 4) == '\x04') {
            uVar6 = (uint)*(byte *)(iVar11 + 7);
          }
          else {
            uVar6 = *(uint *)(iVar11 + 0xc);
          }
          uVar8 = uVar6 + 1;
          if (uVar8 >> 7 == 0) {
            iVar2 = 4;
            uVar4 = 1;
          }
          else {
            uStack_30 = CONCAT13((char)(uVar8 >> 7),(undefined3)uStack_30) & 0x7fffffff;
            if (uVar8 >> 0xe == 0) {
              iVar2 = 3;
              uVar4 = 2;
            }
            else {
              uStack_30 = CONCAT13(uStack_30._3_1_,
                                   CONCAT12((char)(uVar8 >> 0xe),(undefined2)uStack_30)) &
                          0xff7fffff;
              if (uVar8 >> 0x15 == 0) {
                iVar2 = 2;
                uVar4 = 3;
              }
              else {
                uStack_30 = CONCAT22(uStack_30._2_2_,
                                     CONCAT11((char)(uVar8 >> 0x15),(undefined1)uStack_30)) &
                            0xffff7fff;
                if (uVar8 >> 0x1c == 0) {
                  iVar2 = 1;
                  uVar4 = 4;
                }
                else {
                  iVar2 = 0;
                  uVar4 = 5;
                  uStack_30 = CONCAT31(uStack_30._1_3_,(byte)(uVar8 >> 0x1c));
                }
              }
            }
          }
          auStack_2c[0] = CONCAT31(auStack_2c[0]._1_3_,(char)uVar8) & 0xffffff7f | 0x80;
          if (iVar9 == 0) {
            iVar9 = (*(code *)param_1[1])(*param_1,(int)auStack_2c + iVar2 + -4,uVar4,param_1[2]);
            param_1[4] = iVar9;
            if ((iVar9 == 0) && (uVar6 != 0)) {
              iVar9 = (*(code *)param_1[1])(*param_1,iVar11 + 0x10,uVar6,param_1[2]);
              param_1[4] = iVar9;
              goto joined_r0x0c1a8078;
            }
          }
        }
        break;
      case 0x13:
        uStack_30 = *puVar12;
        auStack_2c[0] = puVar12[1];
        if (iVar9 == 0) goto code_r0x0c1a7a6a;
      }
FUN_0c1a7a78:
joined_r0x0c1a8078:
      uVar5 = uVar5 + 1;
    } while (uVar13 != uVar5);
  }
  uVar13 = *(uint *)(param_2 + 0xc);
  if (uVar13 >> 7 == 0) {
    iVar11 = 4;
    uVar4 = 1;
  }
  else {
    uStack_30 = CONCAT13((char)(uVar13 >> 7),(undefined3)uStack_30) & 0x7fffffff;
    if (uVar13 >> 0xe == 0) {
      iVar11 = 3;
      uVar4 = 2;
    }
    else {
      uStack_30 = CONCAT13(uStack_30._3_1_,CONCAT12((char)(uVar13 >> 0xe),(undefined2)uStack_30)) &
                  0xff7fffff;
      if (uVar13 >> 0x15 == 0) {
        iVar11 = 2;
        uVar4 = 3;
      }
      else {
        uStack_30 = CONCAT22(uStack_30._2_2_,CONCAT11((char)(uVar13 >> 0x15),(undefined1)uStack_30))
                    & 0xffff7fff;
        if (uVar13 >> 0x1c == 0) {
          iVar11 = 1;
          uVar4 = 4;
        }
        else {
          uStack_30 = CONCAT31(uStack_30._1_3_,(byte)(uVar13 >> 0x1c));
          iVar11 = 0;
          uVar4 = 5;
        }
      }
    }
  }
  auStack_2c[0] = CONCAT31(auStack_2c[0]._1_3_,(char)uVar13) & 0xffffff7f | 0x80;
  if (iVar9 == 0) {
    iVar9 = (*(code *)param_1[1])(*param_1,(int)auStack_2c + iVar11 + -4,uVar4,param_1[2]);
    param_1[4] = iVar9;
  }
  if (0 < (int)uVar13) {
    uVar5 = 0;
    do {
      uStack_30 = CONCAT31(uStack_30._1_3_,*(undefined1 *)(*(int *)(param_2 + 0x3c) + uVar5 * 8 + 4)
                          );
      if (iVar9 != 0) goto LAB_0c1a7b52;
      iVar9 = (*(code *)param_1[1])(*param_1,&uStack_30,1,param_1[2]);
      param_1[4] = iVar9;
      uStack_30 = CONCAT31(uStack_30._1_3_,*(undefined1 *)(*(int *)(param_2 + 0x3c) + uVar5 * 8 + 5)
                          );
      if (iVar9 != 0) goto LAB_0c1a7b52;
      iVar9 = (*(code *)param_1[1])(*param_1,&uStack_30,1,param_1[2]);
      param_1[4] = iVar9;
      uStack_30 = CONCAT31(uStack_30._1_3_,*(undefined1 *)(*(int *)(param_2 + 0x3c) + uVar5 * 8 + 6)
                          );
      if (iVar9 != 0) goto LAB_0c1a7b52;
      iVar9 = (*(code *)param_1[1])(*param_1,&uStack_30,1,param_1[2]);
      uVar5 = uVar5 + 1;
      param_1[4] = iVar9;
    } while (uVar5 != uVar13);
  }
LAB_0c1a7b5c:
  uVar13 = *(uint *)(param_2 + 0x1c);
  if (uVar13 >> 7 == 0) {
    iVar11 = 4;
    uVar4 = 1;
  }
  else {
    uStack_30 = CONCAT13((char)(uVar13 >> 7),(undefined3)uStack_30) & 0x7fffffff;
    if (uVar13 >> 0xe == 0) {
      iVar11 = 3;
      uVar4 = 2;
    }
    else {
      uStack_30 = CONCAT13(uStack_30._3_1_,CONCAT12((char)(uVar13 >> 0xe),(undefined2)uStack_30)) &
                  0xff7fffff;
      if (uVar13 >> 0x15 == 0) {
        iVar11 = 2;
        uVar4 = 3;
      }
      else {
        uStack_30 = CONCAT22(uStack_30._2_2_,CONCAT11((char)(uVar13 >> 0x15),(undefined1)uStack_30))
                    & 0xffff7fff;
        if (uVar13 >> 0x1c == 0) {
          iVar11 = 1;
          uVar4 = 4;
        }
        else {
          uStack_30 = CONCAT31(uStack_30._1_3_,(byte)(uVar13 >> 0x1c));
          iVar11 = 0;
          uVar4 = 5;
        }
      }
    }
  }
  auStack_2c[0] = CONCAT31(auStack_2c[0]._1_3_,(char)uVar13) & 0xffffff7f | 0x80;
  if (iVar9 == 0) {
    iVar9 = (*(code *)param_1[1])(*param_1,(int)auStack_2c + iVar11 + -4,uVar4,param_1[2]);
    param_1[4] = iVar9;
  }
  if (0 < (int)uVar13) {
    uVar5 = 0;
    do {
      iVar9 = uVar5 * 4;
      uVar5 = uVar5 + 1;
      FUN_0c1a7790(param_1,*(undefined4 *)(*(int *)(param_2 + 0x38) + iVar9),
                   *(undefined4 *)(param_2 + 0x4c));
    } while (uVar13 != uVar5);
    iVar9 = param_1[4];
  }
  if (param_1[3] == 0) {
    uVar13 = *(uint *)(param_2 + 0x18);
    bVar1 = (byte)uVar13 & 0x7f;
    if (uVar13 >> 7 == 0) {
      iVar11 = 4;
      uVar4 = 1;
    }
    else {
      uStack_30 = CONCAT13((char)(uVar13 >> 7),(undefined3)uStack_30) & 0x7fffffff;
      if (uVar13 >> 0xe == 0) {
        iVar11 = 3;
        uVar4 = 2;
      }
      else {
        uStack_30 = CONCAT13(uStack_30._3_1_,CONCAT12((char)(uVar13 >> 0xe),(undefined2)uStack_30))
                    & 0xff7fffff;
        if (uVar13 >> 0x15 == 0) {
          iVar11 = 2;
          uVar4 = 3;
        }
        else {
          uStack_30 = CONCAT22(uStack_30._2_2_,
                               CONCAT11((char)(uVar13 >> 0x15),(undefined1)uStack_30)) & 0xffff7fff;
          if (uVar13 >> 0x1c == 0) {
            iVar11 = 1;
            uVar4 = 4;
          }
          else {
            uStack_30 = CONCAT31(uStack_30._1_3_,(byte)(uVar13 >> 0x1c));
            uVar4 = 5;
            iVar11 = 0;
          }
        }
      }
    }
  }
  else {
    uVar13 = 0;
    bVar1 = 0;
    iVar11 = 4;
    uVar4 = 1;
  }
  auStack_2c[0]._0_1_ = bVar1 | 0x80;
  if (iVar9 != 0) {
    if (param_1[3] != 0) {
      return;
    }
    goto LAB_0c1a7c36;
  }
  iVar9 = (*(code *)param_1[1])(*param_1,(int)auStack_2c + iVar11 + -4,uVar4,param_1[2]);
  param_1[4] = iVar9;
  if (iVar9 == 0) {
    if (uVar13 == 0) {
      iVar9 = param_1[3];
      if (iVar9 == 0) goto LAB_0c1a7c36;
LAB_0c1a82f2:
      auStack_2c[0]._0_1_ = 0x80;
      uVar4 = 1;
      iVar11 = 4;
      uVar13 = 0;
LAB_0c1a82f6:
      iVar9 = (*(code *)param_1[1])(*param_1,(int)auStack_2c + iVar11 + -4,uVar4,param_1[2]);
      param_1[4] = iVar9;
    }
    else {
      iVar9 = (*(code *)param_1[1])(*param_1,*(undefined4 *)(param_2 + 0x40),uVar13,param_1[2]);
      iVar11 = param_1[3];
      param_1[4] = iVar9;
      if (iVar11 != 0) {
        if (iVar9 != 0) goto LAB_0c1a81f0;
        goto LAB_0c1a82f2;
      }
LAB_0c1a7c36:
      uVar13 = *(uint *)(param_2 + 0x24);
      if (uVar13 >> 7 == 0) {
        iVar11 = 4;
        uVar4 = 1;
      }
      else {
        uStack_30 = CONCAT13((char)(uVar13 >> 7),(undefined3)uStack_30) & 0x7fffffff;
        if (uVar13 >> 0xe == 0) {
          iVar11 = 3;
          uVar4 = 2;
        }
        else {
          uStack_30 = CONCAT13(uStack_30._3_1_,CONCAT12((char)(uVar13 >> 0xe),(undefined2)uStack_30)
                              ) & 0xff7fffff;
          if (uVar13 >> 0x15 == 0) {
            iVar11 = 2;
            uVar4 = 3;
          }
          else {
            uStack_30 = CONCAT22(uStack_30._2_2_,
                                 CONCAT11((char)(uVar13 >> 0x15),(undefined1)uStack_30)) &
                        0xffff7fff;
            if (uVar13 >> 0x1c == 0) {
              iVar11 = 1;
              uVar4 = 4;
            }
            else {
              iVar11 = 0;
              uVar4 = 5;
              uStack_30 = CONCAT31(uStack_30._1_3_,(byte)(uVar13 >> 0x1c));
            }
          }
        }
      }
      if (iVar9 == 0) {
        auStack_2c[0]._0_1_ = (byte)uVar13 & 0x7f | 0x80;
        goto LAB_0c1a82f6;
      }
    }
    if (0 < (int)uVar13) {
      uVar5 = 0;
      do {
        iVar11 = *(int *)(param_2 + 0x44);
        while( true ) {
          uVar6 = *(uint *)(iVar11 + uVar5 * 8);
          iVar2 = iVar11 + uVar5 * 8;
          if (uVar6 >> 7 == 0) {
            iVar3 = 4;
            uVar4 = 1;
          }
          else {
            uStack_30 = CONCAT13((char)(uVar6 >> 7),(undefined3)uStack_30) & 0x7fffffff;
            if (uVar6 >> 0xe == 0) {
              iVar3 = 3;
              uVar4 = 2;
            }
            else {
              uStack_30 = CONCAT13(uStack_30._3_1_,
                                   CONCAT12((char)(uVar6 >> 0xe),(undefined2)uStack_30)) &
                          0xff7fffff;
              if (uVar6 >> 0x15 == 0) {
                iVar3 = 2;
                uVar4 = 3;
              }
              else {
                uStack_30 = CONCAT22(uStack_30._2_2_,
                                     CONCAT11((char)(uVar6 >> 0x15),(undefined1)uStack_30)) &
                            0xffff7fff;
                if (uVar6 >> 0x1c == 0) {
                  iVar3 = 1;
                  uVar4 = 4;
                }
                else {
                  iVar3 = 0;
                  uVar4 = 5;
                  uStack_30 = CONCAT31(uStack_30._1_3_,(byte)(uVar6 >> 0x1c));
                }
              }
            }
          }
          auStack_2c[0]._0_1_ = (byte)uVar6 & 0x7f | 0x80;
          if (iVar9 == 0) {
            iVar9 = (*(code *)param_1[1])(*param_1,(int)auStack_2c + iVar3 + -4,uVar4,param_1[2]);
            param_1[4] = iVar9;
            iVar11 = *(int *)(param_2 + 0x44);
            iVar2 = iVar11 + uVar5 * 8;
          }
          uVar6 = *(uint *)(iVar2 + 4);
          if (uVar6 >> 7 == 0) {
            iVar2 = 4;
            uVar4 = 1;
          }
          else {
            uStack_30 = CONCAT13((char)(uVar6 >> 7),(undefined3)uStack_30) & 0x7fffffff;
            if (uVar6 >> 0xe == 0) {
              iVar2 = 3;
              uVar4 = 2;
            }
            else {
              uStack_30 = CONCAT13(uStack_30._3_1_,
                                   CONCAT12((char)(uVar6 >> 0xe),(undefined2)uStack_30)) &
                          0xff7fffff;
              if (uVar6 >> 0x15 == 0) {
                iVar2 = 2;
                uVar4 = 3;
              }
              else {
                uStack_30 = CONCAT22(uStack_30._2_2_,
                                     CONCAT11((char)(uVar6 >> 0x15),(undefined1)uStack_30)) &
                            0xffff7fff;
                if (uVar6 >> 0x1c == 0) {
                  iVar2 = 1;
                  uVar4 = 4;
                }
                else {
                  iVar2 = 0;
                  uVar4 = 5;
                  uStack_30 = CONCAT31(uStack_30._1_3_,(byte)(uVar6 >> 0x1c));
                }
              }
            }
          }
          auStack_2c[0]._0_1_ = (byte)uVar6 & 0x7f | 0x80;
          if (iVar9 == 0) break;
          uVar5 = uVar5 + 1;
          if (uVar5 == uVar13) goto LAB_0c1a7d5a;
        }
        iVar9 = (*(code *)param_1[1])(*param_1,(int)auStack_2c + iVar2 + -4,uVar4,param_1[2]);
        uVar5 = uVar5 + 1;
        param_1[4] = iVar9;
      } while (uVar5 != uVar13);
    }
LAB_0c1a7d5a:
    if (param_1[3] == 0) goto LAB_0c1a81f6;
    auStack_2c[0]._0_1_ = 0x80;
    if (iVar9 == 0) {
      uVar4 = 1;
      iVar11 = 4;
      uStack_38 = 0;
      goto LAB_0c1a7d70;
    }
    if (param_1[3] != 0) {
      return;
    }
LAB_0c1a8246:
    uVar13 = *(uint *)(param_2 + 0xc);
    if (uVar13 >> 7 == 0) {
      iVar11 = 4;
      uVar4 = 1;
    }
    else {
      uStack_30 = CONCAT13((char)(uVar13 >> 7),(undefined3)uStack_30) & 0x7fffffff;
      if (uVar13 >> 0xe == 0) {
        iVar11 = 3;
        uVar4 = 2;
      }
      else {
        uStack_30 = CONCAT13(uStack_30._3_1_,CONCAT12((char)(uVar13 >> 0xe),(undefined2)uStack_30))
                    & 0xff7fffff;
        if (uVar13 >> 0x15 == 0) {
          iVar11 = 2;
          uVar4 = 3;
        }
        else {
          uStack_30 = CONCAT22(uStack_30._2_2_,
                               CONCAT11((char)(uVar13 >> 0x15),(undefined1)uStack_30)) & 0xffff7fff;
          if (uVar13 >> 0x1c == 0) {
            iVar11 = 1;
            uVar4 = 4;
          }
          else {
            iVar11 = 0;
            uVar4 = 5;
            uStack_30 = CONCAT31(uStack_30._1_3_,(byte)(uVar13 >> 0x1c));
          }
        }
      }
    }
    auStack_2c[0] = CONCAT31(auStack_2c[0]._1_3_,(char)uVar13) & 0xffffff7f | 0x80;
    if (iVar9 != 0) goto LAB_0c1a7f22;
  }
  else {
    iVar11 = param_1[3];
    if (iVar11 == 0) goto LAB_0c1a7c36;
LAB_0c1a81f0:
    if (iVar11 != 0) {
      return;
    }
LAB_0c1a81f6:
    uStack_38 = *(uint *)(param_2 + 0x20);
    if (uStack_38 >> 7 == 0) {
      iVar11 = 4;
      uVar4 = 1;
    }
    else {
      uStack_30 = CONCAT13((char)(uStack_38 >> 7),(undefined3)uStack_30) & 0x7fffffff;
      if (uStack_38 >> 0xe == 0) {
        iVar11 = 3;
        uVar4 = 2;
      }
      else {
        uStack_30 = CONCAT13(uStack_30._3_1_,
                             CONCAT12((char)(uStack_38 >> 0xe),(undefined2)uStack_30)) & 0xff7fffff;
        if (uStack_38 >> 0x15 == 0) {
          iVar11 = 2;
          uVar4 = 3;
        }
        else {
          uStack_30 = CONCAT22(uStack_30._2_2_,
                               CONCAT11((char)(uStack_38 >> 0x15),(undefined1)uStack_30)) &
                      0xffff7fff;
          if (uStack_38 >> 0x1c == 0) {
            iVar11 = 1;
            uVar4 = 4;
          }
          else {
            iVar11 = 0;
            uVar4 = 5;
            uStack_30 = CONCAT31(uStack_30._1_3_,(byte)(uStack_38 >> 0x1c));
          }
        }
      }
    }
    auStack_2c[0]._0_1_ = (byte)uStack_38 & 0x7f | 0x80;
    if (iVar9 == 0) {
LAB_0c1a7d70:
      iVar9 = (*(code *)param_1[1])(*param_1,(int)auStack_2c + iVar11 + -4,uVar4,param_1[2]);
      param_1[4] = iVar9;
    }
    if (0 < (int)uStack_38) {
      uVar13 = 0;
LAB_0c1a7db2:
      iVar11 = *(int *)(param_2 + 0x48);
      do {
        iVar3 = *(int *)(iVar11 + uVar13 * 0xc);
        iVar2 = iVar11 + uVar13 * 0xc;
        if (iVar3 == 0) {
          auStack_2c[0]._0_1_ = 0x80;
          if (iVar9 == 0) {
            pcVar10 = (code *)param_1[1];
            uVar7 = param_1[2];
            uVar5 = 1;
            uVar4 = *param_1;
            puVar12 = auStack_2c;
LAB_0c1a7e44:
            iVar9 = (*pcVar10)(uVar4,puVar12,uVar5,uVar7);
            param_1[4] = iVar9;
            goto LAB_0c1a7e4a;
          }
        }
        else {
          if (*(char *)(iVar3 + 4) == '\x04') {
            uVar5 = (uint)*(byte *)(iVar3 + 7);
          }
          else {
            uVar5 = *(uint *)(iVar3 + 0xc);
          }
          uVar6 = uVar5 + 1;
          if (uVar6 >> 7 == 0) {
            iVar2 = 4;
            uVar4 = 1;
          }
          else {
            uStack_30 = CONCAT13((char)(uVar6 >> 7),(undefined3)uStack_30) & 0x7fffffff;
            if (uVar6 >> 0xe == 0) {
              iVar2 = 3;
              uVar4 = 2;
            }
            else {
              uStack_30 = CONCAT13(uStack_30._3_1_,
                                   CONCAT12((char)(uVar6 >> 0xe),(undefined2)uStack_30)) &
                          0xff7fffff;
              if (uVar6 >> 0x15 == 0) {
                iVar2 = 2;
                uVar4 = 3;
              }
              else {
                uStack_30 = CONCAT22(uStack_30._2_2_,
                                     CONCAT11((char)(uVar6 >> 0x15),(undefined1)uStack_30)) &
                            0xffff7fff;
                if (uVar6 >> 0x1c == 0) {
                  iVar2 = 1;
                  uVar4 = 4;
                }
                else {
                  iVar2 = 0;
                  uVar4 = 5;
                  uStack_30 = CONCAT31(uStack_30._1_3_,(byte)(uVar6 >> 0x1c));
                }
              }
            }
          }
          auStack_2c[0]._0_1_ = (byte)uVar6 & 0x7f | 0x80;
          if (iVar9 == 0) {
            iVar9 = (*(code *)param_1[1])(*param_1,(int)auStack_2c + iVar2 + -4,uVar4,param_1[2]);
            param_1[4] = iVar9;
            if ((iVar9 == 0) && (uVar5 != 0)) {
              pcVar10 = (code *)param_1[1];
              uVar7 = param_1[2];
              uVar4 = *param_1;
              puVar12 = (uint *)(iVar3 + 0x10);
              goto LAB_0c1a7e44;
            }
LAB_0c1a7e4a:
            iVar11 = *(int *)(param_2 + 0x48);
          }
          iVar2 = iVar11 + uVar13 * 0xc;
        }
        uVar5 = *(uint *)(iVar2 + 4);
        if (uVar5 >> 7 == 0) {
          iVar3 = 4;
          uVar4 = 1;
        }
        else {
          uStack_30 = CONCAT13((char)(uVar5 >> 7),(undefined3)uStack_30) & 0x7fffffff;
          if (uVar5 >> 0xe == 0) {
            iVar3 = 3;
            uVar4 = 2;
          }
          else {
            uStack_30 = CONCAT13(uStack_30._3_1_,
                                 CONCAT12((char)(uVar5 >> 0xe),(undefined2)uStack_30)) & 0xff7fffff;
            if (uVar5 >> 0x15 == 0) {
              iVar3 = 2;
              uVar4 = 3;
            }
            else {
              uStack_30 = CONCAT22(uStack_30._2_2_,
                                   CONCAT11((char)(uVar5 >> 0x15),(undefined1)uStack_30)) &
                          0xffff7fff;
              if (uVar5 >> 0x1c == 0) {
                iVar3 = 1;
                uVar4 = 4;
              }
              else {
                iVar3 = 0;
                uVar4 = 5;
                uStack_30 = CONCAT31(uStack_30._1_3_,(byte)(uVar5 >> 0x1c));
              }
            }
          }
        }
        auStack_2c[0]._0_1_ = (byte)uVar5 & 0x7f | 0x80;
        if (iVar9 == 0) {
          iVar9 = (*(code *)param_1[1])(*param_1,(int)auStack_2c + iVar3 + -4,uVar4,param_1[2]);
          param_1[4] = iVar9;
          iVar11 = *(int *)(param_2 + 0x48);
          iVar2 = iVar11 + uVar13 * 0xc;
        }
        uVar5 = *(uint *)(iVar2 + 8);
        if (uVar5 >> 7 == 0) {
          iVar2 = 4;
          uVar4 = 1;
        }
        else {
          uStack_30 = CONCAT13((char)(uVar5 >> 7),(undefined3)uStack_30) & 0x7fffffff;
          if (uVar5 >> 0xe == 0) {
            iVar2 = 3;
            uVar4 = 2;
          }
          else {
            uStack_30 = CONCAT13(uStack_30._3_1_,
                                 CONCAT12((char)(uVar5 >> 0xe),(undefined2)uStack_30)) & 0xff7fffff;
            if (uVar5 >> 0x15 == 0) {
              iVar2 = 2;
              uVar4 = 3;
            }
            else {
              uStack_30 = CONCAT22(uStack_30._2_2_,
                                   CONCAT11((char)(uVar5 >> 0x15),(undefined1)uStack_30)) &
                          0xffff7fff;
              if (uVar5 >> 0x1c == 0) {
                iVar2 = 1;
                uVar4 = 4;
              }
              else {
                iVar2 = 0;
                uVar4 = 5;
                uStack_30 = CONCAT31(uStack_30._1_3_,(byte)(uVar5 >> 0x1c));
              }
            }
          }
        }
        auStack_2c[0]._0_1_ = (byte)uVar5 & 0x7f | 0x80;
        if (iVar9 == 0) goto LAB_0c1a7d94;
        uVar13 = uVar13 + 1;
        if (uVar13 == uStack_38) break;
      } while( true );
    }
LAB_0c1a7efa:
    if (param_1[3] == 0) goto LAB_0c1a8246;
    auStack_2c[0] = CONCAT31(auStack_2c[0]._1_3_,0x80);
    if (iVar9 != 0) {
      return;
    }
    uVar4 = 1;
    iVar11 = 4;
    uVar13 = 0;
  }
  iVar9 = (*(code *)param_1[1])(*param_1,(int)auStack_2c + iVar11 + -4,uVar4,param_1[2]);
  param_1[4] = iVar9;
LAB_0c1a7f22:
  if (0 < (int)uVar13) {
    iVar11 = 0;
    while( true ) {
      iVar2 = *(int *)(*(int *)(param_2 + 0x3c) + iVar11 * 8);
      if (iVar2 == 0) {
        auStack_2c[0] = CONCAT31(auStack_2c[0]._1_3_,0x80);
        if (iVar9 == 0) {
          uVar4 = (*(code *)param_1[1])(*param_1,auStack_2c,1,param_1[2]);
          param_1[4] = uVar4;
        }
      }
      else {
        if (*(char *)(iVar2 + 4) == '\x04') {
          uVar5 = (uint)*(byte *)(iVar2 + 7);
        }
        else {
          uVar5 = *(uint *)(iVar2 + 0xc);
        }
        uVar6 = uVar5 + 1;
        if (uVar6 >> 7 == 0) {
          iVar3 = 4;
          uVar4 = 1;
        }
        else {
          uStack_30 = CONCAT13((char)(uVar6 >> 7),(undefined3)uStack_30) & 0x7fffffff;
          if (uVar6 >> 0xe == 0) {
            iVar3 = 3;
            uVar4 = 2;
          }
          else {
            uStack_30 = CONCAT13(uStack_30._3_1_,
                                 CONCAT12((char)(uVar6 >> 0xe),(undefined2)uStack_30)) & 0xff7fffff;
            if (uVar6 >> 0x15 == 0) {
              iVar3 = 2;
              uVar4 = 3;
            }
            else {
              uStack_30 = CONCAT22(uStack_30._2_2_,
                                   CONCAT11((char)(uVar6 >> 0x15),(undefined1)uStack_30)) &
                          0xffff7fff;
              if (uVar6 >> 0x1c == 0) {
                iVar3 = 1;
                uVar4 = 4;
              }
              else {
                iVar3 = 0;
                uVar4 = 5;
                uStack_30 = CONCAT31(uStack_30._1_3_,(byte)(uVar6 >> 0x1c));
              }
            }
          }
        }
        auStack_2c[0] = CONCAT31(auStack_2c[0]._1_3_,(char)uVar6) & 0xffffff7f | 0x80;
        if (iVar9 == 0) {
          iVar9 = (*(code *)param_1[1])(*param_1,(int)auStack_2c + iVar3 + -4,uVar4,param_1[2]);
          param_1[4] = iVar9;
          if ((iVar9 == 0) && (uVar5 != 0)) {
            uVar4 = (*(code *)param_1[1])(*param_1,iVar2 + 0x10,uVar5,param_1[2]);
            param_1[4] = uVar4;
          }
        }
      }
      if (iVar11 + 1U == uVar13) break;
      iVar11 = iVar11 + 1;
      iVar9 = param_1[4];
    }
  }
  return;
LAB_0c1a7b52:
  do {
    uVar5 = uVar5 + 1;
  } while (uVar13 != uVar5);
  goto LAB_0c1a7b5c;
LAB_0c1a7d94:
  iVar9 = (*(code *)param_1[1])(*param_1,(int)auStack_2c + iVar2 + -4,uVar4,param_1[2]);
  uVar13 = uVar13 + 1;
  param_1[4] = iVar9;
  if (uVar13 == uStack_38) goto LAB_0c1a7efa;
  goto LAB_0c1a7db2;
}


