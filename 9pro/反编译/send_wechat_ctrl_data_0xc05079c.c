// send_wechat_ctrl_data @ 0xc05079c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint send_wechat_ctrl_data
               (uint param_1,ushort *param_2,ushort *param_3,uint param_4,undefined4 param_5,
               int param_6,int param_7,undefined1 param_8,undefined1 param_9,undefined4 param_10,
               undefined4 param_11,undefined4 param_12,undefined1 param_13)

{
  undefined1 *puVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  ushort uVar5;
  short sVar6;
  uint uVar7;
  undefined4 *puVar8;
  ushort *puVar9;
  int iVar10;
  undefined1 *puVar11;
  ushort *puVar12;
  int iVar13;
  undefined4 uVar14;
  undefined *unaff_r5;
  ushort *unaff_r6;
  uint uVar15;
  ushort *unaff_r8;
  ushort *unaff_r9;
  ushort *puVar16;
  ushort *unaff_r10;
  int unaff_r11;
  undefined1 *puVar17;
  float fVar18;
  undefined8 uVar19;
  undefined1 in_stack_00000030;
  undefined4 in_stack_00000034;
  
  puVar17 = &stack0xffffffe0;
  if (param_1 == param_4) {
    if ((ushort *)0x28 < param_2) {
      uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
      return uVar7;
    }
    _UNK_0c0d0ec0 = (ushort *)0x4621465a;
    _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
    return param_1;
  }
  if (param_1 <= param_4) {
    if (param_1 == 0x280) {
      if ((ushort *)0x134 < param_2) {
        uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
        return uVar7;
      }
      _UNK_0c0d0ec0 = (ushort *)0x4621465a;
      _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
      return 0x280;
    }
    if (param_1 < 0x281) {
      if (0x139 < param_1) {
        if (param_1 == 0x213) {
          if ((ushort *)0x30 < param_2) {
            uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
            return uVar7;
          }
          _UNK_0c0d0ec0 = (ushort *)0x4621465a;
          _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
          return 0x213;
        }
        if (param_1 < 0x214) {
          if (param_1 == 0x160) {
            if ((ushort *)0x10 < param_2) {
              uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
              return uVar7;
            }
            _UNK_0c0d0ec0 = (ushort *)0x4621465a;
            _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
            return 0x160;
          }
          if (param_1 == 0x161) {
            if ((ushort *)0x4 < param_2) {
              uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
              return uVar7;
            }
            _UNK_0c0d0ec0 = (ushort *)0x4621465a;
            _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
            return 0x161;
          }
        }
        else {
          if (param_1 == 0x215) {
            if ((ushort *)0x650 < param_2) {
              func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
            }
            bVar2 = false;
            iVar10 = 0;
            puVar12 = param_3;
            while (uVar7 = (uint)*(byte *)((int)param_3 + 0xb), iVar10 < (int)uVar7) {
              iVar10 = iVar10 + 1;
              if (*(char *)((int)puVar12 + 0x25) == '\x01') {
                fRam200b3f90 = *(float *)(param_3 + iVar10 * 0x10) / 1.57542;
                unaff_r5 = (undefined *)(uint)(byte)puVar12[0x15];
                bVar2 = true;
                uRam200b3f98 = 1;
              }
              puVar12 = puVar12 + 0x10;
            }
            if (bVar2) {
              puRam200b3f8c = unaff_r5;
              return uVar7;
            }
            return uVar7;
          }
          if (param_1 == 0x241) {
            if ((ushort *)0x10 < param_2) {
              uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
              return uVar7;
            }
            _UNK_0c0d0ec0 = (ushort *)0x4621465a;
            _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
            return 0x241;
          }
        }
        goto LAB_0c0507d8;
      }
      if (0x12f < param_1) {
        iVar10 = param_1 - 0x130;
        puVar9 = param_3;
        puVar12 = unaff_r6;
        puVar16 = unaff_r9;
        switch(iVar10) {
        case 0:
code_r0x0c0d1162:
          puVar11 = (undefined1 *)&param_10;
          puVar17 = &stack0xffffffd4;
code_r0x0c0d117e:
          puVar1 = puVar17 + -0x34;
          *(undefined4 *)(puVar17 + -0x3c) = 0x2c63a819;
          uVar7 = func_0x0c068350(puVar1,0x30,0x2c70ab86,puVar11);
          if (0x30 < uVar7) {
            func_0x0c06b0e8(4,0x2c63a825);
          }
          func_0x0c06b0e8(6,0x2c63a838,puVar1);
          uRam200b967e = 0;
          uVar7 = func_0x0c0d0f48(0x2c63a847,puVar1,0x770000);
          if (uVar7 == 0) {
            uVar7 = func_0x0c06b0e8(4,0x2c63a855);
            uRam200b967d = 3;
          }
          else {
            uRam200b967d = 2;
            uRam200b967e = 100;
          }
          return uVar7;
        case 1:
        case 2:
        case 3:
        case 6:
        case 7:
        case 8:
          goto code_r0x0c0d07d8;
        case 4:
          do {
            *(char *)(param_3 + 1) = (char)puVar9;
            *(undefined1 *)((int)param_3 + 3) = 0xbe;
            func_0x0c06b0e8(6,0x2c63a77b);
            do {
              iVar13 = func_0x0c2ff0fc();
              if (iVar10 != iVar13) {
                uVar14 = 0x2c63a788;
                goto code_r0x0c0d1032;
              }
              puVar16 = (ushort *)((int)puVar16 + iVar10);
              unaff_r6 = (ushort *)func_0x0c064660(param_3,iVar10,unaff_r6);
              func_0x0c06b0e8(4,0x2c63a7ab,puVar16,iVar10);
              if (unaff_r8 <= puVar16) {
                func_0x0c2fdba4();
                func_0x0c2fdba4();
                func_0x0c06b0e8(6,0x2c63a7cc);
                uVar19 = func_0x0c2fe30c();
                unaff_r5 = (undefined *)uVar19;
                if ((int)unaff_r5 < 0) {
                  func_0x0c06b0e8(4,0x2c63a7dd);
                  goto code_r0x0c0d0f9e;
                }
                unaff_r9 = (ushort *)0x0;
                func_0x0c2fe1f4(unaff_r5,(int)((ulonglong)uVar19 >> 0x20),0,0);
                unaff_r10 = (ushort *)0x0;
                puVar12 = unaff_r6;
                goto code_r0x0c0d10da;
              }
code_r0x0c0d1016:
              iVar10 = func_0x0c2ff458();
              if ((int)unaff_r8 - (int)puVar16 != iVar10) goto code_r0x0c0d1030;
            } while (puVar16 != (ushort *)0x0);
            *(undefined1 *)param_3 = 0x1c;
            *(undefined1 *)((int)param_3 + 1) = 0xec;
            puVar9 = (ushort *)0x57;
          } while( true );
        case 5:
          goto code_r0x0c0d112c;
        case 9:
          goto code_r0x0c0d1016;
        default:
          goto LAB_0c0507d8;
        }
      }
      if (0x112 < param_1) {
        if (param_1 == 0x122) {
          if ((ushort *)0x14 < param_2) {
            uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
            return uVar7;
          }
          _UNK_0c0d0ec0 = (ushort *)0x4621465a;
          _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
          return 0x122;
        }
        goto LAB_0c0507d8;
      }
      if (param_1 < 0x103) goto LAB_0c0507d8;
      puVar11 = (undefined1 *)(param_1 - 0x103);
      unaff_r9 = (ushort *)&UNK_0c0508f4;
      puVar12 = param_3;
      puVar16 = param_3;
      switch(puVar11) {
      case (undefined1 *)0x0:
        goto code_r0x0c0d1162;
      case (undefined1 *)0x1:
        func_0x0c06b0e8(puVar11,0x2c63a744);
        func_0x0c06a110(0x2c6e94b7);
        break;
      case (undefined1 *)0x2:
      case (undefined1 *)0x3:
      case (undefined1 *)0x5:
      case (undefined1 *)0x7:
      case (undefined1 *)0x8:
      case (undefined1 *)0x9:
      case (undefined1 *)0xa:
      case (undefined1 *)0xb:
      case (undefined1 *)0xc:
      case (undefined1 *)0xe:
        goto code_r0x0c0d07d8;
      case (undefined1 *)0x4:
        _UNK_0c0d0ec0 = (ushort *)0x4621465a;
        _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (undefined1 *)0x6:
code_r0x0c0d1030:
        uVar14 = 0x2c63a758;
code_r0x0c0d1032:
        func_0x0c06b0e8(4,uVar14,puVar16);
        break;
      case (undefined1 *)0xd:
        goto code_r0x0c0d1112;
      case (undefined1 *)0xf:
        goto code_r0x0c0d117e;
      default:
        goto LAB_0c0507d8;
      }
      func_0x0c2fdba4();
      if ((int)unaff_r5 < 0) {
code_r0x0c0d0f9e:
        uVar7 = 0;
        goto code_r0x0c0d0f6c;
      }
      goto code_r0x0c0d111a;
    }
    if (0x617 < param_1) goto LAB_0c0507d8;
    if (param_1 < 0x600) {
      if (param_1 < 0x405) {
        if (0x3ff < param_1) {
          param_1 = param_1 - 0x401;
          switch(param_1) {
          case 0:
            goto code_r0x0c050e24;
          case 1:
            if ((ushort *)0x1f8 < param_2) {
              uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
              return uVar7;
            }
            _UNK_0c0d0ec0 = (ushort *)0x4621465a;
            _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
            return param_1;
          case 2:
            if ((ushort *)0x1f8 < param_2) {
              uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
              return uVar7;
            }
            _UNK_0c0d0ec0 = (ushort *)0x4621465a;
            _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
            return param_1;
          case 3:
            if ((ushort *)0x1f8 < param_2) {
              uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
              return uVar7;
            }
            _UNK_0c0d0ec0 = (ushort *)0x4621465a;
            _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
            return param_1;
          default:
            if ((ushort *)0x1f8 < param_2) {
              uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
              return uVar7;
            }
            _UNK_0c0d0ec0 = (ushort *)0x4621465a;
            _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
            return param_1;
          }
        }
      }
      else {
        if (param_1 == 0x500) {
          uVar7 = 0x500;
          if ((ushort *)0x2 < param_2) {
            uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
          }
          if (((*param_3 & 0xff) << 8 | (uint)(*param_3 >> 8)) ==
              (uint)*(ushort *)(iRam200b45b4 + 0xc)) {
            *(undefined4 *)(iRam200b45b4 + 8) = 2;
            return uVar7;
          }
          return uVar7;
        }
        if (param_1 == 0x501) {
          uVar7 = 0x501;
          if ((ushort *)0x2 < param_2) {
            uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
          }
          if (((*param_3 & 0xff) << 8 | (uint)(*param_3 >> 8)) ==
              (uint)*(ushort *)(iRam200b45b4 + 0xc)) {
            *(undefined4 *)(iRam200b45b4 + 8) = 1;
            return uVar7;
          }
          return uVar7;
        }
      }
      goto LAB_0c0507d8;
    }
    puVar9 = (ushort *)(param_1 - 0x600);
    puVar12 = param_3;
    switch(puVar9) {
    case (ushort *)0x0:
      param_2 = param_2 + -100;
    case (ushort *)0x8:
      puVar12 = (ushort *)&UNK_0c0d10fc;
      *(ushort **)(param_2 + -0x4c) = param_2 + -0x68;
    case (ushort *)0x4:
                    /* WARNING: Read-only address (ram,0x0c0d0ec0) is written */
                    /* WARNING: Read-only address (ram,0x0c0d0ec4) is written */
      unaff_r5 = &UNK_0c0d1030;
      param_2 = (ushort *)&UNK_0c0d0e3c;
      _UNK_0c0d0ec0 = puVar12;
      _UNK_0c0d0ec4 = unaff_r6;
code_r0x0c0d0d5a:
      uVar7 = func_0x0c434810(10,param_2,param_3,&UNK_0c050848,&UNK_0c050848,puVar12,unaff_r5);
      if (bRam200b396f == uVar7) {
        uVar14 = 0x2c7463a9;
        if (uVar7 != 0) {
          uVar14 = 0x2c77b174;
        }
        func_0x0c06b0e8(3,0x2c63a5e0,uVar14);
        func_0x0c05caa4(uVar7 == 0);
        func_0x0c0d02f8();
        func_0x0c0d0208(uVar7 == 0);
        func_0x0c06b0e8(6,0x2c63a5fb);
        if (cRam200b397c == '\0') {
          func_0x0c063798(0x200ba160);
        }
        else {
          func_0x0c062b50((iRam200b3970 + 1) * 8 & 0xffff);
        }
        uRam200b396e = (char)uVar7;
        uVar15 = func_0x0c0d0738(0);
      }
      else {
        uVar15 = func_0x0c06b0e8(6,0x2c63a630);
        uRam200b396e = (char)uVar7;
      }
      return uVar15;
    case (ushort *)0x1:
code_r0x0c0d0c8a:
      param_3 = unaff_r6;
      param_2 = puVar12;
      *(bool *)unaff_r9 = (char)*unaff_r9 == '\0';
      iVar10 = func_0x0c417d3a(0x2c63c550,unaff_r9);
      if (iVar10 < 0) {
        func_0x0c06b0e8(3,0x2c63a576);
      }
      func_0x0c2fdba4(unaff_r5);
      unaff_r5 = (undefined *)
                 func_0x0c2fe30c((undefined *)((uint)(byte)*unaff_r9 * 0x19 + (int)unaff_r8),0x427,
                                 0x1b6);
      puVar12 = param_2;
      unaff_r6 = param_3;
      if (-1 < (int)unaff_r5) goto code_r0x0c0d0cd8;
      uVar14 = 0x2c63a5a0;
      puVar9 = param_2;
code_r0x0c0d0c68:
      func_0x0c06b0e8(3,uVar14);
      break;
    case (ushort *)0x2:
      break;
    case (ushort *)0x3:
    case (ushort *)0x5:
    case (ushort *)0x6:
    case (ushort *)0x7:
    case (ushort *)0xa:
    case (ushort *)0xb:
    case (ushort *)0xc:
    case (ushort *)0xd:
    case (ushort *)0xe:
    case (ushort *)0xf:
    case (ushort *)0x10:
    case (ushort *)0x12:
    case (ushort *)0x13:
    case (ushort *)0x14:
    case (ushort *)0x15:
    case (ushort *)0x16:
      goto code_r0x0c0d07d8;
    case (ushort *)0x9:
code_r0x0c0d0c24:
      param_2 = param_3;
      iVar10 = func_0x0c068350((undefined *)((int)param_2 + ((uint)puVar9 & 0xffff)),
                               0x400 - ((uint)puVar9 & 0xffff),0x2c63a550,&UNK_0c080810);
      param_3 = (ushort *)(((uint)puVar9 & 0xffff) + iVar10 & 0xffff);
      func_0x0c06b0e8(0,0x2c746389,param_3);
      unaff_r8 = (ushort *)0x200a08b0;
      uVar19 = func_0x0c2fe30c((uint)(byte)*unaff_r9 * 0x19 + 0x200a08b0,0x417,0x1b6);
      unaff_r5 = (undefined *)uVar19;
      if ((int)unaff_r5 < 0) {
        uVar14 = 0x2c63a55f;
        puVar9 = param_2;
        goto code_r0x0c0d0c68;
      }
      iVar10 = func_0x0c2fe1f4(unaff_r5,(int)((ulonglong)uVar19 >> 0x20),0,0);
      puVar12 = param_2;
      unaff_r6 = param_3;
      if ((ushort *)(0x100000 - iVar10) < param_3) goto code_r0x0c0d0c8a;
    case (ushort *)0x17:
code_r0x0c0d0cd8:
      puVar9 = puVar12;
      puVar12 = (ushort *)func_0x0c2ff0fc(unaff_r5,param_2,param_3);
      if (unaff_r6 != puVar12) {
        func_0x0c06b0e8(3,0x2c63a5b7);
      }
      func_0x0c2fdba4(unaff_r5);
      break;
    case (ushort *)0x11:
      goto code_r0x0c0d0d5a;
    default:
      goto LAB_0c0507d8;
    }
    func_0x0c070790(puVar9);
code_r0x0c0d09a6:
    func_0x0c486a24(param_6 * 1000 + 99,
                    unaff_r11 * 1000 + (uint)(0xffffff9c < (uint)(param_6 * 1000)),100,0);
    uVar7 = dots_sample(1,0x200ba230,&UNK_0c150739,0);
    return uVar7;
  }
  if (param_1 == 0xa28) {
    if ((ushort *)0x8 < param_2) {
      uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
      return uVar7;
    }
    _UNK_0c0d0ec0 = (ushort *)0x4621465a;
    _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
    return 0xa28;
  }
  if (param_1 < 0xa29) {
    if (param_1 == 0x6b0) {
      if ((ushort *)0x4 < param_2) {
        uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
        return uVar7;
      }
      _UNK_0c0d0ec0 = (ushort *)0x4621465a;
      _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
      return 0x6b0;
    }
    if (param_1 < 0x6b1) {
      if (param_1 == 0x660) {
        if ((ushort *)0x28 < param_2) {
          uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
          return uVar7;
        }
        _UNK_0c0d0ec0 = (ushort *)0x4621465a;
        _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
        return 0x660;
      }
      if (param_1 < 0x661) {
        if (param_1 == 0x63e) {
          if ((ushort *)0x104 < param_2) {
            uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
            return uVar7;
          }
          _UNK_0c0d0ec0 = (ushort *)0x4621465a;
          _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
          return 0x63e;
        }
        if (param_1 < 0x63f) {
          if (param_1 == 0x624) {
            if ((ushort *)0x24 < param_2) {
              uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
              return uVar7;
            }
            _UNK_0c0d0ec0 = (ushort *)0x4621465a;
            _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
            return 0x624;
          }
          if (param_1 == 0x631) {
            if ((ushort *)0x20 < param_2) {
              uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
              return uVar7;
            }
            _UNK_0c0d0ec0 = (ushort *)0x4621465a;
            _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
            return 0x631;
          }
        }
        else if (param_1 == 0x647) {
          if ((ushort *)0xc < param_2) {
            uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
            return uVar7;
          }
          _UNK_0c0d0ec0 = (ushort *)0x4621465a;
          _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
          return 0x647;
        }
      }
      else {
        if (param_1 == 0x686) {
          if ((ushort *)0x8 < param_2) {
            uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
            return uVar7;
          }
          _UNK_0c0d0ec0 = (ushort *)0x4621465a;
          _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
          return 0x686;
        }
        if (param_1 == 0x693) {
          if ((ushort *)0xc < param_2) {
            uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
            return uVar7;
          }
          _UNK_0c0d0ec0 = (ushort *)0x4621465a;
          _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
          return 0x693;
        }
        if (param_1 == 0x669) {
          if ((ushort *)0x1e8 < param_2) {
            uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
            return uVar7;
          }
          _UNK_0c0d0ec0 = (ushort *)0x4621465a;
          _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
          return 0x669;
        }
      }
    }
    else {
      if (param_1 == 0xa02) {
        if ((ushort *)0x7c < param_2) {
          uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
          return uVar7;
        }
        _UNK_0c0d0ec0 = (ushort *)0x4621465a;
        _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
        return 0xa02;
      }
      if (param_1 < 0xa03) {
        if (param_1 == 0x6b2) {
          if ((ushort *)0xa < param_2) {
            uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
            return uVar7;
          }
          _UNK_0c0d0ec0 = (ushort *)0x4621465a;
          _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
          return 0x6b2;
        }
        if (param_1 == 0x914) {
          if ((ushort *)0x8 < param_2) {
            uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
            return uVar7;
          }
          _UNK_0c0d0ec0 = (ushort *)0x4621465a;
          _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
          return 0x914;
        }
        if (param_1 == 0x6b1) {
          if ((ushort *)0x1 < param_2) {
            uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
            return uVar7;
          }
          _UNK_0c0d0ec0 = (ushort *)0x4621465a;
          _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
          return 0x6b1;
        }
      }
      else {
        if (param_1 == 0xa09) {
          if ((ushort *)0x3c < param_2) {
            uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
            return uVar7;
          }
          _UNK_0c0d0ec0 = (ushort *)0x4621465a;
          _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
          return 0xa09;
        }
        if (param_1 == 0xa21) {
          if ((ushort *)0x1 < param_2) {
            uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
            return uVar7;
          }
          _UNK_0c0d0ec0 = (ushort *)0x4621465a;
          _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
          return 0xa21;
        }
        if (param_1 == 0xa04) {
          if ((ushort *)0x1ee < param_2) {
            uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
            return uVar7;
          }
          _UNK_0c0d0ec0 = (ushort *)0x4621465a;
          _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
          return 0xa04;
        }
      }
    }
LAB_0c0507d8:
    uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
                    /* WARNING: Read-only address (ram,0x0c0d0ec0) is written */
                    /* WARNING: Read-only address (ram,0x0c0d0ec4) is written */
    return uVar7;
  }
  if (0x2111 < param_1) goto LAB_0c0507d8;
  if (param_1 < 0x2103) {
    if (param_1 == 0x1340) {
      if ((ushort *)0x14 < param_2) {
        uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
        return uVar7;
      }
      _UNK_0c0d0ec0 = (ushort *)0x4621465a;
      _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
      return 0x1340;
    }
    if (param_1 < 0x1341) {
      if (param_1 == 0xa32) {
        if ((ushort *)0xc < param_2) {
          uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
          return uVar7;
        }
        _UNK_0c0d0ec0 = (ushort *)0x4621465a;
        _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
        return 0xa32;
      }
      if (param_1 == 0x1320) {
        if ((ushort *)0x4c < param_2) {
          uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
          return uVar7;
        }
        _UNK_0c0d0ec0 = (ushort *)0x4621465a;
        _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
        return 0x1320;
      }
    }
    else {
      if (param_1 == 0x1360) {
        if ((ushort *)0x8 < param_2) {
          uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
          return uVar7;
        }
        _UNK_0c0d0ec0 = (ushort *)0x4621465a;
        _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
        return 0x1360;
      }
      if (param_1 == 0x1380) {
        if ((ushort *)0xa6 < param_2) {
          uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
          return uVar7;
        }
        _UNK_0c0d0ec0 = (ushort *)0x4621465a;
        _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
        return 0x1380;
      }
    }
    goto LAB_0c0507d8;
  }
  puVar8 = (undefined4 *)(param_1 - 0x2103);
  puVar9 = (ushort *)&UNK_0c0507fc;
  puVar12 = param_3;
  switch(puVar8) {
  case (undefined4 *)0x1:
  case (undefined4 *)0x2:
  case (undefined4 *)0x3:
  case (undefined4 *)0x7:
  case (undefined4 *)0x9:
    goto code_r0x0c0d07d8;
  case (undefined4 *)0x4:
    unaff_r10 = (ushort *)func_0x0c2fe1f4(puVar8,param_2,0,0);
    unaff_r9 = (ushort *)0x0;
  case (undefined4 *)0x0:
    func_0x0c2fe1f4();
    unaff_r8 = (ushort *)func_0x0c2fe30c();
    if ((int)unaff_r8 < 0) {
code_r0x0c0d0e8e:
      func_0x0c2fdba4();
      func_0x0c0707a4(param_3);
      puVar8 = (undefined4 *)func_0x0c064120();
      param_3 = (ushort *)*puVar8;
      puVar8 = (undefined4 *)0x4;
      param_2 = (ushort *)0x2c63a6a6;
code_r0x0c0d0ea8:
      func_0x0c06b0e8(puVar8,param_2,param_3);
      return 1;
                    /* WARNING: Read-only address (ram,0x0c0d0ec0) is written */
                    /* WARNING: Read-only address (ram,0x0c0d0ec4) is written */
    }
  case (undefined4 *)0x6:
    while( true ) {
      unaff_r6 = unaff_r9;
      if ((int)unaff_r10 <= (int)unaff_r9) {
        func_0x0c2fdba4();
        func_0x0c2fdba4(unaff_r8);
        func_0x0c0707a4(param_3);
        return 1;
      }
code_r0x0c0d0ec2:
      puVar9 = unaff_r6;
      puVar12 = (ushort *)func_0x0c2ff458();
      param_2 = param_3;
      unaff_r6 = puVar9;
      unaff_r9 = puVar12;
      if ((int)puVar12 < 1) break;
code_r0x0c0d0ef6:
      puVar9 = unaff_r6;
      puVar12 = (ushort *)func_0x0c0cf910(unaff_r8,param_2,puVar12);
      if (unaff_r9 != puVar12) {
        puVar8 = (undefined4 *)func_0x0c064120();
        puVar12 = (ushort *)*puVar8;
        param_2 = (ushort *)0x2c63a6ec;
        goto code_r0x0c0d0f10;
      }
      unaff_r9 = (ushort *)((int)puVar9 + (int)unaff_r9);
    }
    puVar8 = (undefined4 *)func_0x0c064120();
    param_2 = (ushort *)0x2c63a6c5;
  case (undefined4 *)0xc:
    puVar12 = (ushort *)*puVar8;
    break;
  case (undefined4 *)0x5:
    goto code_r0x0c0d0ea8;
  case (undefined4 *)0x8:
    goto code_r0x0c0d0ef6;
  case (undefined4 *)0xa:
code_r0x0c0d0f10:
    break;
  case (undefined4 *)0xb:
    goto code_r0x0c0d0e8e;
  case (undefined4 *)0xd:
    goto code_r0x0c0d0ec2;
  case (undefined4 *)0xe:
    puVar8 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(4,0x2c63a687,*puVar8);
    goto code_r0x0c0d0e12;
  default:
    goto LAB_0c0507d8;
  }
  func_0x0c06b0e8(4,param_2,puVar12,puVar9);
  func_0x0c2fdba4();
  func_0x0c2fdba4(unaff_r8);
code_r0x0c0d0e12:
  func_0x0c0707a4(param_3);
                    /* WARNING: Read-only address (ram,0x0c0d0ec0) is written */
                    /* WARNING: Read-only address (ram,0x0c0d0ec4) is written */
  return 0;
code_r0x0c0d10da:
  if (unaff_r8 <= unaff_r10) goto code_r0x0c0d110a;
  if (unaff_r10 + 0xc800 < unaff_r8) {
    iVar10 = 0x19000;
  }
  else {
    iVar10 = (int)unaff_r8 - (int)unaff_r10;
  }
  iVar10 = func_0x0c2ff458(unaff_r5,param_3,iVar10);
  if (iVar10 < 1) {
    func_0x0c06b0e8(4,0x2c63a75d,unaff_r10);
    goto code_r0x0c0d110a;
  }
  unaff_r10 = (ushort *)((int)unaff_r10 + iVar10);
  unaff_r9 = (ushort *)func_0x0c064660(param_3,iVar10,unaff_r9);
code_r0x0c0d112c:
  goto code_r0x0c0d10da;
code_r0x0c0d07d8:
  func_0x0c06b0e8();
  if ((ushort *)(uint)(byte)param_3[0x12] != unaff_r6) {
    func_0x0c06b0e8(1,0x2c63a226);
    zvEcAwtGkk6fkNPl(*(undefined4 *)param_3,4);
    *(char *)(param_3 + 0x12) = (char)unaff_r6;
  }
  if (cRam200ba441 == '\0') {
    fVar18 = (float)func_0x0c062e84();
    iVar10 = (int)fVar18;
    if (iVar10 < 0x28) {
      if (unaff_r5 == (undefined *)0x0) {
        cRam200ba441 = '\x04';
      }
    }
    else {
      param_6 = 3000;
      unaff_r11 = 0;
    }
    if (*(int *)(param_3 + 0x10) != iVar10) {
      func_0x0c06b0e8(1,0x2c63a258,*(int *)(param_3 + 0x10),iVar10);
      *(int *)(param_3 + 0x10) = iVar10;
      zvEcAwtGkk6fkNPl(*(undefined4 *)(param_3 + 2),0x80);
    }
  }
  else {
    cRam200ba441 = cRam200ba441 + -1;
  }
  if ((*(char *)((int)param_3 + 0x25) != '\0') && (iVar10 = func_0x0c434810(), iVar10 == 0)) {
    iVar10 = FUN_0c045370();
    if (*(int *)(param_3 + 4) < 100) {
      if ((*(int *)(param_3 + 4) < 3) && (iVar10 == 0)) {
        func_0x0c06b0e8(1,0x2c63a2bd);
        monkey_update_uinput_ramdom(0);
        func_0x0c4802f8(1);
      }
    }
    else if (iVar10 == 1) {
      func_0x0c06b0e8(1,0x2c63a286);
      func_0x0c4802f8(0);
      monkey_update_uinput_ramdom(1);
    }
  }
  if ((*(int *)(param_3 + 4) == param_7) && (*(int *)(param_3 + 4) != 0)) {
    if (((char)param_3[7] == '\0') && (iVar10 = func_0x0c434810(), iVar10 == 0)) {
      bRam200ba275 = bRam200ba275 + 1;
      if (((200 < bRam200ba275) && (*(int *)(param_3 + 0x10) - 1U < 0x2c)) &&
         (*(int *)(param_3 + 4) < 100)) {
        func_0x0c06b0e8(1,0x2c63a325);
        iVar10 = func_0x0c2fe30c(0x2c5dab75,0x401);
        if (iVar10 < 0) {
          func_0x0c06b0e8(1,0x2c63a34e,0x2c63c516,0x138);
        }
        in_stack_00000030 = 10;
        in_stack_00000034 = 3;
        func_0x0c2fe1b4(iVar10,0xe08,&stack0x00000030);
        func_0x0c06b0e8(1,0x2c63a363,0x2c63c516);
        func_0x0c2fdba4(iVar10);
      }
    }
    else {
      bRam200ba275 = 0;
    }
    if (unaff_r8 == (ushort *)0x0) goto code_r0x0c0d09a6;
  }
  else {
    bRam200ba275 = 0;
    func_0x0c06b0e8(1,0x2c63a2f3);
    func_0x0c417d64(0x2c628b24,param_7);
    *(int *)(param_3 + 4) = param_7;
    zvEcAwtGkk6fkNPl(*(undefined4 *)(param_3 + 2),0x20);
  }
  uVar3 = uRam200a0425;
  _param_11 = func_0x0c06b470(0);
  iVar10 = func_0x0c0712b4(&param_11);
  if ((iRam200ba444 == 0) || (iVar10 == 0)) {
    uVar14 = 0x2c63a37c;
  }
  else if (iRam200ba130 == 0) {
    uVar14 = 0x2c63a397;
  }
  else {
    param_3 = (ushort *)func_0x0c07112c(0x400);
    if (param_3 != (ushort *)0x0) {
      func_0x0c45c91c(&param_13);
      func_0x0c45c900(&param_8);
      func_0x0c45c8e4(&stack0x00000030);
      func_0x0c45c8c8(&param_9);
      uVar4 = uRam200b9674;
      uVar14 = uRam200b9670;
      func_0x0c3c88cc();
      func_0x0c41d874(0x2c63a3d5,0);
      uVar5 = func_0x0c068350(param_3,0x400,0x2c63a3ea,*(int *)(iVar10 + 0x14) + 0x76c);
      sVar6 = func_0x0c068350((undefined *)((int)param_3 + (uint)uVar5),0x400 - (uint)uVar5,
                              0x2c63a40b,uRam200b396c);
      uVar5 = uVar5 + sVar6;
      func_0x0c2606ac(0xc);
      func_0x0c2606c8();
      sVar6 = func_0x0c068350((undefined *)((int)param_3 + (uint)uVar5),0x400 - (uint)uVar5,
                              0x2c63a44b,uVar4);
      uVar5 = sVar6 + uVar5;
      sVar6 = func_0x0c068350((undefined *)((int)param_3 + (uint)uVar5),0x400 - (uint)uVar5,
                              0x2c63a474,uRam20097ac0);
      uVar5 = sVar6 + uVar5;
      unaff_r9 = (ushort *)0x200ba138;
      sVar6 = func_0x0c068350((undefined *)((int)param_3 + (uint)uVar5),0x400 - (uint)uVar5,
                              0x2c63a480,param_8);
      uVar5 = sVar6 + uVar5;
      sVar6 = func_0x0c068350((undefined *)((int)param_3 + (uint)uVar5),0x400 - (uint)uVar5,
                              0x2c63a4bd,uVar3);
      uVar5 = sVar6 + uVar5;
      iVar10 = func_0x0c068350((undefined *)((int)param_3 + (uint)uVar5),0x400 - (uint)uVar5,
                               0x2c63a4f3,uVar14);
      uVar7 = iVar10 + (uint)uVar5;
      uVar15 = uVar7 & 0xffff;
      uVar14 = func_0x0c4347a8();
      func_0x0c434b90();
      func_0x0c434a28();
      iVar10 = func_0x0c068350((undefined *)((int)param_3 + (uVar7 & 0xffff)),0x400 - uVar15,
                               0x2c63a528,uVar14);
      puVar9 = (ushort *)(iVar10 + uVar15);
      goto code_r0x0c0d0c24;
    }
    uVar14 = 0x2c63a3b3;
  }
  func_0x0c06b0e8(0,uVar14);
  goto code_r0x0c0d09a6;
code_r0x0c050e24:
  if ((ushort *)0x1f8 < param_2) {
    uVar7 = func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dce92);
    return uVar7;
  }
  _UNK_0c0d0ec0 = (ushort *)0x4621465a;
  _UNK_0c0d0ec4 = (ushort *)0xf22e4628;
  return param_1;
code_r0x0c0d110a:
  if (puVar12 == unaff_r9) {
    func_0x0c06b0e8(6,0x2c63a80d);
    uVar7 = 1;
  }
  else {
code_r0x0c0d1112:
    func_0x0c06b0e8(4,0x2c63a7f2,puVar12,unaff_r9);
code_r0x0c0d111a:
    uVar7 = 0;
  }
  func_0x0c2fdba4(unaff_r5);
code_r0x0c0d0f6c:
  func_0x0c070790(param_3);
  return uVar7;
}


