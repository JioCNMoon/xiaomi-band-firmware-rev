// FUN_0c7159f8 @ 0xc7159f8  (thumb)

undefined4 FUN_0c7159f8(uint param_1,int param_2,uint param_3)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  byte bVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  ushort uStack_3a;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  
  if (param_3 == 0) {
    return 0xffffffff;
  }
  if (param_2 != 0) {
    iVar3 = iRam200e16bc;
    iVar12 = *(int *)(iRam200e16bc + 4);
    if (iRam200e16bc != 0x200e16b8) {
      while (piVar13 = *(int **)(iVar3 + 0xc), *(ushort *)((int)piVar13 + 6) != param_1) {
        bVar17 = iVar12 == 0x200e16b8;
        iVar3 = iVar12;
        iVar12 = *(int *)(iVar12 + 4);
        if (bVar17) goto LAB_0c716294;
      }
      if (piVar13[0xb] == 0) {
        uVar6 = FUN_0c714708(0x2cc222ec);
        if (uVar6 < 3) {
          return 0xffffffff;
        }
        FUN_0c6427d0(0x2cc22738);
        return 0xffffffff;
      }
      uStack_30 = 0;
      uStack_2c = 0;
      if (param_3 < 8) goto LAB_0c715a44;
      func_0x0c4c8db0(&uStack_30,param_2,8);
      if ((((short)uStack_30 != -0x5a5b) || ((uStack_30._2_1_ & 0xf) != 2)) ||
         (uVar6 = uStack_2c & 0xffff, param_3 != uVar6 + 8)) goto LAB_0c715ed6;
      if (uVar6 != 0) {
        uVar6 = 0;
        pbVar4 = (byte *)(param_2 + 8);
        do {
          pbVar7 = pbVar4 + 1;
          uVar6 = (uint)*(ushort *)(((*pbVar4 ^ uVar6) & 0xff) * 2 + 0x2cd9e2a0) ^ uVar6 >> 8;
          pbVar4 = pbVar7;
        } while (pbVar7 != (byte *)(param_2 + param_3));
      }
      if (uStack_2c >> 0x10 == uVar6) {
        uVar6 = FUN_0c714708(0x2cc222ec);
        if (3 < uVar6) {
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
            iVar3 = *piVar11;
            *(int *)piVar11[1] = iVar3;
            *(int *)(iVar3 + 4) = piVar11[1];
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
        iVar3 = *piVar13;
      }
      else {
LAB_0c715ed6:
        if (piVar13[0xb] == 0) goto LAB_0c715a86;
LAB_0c715a44:
        piVar2 = (int *)hidd_receive_report_cb(param_3 + 0xc);
        if (piVar2 == (int *)0x0) goto LAB_0c715a86;
        func_0x0c4c8980(piVar2,0,param_3 + 0xc);
        *(short *)(piVar2 + 2) = (short)param_3;
        func_0x0c4c8db0((int)piVar2 + 10,param_2,param_3);
        if (*piVar13 != 0) {
          FUN_0c642828();
        }
        piVar11 = (int *)piVar13[0xb];
        *piVar2 = *piVar11;
        piVar2[1] = (int)piVar11;
        *(int **)(*piVar11 + 4) = piVar2;
        *piVar11 = (int)piVar2;
        iVar3 = *piVar13;
        if (iVar3 != 0) {
          FUN_0c642850();
          goto LAB_0c715a86;
        }
      }
LAB_0c715a8c:
      do {
        if (iVar3 != 0) {
          FUN_0c642828();
          iVar3 = *piVar13;
        }
        iVar15 = piVar13[0xb];
        iVar12 = *(int *)(iVar15 + 4);
        if (iVar12 == iVar15) {
LAB_0c715caa:
          if (iVar3 != 0) {
            FUN_0c642850();
          }
          goto LAB_0c715cb0;
        }
        iVar14 = 0;
        iVar16 = *(int *)(iVar12 + 4);
        do {
          iVar9 = iVar16;
          iVar14 = iVar14 + (uint)*(ushort *)(iVar12 + 8);
          iVar16 = *(int *)(iVar9 + 4);
          iVar12 = iVar9;
        } while (iVar15 != iVar9);
        if (iVar3 != 0) {
          FUN_0c642850();
        }
        if (iVar14 < 8) goto LAB_0c715cb0;
        iVar3 = piVar13[0xb];
        uStack_38 = 0;
        uStack_34 = 0;
        if (iVar3 != 0) goto code_r0x0c715aca;
LAB_0c7160f8:
        uVar6 = FUN_0c714708(0x2cc222ec);
        if (2 < uVar6) {
          FUN_0c6427d0(0x2cc227b0);
        }
LAB_0c71610a:
        while( true ) {
          iVar3 = *piVar13;
          if (iVar3 != 0) {
            FUN_0c642828();
            iVar3 = *piVar13;
          }
          iVar15 = piVar13[0xb];
          iVar12 = *(int *)(iVar15 + 4);
          if (iVar12 == iVar15) goto LAB_0c715caa;
          iVar14 = 0;
          iVar16 = *(int *)(iVar12 + 4);
          do {
            iVar9 = iVar16;
            iVar14 = iVar14 + (uint)*(ushort *)(iVar12 + 8);
            iVar16 = *(int *)(iVar9 + 4);
            iVar12 = iVar9;
          } while (iVar15 != iVar9);
          if (iVar3 != 0) {
            FUN_0c642850();
          }
          if (iVar14 < 2) goto LAB_0c715cb0;
          uStack_30 = uStack_30 & 0xffff0000;
          FUN_0c714a34(piVar13,&uStack_30,2,0);
          if ((uStack_30 & 0xffff) == 0xa5a5) break;
          FUN_0c714d60(piVar13,1);
        }
        uVar6 = FUN_0c714708(0x2cc222ec);
        if (2 < uVar6) {
          FUN_0c6427d0(0x2cc22a90);
        }
        iVar3 = *piVar13;
      } while( true );
    }
LAB_0c716294:
    uVar6 = FUN_0c714708(0x2cc222ec);
    if (2 < uVar6) {
      FUN_0c6427d0(0x2cc226fc,param_1);
    }
  }
  return 0xffffffff;
code_r0x0c715aca:
  if (*piVar13 != 0) {
    FUN_0c642828();
    iVar3 = piVar13[0xb];
  }
  iVar12 = *(int *)(iVar3 + 4);
  if (iVar12 == iVar3) {
LAB_0c715afc:
    iVar3 = *piVar13;
    if (iVar3 != 0) goto LAB_0c715b04;
LAB_0c715c84:
    if ((short)uStack_38 != -0x5a5b) goto LAB_0c7160f8;
    iVar16 = piVar13[0xb];
    iVar15 = *(int *)(iVar16 + 4);
    iVar12 = *(int *)(iVar15 + 4);
    uVar1 = (ushort)uStack_34;
    if (iVar15 == iVar16) goto LAB_0c715caa;
  }
  else {
    iVar3 = 0;
    do {
      if (iVar12 == 0) goto LAB_0c715afc;
      if (8 - iVar3 < (int)(uint)*(ushort *)(iVar12 + 8)) {
        func_0x0c4c8db0((int)&uStack_38 + iVar3,iVar12 + 10,8 - iVar3);
        goto LAB_0c715afc;
      }
      func_0x0c4c8db0((int)&uStack_38 + iVar3,iVar12 + 10);
      iVar15 = piVar13[0xb];
      iVar3 = iVar3 + (uint)*(ushort *)(iVar12 + 8);
      if ((iVar15 == *(int *)(iVar15 + 4)) || (7 < iVar3)) goto LAB_0c715afc;
      iVar12 = *(int *)(iVar12 + 4);
    } while (iVar12 != iVar15);
    iVar3 = *piVar13;
    if (iVar3 == 0) goto LAB_0c715c84;
LAB_0c715b04:
    FUN_0c642850();
    if ((uStack_38 & 0xffff) != 0xa5a5) goto LAB_0c7160f8;
    uVar1 = (ushort)uStack_34;
    iVar3 = *piVar13;
    if (iVar3 != 0) {
      FUN_0c642828();
      iVar3 = *piVar13;
    }
    iVar16 = piVar13[0xb];
    iVar15 = *(int *)(iVar16 + 4);
    iVar12 = *(int *)(iVar15 + 4);
    if (iVar15 == iVar16) goto LAB_0c715caa;
  }
  iVar14 = 0;
  do {
    iVar9 = iVar12;
    iVar14 = iVar14 + (uint)*(ushort *)(iVar15 + 8);
    iVar12 = *(int *)(iVar9 + 4);
    iVar15 = iVar9;
  } while (iVar16 != iVar9);
  if (iVar3 != 0) {
    FUN_0c642850();
  }
  if (iVar14 <= (int)(uVar1 + 7)) goto LAB_0c715cb0;
  if ((uStack_34 & 0xffff) == 0) {
    uVar6 = 0;
    pbVar4 = (byte *)0x0;
  }
  else {
    pbVar4 = (byte *)hidd_receive_report_cb(uStack_34 & 0xffff);
    if (pbVar4 == (byte *)0x0) {
LAB_0c715cb0:
      iVar3 = piVar13[0xe];
      if (iVar3 == 0) {
        FUN_0c641d6c(piVar13 + 0xe,&UNK_0c7d4dd1,0);
        iVar3 = piVar13[0xe];
        if (iVar3 == 0) {
          return 0;
        }
      }
      FUN_0c641e00(iVar3,30000,piVar13);
      return 0;
    }
    uVar5 = FUN_0c714a34(piVar13,pbVar4,uStack_34 & 0xffff,8);
    uVar6 = uStack_34 & 0xffff;
    if (uVar5 != uVar6) {
      uVar6 = FUN_0c714708(0x2cc222ec);
      if (2 < uVar6) {
        FUN_0c6427d0(0x2cc227e8,uVar5,uStack_34 & 0xffff);
      }
      FUN_0c5f9cf0(pbVar4);
      goto LAB_0c715cb0;
    }
    uVar5 = uVar6;
    if (uVar6 != 0) {
      uVar5 = 0;
      pbVar7 = pbVar4;
      do {
        pbVar8 = pbVar7 + 1;
        uVar5 = (uint)*(ushort *)(((*pbVar7 ^ uVar5) & 0xff) * 2 + 0x2cd9e2a0) ^ uVar5 >> 8;
        pbVar7 = pbVar8;
      } while (pbVar8 != pbVar4 + uVar6);
    }
    if (uStack_34 >> 0x10 != uVar5) {
      uVar6 = FUN_0c714708(0x2cc222ec);
      if (2 < uVar6) {
        FUN_0c6427d0(0x2cc2282c,uVar5,uStack_34._2_2_,uStack_38._3_1_,uStack_34 & 0xffff);
      }
      FUN_0c5f9cf0(pbVar4);
      FUN_0c714d60(piVar13,1);
      goto LAB_0c71610a;
    }
  }
  FUN_0c714d60(piVar13,uVar6 + 8);
  if (*(char *)((int)piVar13 + 0x35) != '\0') {
    *(undefined1 *)((int)piVar13 + 0x35) = 0;
    uVar6 = FUN_0c714708(0x2cc222ec);
    if (2 < uVar6) {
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
    uVar5 = uStack_34 & 0xffff;
    uVar6 = FUN_0c714708(0x2cc222ec);
    if (3 < uVar6) {
      FUN_0c6427d0(0x2cc228a0,*(undefined2 *)((int)piVar13 + 6));
    }
    if (3 < uVar5) {
      if (*pbVar4 == 1) {
        uVar6 = FUN_0c714708(0x2cc222ec);
        if (2 < uVar6) {
          FUN_0c6427d0(0x2cc228c8,*(undefined2 *)((int)piVar13 + 6));
        }
        iVar3 = 0;
        iVar12 = (int)piVar13 + 0x59;
        do {
          bVar10 = pbVar4[iVar3 + 1];
          func_0x0c4c8db0(&uStack_3a,pbVar4 + iVar3 + 2,2);
          uVar6 = (uint)uStack_3a;
          pbVar7 = pbVar4 + iVar3 + 4;
          iVar3 = iVar3 + 3 + uVar6;
          switch(bVar10) {
          case 1:
            uVar6 = FUN_0c714708(0x2cc222ec);
            if (2 < uVar6) {
              FUN_0c6427d0(0x2cc228ec,*pbVar7,pbVar7[1],pbVar7[2]);
            }
            break;
          case 2:
            if (uVar6 == 2) {
              func_0x0c4c8db0(&uStack_30,pbVar7,2);
              *(short *)((int)piVar13 + 0x52) = (short)uStack_30;
              uVar6 = FUN_0c714708(0x2cc222ec);
              if (2 < uVar6) {
                FUN_0c6427d0(0x2cc22910,*(undefined2 *)((int)piVar13 + 0x52));
              }
            }
            break;
          case 3:
            if (uVar6 == 2) {
              func_0x0c4c8db0(&uStack_30,pbVar7,2);
              *(short *)(piVar13 + 0x15) = (short)uStack_30;
              uVar6 = FUN_0c714708(0x2cc222ec);
              if (2 < uVar6) {
                FUN_0c6427d0(0x2cc22928,(short)piVar13[0x15]);
              }
            }
            break;
          case 4:
            if (uVar6 == 2) {
              func_0x0c4c8db0(&uStack_30,pbVar7,2);
              *(short *)((int)piVar13 + 0x56) = (short)uStack_30;
              uVar6 = FUN_0c714708(0x2cc222ec);
              if (2 < uVar6) {
                FUN_0c6427d0(0x2cc22944,uStack_30 & 0xffff);
              }
            }
            break;
          case 5:
            if (uVar6 == 1) {
              func_0x0c4c8db0(&uStack_30,pbVar7,1);
              *(char *)(piVar13 + 0x16) = (char)uStack_30;
              uVar6 = FUN_0c714708(0x2cc222ec);
              if (2 < uVar6) {
                FUN_0c6427d0(0x2cc22968,(int)(char)uStack_30);
              }
            }
            break;
          case 6:
            func_0x0c4c8980(iVar12,0,0x80);
            if (uVar6 == 0) {
              func_0x0c4c7f10(iVar12,0x2cb85508);
            }
            else {
              if (0x7e < uVar6) {
                uVar6 = 0x7f;
              }
              func_0x0c4c8db0(iVar12,pbVar7,uVar6);
            }
            uVar6 = FUN_0c714708(0x2cc222ec);
            if (2 < uVar6) {
              FUN_0c6427d0(0x2cc22988,iVar12);
            }
            break;
          case 7:
            if (uVar6 == 3) {
              uVar6 = piVar13[0x37] | (uint)*pbVar7 << 0x18;
              piVar13[0x37] = uVar6;
              uVar6 = uVar6 | (uint)pbVar7[1] << 0x10;
              piVar13[0x37] = uVar6;
              piVar13[0x37] = uVar6 | (uint)pbVar7[2] << 8;
              uVar6 = FUN_0c714708(0x2cc222ec);
              if (2 < uVar6) {
                FUN_0c6427d0(0x2cc229ac,*pbVar7,pbVar7[1],pbVar7[2]);
              }
            }
          }
        } while (iVar3 < (int)(uVar5 - 1));
        FUN_0c714e30(piVar13);
        FUN_0c7157a4(piVar13);
        if ((*(char *)((int)piVar13 + 0x4f) == '\0') && ((code *)piVar13[5] != (code *)0x0)) {
          (*(code *)piVar13[5])(*(undefined2 *)((int)piVar13 + 6));
        }
        *(undefined1 *)((int)piVar13 + 0x4f) = 1;
      }
      else if (*pbVar4 == 3) {
        uVar6 = FUN_0c714708(0x2cc222ec);
        if (2 < uVar6) {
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
          iVar3 = *(int *)(iVar12 + 4);
          *piVar2 = iVar12;
          piVar2[1] = iVar3;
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
    uVar6 = FUN_0c714708(0x2cc222ec);
    if (3 < uVar6) {
      FUN_0c6427d0(0x2cc229f0,*(undefined2 *)((int)piVar13 + 6),uStack_34 & 0xffff,uStack_38._3_1_);
    }
    if (uStack_38._3_1_ == *(char *)((int)piVar13 + 0x33)) {
      if (((*pbVar4 == 1) ||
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
        iVar3 = FUN_0c64288c();
        if ((int)(*(ushort *)((int)piVar13 + 0x56) - 499) <= iVar3 / 1000 - piVar13[0x12]) {
          uVar6 = FUN_0c714708(0x2cc222ec);
          if (3 < uVar6) {
            FUN_0c6427d0(0x2cc22a64);
          }
          goto code_r0x0c715d7c;
        }
        iVar3 = piVar13[0xf];
        *(char *)(piVar13 + 0x13) = (char)piVar13[0x13] + '\x01';
        *(char *)((int)piVar13 + 0x4d) = uStack_38._3_1_;
        if (iVar3 == 0) {
          FUN_0c641d6c(piVar13 + 0xf,&UNK_0c7d5769,0);
          iVar3 = piVar13[0xf];
          if (iVar3 != 0) goto code_r0x0c715e20;
        }
        else {
code_r0x0c715e20:
          *(undefined1 *)((int)piVar13 + 0x4e) = 1;
          FUN_0c641e00(iVar3,0x4b0,piVar13);
        }
      }
      if ((1 < (ushort)uStack_34) && ((code *)piVar13[3] != (code *)0x0)) {
        (*(code *)piVar13[3])
                  (*(undefined2 *)((int)piVar13 + 6),*pbVar4,pbVar4[1],pbVar4 + 2,
                   (ushort)uStack_34 - 2);
      }
      *(char *)((int)piVar13 + 0x33) = *(char *)((int)piVar13 + 0x33) + '\x01';
    }
    else {
      uVar6 = FUN_0c714708(0x2cc222ec);
      if (2 < uVar6) {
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
        uVar6 = FUN_0c714708(0x2cc222ec);
        if (uVar6 < 3) {
          FUN_0c7156b8(piVar13,*(undefined1 *)((int)piVar13 + 0x33),0);
        }
        else {
          FUN_0c6427d0(0x2cc22a4c,*(undefined1 *)((int)piVar13 + 0x33));
          FUN_0c7156b8(piVar13,*(undefined1 *)((int)piVar13 + 0x33),0);
        }
      }
    }
  }
  FUN_0c5f9cf0(pbVar4);
  iVar3 = *piVar13;
  goto LAB_0c715a8c;
}


