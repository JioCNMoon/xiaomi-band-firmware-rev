// FUN_0c717144 @ 0xc717144  (thumb)

undefined4 FUN_0c717144(uint param_1,undefined4 param_2,int param_3,int param_4,ushort param_5)

{
  ushort uVar1;
  int *piVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  byte bVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  ushort uStack_3a;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  
  uVar15 = (uint)param_5;
  iVar5 = FUN_0c717e94();
  if (iVar5 != 0) {
    if ((*(ushort *)(iVar5 + 0x10) & 0xf0) == 0x10) {
      uVar6 = FUN_0c7246bc(iVar5,param_3,param_4,uVar15);
      return uVar6;
    }
    if ((*(ushort *)(iVar5 + 0x10) & 0xf0) != 0) {
      return 0;
    }
    if (param_3 == 0xc) {
      if (uVar15 == 0) {
        return 0xffffffff;
      }
      if (param_4 != 0) {
        iVar5 = iRam200e16bc;
        iVar12 = *(int *)(iRam200e16bc + 4);
        if (iRam200e16bc != 0x200e16b8) {
          while (piVar13 = *(int **)(iVar5 + 0xc), *(ushort *)((int)piVar13 + 6) != param_1) {
            bVar18 = iVar12 == 0x200e16b8;
            iVar5 = iVar12;
            iVar12 = *(int *)(iVar12 + 4);
            if (bVar18) goto LAB_0c716294;
          }
          if (piVar13[0xb] == 0) {
            uVar15 = FUN_0c714708(0x2cc222ec);
            if (uVar15 < 3) {
              return 0xffffffff;
            }
            FUN_0c6427d0(0x2cc22738);
            return 0xffffffff;
          }
          uStack_30 = 0;
          uStack_2c = 0;
          if (uVar15 < 8) goto LAB_0c715a44;
          func_0x0c4c8db0(&uStack_30,param_4,8);
          if ((((short)uStack_30 != -0x5a5b) || ((uStack_30._2_1_ & 0xf) != 2)) ||
             (uVar4 = uStack_2c & 0xffff, uVar15 != uVar4 + 8)) goto LAB_0c715ed6;
          if (uVar4 != 0) {
            uVar4 = 0;
            pbVar3 = (byte *)(param_4 + 8);
            do {
              pbVar7 = pbVar3 + 1;
              uVar4 = (uint)*(ushort *)(((*pbVar3 ^ uVar4) & 0xff) * 2 + 0x2cd9e2a0) ^ uVar4 >> 8;
              pbVar3 = pbVar7;
            } while (pbVar7 != (byte *)(param_4 + uVar15));
          }
          if (uStack_2c >> 0x10 == uVar4) {
            uVar4 = FUN_0c714708(0x2cc222ec);
            if (3 < uVar4) {
              FUN_0c6427d0(0x2cc22774);
            }
            piVar2 = (int *)piVar13[0xb];
            if (piVar2 != (int *)0x0) {
              if (*piVar13 != 0) {
                FUN_0c642828();
                piVar2 = (int *)piVar13[0xb];
              }
              while (piVar11 = (int *)piVar2[1], piVar11 != piVar2) {
                if (piVar11 == (int *)0x0) {
                  do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
                  } while( true );
                }
                iVar5 = *piVar11;
                *(int *)piVar11[1] = iVar5;
                *(int *)(iVar5 + 4) = piVar11[1];
                *piVar11 = 0;
                piVar11[1] = 0;
                FUN_0c5f9cf0();
                piVar2 = (int *)piVar13[0xb];
              }
              if (*piVar13 != 0) {
                FUN_0c642850();
                goto LAB_0c715ed6;
              }
              goto LAB_0c715a44;
            }
LAB_0c715a86:
            iVar5 = *piVar13;
          }
          else {
LAB_0c715ed6:
            if (piVar13[0xb] == 0) goto LAB_0c715a86;
LAB_0c715a44:
            piVar2 = (int *)hidd_receive_report_cb(uVar15 + 0xc);
            if (piVar2 == (int *)0x0) goto LAB_0c715a86;
            func_0x0c4c8980(piVar2,0,uVar15 + 0xc);
            *(ushort *)(piVar2 + 2) = param_5;
            func_0x0c4c8db0((int)piVar2 + 10,param_4,uVar15);
            if (*piVar13 != 0) {
              FUN_0c642828();
            }
            piVar11 = (int *)piVar13[0xb];
            *piVar2 = *piVar11;
            piVar2[1] = (int)piVar11;
            *(int **)(*piVar11 + 4) = piVar2;
            *piVar11 = (int)piVar2;
            iVar5 = *piVar13;
            if (iVar5 != 0) {
              FUN_0c642850();
              goto LAB_0c715a86;
            }
          }
LAB_0c715a8c:
          do {
            if (iVar5 != 0) {
              FUN_0c642828();
              iVar5 = *piVar13;
            }
            iVar16 = piVar13[0xb];
            iVar12 = *(int *)(iVar16 + 4);
            if (iVar12 == iVar16) {
LAB_0c715caa:
              if (iVar5 != 0) {
                FUN_0c642850();
              }
              goto LAB_0c715cb0;
            }
            iVar14 = 0;
            iVar17 = *(int *)(iVar12 + 4);
            do {
              iVar9 = iVar17;
              iVar14 = iVar14 + (uint)*(ushort *)(iVar12 + 8);
              iVar17 = *(int *)(iVar9 + 4);
              iVar12 = iVar9;
            } while (iVar16 != iVar9);
            if (iVar5 != 0) {
              FUN_0c642850();
            }
            if (iVar14 < 8) goto LAB_0c715cb0;
            iVar5 = piVar13[0xb];
            uStack_38 = 0;
            uStack_34 = 0;
            if (iVar5 != 0) goto code_r0x0c715aca;
LAB_0c7160f8:
            uVar15 = FUN_0c714708(0x2cc222ec);
            if (2 < uVar15) {
              FUN_0c6427d0(0x2cc227b0);
            }
LAB_0c71610a:
            while( true ) {
              iVar5 = *piVar13;
              if (iVar5 != 0) {
                FUN_0c642828();
                iVar5 = *piVar13;
              }
              iVar16 = piVar13[0xb];
              iVar12 = *(int *)(iVar16 + 4);
              if (iVar12 == iVar16) goto LAB_0c715caa;
              iVar14 = 0;
              iVar17 = *(int *)(iVar12 + 4);
              do {
                iVar9 = iVar17;
                iVar14 = iVar14 + (uint)*(ushort *)(iVar12 + 8);
                iVar17 = *(int *)(iVar9 + 4);
                iVar12 = iVar9;
              } while (iVar16 != iVar9);
              if (iVar5 != 0) {
                FUN_0c642850();
              }
              if (iVar14 < 2) goto LAB_0c715cb0;
              uStack_30 = uStack_30 & 0xffff0000;
              FUN_0c714a34(piVar13,&uStack_30,2,0);
              if ((uStack_30 & 0xffff) == 0xa5a5) break;
              FUN_0c714d60(piVar13,1);
            }
            uVar15 = FUN_0c714708(0x2cc222ec);
            if (2 < uVar15) {
              FUN_0c6427d0(0x2cc22a90);
            }
            iVar5 = *piVar13;
          } while( true );
        }
LAB_0c716294:
        uVar15 = FUN_0c714708(0x2cc222ec);
        if (2 < uVar15) {
          FUN_0c6427d0(0x2cc226fc,param_1);
        }
      }
      return 0xffffffff;
    }
  }
  return 0xffffffff;
code_r0x0c715aca:
  if (*piVar13 != 0) {
    FUN_0c642828();
    iVar5 = piVar13[0xb];
  }
  iVar12 = *(int *)(iVar5 + 4);
  if (iVar12 == iVar5) {
LAB_0c715afc:
    iVar5 = *piVar13;
    if (iVar5 != 0) goto LAB_0c715b04;
LAB_0c715c84:
    if ((short)uStack_38 != -0x5a5b) goto LAB_0c7160f8;
    iVar17 = piVar13[0xb];
    iVar16 = *(int *)(iVar17 + 4);
    iVar12 = *(int *)(iVar16 + 4);
    uVar1 = (ushort)uStack_34;
    if (iVar16 == iVar17) goto LAB_0c715caa;
  }
  else {
    iVar5 = 0;
    do {
      if (iVar12 == 0) goto LAB_0c715afc;
      if (8 - iVar5 < (int)(uint)*(ushort *)(iVar12 + 8)) {
        func_0x0c4c8db0((int)&uStack_38 + iVar5,iVar12 + 10,8 - iVar5);
        goto LAB_0c715afc;
      }
      func_0x0c4c8db0((int)&uStack_38 + iVar5,iVar12 + 10);
      iVar16 = piVar13[0xb];
      iVar5 = iVar5 + (uint)*(ushort *)(iVar12 + 8);
      if ((iVar16 == *(int *)(iVar16 + 4)) || (7 < iVar5)) goto LAB_0c715afc;
      iVar12 = *(int *)(iVar12 + 4);
    } while (iVar12 != iVar16);
    iVar5 = *piVar13;
    if (iVar5 == 0) goto LAB_0c715c84;
LAB_0c715b04:
    FUN_0c642850();
    if ((uStack_38 & 0xffff) != 0xa5a5) goto LAB_0c7160f8;
    uVar1 = (ushort)uStack_34;
    iVar5 = *piVar13;
    if (iVar5 != 0) {
      FUN_0c642828();
      iVar5 = *piVar13;
    }
    iVar17 = piVar13[0xb];
    iVar16 = *(int *)(iVar17 + 4);
    iVar12 = *(int *)(iVar16 + 4);
    if (iVar16 == iVar17) goto LAB_0c715caa;
  }
  iVar14 = 0;
  do {
    iVar9 = iVar12;
    iVar14 = iVar14 + (uint)*(ushort *)(iVar16 + 8);
    iVar12 = *(int *)(iVar9 + 4);
    iVar16 = iVar9;
  } while (iVar17 != iVar9);
  if (iVar5 != 0) {
    FUN_0c642850();
  }
  if (iVar14 <= (int)(uVar1 + 7)) goto LAB_0c715cb0;
  if ((uStack_34 & 0xffff) == 0) {
    uVar15 = 0;
    pbVar3 = (byte *)0x0;
  }
  else {
    pbVar3 = (byte *)hidd_receive_report_cb(uStack_34 & 0xffff);
    if (pbVar3 == (byte *)0x0) {
LAB_0c715cb0:
      iVar5 = piVar13[0xe];
      if (iVar5 == 0) {
        FUN_0c641d6c(piVar13 + 0xe,&UNK_0c7d4dd1,0);
        iVar5 = piVar13[0xe];
        if (iVar5 == 0) {
          return 0;
        }
      }
      FUN_0c641e00(iVar5,30000,piVar13);
      return 0;
    }
    uVar4 = FUN_0c714a34(piVar13,pbVar3,uStack_34 & 0xffff,8);
    uVar15 = uStack_34 & 0xffff;
    if (uVar4 != uVar15) {
      uVar15 = FUN_0c714708(0x2cc222ec);
      if (2 < uVar15) {
        FUN_0c6427d0(0x2cc227e8,uVar4,uStack_34 & 0xffff);
      }
      FUN_0c5f9cf0(pbVar3);
      goto LAB_0c715cb0;
    }
    uVar4 = uVar15;
    if (uVar15 != 0) {
      uVar4 = 0;
      pbVar7 = pbVar3;
      do {
        pbVar8 = pbVar7 + 1;
        uVar4 = (uint)*(ushort *)(((*pbVar7 ^ uVar4) & 0xff) * 2 + 0x2cd9e2a0) ^ uVar4 >> 8;
        pbVar7 = pbVar8;
      } while (pbVar8 != pbVar3 + uVar15);
    }
    if (uStack_34 >> 0x10 != uVar4) {
      uVar15 = FUN_0c714708(0x2cc222ec);
      if (2 < uVar15) {
        FUN_0c6427d0(0x2cc2282c,uVar4,uStack_34._2_2_,uStack_38._3_1_,uStack_34 & 0xffff);
      }
      FUN_0c5f9cf0(pbVar3);
      FUN_0c714d60(piVar13,1);
      goto LAB_0c71610a;
    }
  }
  FUN_0c714d60(piVar13,uVar15 + 8);
  if (*(char *)((int)piVar13 + 0x35) != '\0') {
    *(undefined1 *)((int)piVar13 + 0x35) = 0;
    uVar15 = FUN_0c714708(0x2cc222ec);
    if (2 < uVar15) {
      FUN_0c6427d0(0x2cc22884);
    }
  }
  switch(uStack_38 >> 0x10 & 0xf) {
  case 0:
    func_0x0c4c8db0(&uStack_30,&uStack_38,8);
    uStack_30 = CONCAT13(uStack_30._3_1_ + -1,(undefined3)uStack_30);
    FUN_0c714b9c(piVar13,&uStack_30);
    FUN_0c714fb4(piVar13);
    break;
  case 1:
    FUN_0c714b9c(piVar13,&uStack_38);
    FUN_0c714fb4(piVar13);
    break;
  case 2:
    uVar4 = uStack_34 & 0xffff;
    uVar15 = FUN_0c714708(0x2cc222ec);
    if (3 < uVar15) {
      FUN_0c6427d0(0x2cc228a0,*(undefined2 *)((int)piVar13 + 6));
    }
    if (3 < uVar4) {
      if (*pbVar3 == 1) {
        uVar15 = FUN_0c714708(0x2cc222ec);
        if (2 < uVar15) {
          FUN_0c6427d0(0x2cc228c8,*(undefined2 *)((int)piVar13 + 6));
        }
        iVar5 = 0;
        iVar12 = (int)piVar13 + 0x59;
        do {
          bVar10 = pbVar3[iVar5 + 1];
          func_0x0c4c8db0(&uStack_3a,pbVar3 + iVar5 + 2,2);
          uVar15 = (uint)uStack_3a;
          pbVar7 = pbVar3 + iVar5 + 4;
          iVar5 = iVar5 + 3 + uVar15;
          switch(bVar10) {
          case 1:
            uVar15 = FUN_0c714708(0x2cc222ec);
            if (2 < uVar15) {
              FUN_0c6427d0(0x2cc228ec,*pbVar7,pbVar7[1],pbVar7[2]);
            }
            break;
          case 2:
            if (uVar15 == 2) {
              func_0x0c4c8db0(&uStack_30,pbVar7,2);
              *(short *)((int)piVar13 + 0x52) = (short)uStack_30;
              uVar15 = FUN_0c714708(0x2cc222ec);
              if (2 < uVar15) {
                FUN_0c6427d0(0x2cc22910,*(undefined2 *)((int)piVar13 + 0x52));
              }
            }
            break;
          case 3:
            if (uVar15 == 2) {
              func_0x0c4c8db0(&uStack_30,pbVar7,2);
              *(short *)(piVar13 + 0x15) = (short)uStack_30;
              uVar15 = FUN_0c714708(0x2cc222ec);
              if (2 < uVar15) {
                FUN_0c6427d0(0x2cc22928,(short)piVar13[0x15]);
              }
            }
            break;
          case 4:
            if (uVar15 == 2) {
              func_0x0c4c8db0(&uStack_30,pbVar7,2);
              *(short *)((int)piVar13 + 0x56) = (short)uStack_30;
              uVar15 = FUN_0c714708(0x2cc222ec);
              if (2 < uVar15) {
                FUN_0c6427d0(0x2cc22944,uStack_30 & 0xffff);
              }
            }
            break;
          case 5:
            if (uVar15 == 1) {
              func_0x0c4c8db0(&uStack_30,pbVar7,1);
              *(char *)(piVar13 + 0x16) = (char)uStack_30;
              uVar15 = FUN_0c714708(0x2cc222ec);
              if (2 < uVar15) {
                FUN_0c6427d0(0x2cc22968,(int)(char)uStack_30);
              }
            }
            break;
          case 6:
            func_0x0c4c8980(iVar12,0,0x80);
            if (uVar15 == 0) {
              func_0x0c4c7f10(iVar12,0x2cb85508);
            }
            else {
              if (0x7e < uVar15) {
                uVar15 = 0x7f;
              }
              func_0x0c4c8db0(iVar12,pbVar7,uVar15);
            }
            uVar15 = FUN_0c714708(0x2cc222ec);
            if (2 < uVar15) {
              FUN_0c6427d0(0x2cc22988,iVar12);
            }
            break;
          case 7:
            if (uVar15 == 3) {
              uVar15 = piVar13[0x37] | (uint)*pbVar7 << 0x18;
              piVar13[0x37] = uVar15;
              uVar15 = uVar15 | (uint)pbVar7[1] << 0x10;
              piVar13[0x37] = uVar15;
              piVar13[0x37] = uVar15 | (uint)pbVar7[2] << 8;
              uVar15 = FUN_0c714708(0x2cc222ec);
              if (2 < uVar15) {
                FUN_0c6427d0(0x2cc229ac,*pbVar7,pbVar7[1],pbVar7[2]);
              }
            }
          }
        } while (iVar5 < (int)(uVar4 - 1));
        FUN_0c714e30(piVar13);
        FUN_0c7157a4(piVar13);
        if ((*(char *)((int)piVar13 + 0x4f) == '\0') && ((code *)piVar13[5] != (code *)0x0)) {
          (*(code *)piVar13[5])(*(undefined2 *)((int)piVar13 + 6));
        }
        *(undefined1 *)((int)piVar13 + 0x4f) = 1;
      }
      else if (*pbVar3 == 3) {
        uVar15 = FUN_0c714708(0x2cc222ec);
        if (2 < uVar15) {
          FUN_0c6427d0(0x2cc229d4);
        }
        FUN_0c714e30(piVar13);
        piVar2 = (int *)FUN_0c714ad8(2,1);
        if (piVar2 != (int *)0x0) {
          *(undefined1 *)(piVar2[4] + 8) = 4;
          *(undefined2 *)(piVar2[4] + 6) =
               *(undefined2 *)((uint)*(byte *)(piVar2[4] + 8) * 2 + 0x2cd9e2a0);
          if (*piVar13 != 0) {
            FUN_0c642828();
          }
          iVar12 = piVar13[10];
          iVar5 = *(int *)(iVar12 + 4);
          *piVar2 = iVar12;
          piVar2[1] = iVar5;
          **(int **)(iVar12 + 4) = (int)piVar2;
          *(int **)(iVar12 + 4) = piVar2;
          if (*piVar13 != 0) {
            FUN_0c642850();
          }
          FUN_0c714fb4(piVar13);
        }
        if ((*(char *)((int)piVar13 + 0x4f) != '\0') && ((code *)piVar13[5] != (code *)0x0)) {
          (*(code *)piVar13[5])(*(undefined2 *)((int)piVar13 + 6),1);
        }
        *(undefined1 *)((int)piVar13 + 0x4f) = 0;
      }
    }
    break;
  case 3:
    uVar15 = FUN_0c714708(0x2cc222ec);
    if (3 < uVar15) {
      FUN_0c6427d0(0x2cc229f0,*(undefined2 *)((int)piVar13 + 6),uStack_34 & 0xffff,uStack_38._3_1_);
    }
    if (uStack_38._3_1_ == *(char *)((int)piVar13 + 0x33)) {
      if (((*pbVar3 == 1) ||
          ((uint)((ulonglong)*(ushort *)(piVar13 + 0x15) * 0x155555556 >> 0x21) <=
           (uint)*(byte *)(piVar13 + 0x13))) || (4 < *(byte *)(piVar13 + 0x13))) {
code_r0x0c715d7c:
        *(undefined1 *)(piVar13 + 0x13) = 0;
        if (piVar13[0xf] != 0) {
          *(undefined1 *)((int)piVar13 + 0x4e) = 0;
          FUN_0c641e9c();
        }
        FUN_0c7156b8(piVar13,uStack_38._3_1_,1);
      }
      else {
        iVar5 = FUN_0c64288c();
        if ((int)(*(ushort *)((int)piVar13 + 0x56) - 499) <= iVar5 / 1000 - piVar13[0x12]) {
          uVar15 = FUN_0c714708(0x2cc222ec);
          if (3 < uVar15) {
            FUN_0c6427d0(0x2cc22a64);
          }
          goto code_r0x0c715d7c;
        }
        iVar5 = piVar13[0xf];
        *(char *)(piVar13 + 0x13) = (char)piVar13[0x13] + '\x01';
        *(char *)((int)piVar13 + 0x4d) = uStack_38._3_1_;
        if (iVar5 == 0) {
          FUN_0c641d6c(piVar13 + 0xf,&UNK_0c7d5769,0);
          iVar5 = piVar13[0xf];
          if (iVar5 != 0) goto code_r0x0c715e20;
        }
        else {
code_r0x0c715e20:
          *(undefined1 *)((int)piVar13 + 0x4e) = 1;
          FUN_0c641e00(iVar5,0x4b0,piVar13);
        }
      }
      if ((1 < (ushort)uStack_34) && ((code *)piVar13[3] != (code *)0x0)) {
        (*(code *)piVar13[3])
                  (*(undefined2 *)((int)piVar13 + 6),*pbVar3,pbVar3[1],pbVar3 + 2,
                   (ushort)uStack_34 - 2);
      }
      *(char *)((int)piVar13 + 0x33) = *(char *)((int)piVar13 + 0x33) + '\x01';
    }
    else {
      uVar15 = FUN_0c714708(0x2cc222ec);
      if (2 < uVar15) {
        FUN_0c6427d0(0x2cc22a24,uStack_38._3_1_,*(undefined1 *)((int)piVar13 + 0x33));
      }
      bVar10 = *(byte *)((int)piVar13 + 0x33);
      if (((uint)*(byte *)(piVar13 + 0xd) != (uint)bVar10) &&
         (-1 < (int)(((uStack_38 >> 0x18) - (uint)bVar10) * 0x1000000))) {
        *(undefined1 *)(piVar13 + 0x13) = 0;
        if (piVar13[0xf] != 0) {
          *(undefined1 *)((int)piVar13 + 0x4e) = 0;
          FUN_0c641e9c();
          bVar10 = *(byte *)((int)piVar13 + 0x33);
        }
        *(byte *)(piVar13 + 0xd) = bVar10;
        uVar15 = FUN_0c714708(0x2cc222ec);
        if (uVar15 < 3) {
          FUN_0c7156b8(piVar13,*(undefined1 *)((int)piVar13 + 0x33),0);
        }
        else {
          FUN_0c6427d0(0x2cc22a4c,*(undefined1 *)((int)piVar13 + 0x33));
          FUN_0c7156b8(piVar13,*(undefined1 *)((int)piVar13 + 0x33),0);
        }
      }
    }
  }
  FUN_0c5f9cf0(pbVar3);
  iVar5 = *piVar13;
  goto LAB_0c715a8c;
}


