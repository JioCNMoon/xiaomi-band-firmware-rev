// FUN_0c011608 @ 0xc011608  (thumb)

undefined1 * FUN_0c011608(undefined4 param_1,undefined4 param_2,short param_3,int param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  char cVar4;
  int iVar5;
  byte bVar6;
  undefined4 uVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  uint unaff_r5;
  undefined1 *puVar13;
  int unaff_r6;
  char cVar14;
  short unaff_r7;
  int iVar15;
  short *psVar16;
  int unaff_r8;
  short sVar17;
  undefined1 *puVar18;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  short sVar19;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined1 *puStack00000000;
  undefined1 *in_stack_0000002c;
  undefined1 *puStack00000030;
  byte *in_stack_00000034;
  int in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  undefined1 *in_stack_0000004c;
  int in_stack_00000050;
  int in_stack_00000054;
  int in_stack_00000058;
  int in_stack_0000005c;
  undefined4 in_stack_00000060;
  uint in_stack_00000064;
  uint in_stack_00000068;
  int in_stack_0000006c;
  int in_stack_00000070;
  int in_stack_00000074;
  undefined1 *in_stack_00000078;
  int in_stack_00000084;
  uint in_stack_00000090;
  int in_stack_00000094;
  int in_stack_00000098;
  int in_stack_000000c0;
  uint in_stack_000000c8;
  
  iVar10 = (int)(short)(param_3 + (short)(param_4 >> 0xf));
  if (in_ZR || in_NG != in_OV) {
    iVar10 = iVar10 << (unaff_r6 + 2U & 0xff);
  }
  else {
    iVar10 = iVar10 >> (unaff_r5 & 0xff);
  }
  sVar19 = unaff_r7 - (short)(iVar10 >> 1);
  puStack00000030 = *(undefined1 **)(unaff_r10 + 0x70);
  *(undefined1 **)(unaff_r10 + 8) = puStack00000030;
  *(undefined4 *)(unaff_r10 + 0xc) = *(undefined4 *)(unaff_r10 + 0xc4);
  *(int *)(unaff_r10 + 0x20) = (unaff_r8 * 1000) / in_stack_00000054;
  if (in_stack_00000048 == 0x44d) {
    *(undefined4 *)(unaff_r10 + 0x1c) = 8000;
  }
  else {
    if (in_stack_00000048 == 0x44e) {
      uVar7 = 12000;
    }
    else {
      uVar7 = 16000;
    }
    *(undefined4 *)(unaff_r10 + 0x1c) = uVar7;
  }
  if (unaff_r9 == 0x3e9) {
    *(undefined4 *)(unaff_r10 + 0x14) = 16000;
    *(undefined4 *)(unaff_r10 + 0x18) = 16000;
  }
  else {
    *(undefined4 *)(unaff_r10 + 0x14) = 16000;
    *(undefined4 *)(unaff_r10 + 0x18) = 8000;
    if (unaff_r9 == 1000) {
      if (0x32 < unaff_r11) {
        in_stack_00000068 = (uint)(in_stack_00000058 << 4) / 3;
      }
      if ((int)in_stack_00000068 < 8000) {
        iVar8 = *(int *)(unaff_r10 + 0x1c);
        *(undefined4 *)(unaff_r10 + 0x14) = 12000;
        iVar10 = 12000;
        if (iVar8 < 0x2ee1) {
          iVar10 = iVar8;
        }
        *(int *)(unaff_r10 + 0x1c) = iVar10;
        if ((int)in_stack_00000068 < 7000) {
          if (7999 < iVar8) {
            iVar8 = 8000;
          }
          *(int *)(unaff_r10 + 0x1c) = iVar8;
          *(undefined4 *)(unaff_r10 + 0x14) = 8000;
        }
      }
    }
  }
  *(uint *)(unaff_r10 + 0x3c) = (uint)(in_stack_00000038 == 0);
  iVar10 = in_stack_0000005c * 8;
  *(int *)(unaff_r10 + 0x40) = iVar10;
  if ((in_stack_0000004c == (undefined1 *)0x0) || ((int)in_stack_00000078 < 2)) {
    if (in_stack_00000038 == 0) {
      if (unaff_r9 == 0x3e9) goto LAB_0c011096;
    }
    else if (unaff_r9 == 0x3e9) goto LAB_0c0114d0;
  }
  else {
    iVar10 = iVar10 - ((int)in_stack_00000078 * 8 + 1);
    *(int *)(unaff_r10 + 0x40) = iVar10;
    if (unaff_r9 == 0x3e9) {
      iVar10 = iVar10 + -0x14;
      *(int *)(unaff_r10 + 0x40) = iVar10;
      if (in_stack_00000038 == 0) {
LAB_0c011096:
        iVar8 = (*(int *)(unaff_r10 + 0x24) * unaff_r8) / in_stack_00000054;
        if (iVar8 <= iVar10) {
          iVar10 = iVar8;
        }
        *(int *)(unaff_r10 + 0x40) = iVar10;
      }
      else {
LAB_0c0114d0:
        puStack00000000 = *(undefined1 **)(unaff_r10 + 0x34);
        iVar10 = FUN_0c00f2e0((in_stack_00000054 * iVar10) / unaff_r8,in_stack_00000048,
                              unaff_r8 * 0x32 - in_stack_00000054 == 0,in_stack_00000038);
        *(int *)(unaff_r10 + 0x40) = (iVar10 * unaff_r8) / in_stack_00000054;
      }
    }
  }
  if (in_stack_00000070 != 0) {
    iVar8 = (int)puStack00000030 *
            ((*(int *)(unaff_r10 + 0xac) - *(int *)(unaff_r10 + 0x74)) - in_stack_00000054 / 400);
    puStack00000000 = *(undefined1 **)(in_stack_00000094 + 4);
    iVar5 = unaff_r10 + 0x118;
    iVar10 = iVar5 + iVar8 * 2;
    FUN_0c00f1c0(iVar10,iVar10,0,0x7fff);
    func_0x0c034bd4(iVar5,0,iVar8 * 2);
    puStack00000000 = (undefined1 *)0x0;
    FUN_0c02874c(in_stack_00000060,unaff_r10 + 8,iVar5,*(undefined4 *)(unaff_r10 + 0xac));
    puStack00000030 = *(undefined1 **)(unaff_r10 + 0x70);
  }
  puStack00000000 = &stack0x000000ac;
  iVar10 = FUN_0c02874c(in_stack_00000060,unaff_r10 + 8,
                        in_stack_00000044 + in_stack_00000040 * (int)puStack00000030 * 2);
  if (iVar10 != 0) {
    return (undefined1 *)0xfffffffd;
  }
  iVar10 = *(int *)(unaff_r10 + 0xe4);
  if (iVar10 == 1000) {
    iVar8 = *(int *)(unaff_r10 + 0x50);
    if (iVar8 == 8000) {
      in_stack_00000048 = 0x44d;
    }
    else if (iVar8 == 12000) {
      in_stack_00000048 = 0x44e;
    }
    else if (iVar8 == 16000) {
      in_stack_00000048 = 0x44f;
    }
  }
  cVar4 = (char)in_stack_00000048;
  if ((*(int *)(unaff_r10 + 0x60) == 0) || (*(int *)(unaff_r10 + 0x898) != 0)) {
    *(undefined4 *)(unaff_r10 + 0x48) = 0;
    if (in_stack_00000098 == 0) goto LAB_0c01101e;
  }
  else {
    *(undefined4 *)(unaff_r10 + 0x48) = 1;
    if (in_stack_00000098 == 0) {
LAB_0c01101e:
      *(undefined4 *)(unaff_r10 + 0x89c) = 0;
      iVar5 = 0;
      for (iVar8 = *(int *)(unaff_r10 + 0x90) / unaff_r8; iVar8 < 400; iVar8 = iVar8 * 2) {
        iVar5 = iVar5 + 1;
      }
      if (iVar10 == 1000) {
        bVar6 = (cVar4 + -0x4d) * ' ' | ((char)iVar5 + -2) * '\b';
      }
      else if (iVar10 == 0x3ea) {
        bVar6 = (byte)(iVar5 << 3) |
                (byte)((in_stack_00000048 - 0x44eU & ~((int)(in_stack_00000048 - 0x44eU) >> 0x1f))
                      << 5) | 0x80;
      }
      else {
        bVar6 = ((char)iVar5 + -2) * '\b' | cVar4 * '\x10' | 0x60;
      }
      if (*(int *)(unaff_r10 + 0xc4) == 2) {
        bVar6 = bVar6 | 4;
      }
      *in_stack_00000034 = bVar6;
      return (undefined1 *)0x1;
    }
    iVar10 = *(int *)(unaff_r10 + 0xc4) * 0x28 + 0x14;
    iVar8 = (((int)in_stack_0000002c * 4 - iVar10) * 0x1e0) / (48000 / unaff_r11 + 0xf0) + iVar10;
    if (iVar8 < 0) {
      iVar8 = iVar8 + 7;
    }
    puVar18 = (undefined1 *)
              (((iVar10 * (200 - unaff_r11) + *(int *)(unaff_r10 + 0xa0)) * 3) / 0xc80);
    in_stack_00000078 = (undefined1 *)(iVar8 >> 3);
    if ((int)puVar18 <= iVar8 >> 3) {
      in_stack_00000078 = puVar18;
    }
    if (*(int *)(unaff_r10 + 0xc4) * 8 + 4 < (int)in_stack_00000078) {
      in_stack_0000004c = in_stack_00000078;
      if (in_stack_00000078 != (undefined1 *)0x0) {
        in_stack_0000004c = (undefined1 *)0x1;
      }
      if (0x100 < (int)in_stack_00000078) {
        in_stack_00000078 = (undefined1 *)0x101;
      }
    }
    else {
      in_stack_0000004c = (undefined1 *)0x0;
      in_stack_00000078 = (undefined1 *)0x0;
    }
    *(undefined4 *)(unaff_r10 + 0xfc) = 1;
    in_stack_0000006c = 0;
  }
  miwear_algo_service();
  miwear_algo_service();
  miwear_algo_service();
  if (*(int *)(unaff_r10 + 0xe4) == 1000) {
    iVar11 = *(int *)(unaff_r10 + 0x70);
    puStack00000030 = (undefined1 *)(in_stack_00000064 + (in_stack_00000064 & 1));
  }
  else {
    miwear_algo_service();
    miwear_algo_service();
    iVar10 = *(int *)(unaff_r10 + 0xe4);
    if (iVar10 == 0x3e9) {
      if (*(int *)(unaff_r10 + 0x94) != 0) {
        miwear_algo_service();
        miwear_algo_service();
        iVar10 = *(int *)(unaff_r10 + 0xe4);
        goto LAB_0c01112e;
      }
      iVar11 = *(int *)(unaff_r10 + 0x70);
      iVar8 = *(int *)(unaff_r10 + 0x90);
      iVar5 = iVar11 * iVar8;
      puStack00000030 = (undefined1 *)(in_stack_00000064 + (in_stack_00000064 & 1));
    }
    else {
      if (*(int *)(unaff_r10 + 0x94) != 0) {
        miwear_algo_service();
        miwear_algo_service();
        miwear_algo_service();
        iVar10 = *(int *)(unaff_r10 + 0xe4);
      }
LAB_0c01112e:
      iVar11 = *(int *)(unaff_r10 + 0x70);
      iVar8 = *(int *)(unaff_r10 + 0x90);
      iVar5 = iVar8 * iVar11;
      puStack00000030 = (undefined1 *)((in_stack_00000064 & 1) + in_stack_00000064);
      if (iVar10 == 1000) goto LAB_0c010468;
    }
    if ((*(int *)(unaff_r10 + 0xe8) != iVar10) && (0 < *(int *)(unaff_r10 + 0xe8))) {
      func_0x0c034bec(puStack00000030,
                      unaff_r10 +
                      (iVar11 * ((*(int *)(unaff_r10 + 0xac) - in_stack_00000040) - iVar8 / 400) +
                      0x8c) * 2,iVar5 / 400 << 1);
      iVar11 = *(int *)(unaff_r10 + 0x70);
    }
  }
LAB_0c010468:
  iVar10 = *(int *)(unaff_r10 + 0xac);
  if (iVar11 * (iVar10 - in_stack_00000074) < 1) {
    func_0x0c034bec(unaff_r10 + 0x118,in_stack_00000044 + iVar11 * (in_stack_00000074 - iVar10) * 2,
                    iVar11 * iVar10 * 2);
  }
  else {
    iVar10 = iVar11 * ((iVar10 - unaff_r8) - in_stack_00000040) * 2;
    func_0x0c034bdc(unaff_r10 + 0x118,unaff_r10 + (iVar11 * unaff_r8 + 0x8c) * 2,iVar10);
    func_0x0c034bec(iVar10 + 0x118 + unaff_r10,in_stack_00000044,iVar11 * in_stack_00000074 * 2);
  }
  if ((*(short *)(unaff_r10 + 0xd0) != 0x7fff) || (sVar19 != 0x7fff)) {
    puStack00000000 = *(undefined1 **)(in_stack_00000094 + 4);
    FUN_0c00f1c0(in_stack_00000044,in_stack_00000044,(int)*(short *)(unaff_r10 + 0xd0),(int)sVar19);
  }
  iVar10 = *(int *)(unaff_r10 + 0xe4);
  *(short *)(unaff_r10 + 0xd0) = sVar19;
  if (iVar10 == 0x3e9) {
    if (*(int *)(unaff_r10 + 0xc4) == 1) {
      if (in_stack_0000003c < 24000) {
        in_stack_0000003c = 24000;
      }
      iVar8 = (in_stack_0000003c + -24000) * 2;
      if (0x3fff < iVar8) {
        iVar8 = 0x4000;
      }
      *(int *)(unaff_r10 + 0x5c) = iVar8;
      if (*(int *)(unaff_r10 + 0x104) == 0) goto LAB_0c011720;
    }
    else if ((*(int *)(unaff_r10 + 0x104) == 0) && (*(int *)(unaff_r10 + 0x70) == 2))
    goto LAB_0c01172a;
    iVar8 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
LAB_0c01131a:
    iVar8 = iVar8 + 0x25;
    if (iVar8 != in_stack_0000005c * 8 &&
        iVar8 + in_stack_0000005c * -8 < 0 == SBORROW4(iVar8,in_stack_0000005c * 8)) {
      puVar18 = (undefined1 *)0x0;
      *(undefined4 *)(unaff_r10 + 0xfc) = 0;
      in_stack_0000004c = (undefined1 *)0x0;
      goto LAB_0c01199e;
    }
    FUN_0c01c36c(&stack0x000000ac,in_stack_0000004c,0xc);
LAB_0c010560:
    if (in_stack_0000004c == (undefined1 *)0x0) {
      iVar10 = *(int *)(unaff_r10 + 0xe4);
      goto LAB_0c01056c;
    }
    FUN_0c01c36c(&stack0x000000ac,in_stack_0000006c,1);
    iVar10 = *(int *)(unaff_r10 + 0xe4);
    if (iVar10 == 0x3e9) {
      puVar18 = (undefined1 *)
                (in_stack_0000005c - (LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0xe >> 3));
      if ((int)in_stack_00000078 <= (int)puVar18) {
        puVar18 = in_stack_00000078;
      }
      if ((int)puVar18 < 2) {
        puVar18 = (undefined1 *)0x2;
      }
      FUN_0c01c4f8(&stack0x000000ac,puVar18 + -2,0x100);
      iVar10 = *(int *)(unaff_r10 + 0xe4);
    }
    else {
      puVar18 = (undefined1 *)
                (in_stack_0000005c - (LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0x19 >> 3));
      if ((int)in_stack_00000078 <= (int)puVar18) {
        puVar18 = in_stack_00000078;
      }
      if ((int)puVar18 < 2) {
        puVar18 = (undefined1 *)0x2;
      }
    }
LAB_0c010576:
    if ((iVar10 == 0x3ea) || (iVar10 != 1000)) goto LAB_0c01199e;
    puVar12 = (undefined1 *)(LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0x19 >> 3);
    bes_nand_markbad(&stack0x000000ac);
    puVar13 = puVar12;
  }
  else {
    if (in_stack_0000003c < 24000) {
      in_stack_0000003c = 24000;
    }
    iVar8 = (in_stack_0000003c + -24000) * 2;
    if (0x3fff < iVar8) {
      iVar8 = 0x4000;
    }
    *(int *)(unaff_r10 + 0x5c) = iVar8;
    if (*(int *)(unaff_r10 + 0x104) == 0) {
LAB_0c011720:
      if (*(int *)(unaff_r10 + 0x70) == 2) {
LAB_0c01172a:
        sVar19 = *(short *)(unaff_r10 + 200);
        iVar8 = *(int *)(unaff_r10 + 0x5c);
        if (sVar19 < 0x4000) {
LAB_0c011c64:
          sVar17 = sVar19 * -2 + 0x7fff;
        }
        else {
          if (0x3fff < iVar8) goto LAB_0c010524;
          if (sVar19 == 0x4000) {
            unaff_r9 = 0;
          }
          sVar17 = (short)unaff_r9;
          if (sVar19 != 0x4000) goto LAB_0c011c64;
        }
        if ((short)iVar8 == 0x4000) {
          sVar19 = 0;
        }
        else {
          sVar19 = 0x7fff - (short)(iVar8 << 1);
        }
        iVar8 = 48000 / *(int *)(unaff_r10 + 0x90);
        psVar16 = *(short **)(in_stack_00000094 + 0x34);
        iVar10 = *(int *)(in_stack_00000094 + 4) / iVar8;
        if (iVar10 < 1) {
          iVar10 = 0;
          goto LAB_0c0117ec;
        }
        iVar5 = 0;
        do {
          sVar1 = *(short *)(in_stack_00000044 + iVar5 * 4);
          sVar2 = *(short *)(in_stack_00000044 + 2 + iVar5 * 4);
          sVar3 = (short)((int)*psVar16 * (int)*psVar16 >> 0xf);
          sVar3 = (short)((uint)((int)(short)((int)(short)(0x7fff - sVar3) * (int)sVar17 +
                                              (int)sVar3 * (int)sVar19 >> 0xf) *
                                 (int)(short)((int)sVar1 - (int)sVar2 >> 1) * 2) >> 0x10);
          *(short *)(in_stack_00000044 + iVar5 * 4) = sVar1 - sVar3;
          *(short *)(in_stack_00000044 + 2 + iVar5 * 4) = sVar3 + sVar2;
          iVar5 = iVar5 + 1;
          psVar16 = psVar16 + iVar8;
        } while (iVar10 != iVar5);
        for (; iVar10 < unaff_r8; iVar10 = iVar10 + 1) {
LAB_0c0117ec:
          sVar17 = *(short *)(in_stack_00000044 + iVar10 * 4);
          sVar1 = *(short *)(in_stack_00000044 + 2 + iVar10 * 4);
          sVar2 = (short)((uint)((int)sVar19 * (int)(short)((int)sVar17 - (int)sVar1 >> 1) * 2) >>
                         0x10);
          *(short *)(in_stack_00000044 + iVar10 * 4) = sVar17 - sVar2;
          *(short *)(in_stack_00000044 + 2 + iVar10 * 4) = sVar2 + sVar1;
        }
        iVar10 = *(int *)(unaff_r10 + 0xe4);
        *(short *)(unaff_r10 + 200) = (short)*(undefined4 *)(unaff_r10 + 0x5c);
      }
    }
LAB_0c010524:
    if (iVar10 != 0x3ea) {
      iVar8 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      if (iVar10 == 0x3e9) goto LAB_0c01131a;
      iVar8 = iVar8 + 0x11;
      if (iVar8 == in_stack_0000005c * 8 ||
          iVar8 + in_stack_0000005c * -8 < 0 != SBORROW4(iVar8,in_stack_0000005c * 8))
      goto LAB_0c010560;
LAB_0c01056c:
      puVar18 = (undefined1 *)0x0;
      *(undefined4 *)(unaff_r10 + 0xfc) = 0;
      in_stack_0000004c = (undefined1 *)0x0;
      goto LAB_0c010576;
    }
    puVar18 = (undefined1 *)0x0;
    *(undefined4 *)(unaff_r10 + 0xfc) = 0;
    in_stack_0000004c = (undefined1 *)0x0;
LAB_0c01199e:
    puVar13 = (undefined1 *)(in_stack_0000005c - (int)puVar18);
    FUN_0c01c6b4(&stack0x000000ac,puVar13);
    puVar12 = (undefined1 *)0x0;
  }
  if (*(int *)(unaff_r10 + 0xe4) == 0x3e9) {
    miwear_algo_service();
  }
  else {
    miwear_algo_service();
  }
  if (in_stack_0000004c == (undefined1 *)0x0) {
    miwear_algo_service();
    iVar10 = *(int *)(unaff_r10 + 0xe4);
    if (iVar10 != 1000) goto LAB_0c0105e6;
    iVar8 = *(int *)(unaff_r10 + 0xc4);
    iVar10 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
    if (iVar10 < 400) {
      iVar11 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      iVar5 = 1000;
      goto LAB_0c0106c6;
    }
    bVar6 = 0xf0;
    iVar11 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
  }
  else {
    if (in_stack_0000006c == 0) {
      miwear_algo_service();
      iVar10 = *(int *)(unaff_r10 + 0xe4);
      if (iVar10 != 1000) goto LAB_0c0105e6;
LAB_0c011878:
      miwear_algo_service();
      miwear_algo_service();
      miwear_algo_service();
      miwear_algo_service();
      miwear_algo_service();
      puStack00000030 = puVar13;
      if (*(int *)(unaff_r10 + 0xe4) == 0x3e9) {
        puStack00000030 = puVar12;
        FUN_0c01c6b4(&stack0x000000ac,puVar12);
      }
      puStack00000000 = (undefined1 *)0x2;
      miwear_inject();
      puStack00000000 = puVar18;
      iVar10 = miwear_inject();
      if (iVar10 < 0) {
        return (undefined1 *)0xfffffffd;
      }
      miwear_algo_service();
LAB_0c01194a:
      iVar5 = *(int *)(unaff_r10 + 0xe4);
      iVar11 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
LAB_0c0106b2:
      iVar8 = *(int *)(unaff_r10 + 0xc4);
      iVar10 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
      if (iVar10 < 400) {
LAB_0c0106c6:
        iVar15 = 0;
        do {
          iVar10 = iVar10 * 2;
          iVar15 = iVar15 + 1;
        } while (iVar10 < 400);
      }
      else {
        iVar15 = 0;
      }
      cVar14 = (char)iVar15;
      if (iVar5 != 1000) {
        if (iVar5 == 0x3ea) {
          bVar6 = (byte)(iVar15 << 3) |
                  (byte)((in_stack_00000048 - 0x44eU & ~((int)(in_stack_00000048 - 0x44eU) >> 0x1f))
                        << 5) | 0x80;
        }
        else {
          bVar6 = (cVar14 + -2) * '\b' | cVar4 * '\x10' | 0x60;
        }
        goto LAB_0c0106fe;
      }
    }
    else {
      cVar14 = '\0';
      miwear_algo_service();
      miwear_algo_service();
      miwear_algo_service();
      puStack00000000 = puVar18;
      iVar10 = miwear_inject();
      if (iVar10 < 0) {
        return (undefined1 *)0xfffffffd;
      }
      miwear_algo_service();
      miwear_algo_service();
      miwear_algo_service();
      iVar10 = *(int *)(unaff_r10 + 0xe4);
      if (iVar10 != 1000) {
LAB_0c0105e6:
        if ((*(int *)(unaff_r10 + 0xe8) != iVar10) && (0 < *(int *)(unaff_r10 + 0xe8))) {
          miwear_algo_service();
          puStack00000000 = (undefined1 *)0x2;
          miwear_inject();
          miwear_algo_service();
        }
        iVar11 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
        if (iVar11 == (int)puVar13 * 8 ||
            iVar11 + (int)puVar13 * -8 < 0 != SBORROW4(iVar11,(int)puVar13 * 8)) {
          if (in_stack_0000004c == (undefined1 *)0x0) {
            miwear_algo_service();
            puStack00000000 = puVar13;
            puVar12 = (undefined1 *)miwear_inject();
            if ((int)puVar12 < 0) {
              return (undefined1 *)0xfffffffd;
            }
            goto LAB_0c01194a;
          }
          if (in_stack_0000006c == 0) {
            miwear_algo_service();
            puStack00000000 = puVar13;
            puVar12 = (undefined1 *)miwear_inject();
            if ((int)puVar12 < 0) {
              return (undefined1 *)0xfffffffd;
            }
            goto LAB_0c011878;
          }
          if ((*(int *)(unaff_r10 + 0xe4) == 0x3e9) && (*(int *)(unaff_r10 + 0x94) != 0)) {
            miwear_algo_service();
          }
          miwear_algo_service();
          puStack00000000 = puVar13;
          puVar12 = (undefined1 *)miwear_inject();
          if ((int)puVar12 < 0) {
            return (undefined1 *)0xfffffffd;
          }
          iVar5 = *(int *)(unaff_r10 + 0xe4);
          if ((iVar5 == 0x3e9) && (*(int *)(unaff_r10 + 0x94) != 0)) {
            func_0x0c034bdc(puVar12 + in_stack_00000084,puVar13 + in_stack_00000084,puVar18);
            iVar5 = *(int *)(unaff_r10 + 0xe4);
          }
          iVar11 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
        }
        else {
          if ((in_stack_0000004c != (undefined1 *)0x0) && (in_stack_0000006c == 0))
          goto LAB_0c011878;
          iVar5 = *(int *)(unaff_r10 + 0xe4);
        }
        goto LAB_0c0106b2;
      }
      iVar10 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
      iVar8 = *(int *)(unaff_r10 + 0xc4);
      iVar11 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      iVar5 = 1000;
      if (iVar10 < 400) goto LAB_0c0106c6;
    }
    bVar6 = (cVar14 + -2) * '\b';
  }
  bVar6 = bVar6 | (cVar4 + -0x4d) * ' ';
LAB_0c0106fe:
  if (iVar8 == 2) {
    bVar6 = bVar6 | 4;
  }
  *in_stack_00000034 = bVar6;
  *(uint *)(unaff_r10 + 0x89c) = in_stack_00000090 ^ in_stack_000000c8;
  if (in_stack_00000050 == 0) {
    uVar7 = *(undefined4 *)(unaff_r10 + 0xe4);
  }
  else {
    uVar7 = 0x3ea;
  }
  *(undefined4 *)(unaff_r10 + 0xe8) = uVar7;
  *(int *)(unaff_r10 + 0xf0) = unaff_r8;
  *(undefined4 *)(unaff_r10 + 0xec) = *(undefined4 *)(unaff_r10 + 0xc4);
  *(undefined4 *)(unaff_r10 + 0x100) = 0;
  if (iVar11 == in_stack_0000005c * 8 ||
      iVar11 + in_stack_0000005c * -8 < 0 != SBORROW4(iVar11,in_stack_0000005c * 8)) {
    if (((*(int *)(unaff_r10 + 0xe4) == 1000) && (in_stack_0000004c == (undefined1 *)0x0)) &&
       (2 < (int)puVar12)) {
      pcVar9 = puVar12 + 1 + (int)in_stack_00000034;
      do {
        pcVar9 = pcVar9 + -1;
        if (*pcVar9 != '\0') break;
        puVar12 = puVar12 + -1;
      } while (puVar12 != (undefined1 *)0x2);
    }
  }
  else {
    puVar12 = (undefined1 *)0x1;
    in_stack_00000034[1] = 0;
    *(undefined4 *)(unaff_r10 + 0x89c) = 0;
  }
  if (*(int *)(unaff_r10 + 0x94) != 0) {
    return puVar18 + 1 + (int)puVar12;
  }
  iVar10 = Gh3x2xDemoInterruptProcess
                     (in_stack_00000034,puVar18 + 1 + (int)puVar12,in_stack_0000002c);
  if (iVar10 != 0) {
    return (undefined1 *)0xfffffffd;
  }
  return in_stack_0000002c;
}


