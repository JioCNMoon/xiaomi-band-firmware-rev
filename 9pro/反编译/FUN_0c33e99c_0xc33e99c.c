//  @ 0xc33e99c  (thumb)

undefined4 FUN_0c33e99c(char param_1,byte *param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte extraout_r1;
  byte extraout_r1_00;
  byte extraout_r1_01;
  undefined4 uVar9;
  uint uVar10;
  uint extraout_r1_02;
  byte *pbVar11;
  undefined1 *puVar12;
  undefined4 uVar14;
  byte *pbVar15;
  int iVar16;
  byte *pbVar17;
  undefined1 *puVar18;
  short sVar19;
  int unaff_r9;
  int iVar20;
  short sVar21;
  int iVar22;
  undefined8 uVar23;
  uint uStack00000020;
  byte *pbStack00000024;
  byte bStack00000038;
  char cStack00000039;
  undefined2 uStack0000003a;
  byte bStack00000040;
  char cStack00000041;
  char cStack00000042;
  char cStack00000043;
  undefined4 in_stack_00000068;
  int in_stack_000004a0;
  byte in_stack_000004a4;
  undefined4 *in_stack_000004a8;
  undefined1 *puVar13;
  
  uStack00000020 = (uint)in_stack_000004a4;
  cStack00000039 = param_1 * '\x04' + '\x03';
  bStack00000038 = (byte)unaff_r9;
  uStack0000003a = (undefined2)unaff_r9;
  pbStack00000024 = param_2;
  bStack00000040 = bStack00000038;
  cStack00000041 = cStack00000039;
  _cStack00000042 = uStack0000003a;
  func_0x0c4349c0(&stack0x00000174);
  func_0x0c4349c0(&stack0x0000006c);
  if (param_3 == unaff_r9) {
    iVar22 = 100;
  }
  else {
    iVar22 = 0x72;
  }
  iVar4 = func_0x0c3391ec();
  if (iVar4 == 0) {
    func_0x0c06b0e8(6,0x2c6fb6b8,0x2c6fc67d,0x2c6fb6b3);
    func_0x0c06b0e8(6,0x2c6fb6da,0x2c6fc67d,0x2c6fb6b3);
    func_0x0c06b0e8(6,0x2c6fb6fc,0x2c6fc67d,0x2c6fb6b3);
    func_0x0c06b0e8(6,0x2c6fb71a,0x2c6fc67d,0x2c6fb6b3);
    func_0x0c06b0e8(6,0x2c6fb73d,0x2c6fc67d,0x2c6fb6b3);
    func_0x0c06b0e8(6,0x2c6fb764,0x2c6fc67d,0x2c6fb6b3);
    func_0x0c06b0e8(6,0x2c6fb792,0x2c6fc67d,0x2c6fb6b3);
    func_0x0c06b0e8(6,0x2c6fb7c9,0x2c6fc67d,0x2c6fb6b3);
    func_0x0c06b0e8(6,0x2c6fb809,0x2c6fc67d,0x2c6fb6b3);
    func_0x0c06b0e8(6,0x2c6fb834,0x2c6fc67d,0x2c6fb6b3);
    func_0x0c06b0e8(6,0x2c6fb863,0x2c6fc67d,0x2c6fb6b3);
    func_0x0c06b0e8(6,0x2c6fb88b,0x2c6fc67d,0x2c6fb6b3);
    bStack00000040 = 0x61 - *(char *)(param_4 + 6);
    func_0x0c4349f0(&stack0x0000003c,&stack0x00000040,2);
    func_0x0c338ba8(&stack0x0000003c,2);
    func_0x0c06b0e8(6,0x2c6fb8c6,0x2c6fc67d,bStack00000040);
    if (cStack00000043 == '\0') {
      if (cStack00000042 == '\0') {
        if (cStack00000041 == '\0') {
          if (bStack00000040 == 0) {
            sVar19 = 4;
          }
          else {
            sVar19 = 3;
          }
        }
        else {
          sVar19 = 2;
        }
      }
      else {
        sVar19 = 1;
      }
    }
    else {
      sVar19 = 0;
    }
    func_0x0c06b0e8(6,0x2c650dc1,0x2c6fc66d);
    puVar5 = (undefined4 *)func_0x0c07110c(1,0x20);
    iVar16 = 0;
    sVar21 = 4 - sVar19;
    *puVar5 = 0;
    puVar5[2] = 0;
    puVar5[6] = 0;
    puVar5[4] = 0;
    *(short *)(puVar5 + 1) = sVar21;
    *(short *)(puVar5 + 3) = 6 - sVar19;
    *(short *)(puVar5 + 5) = 6 - sVar19;
    uVar9 = func_0x0c07110c(sVar21,1);
    *puVar5 = uVar9;
    func_0x0c4349f0(uVar9,&stack0x00000040,sVar21);
    uVar9 = func_0x0c07110c(*(undefined2 *)(puVar5 + 3),1);
    puVar5[2] = uVar9;
    func_0x0c4349f0(uVar9,&stack0x00000040,sVar21);
    func_0x0c338ba8(puVar5[2],sVar21);
    iVar4 = func_0x0c07110c(*(undefined2 *)(puVar5 + 5),1);
    uVar10 = (uint)*(ushort *)(puVar5 + 3);
    puVar5[4] = iVar4;
    if (*(ushort *)(puVar5 + 5) == uVar10) {
      iVar20 = puVar5[2];
      for (; iVar16 < (int)uVar10; iVar16 = iVar16 + 1) {
        uVar1 = func_0x0c338bda(*(undefined1 *)(iVar20 + iVar16));
        *(undefined1 *)(iVar4 + iVar16) = uVar1;
        uVar10 = extraout_r1_02;
      }
    }
    uVar9 = func_0x0c3396d4(puVar5[2],*(undefined2 *)(puVar5 + 3),puVar5[4],puVar5 + 7);
    puVar5[6] = uVar9;
    func_0x0c4349c0(&stack0x0000027c,0,0x1fc);
    iVar4 = (*pcRam200bd448)(1,3000,&stack0x00000278);
    func_0x0c06b0e8(6,0x2c6fb8ea,0x2c6fc66d,0x128);
    if (iVar4 == 0) {
      func_0x0c4349c0(&stack0x00000278,0,0x200);
      iVar4 = (*pcRam200bd44c)(puVar5[6],*(undefined2 *)(puVar5 + 7),0x200,&stack0x00000278);
      func_0x0c06b0e8(6,0x2c6fb90a,0x2c6fc66d,0x12d);
      func_0x0c339aa8(puVar5);
      if (iVar4 == 0) {
        puVar5 = (undefined4 *)func_0x0c07110c(1,0x20);
        *(undefined2 *)(puVar5 + 1) = 0;
        *(undefined2 *)(puVar5 + 5) = 0;
        *puVar5 = 0;
        puVar5[2] = 0;
        puVar5[6] = 0;
        puVar5[4] = 0;
        *(undefined2 *)(puVar5 + 7) = 0;
        uVar9 = func_0x0c07110c(0,1);
        puVar5[6] = uVar9;
        func_0x0c4349f0(uVar9,&stack0x00000278,0);
        uVar9 = func_0x0c07110c(*(undefined2 *)(puVar5 + 1),1);
        *puVar5 = uVar9;
        uVar9 = func_0x0c07110c(*(undefined2 *)(puVar5 + 5),1);
        puVar5[4] = uVar9;
        func_0x0c339766(puVar5[6],*(undefined2 *)(puVar5 + 7),*puVar5,uVar9);
        func_0x0c06b0e8(6,0x2c651240,0x2c6fc66d);
        func_0x0c4349f0(&stack0x00000170,*puVar5,*(undefined2 *)(puVar5 + 1));
        func_0x0c339aa8(puVar5);
        uVar10 = func_0x0c338c80(&stack0x00000170,4);
        uVar23 = func_0x0c338c80(param_4,6);
        uVar9 = (undefined4)((ulonglong)uVar23 >> 0x20);
        uVar9 = func_0x0c338bf4(&stack0x00000060,uVar9,(int)uVar23,uVar9);
        iVar4 = 4;
        func_0x0c33982c(uVar9,*(uint *)(param_4 + 0xc) ^ uVar10,0);
        pbVar11 = &stack0x00000044;
        pbVar17 = &stack0x00000050;
        pbVar15 = &stack0x00000048;
        do {
          bVar3 = *pbVar11;
          bVar2 = func_0x0c443440(&stack0x00000060);
          *pbVar17 = bVar2 ^ bVar3;
          bVar2 = func_0x0c338ca4(unaff_r9);
          bVar3 = func_0x0c338bda(bVar3);
          iVar4 = iVar4 + -1;
          *pbVar15 = bVar3 ^ bVar2;
          pbVar11 = pbVar11 + 1;
          pbVar17 = pbVar17 + 1;
          pbVar15 = pbVar15 + 1;
        } while (iVar4 != 0);
        uVar10 = func_0x0c338c5c(uVar10,0x20);
        iVar4 = 4;
        do {
          uVar10 = func_0x0c338c5c(uVar10,8);
          bVar3 = func_0x0c443440(&stack0x00000060,0);
          (&stack0x00000050)[iVar4] = bVar3 ^ (byte)uVar10;
          uVar9 = func_0x0c338ca4(unaff_r9);
          bVar3 = func_0x0c338bda(uVar10 & 0xff,uVar9);
          (&stack0x00000048)[iVar4] = bVar3 ^ extraout_r1;
          iVar4 = iVar4 + 1;
        } while (iVar4 != 8);
        puVar5 = (undefined4 *)func_0x0c452c10(&stack0x00000050,0x40);
        if (puVar5 == (undefined4 *)0x0) {
          uVar14 = 0x2c6fb973;
          uVar9 = 0x2c650802;
LAB_0c33ee98:
          func_0x0c06b0e8(6,uVar9,0x2c6fc67d,uVar14);
          return 0xffffffff;
        }
        func_0x0c4349f0(&stack0x00000170,*puVar5,4);
        func_0x0c339aa8(puVar5);
        uVar10 = func_0x0c338c5c(uVar10,0x20);
        uVar6 = func_0x0c33982c(&stack0x00000060,0);
        uVar7 = func_0x0c338c80(&stack0x00000170,4);
        if (uVar10 != (uVar6 ^ uVar7)) {
          func_0x0c06b0e8(6,0x2c6fb98b,0x2c6fc67d,0x2c6fb6b3);
          return 1;
        }
        if (iVar22 != 100) {
          if (iVar22 != 0x72) {
            return 0;
          }
          if (*(int *)(in_stack_000004a0 + 0x1c) == 0) {
            uRam200d5590 = uRam200d5590 + 1;
          }
          for (uVar6 = 0; uVar6 < uRam200d5590; uVar6 = uVar6 + 1) {
            iVar22 = 4;
            pbVar11 = &stack0x00000058;
            pbVar17 = &stack0x00000038;
            pbVar15 = &stack0x0000003c;
            do {
              bVar2 = func_0x0c443440(&stack0x00000060,0);
              bVar3 = *pbVar15;
              *pbVar17 = bVar2 ^ bVar3;
              bVar2 = func_0x0c338ca4(unaff_r9);
              bVar3 = func_0x0c338bda(bVar3);
              iVar22 = iVar22 + -1;
              *pbVar11 = bVar3 ^ bVar2;
              pbVar11 = pbVar11 + 1;
              pbVar17 = pbVar17 + 1;
              pbVar15 = pbVar15 + 1;
            } while (iVar22 != 0);
            puVar5 = (undefined4 *)func_0x0c452c10(&stack0x00000038,0x20,&stack0x00000058);
            if (puVar5 == (undefined4 *)0x0) goto LAB_0c33f1ea;
            func_0x0c4349f0(&stack0x00000170,*puVar5,4);
            func_0x0c339aa8(puVar5);
            uVar23 = func_0x0c338c80(param_4,6);
            uVar9 = (undefined4)((ulonglong)uVar23 >> 0x20);
            func_0x0c338bf4(&stack0x00000060,uVar9,(int)uVar23,uVar9);
            uVar10 = func_0x0c338c80(&stack0x00000170,4);
            uVar7 = func_0x0c33982c(&stack0x00000060,*(uint *)(param_4 + 0xc) ^ uVar10,1);
            iVar22 = 4;
            pbVar11 = &stack0x00000050;
            pbVar17 = &stack0x00000048;
            pbVar15 = &stack0x00000044;
            do {
              bVar3 = *pbVar15;
              bVar2 = func_0x0c443440(&stack0x00000060);
              *pbVar11 = bVar2 ^ bVar3;
              bVar2 = func_0x0c338ca4(unaff_r9);
              bVar3 = func_0x0c338bda(bVar3);
              iVar22 = iVar22 + -1;
              *pbVar17 = bVar3 ^ bVar2;
              pbVar11 = pbVar11 + 1;
              pbVar17 = pbVar17 + 1;
              pbVar15 = pbVar15 + 1;
            } while (iVar22 != 0);
            uVar10 = func_0x0c338c5c(uVar10 ^ uVar7,0x20);
            iVar22 = 4;
            do {
              uVar10 = func_0x0c338c5c(uVar10,8);
              bVar3 = func_0x0c443440(&stack0x00000060,0);
              (&stack0x00000050)[iVar22] = bVar3 ^ (byte)uVar10;
              uVar9 = func_0x0c338ca4(unaff_r9);
              bVar3 = func_0x0c338bda(uVar10 & 0xff,uVar9);
              (&stack0x00000048)[iVar22] = bVar3 ^ extraout_r1_01;
              iVar22 = iVar22 + 1;
            } while (iVar22 != 8);
            puVar5 = (undefined4 *)func_0x0c452c10(&stack0x00000050,0x40);
            if (puVar5 == (undefined4 *)0x0) goto LAB_0c33efcc;
            func_0x0c4349f0(&stack0x00000170,*puVar5,4);
            func_0x0c339aa8(puVar5);
            uVar10 = func_0x0c338c5c(uVar10,0x20);
            uVar7 = func_0x0c33982c(&stack0x00000060,0);
            uVar8 = func_0x0c338c80(&stack0x00000170,4);
            if (uVar10 != (uVar7 ^ uVar8)) {
              uVar14 = 0x2c6fb6b3;
              uVar9 = 0x2c6fbafe;
              goto LAB_0c33ee98;
            }
          }
          bStack00000040 = 0x61 - (char)uStack00000020;
          cStack00000041 = (char)pbStack00000024;
          func_0x0c4349f0(&stack0x0000003c,&stack0x00000040,2);
          func_0x0c338ba8(&stack0x0000003c,2);
          iVar22 = 4;
          pbVar11 = &stack0x0000003c;
          pbVar17 = &stack0x00000038;
          pbVar15 = &stack0x00000058;
          do {
            bVar2 = func_0x0c443440(&stack0x00000060,0);
            bVar3 = *pbVar11;
            *pbVar17 = bVar2 ^ bVar3;
            bVar2 = func_0x0c338ca4(unaff_r9);
            bVar3 = func_0x0c338bda(bVar3);
            iVar22 = iVar22 + -1;
            *pbVar15 = bVar3 ^ bVar2;
            pbVar11 = pbVar11 + 1;
            pbVar17 = pbVar17 + 1;
            pbVar15 = pbVar15 + 1;
          } while (iVar22 != 0);
          puVar5 = (undefined4 *)func_0x0c452c10(&stack0x00000038,0x20,&stack0x00000058);
          if (puVar5 != (undefined4 *)0x0) {
            uVar9 = (*pcRam200bd450)(0);
            func_0x0c06b0e8(6,0x2c6fba09,0x2c6fc67d,uVar9);
            func_0x0c4349f0(&stack0x00000170,*puVar5,4);
            func_0x0c4349f0(&stack0x00000068,puVar5[4],4);
            func_0x0c339aa8(puVar5);
            func_0x0c06b0e8(6,0x2c6fbb38,0x2c6fc67d);
            func_0x0c06b0e8(6,0x2c6fbb51,0x2c6fc67d);
            uVar9 = func_0x0c338c80(&stack0x00000170,4);
            pbVar11 = (byte *)&stack0x00000068;
            puVar18 = (undefined1 *)((int)in_stack_000004a8 + 0xf);
            puVar13 = &stack0x00000170;
            do {
              puVar12 = puVar13 + 1;
              uVar23 = func_0x0c338bda(*puVar13,pbVar11);
              pbVar17 = (byte *)((ulonglong)uVar23 >> 0x20);
              pbVar11 = pbVar17 + 1;
              iVar22 = (int)uVar23 - (uint)*pbVar17;
              if (iVar22 != 0) {
                iVar22 = 1;
              }
              puVar18 = puVar18 + 1;
              *puVar18 = (char)iVar22;
              puVar13 = puVar12;
            } while (puVar18 != (undefined1 *)((int)in_stack_000004a8 + 0x12));
            *in_stack_000004a8 = *(undefined4 *)(in_stack_000004a0 + 0x14);
            uVar14 = *(undefined4 *)(in_stack_000004a0 + 0x1c);
            in_stack_000004a8[2] = uVar10;
            in_stack_000004a8[3] = uVar9;
            in_stack_000004a8[1] = uVar14;
            return 0;
          }
LAB_0c33f1ea:
          uVar9 = 0x2c6fbae6;
          goto LAB_0c33efd6;
        }
        uVar6 = 0;
        uRam200d5590 = 0;
        while( true ) {
          if (*(uint *)(in_stack_000004a0 + 0x18) <= uVar6) {
            uVar9 = (*pcRam200bd450)(0);
            func_0x0c06b0e8(6,0x2c6fba09,0x2c6fc67d,uVar9);
            uVar10 = *(uint *)(in_stack_000004a0 + 0x18) >> 1;
            func_0x0c065434(in_stack_000004a0,*(uint *)(in_stack_000004a0 + 0x18),4,&UNK_0c3b8b9d);
            if (-1 < *(int *)(in_stack_000004a0 + 0x18) << 0x1f) {
              uVar10 = uVar10 - 1;
            }
            *(undefined4 *)(in_stack_000004a0 + 0x14) =
                 *(undefined4 *)(in_stack_000004a0 + uVar10 * 4);
            for (uVar10 = 0; uVar10 < *(uint *)(in_stack_000004a0 + 0x18); uVar10 = uVar10 + 1) {
              func_0x0c06b0e8(6,0x2c6fba36,0x2c6fc67d,uVar10);
            }
            func_0x0c06b0e8(6,0x2c6fba61,0x2c6fc67d,*(undefined4 *)(in_stack_000004a0 + 0x14));
            func_0x0c06b0e8(6,0x2c6fba86,0x2c6fc67d,*(undefined4 *)(in_stack_000004a0 + 0x18));
            func_0x0c06b0e8(6,0x2c6fbab8,0x2c6fc67d,*(undefined4 *)(in_stack_000004a0 + 0x1c));
            return 0;
          }
          iVar22 = 4;
          pbVar15 = &stack0x00000058;
          pbVar11 = &stack0x00000038;
          pbVar17 = &stack0x0000003c;
          do {
            pbStack00000024 = pbVar15;
            bVar2 = func_0x0c443440(&stack0x00000060,0);
            bVar3 = *pbVar17;
            *pbVar11 = bVar2 ^ bVar3;
            bVar2 = func_0x0c338ca4(unaff_r9);
            bVar3 = func_0x0c338bda(bVar3);
            iVar22 = iVar22 + -1;
            pbVar15 = pbStack00000024 + 1;
            *pbStack00000024 = bVar3 ^ bVar2;
            pbVar11 = pbVar11 + 1;
            pbVar17 = pbVar17 + 1;
          } while (iVar22 != 0);
          puVar5 = (undefined4 *)func_0x0c452c10(&stack0x00000038,0x20,&stack0x00000058);
          if (puVar5 == (undefined4 *)0x0) goto LAB_0c33efcc;
          func_0x0c4349f0(&stack0x00000170,*puVar5,4);
          func_0x0c339aa8(puVar5);
          uVar23 = func_0x0c338c80(param_4,6);
          uVar9 = (undefined4)((ulonglong)uVar23 >> 0x20);
          func_0x0c338bf4(&stack0x00000060,uVar9,(int)uVar23,uVar9);
          uVar7 = func_0x0c338c80(&stack0x00000170,4);
          uVar8 = func_0x0c33982c(&stack0x00000060,uVar7 ^ *(uint *)(param_4 + 0xc),1);
          uVar9 = func_0x0c3391ec(uVar10,uVar7 ^ uVar8);
          iVar22 = 4;
          *(undefined4 *)(in_stack_000004a0 + uVar6 * 4) = uVar9;
          pbStack00000024 = &stack0x00000044;
          pbVar11 = &stack0x00000050;
          pbVar17 = &stack0x00000048;
          do {
            bVar3 = *pbStack00000024;
            pbStack00000024 = pbStack00000024 + 1;
            bVar2 = func_0x0c443440(&stack0x00000060);
            *pbVar11 = bVar2 ^ bVar3;
            bVar2 = func_0x0c338ca4(unaff_r9);
            bVar3 = func_0x0c338bda(bVar3);
            iVar22 = iVar22 + -1;
            *pbVar17 = bVar3 ^ bVar2;
            pbVar11 = pbVar11 + 1;
            pbVar17 = pbVar17 + 1;
          } while (iVar22 != 0);
          uVar10 = func_0x0c338c5c(uVar7 ^ uVar8,0x20);
          iVar22 = 4;
          do {
            uVar10 = func_0x0c338c5c(uVar10,8);
            bVar3 = func_0x0c443440(&stack0x00000060,0);
            (&stack0x00000050)[iVar22] = bVar3 ^ (byte)uVar10;
            uVar9 = func_0x0c338ca4(unaff_r9);
            bVar3 = func_0x0c338bda(uVar10 & 0xff,uVar9);
            (&stack0x00000048)[iVar22] = bVar3 ^ extraout_r1_00;
            iVar22 = iVar22 + 1;
          } while (iVar22 != 8);
          puVar5 = (undefined4 *)func_0x0c452c10(&stack0x00000050,0x40);
          if (puVar5 == (undefined4 *)0x0) goto LAB_0c33efcc;
          func_0x0c4349f0(&stack0x00000170,*puVar5,4);
          func_0x0c339aa8(puVar5);
          uVar10 = func_0x0c338c5c(uVar10,0x20);
          uVar7 = func_0x0c33982c(&stack0x00000060,0);
          uVar8 = func_0x0c338c80(&stack0x00000170,4);
          if (uVar10 != (uVar7 ^ uVar8)) break;
          uVar6 = uVar6 + 1;
        }
        uVar9 = 0x2c6fb9cd;
        goto LAB_0c33ea26;
      }
    }
    else {
      func_0x0c339aa8(puVar5);
    }
    uVar9 = 0x2c6fb93c;
  }
  else {
    uVar9 = 0x2c6fb689;
  }
LAB_0c33ea26:
  func_0x0c06b0e8(6,uVar9,0x2c6fc67d);
  return 0xffffffff;
LAB_0c33efcc:
  uVar9 = 0x2c6fb9b6;
LAB_0c33efd6:
  func_0x0c06b0e8(6,uVar9,0x2c6fc67d,0x2c6fb6b3);
  return 0xffffffff;
}


