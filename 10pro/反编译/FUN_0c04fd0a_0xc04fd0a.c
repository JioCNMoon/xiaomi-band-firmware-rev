// FUN_0c04fd0a @ 0xc04fd0a  (thumb)

int FUN_0c04fd0a(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  byte *pbVar11;
  int iVar12;
  int unaff_r4;
  char cVar13;
  int iVar14;
  int unaff_r7;
  short *psVar15;
  int unaff_r8;
  short sVar16;
  int unaff_r10;
  short sVar17;
  char in_ZR;
  int in_stack_0000002c;
  int iStack00000030;
  byte *in_stack_00000034;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  int in_stack_0000004c;
  int in_stack_00000050;
  int in_stack_0000005c;
  int in_stack_0000006c;
  int in_stack_00000074;
  int in_stack_00000078;
  int in_stack_00000084;
  uint in_stack_00000090;
  int in_stack_00000094;
  int in_stack_000000c0;
  uint in_stack_000000c8;
  
  iStack00000030 = param_3;
  if (((in_ZR == '\0') && (*(int *)(unaff_r10 + 0xe8) != param_1)) &&
     (0 < *(int *)(unaff_r10 + 0xe8))) {
    func_0x0c0c79b0(param_3,unaff_r10 +
                            (unaff_r4 *
                             ((*(int *)(unaff_r10 + 0xac) - in_stack_00000040) - param_2 / 400) +
                            0x8c) * 2,param_4 << 1);
    unaff_r4 = *(int *)(unaff_r10 + 0x70);
  }
  iVar8 = *(int *)(unaff_r10 + 0xac);
  if (unaff_r4 * (iVar8 - in_stack_00000074) < 1) {
    func_0x0c0c79b0(unaff_r10 + 0x118,in_stack_00000044 + unaff_r4 * (in_stack_00000074 - iVar8) * 2
                    ,unaff_r4 * iVar8 * 2);
  }
  else {
    iVar8 = unaff_r4 * ((iVar8 - unaff_r8) - in_stack_00000040) * 2;
    func_0x0c0c7898(unaff_r10 + 0x118,unaff_r10 + (unaff_r4 * unaff_r8 + 0x8c) * 2,iVar8);
    func_0x0c0c79b0(iVar8 + 0x118 + unaff_r10,in_stack_00000044,unaff_r4 * in_stack_00000074 * 2);
  }
  if ((*(short *)(unaff_r10 + 0xd0) != 0x7fff) || (unaff_r7 != 0x7fff)) {
    FUN_0c04dd74(in_stack_00000044);
  }
  iVar8 = *(int *)(unaff_r10 + 0xe4);
  *(short *)(unaff_r10 + 0xd0) = (short)unaff_r7;
  if (iVar8 == 0x3e9) {
    if (*(int *)(unaff_r10 + 0xc4) == 1) {
      if (in_stack_0000003c < 24000) {
        in_stack_0000003c = 24000;
      }
      iVar9 = (in_stack_0000003c + -24000) * 2;
      if (0x3fff < iVar9) {
        iVar9 = 0x4000;
      }
      *(int *)(unaff_r10 + 0x5c) = iVar9;
      if (*(int *)(unaff_r10 + 0x104) == 0) goto LAB_0c0502d4;
    }
    else if ((*(int *)(unaff_r10 + 0x104) == 0) && (*(int *)(unaff_r10 + 0x70) == 2))
    goto LAB_0c0502de;
    iVar9 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
LAB_0c04fece:
    iVar9 = iVar9 + 0x25;
    if (iVar9 != in_stack_0000005c * 8 &&
        iVar9 + in_stack_0000005c * -8 < 0 == SBORROW4(iVar9,in_stack_0000005c * 8)) {
      iVar9 = 0;
      *(undefined4 *)(unaff_r10 + 0xfc) = 0;
      in_stack_0000004c = 0;
      goto LAB_0c050552;
    }
    Hkc(&stack0x000000ac,in_stack_0000004c,0xc);
LAB_0c04f114:
    if (in_stack_0000004c == 0) {
      iVar8 = *(int *)(unaff_r10 + 0xe4);
      goto LAB_0c04f120;
    }
    Hkc(&stack0x000000ac,in_stack_0000006c,1);
    iVar8 = *(int *)(unaff_r10 + 0xe4);
    if (iVar8 == 0x3e9) {
      iVar9 = in_stack_0000005c - (LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0xe >> 3);
      if (in_stack_00000078 <= iVar9) {
        iVar9 = in_stack_00000078;
      }
      if (iVar9 < 2) {
        iVar9 = 2;
      }
      FUN_0c05b094(&stack0x000000ac,iVar9 + -2,0x100);
      iVar8 = *(int *)(unaff_r10 + 0xe4);
    }
    else {
      iVar9 = in_stack_0000005c - (LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0x19 >> 3);
      if (in_stack_00000078 <= iVar9) {
        iVar9 = in_stack_00000078;
      }
      if (iVar9 < 2) {
        iVar9 = 2;
      }
    }
LAB_0c04f12a:
    if ((iVar8 == 0x3ea) || (iVar8 != 1000)) goto LAB_0c050552;
    iVar12 = LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0x19 >> 3;
    FUN_0c05b26c(&stack0x000000ac);
    iVar8 = iVar12;
  }
  else {
    if (in_stack_0000003c < 24000) {
      in_stack_0000003c = 24000;
    }
    iVar9 = (in_stack_0000003c + -24000) * 2;
    if (0x3fff < iVar9) {
      iVar9 = 0x4000;
    }
    *(int *)(unaff_r10 + 0x5c) = iVar9;
    if (*(int *)(unaff_r10 + 0x104) == 0) {
LAB_0c0502d4:
      if (*(int *)(unaff_r10 + 0x70) == 2) {
LAB_0c0502de:
        sVar16 = *(short *)(unaff_r10 + 200);
        iVar9 = *(int *)(unaff_r10 + 0x5c);
        if (sVar16 < 0x4000) {
LAB_0c050818:
          sVar16 = sVar16 * -2 + 0x7fff;
        }
        else {
          if (0x3fff < iVar9) goto LAB_0c04f0d8;
          if (sVar16 != 0x4000) goto LAB_0c050818;
          sVar16 = 0;
        }
        if ((short)iVar9 == 0x4000) {
          sVar17 = 0;
        }
        else {
          sVar17 = 0x7fff - (short)(iVar9 << 1);
        }
        iVar9 = 48000 / *(int *)(unaff_r10 + 0x90);
        psVar15 = *(short **)(in_stack_00000094 + 0x34);
        iVar8 = *(int *)(in_stack_00000094 + 4) / iVar9;
        if (iVar8 < 1) {
          iVar8 = 0;
          goto LAB_0c0503a0;
        }
        iVar12 = 0;
        do {
          sVar1 = *(short *)(in_stack_00000044 + iVar12 * 4);
          sVar2 = *(short *)(in_stack_00000044 + 2 + iVar12 * 4);
          sVar3 = (short)((int)*psVar15 * (int)*psVar15 >> 0xf);
          sVar3 = (short)((uint)((int)(short)((int)(short)(0x7fff - sVar3) * (int)sVar16 +
                                              (int)sVar3 * (int)sVar17 >> 0xf) *
                                 (int)(short)((int)sVar1 - (int)sVar2 >> 1) * 2) >> 0x10);
          *(short *)(in_stack_00000044 + iVar12 * 4) = sVar1 - sVar3;
          *(short *)(in_stack_00000044 + 2 + iVar12 * 4) = sVar3 + sVar2;
          iVar12 = iVar12 + 1;
          psVar15 = psVar15 + iVar9;
        } while (iVar8 != iVar12);
        for (; iVar8 < unaff_r8; iVar8 = iVar8 + 1) {
LAB_0c0503a0:
          sVar16 = *(short *)(in_stack_00000044 + iVar8 * 4);
          sVar1 = *(short *)(in_stack_00000044 + 2 + iVar8 * 4);
          sVar2 = (short)((uint)((int)sVar17 * (int)(short)((int)sVar16 - (int)sVar1 >> 1) * 2) >>
                         0x10);
          *(short *)(in_stack_00000044 + iVar8 * 4) = sVar16 - sVar2;
          *(short *)(in_stack_00000044 + 2 + iVar8 * 4) = sVar2 + sVar1;
        }
        iVar8 = *(int *)(unaff_r10 + 0xe4);
        *(short *)(unaff_r10 + 200) = (short)*(undefined4 *)(unaff_r10 + 0x5c);
      }
    }
LAB_0c04f0d8:
    if (iVar8 != 0x3ea) {
      iVar9 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      if (iVar8 == 0x3e9) goto LAB_0c04fece;
      iVar9 = iVar9 + 0x11;
      if (iVar9 == in_stack_0000005c * 8 ||
          iVar9 + in_stack_0000005c * -8 < 0 != SBORROW4(iVar9,in_stack_0000005c * 8))
      goto LAB_0c04f114;
LAB_0c04f120:
      iVar9 = 0;
      *(undefined4 *)(unaff_r10 + 0xfc) = 0;
      in_stack_0000004c = 0;
      goto LAB_0c04f12a;
    }
    iVar9 = 0;
    *(undefined4 *)(unaff_r10 + 0xfc) = 0;
    in_stack_0000004c = 0;
LAB_0c050552:
    iVar8 = in_stack_0000005c - iVar9;
    app_demonstrate_data_init(&stack0x000000ac,iVar8);
    iVar12 = 0;
  }
  if (*(int *)(unaff_r10 + 0xe4) == 0x3e9) {
    FUN_0c058394();
  }
  else {
    FUN_0c058394();
  }
  if (in_stack_0000004c == 0) {
    FUN_0c058394();
    iVar5 = *(int *)(unaff_r10 + 0xe4);
    if (iVar5 != 1000) goto LAB_0c04f19a;
    iVar5 = *(int *)(unaff_r10 + 0xc4);
    iVar8 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
    if (iVar8 < 400) {
      iVar4 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      iVar6 = 1000;
      goto LAB_0c04f27a;
    }
    bVar7 = 0xf0;
    iVar4 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
  }
  else {
    if (in_stack_0000006c == 0) {
      FUN_0c058394();
      iVar5 = *(int *)(unaff_r10 + 0xe4);
      if (iVar5 != 1000) goto LAB_0c04f19a;
LAB_0c05042c:
      FUN_0c058394();
      FUN_0c058394();
      FUN_0c058394();
      FUN_0c058394();
      FUN_0c058394();
      iStack00000030 = iVar8;
      if (*(int *)(unaff_r10 + 0xe4) == 0x3e9) {
        iStack00000030 = iVar12;
        app_demonstrate_data_init(&stack0x000000ac,iVar12);
      }
      FUN_0c054b80();
      iVar8 = FUN_0c054b80();
      if (iVar8 < 0) {
        return -3;
      }
      FUN_0c058394();
LAB_0c0504fe:
      iVar6 = *(int *)(unaff_r10 + 0xe4);
      iVar4 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
LAB_0c04f266:
      iVar5 = *(int *)(unaff_r10 + 0xc4);
      iVar8 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
      if (iVar8 < 400) {
LAB_0c04f27a:
        iVar14 = 0;
        do {
          iVar8 = iVar8 * 2;
          iVar14 = iVar14 + 1;
        } while (iVar8 < 400);
      }
      else {
        iVar14 = 0;
      }
      cVar13 = (char)iVar14;
      if (iVar6 != 1000) {
        if (iVar6 == 0x3ea) {
          bVar7 = (byte)(iVar14 << 3) |
                  (byte)((in_stack_00000048 - 0x44eU & ~((int)(in_stack_00000048 - 0x44eU) >> 0x1f))
                        << 5) | 0x80;
        }
        else {
          bVar7 = (cVar13 + -2) * '\b' | (char)in_stack_00000048 * '\x10' | 0x60;
        }
        goto LAB_0c04f2b2;
      }
    }
    else {
      cVar13 = '\0';
      FUN_0c058394();
      FUN_0c058394();
      FUN_0c058394();
      iVar5 = FUN_0c054b80();
      if (iVar5 < 0) {
        return -3;
      }
      FUN_0c058394();
      FUN_0c058394();
      FUN_0c058394();
      iVar5 = *(int *)(unaff_r10 + 0xe4);
      if (iVar5 != 1000) {
LAB_0c04f19a:
        if ((*(int *)(unaff_r10 + 0xe8) != iVar5) && (0 < *(int *)(unaff_r10 + 0xe8))) {
          FUN_0c058394();
          FUN_0c054b80();
          FUN_0c058394();
        }
        iVar4 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
        if (iVar4 == iVar8 * 8 || iVar4 + iVar8 * -8 < 0 != SBORROW4(iVar4,iVar8 * 8)) {
          if (in_stack_0000004c == 0) {
            FUN_0c058394();
            iVar12 = FUN_0c054b80();
            if (iVar12 < 0) {
              return -3;
            }
            goto LAB_0c0504fe;
          }
          if (in_stack_0000006c == 0) {
            FUN_0c058394();
            iVar12 = FUN_0c054b80();
            if (iVar12 < 0) {
              return -3;
            }
            goto LAB_0c05042c;
          }
          if ((*(int *)(unaff_r10 + 0xe4) == 0x3e9) && (*(int *)(unaff_r10 + 0x94) != 0)) {
            FUN_0c058394();
          }
          FUN_0c058394();
          iVar12 = FUN_0c054b80();
          if (iVar12 < 0) {
            return -3;
          }
          iVar6 = *(int *)(unaff_r10 + 0xe4);
          if ((iVar6 == 0x3e9) && (*(int *)(unaff_r10 + 0x94) != 0)) {
            func_0x0c0c7898(in_stack_00000084 + iVar12,in_stack_00000084 + iVar8,iVar9);
            iVar6 = *(int *)(unaff_r10 + 0xe4);
          }
          iVar4 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
        }
        else {
          if ((in_stack_0000004c != 0) && (in_stack_0000006c == 0)) goto LAB_0c05042c;
          iVar6 = *(int *)(unaff_r10 + 0xe4);
        }
        goto LAB_0c04f266;
      }
      iVar8 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
      iVar5 = *(int *)(unaff_r10 + 0xc4);
      iVar4 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      iVar6 = 1000;
      if (iVar8 < 400) goto LAB_0c04f27a;
    }
    bVar7 = (cVar13 + -2) * '\b';
  }
  bVar7 = bVar7 | ((char)in_stack_00000048 + -0x4d) * ' ';
LAB_0c04f2b2:
  if (iVar5 == 2) {
    bVar7 = bVar7 | 4;
  }
  *in_stack_00000034 = bVar7;
  *(uint *)(unaff_r10 + 0x89c) = in_stack_00000090 ^ in_stack_000000c8;
  if (in_stack_00000050 == 0) {
    uVar10 = *(undefined4 *)(unaff_r10 + 0xe4);
  }
  else {
    uVar10 = 0x3ea;
  }
  *(undefined4 *)(unaff_r10 + 0xe8) = uVar10;
  *(int *)(unaff_r10 + 0xf0) = unaff_r8;
  *(undefined4 *)(unaff_r10 + 0xec) = *(undefined4 *)(unaff_r10 + 0xc4);
  *(undefined4 *)(unaff_r10 + 0x100) = 0;
  if (iVar4 == in_stack_0000005c * 8 ||
      iVar4 + in_stack_0000005c * -8 < 0 != SBORROW4(iVar4,in_stack_0000005c * 8)) {
    if (((*(int *)(unaff_r10 + 0xe4) == 1000) && (in_stack_0000004c == 0)) && (2 < iVar12)) {
      pbVar11 = in_stack_00000034 + iVar12 + 1;
      do {
        pbVar11 = pbVar11 + -1;
        if (*pbVar11 != 0) break;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 2);
    }
  }
  else {
    iVar12 = 1;
    in_stack_00000034[1] = 0;
    *(undefined4 *)(unaff_r10 + 0x89c) = 0;
  }
  iVar12 = iVar9 + 1 + iVar12;
  if (*(int *)(unaff_r10 + 0x94) != 0) {
    return iVar12;
  }
  iVar8 = FUN_0c04dcb0(in_stack_00000034,iVar12,in_stack_0000002c);
  if (iVar8 != 0) {
    return -3;
  }
  return in_stack_0000002c;
}


