// FUN_0c715a80 @ 0xc715a80  (thumb)

undefined4 FUN_0c715a80(int param_1)

{
  ushort uVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  int *piVar6;
  byte *pbVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  int *unaff_r4;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  undefined4 in_stack_00000014;
  short sStack00000018;
  char cStack0000001b;
  ushort uStack0000001c;
  undefined2 uStack0000001e;
  char cStack00000020;
  char cStack00000023;
  
  if (param_1 != 0) {
    FUN_0c642850();
    param_1 = *unaff_r4;
  }
LAB_0c715a8c:
  do {
    if (param_1 != 0) {
      FUN_0c642828();
      param_1 = *unaff_r4;
    }
    iVar13 = unaff_r4[0xb];
    iVar10 = *(int *)(iVar13 + 4);
    if (iVar10 == iVar13) {
LAB_0c715caa:
      if (param_1 != 0) {
        FUN_0c642850();
      }
      goto LAB_0c715cb0;
    }
    iVar11 = 0;
    iVar14 = *(int *)(iVar10 + 4);
    do {
      iVar8 = iVar14;
      iVar11 = iVar11 + (uint)*(ushort *)(iVar10 + 8);
      iVar14 = *(int *)(iVar8 + 4);
      iVar10 = iVar8;
    } while (iVar13 != iVar8);
    if (param_1 != 0) {
      FUN_0c642850();
    }
    if (iVar11 < 8) goto LAB_0c715cb0;
    iVar10 = unaff_r4[0xb];
    _sStack00000018 = 0;
    _uStack0000001c = 0;
    if (iVar10 != 0) break;
LAB_0c7160f8:
    uVar2 = FUN_0c714708(0x2cc222ec);
    if (2 < uVar2) {
      FUN_0c6427d0(0x2cc227b0);
    }
LAB_0c71610a:
    while( true ) {
      param_1 = *unaff_r4;
      if (param_1 != 0) {
        FUN_0c642828();
        param_1 = *unaff_r4;
      }
      iVar13 = unaff_r4[0xb];
      iVar10 = *(int *)(iVar13 + 4);
      if (iVar10 == iVar13) goto LAB_0c715caa;
      iVar11 = 0;
      iVar14 = *(int *)(iVar10 + 4);
      do {
        iVar8 = iVar14;
        iVar11 = iVar11 + (uint)*(ushort *)(iVar10 + 8);
        iVar14 = *(int *)(iVar8 + 4);
        iVar10 = iVar8;
      } while (iVar13 != iVar8);
      if (param_1 != 0) {
        FUN_0c642850();
      }
      if (iVar11 < 2) goto LAB_0c715cb0;
      _cStack00000020 = 0;
      FUN_0c714a34();
      if (_cStack00000020 == -0x5a5b) break;
      FUN_0c714d60();
    }
    uVar2 = FUN_0c714708(0x2cc222ec);
    if (2 < uVar2) {
      FUN_0c6427d0(0x2cc22a90);
    }
    param_1 = *unaff_r4;
  } while( true );
  if (*unaff_r4 != 0) {
    FUN_0c642828();
    iVar10 = unaff_r4[0xb];
  }
  iVar13 = *(int *)(iVar10 + 4);
  if (iVar13 == iVar10) {
LAB_0c715afc:
    param_1 = *unaff_r4;
    if (param_1 != 0) goto LAB_0c715b04;
LAB_0c715c84:
    if (sStack00000018 != -0x5a5b) goto LAB_0c7160f8;
    iVar14 = unaff_r4[0xb];
    iVar13 = *(int *)(iVar14 + 4);
    iVar10 = *(int *)(iVar13 + 4);
    uVar1 = uStack0000001c;
    if (iVar13 == iVar14) goto LAB_0c715caa;
  }
  else {
    iVar10 = 0;
    do {
      if (iVar13 == 0) goto LAB_0c715afc;
      if (8 - iVar10 < (int)(uint)*(ushort *)(iVar13 + 8)) {
        func_0x0c4c8db0((int)&stack0x00000018 + iVar10,iVar13 + 10,8 - iVar10);
        goto LAB_0c715afc;
      }
      func_0x0c4c8db0((int)&stack0x00000018 + iVar10,iVar13 + 10);
      iVar14 = unaff_r4[0xb];
      iVar10 = iVar10 + (uint)*(ushort *)(iVar13 + 8);
      if ((iVar14 == *(int *)(iVar14 + 4)) || (7 < iVar10)) goto LAB_0c715afc;
      iVar13 = *(int *)(iVar13 + 4);
    } while (iVar13 != iVar14);
    param_1 = *unaff_r4;
    if (param_1 == 0) goto LAB_0c715c84;
LAB_0c715b04:
    FUN_0c642850();
    if ((_sStack00000018 & 0xffff) != 0xa5a5) goto LAB_0c7160f8;
    uVar1 = uStack0000001c;
    param_1 = *unaff_r4;
    if (param_1 != 0) {
      FUN_0c642828();
      param_1 = *unaff_r4;
    }
    iVar14 = unaff_r4[0xb];
    iVar13 = *(int *)(iVar14 + 4);
    iVar10 = *(int *)(iVar13 + 4);
    if (iVar13 == iVar14) goto LAB_0c715caa;
  }
  iVar11 = 0;
  do {
    iVar8 = iVar10;
    iVar11 = iVar11 + (uint)*(ushort *)(iVar13 + 8);
    iVar10 = *(int *)(iVar8 + 4);
    iVar13 = iVar8;
  } while (iVar14 != iVar8);
  if (param_1 != 0) {
    FUN_0c642850();
  }
  if (iVar11 <= (int)(uVar1 + 7)) goto LAB_0c715cb0;
  if ((_uStack0000001c & 0xffff) == 0) {
    pbVar3 = (byte *)0x0;
  }
  else {
    pbVar3 = (byte *)hidd_receive_report_cb(_uStack0000001c & 0xffff);
    if (pbVar3 == (byte *)0x0) goto LAB_0c715cb0;
    uVar4 = FUN_0c714a34();
    uVar2 = _uStack0000001c & 0xffff;
    if (uVar4 != uVar2) {
      uVar2 = FUN_0c714708(0x2cc222ec);
      if (2 < uVar2) {
        FUN_0c6427d0(0x2cc227e8,uVar4,_uStack0000001c & 0xffff);
      }
      FUN_0c5f9cf0(pbVar3);
LAB_0c715cb0:
      iVar10 = unaff_r4[0xe];
      if (iVar10 == 0) {
        FUN_0c641d6c(unaff_r4 + 0xe,&UNK_0c7d4dd1,0);
        iVar10 = unaff_r4[0xe];
        if (iVar10 == 0) {
          return 0;
        }
      }
      FUN_0c641e00(iVar10,30000);
      return 0;
    }
    if (uVar2 != 0) {
      pbVar5 = pbVar3 + uVar2;
      pbVar12 = pbVar3;
      uVar2 = 0;
      do {
        pbVar7 = pbVar12 + 1;
        uVar2 = (uint)*(ushort *)(((*pbVar12 ^ uVar2) & 0xff) * 2 + 0x2cd9e2a0) ^ uVar2 >> 8;
        pbVar12 = pbVar7;
      } while (pbVar7 != pbVar5);
    }
    if (_uStack0000001c >> 0x10 != uVar2) {
      uVar4 = FUN_0c714708(0x2cc222ec);
      if (2 < uVar4) {
        FUN_0c6427d0(0x2cc2282c,uVar2,uStack0000001e,cStack0000001b);
      }
      FUN_0c5f9cf0(pbVar3);
      FUN_0c714d60();
      goto LAB_0c71610a;
    }
  }
  FUN_0c714d60();
  if (*(char *)((int)unaff_r4 + 0x35) != '\0') {
    *(undefined1 *)((int)unaff_r4 + 0x35) = 0;
    uVar2 = FUN_0c714708(0x2cc222ec);
    if (2 < uVar2) {
      FUN_0c6427d0(0x2cc22884);
    }
  }
  switch(_sStack00000018 >> 0x10 & 0xf) {
  case 0:
    func_0x0c4c8db0(&stack0x00000020,&stack0x00000018,8);
    cStack00000023 = cStack00000023 + -1;
    FUN_0c714b9c();
    FUN_0c714fb4();
    break;
  case 1:
    FUN_0c714b9c();
    FUN_0c714fb4();
    break;
  case 2:
    uVar4 = _uStack0000001c & 0xffff;
    uVar2 = FUN_0c714708(0x2cc222ec);
    if (3 < uVar2) {
      FUN_0c6427d0(0x2cc228a0,*(undefined2 *)((int)unaff_r4 + 6));
    }
    if (3 < uVar4) {
      if (*pbVar3 == 1) {
        uVar2 = FUN_0c714708(0x2cc222ec);
        if (2 < uVar2) {
          FUN_0c6427d0(0x2cc228c8,*(undefined2 *)((int)unaff_r4 + 6));
        }
        iVar10 = 0;
        iVar13 = (int)unaff_r4 + 0x59;
        do {
          bVar9 = pbVar3[iVar10 + 1];
          func_0x0c4c8db0((int)&stack0x00000014 + 2,pbVar3 + iVar10 + 2,2);
          uVar2 = (uint)in_stack_00000014._2_2_;
          pbVar12 = pbVar3 + iVar10 + 4;
          iVar10 = iVar10 + 3 + uVar2;
          switch(bVar9) {
          case 1:
            uVar2 = FUN_0c714708(0x2cc222ec);
            if (2 < uVar2) {
              FUN_0c6427d0(0x2cc228ec,*pbVar12,pbVar12[1],pbVar12[2]);
            }
            break;
          case 2:
            if (uVar2 == 2) {
              func_0x0c4c8db0(&stack0x00000020,pbVar12,2);
              *(short *)((int)unaff_r4 + 0x52) = _cStack00000020;
              uVar2 = FUN_0c714708(0x2cc222ec);
              if (2 < uVar2) {
                FUN_0c6427d0(0x2cc22910,*(undefined2 *)((int)unaff_r4 + 0x52));
              }
            }
            break;
          case 3:
            if (uVar2 == 2) {
              func_0x0c4c8db0(&stack0x00000020,pbVar12,2);
              *(short *)(unaff_r4 + 0x15) = _cStack00000020;
              uVar2 = FUN_0c714708(0x2cc222ec);
              if (2 < uVar2) {
                FUN_0c6427d0(0x2cc22928,(short)unaff_r4[0x15]);
              }
            }
            break;
          case 4:
            if (uVar2 == 2) {
              func_0x0c4c8db0(&stack0x00000020,pbVar12,2);
              *(short *)((int)unaff_r4 + 0x56) = _cStack00000020;
              uVar2 = FUN_0c714708(0x2cc222ec);
              if (2 < uVar2) {
                FUN_0c6427d0(0x2cc22944,_cStack00000020);
              }
            }
            break;
          case 5:
            if (uVar2 == 1) {
              func_0x0c4c8db0(&stack0x00000020,pbVar12,1);
              *(char *)(unaff_r4 + 0x16) = cStack00000020;
              uVar2 = FUN_0c714708(0x2cc222ec);
              if (2 < uVar2) {
                FUN_0c6427d0(0x2cc22968,(int)cStack00000020);
              }
            }
            break;
          case 6:
            func_0x0c4c8980(iVar13,0,0x80);
            if (uVar2 == 0) {
              func_0x0c4c7f10(iVar13,0x2cb85508);
            }
            else {
              if (0x7e < uVar2) {
                uVar2 = 0x7f;
              }
              func_0x0c4c8db0(iVar13,pbVar12,uVar2);
            }
            uVar2 = FUN_0c714708(0x2cc222ec);
            if (2 < uVar2) {
              FUN_0c6427d0(0x2cc22988,iVar13);
            }
            break;
          case 7:
            if (uVar2 == 3) {
              uVar2 = unaff_r4[0x37] | (uint)*pbVar12 << 0x18;
              unaff_r4[0x37] = uVar2;
              uVar2 = uVar2 | (uint)pbVar12[1] << 0x10;
              unaff_r4[0x37] = uVar2;
              unaff_r4[0x37] = uVar2 | (uint)pbVar12[2] << 8;
              uVar2 = FUN_0c714708(0x2cc222ec);
              if (2 < uVar2) {
                FUN_0c6427d0(0x2cc229ac,*pbVar12,pbVar12[1],pbVar12[2]);
              }
            }
          }
        } while (iVar10 < (int)(uVar4 - 1));
        FUN_0c714e30();
        FUN_0c7157a4();
        if ((*(char *)((int)unaff_r4 + 0x4f) == '\0') && ((code *)unaff_r4[5] != (code *)0x0)) {
          (*(code *)unaff_r4[5])(*(undefined2 *)((int)unaff_r4 + 6));
        }
        *(undefined1 *)((int)unaff_r4 + 0x4f) = 1;
      }
      else if (*pbVar3 == 3) {
        uVar2 = FUN_0c714708(0x2cc222ec);
        if (2 < uVar2) {
          FUN_0c6427d0(0x2cc229d4);
        }
        FUN_0c714e30();
        piVar6 = (int *)FUN_0c714ad8(2,1);
        if (piVar6 != (int *)0x0) {
          *(undefined1 *)(piVar6[4] + 8) = 4;
          *(undefined2 *)(piVar6[4] + 6) =
               *(undefined2 *)((uint)*(byte *)(piVar6[4] + 8) * 2 + 0x2cd9e2a0);
          if (*unaff_r4 != 0) {
            FUN_0c642828();
          }
          iVar13 = unaff_r4[10];
          iVar10 = *(int *)(iVar13 + 4);
          *piVar6 = iVar13;
          piVar6[1] = iVar10;
          **(int **)(iVar13 + 4) = (int)piVar6;
          *(int **)(iVar13 + 4) = piVar6;
          if (*unaff_r4 != 0) {
            FUN_0c642850();
          }
          FUN_0c714fb4();
        }
        if ((*(char *)((int)unaff_r4 + 0x4f) != '\0') && ((code *)unaff_r4[5] != (code *)0x0)) {
          (*(code *)unaff_r4[5])(*(undefined2 *)((int)unaff_r4 + 6),1);
        }
        *(undefined1 *)((int)unaff_r4 + 0x4f) = 0;
      }
    }
    break;
  case 3:
    uVar2 = FUN_0c714708(0x2cc222ec);
    if (3 < uVar2) {
      FUN_0c6427d0(0x2cc229f0,*(undefined2 *)((int)unaff_r4 + 6),_uStack0000001c & 0xffff,
                   cStack0000001b);
    }
    if (cStack0000001b == *(char *)((int)unaff_r4 + 0x33)) {
      if (((*pbVar3 == 1) ||
          ((uint)((ulonglong)*(ushort *)(unaff_r4 + 0x15) * 0x155555556 >> 0x21) <=
           (uint)*(byte *)(unaff_r4 + 0x13))) || (4 < *(byte *)(unaff_r4 + 0x13))) {
code_r0x0c715d7c:
        *(undefined1 *)(unaff_r4 + 0x13) = 0;
        if (unaff_r4[0xf] != 0) {
          *(undefined1 *)((int)unaff_r4 + 0x4e) = 0;
          FUN_0c641e9c();
        }
        FUN_0c7156b8();
      }
      else {
        iVar10 = FUN_0c64288c();
        if ((int)(*(ushort *)((int)unaff_r4 + 0x56) - 499) <= iVar10 / 1000 - unaff_r4[0x12]) {
          uVar2 = FUN_0c714708(0x2cc222ec);
          if (3 < uVar2) {
            FUN_0c6427d0(0x2cc22a64);
          }
          goto code_r0x0c715d7c;
        }
        iVar10 = unaff_r4[0xf];
        *(char *)(unaff_r4 + 0x13) = (char)unaff_r4[0x13] + '\x01';
        *(char *)((int)unaff_r4 + 0x4d) = cStack0000001b;
        if (iVar10 == 0) {
          FUN_0c641d6c(unaff_r4 + 0xf,&UNK_0c7d5769,0);
          iVar10 = unaff_r4[0xf];
          if (iVar10 != 0) goto code_r0x0c715e20;
        }
        else {
code_r0x0c715e20:
          *(undefined1 *)((int)unaff_r4 + 0x4e) = 1;
          FUN_0c641e00(iVar10,0x4b0);
        }
      }
      if ((1 < uStack0000001c) && ((code *)unaff_r4[3] != (code *)0x0)) {
        (*(code *)unaff_r4[3])(*(undefined2 *)((int)unaff_r4 + 6),*pbVar3,pbVar3[1],pbVar3 + 2);
      }
      *(char *)((int)unaff_r4 + 0x33) = *(char *)((int)unaff_r4 + 0x33) + '\x01';
    }
    else {
      uVar2 = FUN_0c714708(0x2cc222ec);
      if (2 < uVar2) {
        FUN_0c6427d0(0x2cc22a24,cStack0000001b,*(undefined1 *)((int)unaff_r4 + 0x33));
      }
      bVar9 = *(byte *)((int)unaff_r4 + 0x33);
      if (((uint)*(byte *)(unaff_r4 + 0xd) != (uint)bVar9) &&
         (-1 < (int)(((_sStack00000018 >> 0x18) - (uint)bVar9) * 0x1000000))) {
        *(undefined1 *)(unaff_r4 + 0x13) = 0;
        if (unaff_r4[0xf] != 0) {
          *(undefined1 *)((int)unaff_r4 + 0x4e) = 0;
          FUN_0c641e9c();
          bVar9 = *(byte *)((int)unaff_r4 + 0x33);
        }
        *(byte *)(unaff_r4 + 0xd) = bVar9;
        uVar2 = FUN_0c714708(0x2cc222ec);
        if (uVar2 < 3) {
          FUN_0c7156b8();
        }
        else {
          FUN_0c6427d0(0x2cc22a4c,*(undefined1 *)((int)unaff_r4 + 0x33));
          FUN_0c7156b8();
        }
      }
    }
  }
  FUN_0c5f9cf0(pbVar3);
  param_1 = *unaff_r4;
  goto LAB_0c715a8c;
}


