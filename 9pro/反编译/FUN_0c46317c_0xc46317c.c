// FUN_0c46317c @ 0xc46317c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c46317c(void)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  float *unaff_r4;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  undefined8 unaff_d8;
  int iStack00000018;
  int in_stack_0000001c;
  float *pfStack00000020;
  int iStack00000030;
  float in_stack_0000006c;
  undefined4 in_stack_00000070;
  int in_stack_00000074;
  int in_stack_00000078;
  undefined4 in_stack_00000084;
  float in_stack_00000088;
  undefined4 in_stack_0000008c;
  int in_stack_00000090;
  undefined4 in_stack_00000094;
  
  FUN_0c40ac9c(0x2c791864,0x200d9dc0,0x200d9dc0,0x40);
  FUN_0c40ac9c(0x2c78fa98,0x200d9dc0,0x200d9dc0,0x10);
  osThreadCreate(0x200d9dc0,0x20,4);
  FUN_0c43f1c4(0x200d9dc0,0x2c798540,0x20,0x200e1b90);
  pfVar3 = unaff_r4 + 0xa2;
  pfVar5 = &stack0x0000006c;
  do {
    fVar1 = *pfVar3;
    fVar4 = pfVar3[1];
    pfVar3 = pfVar3 + 2;
    *pfVar5 = fVar1;
    pfVar5[1] = fVar4;
    pfVar5 = pfVar5 + 2;
  } while (pfVar3 != unaff_r4 + 0xa8);
  in_stack_00000084 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  FUN_0c40b594(unaff_r4 + 0x45,0x200d7dc0,0x2c782f64,&stack0x0000006c);
  FUN_0c40b594(unaff_r4 + 100,0x200d7e40,0x2c782f64);
  FUN_0c40b594(unaff_r4 + 0x83,0x200d7ec0,0x2c782f64);
  func_0x0c4349f0(0x200d7f40,0x200e1cec,0x80);
  func_0x0c4349f0(0x200d7fc0,0x200e1b90,0x80);
  in_stack_00000090 = 0x42;
  in_stack_00000094 = 0x20;
  in_stack_00000088 = -10.23329;
  in_stack_0000008c = 0x399ab3c9;
  FUN_0c40b31c(_FUN_0c46333c,0x2c782de0,in_stack_0000001c,0x200d8040);
  FUN_0c40b470(0x200d8040,0x2c782e60,0x2c782ee0,0x20);
  FUN_0c40ac18(0x3f5504c8,0x200d8040,0x20);
  FUN_0c40b53c(pfVar3,0x200d80c0,0x2c78427c);
  FUN_0c40b53c(unaff_r4 + 0xc9,0x200d8140,0x2c7838b0);
  iStack00000018 = 0x2c786fb8;
  iVar8 = 0x2c7881c0;
  iVar10 = 0x2c785e30;
  iStack00000030 = 0;
  do {
    iVar12 = 0;
    iVar9 = iVar8 + -0x3578;
    do {
      iVar6 = 0;
      iVar11 = 0x200d87c0;
      do {
        iVar2 = iVar6 * 0x80 + 0x200d7dc0;
        pfStack00000020 = (float *)0x200d7dc0;
        FUN_0c40b2ec(iVar2,iVar11,iVar9);
        FUN_0c40b2ec(iVar2,iVar11 + -0x200,iVar9 + 0x4a0);
        FUN_0c40b2ec(iVar2,iVar11 + -0x100,iVar9 + 0x940);
        iVar11 = iVar11 + 0x20;
        iVar6 = iVar6 + 1;
      } while (iVar6 != 8);
      iVar6 = 0;
      func_0x0c4349c0(&stack0x00000088,0,0x100);
      do {
        iVar11 = 0;
        pfVar5 = (float *)((int)&stack0x00000088 + iVar6);
        do {
          fVar1 = 0.0;
          iVar2 = 0;
          pfVar3 = (float *)(iVar6 + 0x200d85c0);
          do {
            fVar4 = *pfVar3;
            pfVar3 = pfVar3 + 1;
            iVar2 = iVar2 + 1;
            fVar1 = fVar1 + fVar4 * *(float *)((int)pfVar3 + (iVar11 - iVar6) + 0xfc);
          } while (iVar2 != 8);
          fVar4 = (float)FUN_0c487eb0(0x41000000);
          iVar11 = iVar11 + 0x20;
          *pfVar5 = fVar1 / fVar4;
          pfVar5 = pfVar5 + 1;
        } while (iVar11 != 0x100);
        iVar6 = iVar6 + 0x20;
      } while (iVar6 != 0x100);
      iVar6 = 0;
      pfVar5 = &stack0x00000088;
      do {
        fVar1 = *pfVar5;
        pfVar3 = pfVar5 + 1;
        pfVar7 = pfVar5 + 8;
        do {
          fVar4 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          if ((int)((uint)(fVar1 < fVar4) << 0x1f) < 0) {
            fVar1 = fVar4;
          }
        } while (pfVar7 != pfVar3);
        fVar4 = 0.0;
        pfVar3 = pfVar5;
        do {
          fVar15 = (float)FUN_0c48c028(*pfVar3 - fVar1);
          *pfVar3 = fVar15;
          pfVar3 = pfVar3 + 1;
          fVar4 = fVar4 + fVar15;
        } while (pfVar7 != pfVar3);
        do {
          *pfVar5 = *pfVar5 / fVar4;
          pfVar5 = pfVar5 + 1;
        } while (pfVar7 != pfVar5);
        iVar6 = iVar6 + 1;
      } while (iVar6 != 8);
      iVar6 = 0;
      iVar11 = iVar12 << 3;
      do {
        iVar2 = 0;
        pfVar5 = (float *)(iVar11 * 4 + 0x200d81c0);
        do {
          *pfVar5 = 0.0;
          pfVar3 = (float *)((int)&stack0x00000088 + iVar6);
          iVar14 = 0;
          pfVar7 = pfVar5 + 1 + (0x17f - iVar11);
          do {
            fVar1 = *pfVar3;
            pfVar3 = pfVar3 + 1;
            iVar14 = iVar14 + 1;
            *pfVar5 = *pfVar5 + fVar1 * *pfVar7;
            pfVar7 = pfVar7 + 8;
          } while (iVar14 != 8);
          iVar2 = iVar2 + 1;
          pfVar5 = pfVar5 + 1;
        } while (iVar2 != 8);
        iVar6 = iVar6 + 0x20;
        iVar11 = iVar11 + 0x20;
      } while (iVar6 != 0x100);
      iVar12 = iVar12 + 1;
      iVar9 = iVar9 + 0x128;
    } while (iVar12 != 4);
    pfVar5 = pfStack00000020;
    do {
      in_stack_00000090 = 0x20;
      in_stack_00000094 = 0x20;
      in_stack_00000088 = *(float *)(iVar10 + -8);
      in_stack_0000008c = *(undefined4 *)(iVar10 + -4);
      pfVar7 = pfVar5 + 0x100;
      FUN_0c40b1a0(iVar8 + -0x2798,iVar10,pfVar7,pfVar5 + 0x200);
      FUN_0c43f1f0(pfVar5 + 0x200,pfVar5,iVar8 + -0x2310,iVar8 + -0x2290);
      func_0x0c4349c0(&stack0x00000088,0,0x200);
      FUN_0c40b1a0(iVar8 + -0x2210,iStack00000018,pfVar5,&stack0x00000088);
      iVar9 = 0;
      pfVar3 = &stack0x00000088;
      do {
        iVar9 = iVar9 + 1;
        if ((int)((uint)(*pfVar3 < 0.0) << 0x1f) < 0) {
          *pfVar3 = 0.0;
        }
        pfVar3 = pfVar3 + 1;
      } while (iVar9 != 0x80);
      FUN_0c40b1a0(iVar8 + -0x1008,iVar8,&stack0x00000088,pfVar7);
      FUN_0c43f1f0(pfVar7,pfVar5,iVar8 + 0x80,iVar8 + 0x100);
      pfVar5 = pfVar5 + 0x20;
    } while (pfVar5 != (float *)0x200d81c0);
    iVar8 = iVar8 + 0x36f8;
    iStack00000018 = iStack00000018 + 0x36f8;
    iVar10 = iVar10 + 0x36f8;
    iStack00000030 = iStack00000030 + 0x36f8;
  } while (iStack00000030 != 0x6df0);
  iVar8 = 0;
  pfVar5 = (float *)0x200d81c0;
  do {
    iVar10 = 0;
    *pfVar5 = 0.0;
    pfVar3 = pfVar5 + -0x100;
    do {
      iVar10 = iVar10 + 1;
      *pfVar5 = *pfVar5 + *pfVar3;
      pfVar3 = pfVar3 + 0x20;
    } while (iVar10 != 8);
    iVar8 = iVar8 + 1;
    pfVar5 = pfVar5 + 1;
  } while (iVar8 != 0x20);
  in_stack_00000090 = 0;
  pfVar5 = (float *)0x200d81c0;
  do {
    in_stack_00000090 = in_stack_00000090 + 1;
    *pfVar5 = *pfVar5 * 0.125;
    pfVar5 = pfVar5 + 1;
  } while (in_stack_00000090 != 0x20);
  in_stack_00000088 = -2.393104;
  in_stack_0000008c = 0x3c8c01d1;
  in_stack_00000094 = 0x40;
  FUN_0c40b1a0(0x2c78ba38,0x2c78c240,0x200d81c0);
  FUN_0c40b470(0x200d7dc0,0x2c78c340,0x2c78c440,0x40);
  FUN_0c40ac18(0x3debde75,0x200d7dc0,0x40);
  in_stack_00000090 = 7;
  in_stack_00000094 = 3;
  in_stack_00000088 = -2.605765;
  in_stack_0000008c = 0x38b6f0ce;
  FUN_0c40b31c(0x2c78c544,0x2c78c578,&stack0x0000006c,0x200d7ec0);
  FUN_0c40b470(0x200d7ec0,0x2c78c584,0x2c78c590,3);
  FUN_0c40ac18(0x3e862652,0x200d7ec0,3);
  func_0x0c4349c0(&stack0x00000088,0,0x90);
  pfVar3 = _FUN_0c46397c;
  in_stack_00000074 = 0x43;
  in_stack_00000078 = 0x24;
  in_stack_0000006c = -2.233334;
  in_stack_00000070 = 0x3c83fa96;
  FUN_0c40b1a0(0x2c792d44,0x2c7958b8,_FUN_0c46397c + -0x124,_FUN_0c46397c);
  in_stack_0000006c = -2.37729;
  in_stack_00000074 = 0x24;
  in_stack_00000078 = 0x24;
  in_stack_00000070 = 0x3c86f847;
  FUN_0c40b1a0(0x2c794988,0x2c795a68,0x200d73d0,&stack0x00000088);
  iVar8 = 0;
  pfVar5 = &stack0x00000088;
  pfVar7 = pfVar3;
  do {
    fVar1 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    iVar8 = iVar8 + 1;
    *pfVar7 = *pfVar7 + fVar1;
    pfVar7 = pfVar7 + 1;
  } while (iVar8 != 0x24);
  FUN_0c43f290(_FUN_0c46397c);
  func_0x0c4349c0(&stack0x00000088,0,0x90);
  in_stack_00000074 = 0x43;
  in_stack_0000006c = -2.16581;
  in_stack_00000070 = 0x3c7940be;
  in_stack_00000078 = iVar8;
  FUN_0c40b1a0(0x2c7936b0,0x2c795948,0x200d7dc0);
  iVar10 = 0;
  in_stack_0000006c = -2.46672;
  in_stack_00000070 = 0x3c860b47;
  in_stack_00000074 = iVar8;
  in_stack_00000078 = iVar8;
  FUN_0c40b1a0(0x2c794e98,0x2c795af8,0x200d73d0,&stack0x00000088);
  pfVar7 = (float *)0x200d81c0;
  pfVar5 = &stack0x00000088;
  do {
    fVar1 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    iVar10 = iVar10 + 1;
    *pfVar7 = *pfVar7 + fVar1;
    pfVar7 = pfVar7 + 1;
  } while (iVar10 != 0x24);
  FUN_0c43f290(0x200d81c0);
  func_0x0c4349c0(&stack0x00000088,0,0x90);
  in_stack_00000074 = 0x43;
  in_stack_0000006c = -1.526996;
  in_stack_00000070 = 0x3c361216;
  in_stack_00000078 = iVar10;
  FUN_0c40b1a0(0x2c79401c,0x2c7959d8,0x200d7dc0);
  in_stack_0000006c = -2.165633;
  in_stack_00000070 = 0x3c8ebe6a;
  in_stack_00000074 = iVar10;
  in_stack_00000078 = iVar10;
  FUN_0c40b1a0(0x2c7953a8,0x2c795b88,0x200d73d0,&stack0x00000088);
  pfVar5 = &stack0x00000088;
  iVar8 = 0;
  pfVar7 = pfVar3;
  pfVar13 = pfVar5;
  do {
    fVar1 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    iVar8 = iVar8 + 1;
    *pfVar13 = fVar1 * *pfVar13;
    pfVar13 = pfVar13 + 1;
  } while (iVar8 != 0x24);
  pfVar13 = (float *)0x200d82e0;
  iVar8 = 0;
  pfVar7 = (float *)0x200d82e0;
  do {
    fVar1 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    iVar8 = iVar8 + 1;
    *pfVar7 = *pfVar7 + fVar1;
    pfVar7 = pfVar7 + 1;
  } while (iVar8 != 0x24);
  iVar8 = 0;
  FUN_0c43f2c2(0x200d82e0);
  pfVar7 = (float *)0x200d73d0;
  pfVar5 = (float *)0x200d81c0;
  do {
    fVar1 = (1.0 - *pfVar5) * pfVar5[0x48] + *pfVar5 * *pfVar7;
    iVar8 = iVar8 + 1;
    pfVar5[0x100] = fVar1;
    *pfVar7 = fVar1;
    pfVar7 = pfVar7 + 1;
    pfVar5 = pfVar5 + 1;
  } while (iVar8 != 0x24);
  FUN_0c40ac18(0x3eb18f60,0x200d85c0,0x24);
  func_0x0c4349c0(&stack0x00000088,0,0x90);
  in_stack_0000006c = -3.045568;
  in_stack_00000070 = 0x3cc503f0;
  in_stack_00000074 = iVar8;
  in_stack_00000078 = iVar8;
  FUN_0c40b1a0(0x2c795c4c,0x2c797aac,_FUN_0c46397c + 0xdc);
  in_stack_0000006c = -2.890996;
  in_stack_00000070 = 0x3ca4fe01;
  iVar10 = 0;
  in_stack_00000074 = iVar8;
  in_stack_00000078 = iVar8;
  FUN_0c40b1a0(0x2c796b7c,0x2c797c5c,0x200d7460,&stack0x00000088);
  pfVar5 = &stack0x00000088;
  pfVar7 = pfVar3;
  do {
    fVar1 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    iVar10 = iVar10 + 1;
    *pfVar7 = *pfVar7 + fVar1;
    pfVar7 = pfVar7 + 1;
  } while (iVar10 != 0x24);
  FUN_0c43f290(_FUN_0c46397c);
  func_0x0c4349c0(&stack0x00000088,0,0x90);
  in_stack_0000006c = -4.026608;
  in_stack_00000070 = 0x3cd9bf9f;
  in_stack_00000074 = iVar10;
  in_stack_00000078 = iVar10;
  FUN_0c40b1a0(0x2c79615c,0x2c797b3c,0x200d85c0);
  iVar8 = 0;
  in_stack_0000006c = -4.151861;
  in_stack_00000070 = 0x3d27aba0;
  in_stack_00000074 = iVar10;
  in_stack_00000078 = iVar10;
  FUN_0c40b1a0(0x2c79708c,0x2c797cec,0x200d7460,&stack0x00000088);
  pfVar7 = (float *)0x200d81c0;
  pfVar5 = &stack0x00000088;
  do {
    fVar1 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    iVar8 = iVar8 + 1;
    *pfVar7 = *pfVar7 + fVar1;
    pfVar7 = pfVar7 + 1;
  } while (iVar8 != 0x24);
  FUN_0c43f290(0x200d81c0);
  func_0x0c4349c0(&stack0x00000088,0,0x90);
  in_stack_0000006c = -2.829013;
  in_stack_00000070 = 0x3c974aeb;
  in_stack_00000074 = iVar8;
  in_stack_00000078 = iVar8;
  FUN_0c40b1a0(0x2c79666c,0x2c797bcc,0x200d85c0);
  in_stack_0000006c = -2.485482;
  in_stack_00000070 = 0x3c89f25d;
  in_stack_00000074 = iVar8;
  in_stack_00000078 = iVar8;
  FUN_0c40b1a0(0x2c79759c,0x2c797d7c,0x200d7460,&stack0x00000088);
  pfVar5 = &stack0x00000088;
  iVar8 = 0;
  pfVar7 = pfVar5;
  do {
    fVar1 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    iVar8 = iVar8 + 1;
    *pfVar7 = fVar1 * *pfVar7;
    pfVar7 = pfVar7 + 1;
  } while (iVar8 != 0x24);
  iVar8 = 0;
  do {
    fVar1 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    iVar8 = iVar8 + 1;
    *pfVar13 = *pfVar13 + fVar1;
    pfVar13 = pfVar13 + 1;
  } while (iVar8 != 0x24);
  iVar8 = 0;
  FUN_0c43f2c2(0x200d82e0);
  pfVar3 = (float *)0x200d7460;
  pfVar5 = (float *)0x200d81c0;
  do {
    fVar1 = (1.0 - *pfVar5) * pfVar5[0x48] + *pfVar5 * *pfVar3;
    iVar8 = iVar8 + 1;
    *pfStack00000020 = fVar1;
    pfStack00000020 = pfStack00000020 + 1;
    *pfVar3 = fVar1;
    pfVar3 = pfVar3 + 1;
    pfVar5 = pfVar5 + 1;
  } while (iVar8 != 0x24);
  FUN_0c40ac18(0x3f0d28d3,0x200d7dc0,0x24);
  in_stack_00000088 = -3.449229;
  in_stack_0000008c = 0x3cddd6eb;
  in_stack_00000094 = 0x12;
  in_stack_00000090 = iVar8;
  FUN_0c40b1a0(0x2c797e40,0x2c7980d0,0x200d7dc0,0x200d85c0);
  FUN_0c40b470(0x200d85c0,0x2c7981d0,0x2c7982d0,0x12);
  FUN_0c40ac18(0x3f91ddd3,0x200d85c0,0x12);
  in_stack_00000088 = -4.284789;
  in_stack_0000008c = 0x3d10a968;
  in_stack_00000090 = 0x12;
  in_stack_00000094 = 1;
  FUN_0c40b1a0(0x2c7983d4,0x2c7983f0,0x200d85c0,0x200d7dc0);
  in_stack_00000088 = -1.387265;
  in_stack_0000008c = 0x3bed05b2;
  in_stack_00000090 = 0x12;
  in_stack_00000094 = 1;
  FUN_0c40b1a0(0x2c7983f4,0x2c798410,0x200d85c0,0x200d7dc4);
  fVar1 = fRam200d7dc0 - 0.5;
  iVar8 = (int)((fVar1 * 256.0) / 1500.0 - 5.0);
  *unaff_r4 = fVar1;
  unaff_r4[1] = fRam200d7dc4;
  pfVar5 = (float *)(in_stack_0000001c + iVar8 * 4);
  fVar4 = *pfVar5;
  fVar15 = pfVar5[-1];
  fVar16 = pfVar5[1];
  if (-1 < (int)((uint)((fVar4 - fVar15) * (fVar4 - fVar16) < 0.0) << 0x1f)) {
    fVar4 = (-fVar16 + fVar4 * 2.0) - fVar15;
    fVar4 = ((fVar16 - fVar15) / (fVar4 + fVar4) + (float)(longlong)iVar8 + 5.0) * 60.0 * 25.0 *
            0.00390625;
    if ((fVar4 != fVar1 && fVar4 < fVar1 == (NAN(fVar4) || NAN(fVar1))) &&
       ((int)((uint)(fVar4 - fVar1 < 5.0) << 0x1f) < 0)) {
      FUN_0c486028(fVar4);
      FUN_0c486028(fVar1);
      city_list_create(2,0x2c77f9b9,0x2c77f9a2,0x49);
      fVar1 = fVar4;
    }
  }
  *unaff_r4 = fVar1;
  return;
}


