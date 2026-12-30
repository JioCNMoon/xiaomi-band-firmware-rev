// FUN_0c010480 @ 0xc010480  (thumb)

int FUN_0c010480(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  int in_r3;
  int iVar8;
  undefined4 uVar9;
  byte *pbVar10;
  int unaff_r4;
  int iVar11;
  int unaff_r5;
  int iVar12;
  int unaff_r6;
  char cVar13;
  int unaff_r7;
  int iVar14;
  short *psVar15;
  int unaff_r8;
  short sVar16;
  int unaff_r10;
  short sVar17;
  int in_stack_0000002c;
  byte *in_stack_00000034;
  int in_stack_0000003c;
  int in_stack_00000044;
  int in_stack_00000048;
  int in_stack_0000004c;
  int in_stack_00000050;
  int in_stack_0000005c;
  int in_stack_0000006c;
  int in_stack_00000078;
  int in_stack_00000084;
  uint in_stack_00000090;
  int in_stack_00000094;
  int in_stack_000000c0;
  uint in_stack_000000c8;
  
  iVar12 = unaff_r4 * (unaff_r5 - in_r3) * 2;
  func_0x0c034bdc(unaff_r10 + 0x118,unaff_r10 + (unaff_r4 * unaff_r8 + 0x8c) * 2,iVar12);
  func_0x0c034bec(iVar12 + 0x118 + unaff_r10,in_stack_00000044,unaff_r4 * unaff_r6 * 2);
  if ((*(short *)(unaff_r10 + 0xd0) != 0x7fff) || (unaff_r7 != 0x7fff)) {
    FUN_0c00f1c0(in_stack_00000044);
  }
  iVar12 = *(int *)(unaff_r10 + 0xe4);
  *(short *)(unaff_r10 + 0xd0) = (short)unaff_r7;
  if (iVar12 == 0x3e9) {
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
      iVar8 = 0;
      *(undefined4 *)(unaff_r10 + 0xfc) = 0;
      in_stack_0000004c = 0;
      goto LAB_0c01199e;
    }
    FUN_0c01c36c(&stack0x000000ac,in_stack_0000004c,0xc);
LAB_0c010560:
    if (in_stack_0000004c == 0) {
      iVar12 = *(int *)(unaff_r10 + 0xe4);
      goto LAB_0c01056c;
    }
    FUN_0c01c36c(&stack0x000000ac,in_stack_0000006c,1);
    iVar12 = *(int *)(unaff_r10 + 0xe4);
    if (iVar12 == 0x3e9) {
      iVar8 = in_stack_0000005c - (LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0xe >> 3);
      if (in_stack_00000078 <= iVar8) {
        iVar8 = in_stack_00000078;
      }
      if (iVar8 < 2) {
        iVar8 = 2;
      }
      FUN_0c01c4f8(&stack0x000000ac,iVar8 + -2,0x100);
      iVar12 = *(int *)(unaff_r10 + 0xe4);
    }
    else {
      iVar8 = in_stack_0000005c - (LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0x19 >> 3);
      if (in_stack_00000078 <= iVar8) {
        iVar8 = in_stack_00000078;
      }
      if (iVar8 < 2) {
        iVar8 = 2;
      }
    }
LAB_0c010576:
    if ((iVar12 == 0x3ea) || (iVar12 != 1000)) goto LAB_0c01199e;
    iVar11 = LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0x19 >> 3;
    bes_nand_markbad(&stack0x000000ac);
    iVar12 = iVar11;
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
        sVar16 = *(short *)(unaff_r10 + 200);
        iVar8 = *(int *)(unaff_r10 + 0x5c);
        if (sVar16 < 0x4000) {
LAB_0c011c64:
          sVar16 = sVar16 * -2 + 0x7fff;
        }
        else {
          if (0x3fff < iVar8) goto LAB_0c010524;
          if (sVar16 != 0x4000) goto LAB_0c011c64;
          sVar16 = 0;
        }
        if ((short)iVar8 == 0x4000) {
          sVar17 = 0;
        }
        else {
          sVar17 = 0x7fff - (short)(iVar8 << 1);
        }
        iVar8 = 48000 / *(int *)(unaff_r10 + 0x90);
        psVar15 = *(short **)(in_stack_00000094 + 0x34);
        iVar12 = *(int *)(in_stack_00000094 + 4) / iVar8;
        if (iVar12 < 1) {
          iVar12 = 0;
          goto LAB_0c0117ec;
        }
        iVar11 = 0;
        do {
          sVar1 = *(short *)(in_stack_00000044 + iVar11 * 4);
          sVar2 = *(short *)(in_stack_00000044 + 2 + iVar11 * 4);
          sVar3 = (short)((int)*psVar15 * (int)*psVar15 >> 0xf);
          sVar3 = (short)((uint)((int)(short)((int)(short)(0x7fff - sVar3) * (int)sVar16 +
                                              (int)sVar3 * (int)sVar17 >> 0xf) *
                                 (int)(short)((int)sVar1 - (int)sVar2 >> 1) * 2) >> 0x10);
          *(short *)(in_stack_00000044 + iVar11 * 4) = sVar1 - sVar3;
          *(short *)(in_stack_00000044 + 2 + iVar11 * 4) = sVar3 + sVar2;
          iVar11 = iVar11 + 1;
          psVar15 = psVar15 + iVar8;
        } while (iVar12 != iVar11);
        for (; iVar12 < unaff_r8; iVar12 = iVar12 + 1) {
LAB_0c0117ec:
          sVar16 = *(short *)(in_stack_00000044 + iVar12 * 4);
          sVar1 = *(short *)(in_stack_00000044 + 2 + iVar12 * 4);
          sVar2 = (short)((uint)((int)sVar17 * (int)(short)((int)sVar16 - (int)sVar1 >> 1) * 2) >>
                         0x10);
          *(short *)(in_stack_00000044 + iVar12 * 4) = sVar16 - sVar2;
          *(short *)(in_stack_00000044 + 2 + iVar12 * 4) = sVar2 + sVar1;
        }
        iVar12 = *(int *)(unaff_r10 + 0xe4);
        *(short *)(unaff_r10 + 200) = (short)*(undefined4 *)(unaff_r10 + 0x5c);
      }
    }
LAB_0c010524:
    if (iVar12 != 0x3ea) {
      iVar8 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      if (iVar12 == 0x3e9) goto LAB_0c01131a;
      iVar8 = iVar8 + 0x11;
      if (iVar8 == in_stack_0000005c * 8 ||
          iVar8 + in_stack_0000005c * -8 < 0 != SBORROW4(iVar8,in_stack_0000005c * 8))
      goto LAB_0c010560;
LAB_0c01056c:
      iVar8 = 0;
      *(undefined4 *)(unaff_r10 + 0xfc) = 0;
      in_stack_0000004c = 0;
      goto LAB_0c010576;
    }
    iVar8 = 0;
    *(undefined4 *)(unaff_r10 + 0xfc) = 0;
    in_stack_0000004c = 0;
LAB_0c01199e:
    iVar12 = in_stack_0000005c - iVar8;
    FUN_0c01c6b4(&stack0x000000ac,iVar12);
    iVar11 = 0;
  }
  if (*(int *)(unaff_r10 + 0xe4) == 0x3e9) {
    miwear_algo_service();
  }
  else {
    miwear_algo_service();
  }
  if (in_stack_0000004c == 0) {
    miwear_algo_service();
    iVar5 = *(int *)(unaff_r10 + 0xe4);
    if (iVar5 != 1000) goto LAB_0c0105e6;
    iVar5 = *(int *)(unaff_r10 + 0xc4);
    iVar12 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
    if (iVar12 < 400) {
      iVar4 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      iVar6 = 1000;
      goto LAB_0c0106c6;
    }
    bVar7 = 0xf0;
    iVar4 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
  }
  else {
    if (in_stack_0000006c == 0) {
      miwear_algo_service();
      iVar5 = *(int *)(unaff_r10 + 0xe4);
      if (iVar5 != 1000) goto LAB_0c0105e6;
LAB_0c011878:
      miwear_algo_service();
      miwear_algo_service();
      miwear_algo_service();
      miwear_algo_service();
      miwear_algo_service();
      if (*(int *)(unaff_r10 + 0xe4) == 0x3e9) {
        FUN_0c01c6b4(&stack0x000000ac,iVar11);
      }
      miwear_inject();
      iVar12 = miwear_inject();
      if (iVar12 < 0) {
        return -3;
      }
      miwear_algo_service();
LAB_0c01194a:
      iVar6 = *(int *)(unaff_r10 + 0xe4);
      iVar4 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
LAB_0c0106b2:
      iVar5 = *(int *)(unaff_r10 + 0xc4);
      iVar12 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
      if (iVar12 < 400) {
LAB_0c0106c6:
        iVar14 = 0;
        do {
          iVar12 = iVar12 * 2;
          iVar14 = iVar14 + 1;
        } while (iVar12 < 400);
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
        goto LAB_0c0106fe;
      }
    }
    else {
      cVar13 = '\0';
      miwear_algo_service();
      miwear_algo_service();
      miwear_algo_service();
      iVar5 = miwear_inject();
      if (iVar5 < 0) {
        return -3;
      }
      miwear_algo_service();
      miwear_algo_service();
      miwear_algo_service();
      iVar5 = *(int *)(unaff_r10 + 0xe4);
      if (iVar5 != 1000) {
LAB_0c0105e6:
        if ((*(int *)(unaff_r10 + 0xe8) != iVar5) && (0 < *(int *)(unaff_r10 + 0xe8))) {
          miwear_algo_service();
          miwear_inject();
          miwear_algo_service();
        }
        iVar4 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
        if (iVar4 == iVar12 * 8 || iVar4 + iVar12 * -8 < 0 != SBORROW4(iVar4,iVar12 * 8)) {
          if (in_stack_0000004c == 0) {
            miwear_algo_service();
            iVar11 = miwear_inject();
            if (iVar11 < 0) {
              return -3;
            }
            goto LAB_0c01194a;
          }
          if (in_stack_0000006c == 0) {
            miwear_algo_service();
            iVar11 = miwear_inject();
            if (iVar11 < 0) {
              return -3;
            }
            goto LAB_0c011878;
          }
          if ((*(int *)(unaff_r10 + 0xe4) == 0x3e9) && (*(int *)(unaff_r10 + 0x94) != 0)) {
            miwear_algo_service();
          }
          miwear_algo_service();
          iVar11 = miwear_inject();
          if (iVar11 < 0) {
            return -3;
          }
          iVar6 = *(int *)(unaff_r10 + 0xe4);
          if ((iVar6 == 0x3e9) && (*(int *)(unaff_r10 + 0x94) != 0)) {
            func_0x0c034bdc(in_stack_00000084 + iVar11,in_stack_00000084 + iVar12,iVar8);
            iVar6 = *(int *)(unaff_r10 + 0xe4);
          }
          iVar4 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
        }
        else {
          if ((in_stack_0000004c != 0) && (in_stack_0000006c == 0)) goto LAB_0c011878;
          iVar6 = *(int *)(unaff_r10 + 0xe4);
        }
        goto LAB_0c0106b2;
      }
      iVar12 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
      iVar5 = *(int *)(unaff_r10 + 0xc4);
      iVar4 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      iVar6 = 1000;
      if (iVar12 < 400) goto LAB_0c0106c6;
    }
    bVar7 = (cVar13 + -2) * '\b';
  }
  bVar7 = bVar7 | ((char)in_stack_00000048 + -0x4d) * ' ';
LAB_0c0106fe:
  if (iVar5 == 2) {
    bVar7 = bVar7 | 4;
  }
  *in_stack_00000034 = bVar7;
  *(uint *)(unaff_r10 + 0x89c) = in_stack_00000090 ^ in_stack_000000c8;
  if (in_stack_00000050 == 0) {
    uVar9 = *(undefined4 *)(unaff_r10 + 0xe4);
  }
  else {
    uVar9 = 0x3ea;
  }
  *(undefined4 *)(unaff_r10 + 0xe8) = uVar9;
  *(int *)(unaff_r10 + 0xf0) = unaff_r8;
  *(undefined4 *)(unaff_r10 + 0xec) = *(undefined4 *)(unaff_r10 + 0xc4);
  *(undefined4 *)(unaff_r10 + 0x100) = 0;
  if (iVar4 == in_stack_0000005c * 8 ||
      iVar4 + in_stack_0000005c * -8 < 0 != SBORROW4(iVar4,in_stack_0000005c * 8)) {
    if (((*(int *)(unaff_r10 + 0xe4) == 1000) && (in_stack_0000004c == 0)) && (2 < iVar11)) {
      pbVar10 = in_stack_00000034 + iVar11 + 1;
      do {
        pbVar10 = pbVar10 + -1;
        if (*pbVar10 != 0) break;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 2);
    }
  }
  else {
    iVar11 = 1;
    in_stack_00000034[1] = 0;
    *(undefined4 *)(unaff_r10 + 0x89c) = 0;
  }
  iVar11 = iVar8 + 1 + iVar11;
  if (*(int *)(unaff_r10 + 0x94) != 0) {
    return iVar11;
  }
  iVar12 = Gh3x2xDemoInterruptProcess(in_stack_00000034,iVar11,in_stack_0000002c);
  if (iVar12 != 0) {
    return -3;
  }
  return in_stack_0000002c;
}


