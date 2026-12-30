// FUN_0c61bacc @ 0xc61bacc  (thumb)

/* WARNING: Instruction at (ram,0x0c6dbd0e) overlaps instruction at (ram,0x0c6dbd0c)
    */
/* WARNING: Control flow encountered bad instruction data */

int FUN_0c61bacc(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  int iVar7;
  undefined1 uVar8;
  int in_r3;
  int iVar9;
  uint uVar10;
  undefined *unaff_r4;
  int unaff_r5;
  int iVar11;
  int unaff_r6;
  int iVar12;
  undefined1 *puVar13;
  int unaff_r7;
  undefined1 *unaff_r8;
  int iVar14;
  undefined4 unaff_r9;
  int unaff_r10;
  char *pcVar15;
  int in_r12;
  undefined *puVar16;
  char in_NG;
  char in_ZR;
  char in_OV;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 uVar17;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 uVar18;
  float extraout_s8;
  float extraout_s9;
  float extraout_s10;
  int extraout_s11;
  int extraout_s11_00;
  int extraout_s11_01;
  int extraout_s11_02;
  int extraout_s11_03;
  int extraout_s12;
  int extraout_s12_00;
  int extraout_s12_01;
  int extraout_s12_02;
  int extraout_s12_03;
  undefined4 extraout_s12_04;
  float extraout_s13;
  float extraout_s13_00;
  float extraout_s13_01;
  float extraout_s13_02;
  float extraout_s13_03;
  undefined4 extraout_s13_04;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  int in_stack_00000000;
  undefined4 in_stack_00000004;
  byte abStack_b8 [8];
  undefined4 uStack_b0;
  undefined8 uStack_a8;
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  int iStack_94;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [8];
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [28];
  
  if (in_ZR != '\0') {
    unaff_r6 = 1;
LAB_0c61bae0:
    FUN_0c618728();
    FUN_0c61bab4();
    puVar16 = (undefined *)0xc61baff;
    uVar21 = FUN_0c60ff70(*(undefined4 *)(unaff_r4 + 0x30),unaff_r6);
    uVar17 = extraout_s0;
    uVar18 = extraout_s1;
    iVar12 = extraout_s11;
    iVar2 = extraout_s12;
    fVar20 = extraout_s13;
    goto LAB_0c61bafe;
  }
  if (in_NG != in_OV) {
    if (in_r3 == 0x23) {
      unaff_r6 = 3;
    }
    else {
      if (in_r3 != 0x2d) {
        if (in_r3 != 0x7b) goto LAB_0c61bc84;
        puVar16 = (undefined *)0xc61be5b;
        uVar21 = FUN_0c61bf30();
        uVar17 = extraout_s0_03;
        uVar18 = extraout_s1_03;
        iVar12 = extraout_s11_03;
        iVar2 = extraout_s12_03;
        fVar20 = extraout_s13_03;
        goto LAB_0c61bafe;
      }
      unaff_r6 = 0;
    }
    goto LAB_0c61bae0;
  }
  iVar12 = 0x10f;
  if (in_r3 == 0x10f) {
    unaff_r6 = 2;
    goto LAB_0c61bae0;
  }
  switch(in_r3) {
  case 0x107:
    *(undefined4 *)(unaff_r8 + 0x10) = 0xffffffff;
    *(undefined4 *)(unaff_r8 + 0x14) = 0xffffffff;
    *(undefined4 *)(unaff_r8 + 8) = 0;
    *unaff_r8 = 3;
    break;
  default:
LAB_0c61bc84:
    puVar16 = (undefined *)0xc61bc8d;
    uVar21 = FUN_0c61c220();
    uVar17 = extraout_s0_00;
    uVar18 = extraout_s1_00;
    iVar12 = extraout_s11_00;
    iVar2 = extraout_s12_00;
    fVar20 = extraout_s13_00;
    goto LAB_0c61bafe;
  case 0x109:
    FUN_0c618728();
    puVar16 = &UNK_0c61be17;
    uVar21 = FUN_0c61b83c();
    uVar17 = extraout_s0_02;
    uVar18 = extraout_s1_02;
    iVar12 = extraout_s11_02;
    iVar2 = extraout_s12_02;
    fVar20 = extraout_s13_02;
    goto LAB_0c61bafe;
  case 0x10e:
    *(undefined4 *)(unaff_r8 + 0x10) = 0xffffffff;
    *(undefined4 *)(unaff_r8 + 0x14) = 0xffffffff;
    *(undefined4 *)(unaff_r8 + 8) = 0;
    *unaff_r8 = 1;
    break;
  case 0x114:
    *(undefined4 *)(unaff_r8 + 0x10) = 0xffffffff;
    *(undefined4 *)(unaff_r8 + 0x14) = 0xffffffff;
    *(undefined4 *)(unaff_r8 + 8) = 0;
    *unaff_r8 = 2;
    break;
  case 0x119:
    if (*(char *)(**(int **)(unaff_r4 + 0x30) + 7) == '\0') {
      uVar21 = FUN_0c61865c();
      iVar9 = (int)((ulonglong)uVar21 >> 0x20);
      iVar2 = (int)uVar21;
      *(short *)(iVar12 + unaff_r5) = (short)uVar21;
      *(char *)(unaff_r7 + 0x1c) = (char)unaff_r4;
      iVar12 = *(int *)(iVar2 + 0x30);
      uVar8 = *(undefined1 *)(iVar12 + 0x34);
      if (*(int *)(iVar2 + 0x10) == 0x124) {
        uVar17 = *(undefined4 *)(iVar2 + 0x18);
        FUN_0c618728();
        uStack_40 = 0xffffffff;
        uStack_3c = 0xffffffff;
        auStack_50[0] = 7;
        uStack_48 = uVar17;
LAB_0c61beac:
        *(int *)(iVar9 + 0x1c) = *(int *)(iVar9 + 0x1c) + 1;
        if (*(int *)(iVar2 + 0x10) == 0x3d) {
          FUN_0c618728(iVar2);
          puVar5 = *(undefined4 **)(iVar9 + 0x18);
          uStack_68 = *puVar5;
          uStack_64 = puVar5[1];
          uStack_60 = puVar5[2];
          uStack_5c = puVar5[3];
          uStack_58 = puVar5[4];
          uStack_54 = puVar5[5];
          FUN_0c60fe8c(iVar12,&uStack_68,auStack_50);
          FUN_0c61bab4(iVar2,auStack_38,0);
          iVar2 = FUN_0c60f640(iVar12,&uStack_68,auStack_38);
          *(undefined1 *)(iVar12 + 0x34) = uVar8;
          return iVar2;
        }
        FUN_0c619dec(iVar2,0x3d);
      }
      else {
        FUN_0c618728();
        FUN_0c61bab4(iVar2,auStack_50,0);
        FUN_0c60f2a8(*(undefined4 *)(iVar2 + 0x30),auStack_50);
        if (*(int *)(iVar2 + 0x10) == 0x5d) {
          FUN_0c618728(iVar2);
          goto LAB_0c61beac;
        }
      }
      uVar21 = FUN_0c619dec(iVar2,0x5d);
      puVar13 = (undefined1 *)((ulonglong)uVar21 >> 0x20);
      iVar12 = (int)uVar21;
      iVar2 = *(int *)(iVar12 + 0x30);
      iVar9 = *(int *)(iVar12 + 4);
      uVar17 = FUN_0c60db1c(iVar2,0x13,0,0,0,0);
      FUN_0c60d9bc(iVar2,0);
      *(uint *)(puVar13 + 8) = (uint)*(byte *)(iVar2 + 0x34);
      *(undefined8 *)(puVar13 + 0x10) = 0xffffffffffffffff;
      *puVar13 = 8;
      uStack_9c = 0;
      iStack_98 = 0;
      iStack_94 = 0;
      puStack_a0 = puVar13;
      FUN_0c60dd2c(iVar2,1);
      uStack_a8 = 0xffffffffffffffff;
      abStack_b8[0] = 0;
      uStack_b0 = 0;
      if (*(int *)(iVar12 + 0x10) == 0x7b) {
        do {
          FUN_0c618728(iVar12);
          iVar14 = *(int *)(iVar12 + 0x10);
          if (iVar14 == 0x7d) goto LAB_0c61c014;
          if (abStack_b8[0] != 0) {
            FUN_0c60e6d4(iVar2,abStack_b8);
            abStack_b8[0] = 0;
            if (iStack_94 == 0x32) {
              FUN_0c6112b4(iVar2,*(undefined4 *)(puStack_a0 + 8),iStack_98);
              iStack_98 = iStack_98 + iStack_94;
              iStack_94 = 0;
            }
            iVar14 = *(int *)(iVar12 + 0x10);
          }
          if ((iVar14 == 0x5b) ||
             ((iVar14 == 0x124 && (iVar14 = FUN_0c61875c(iVar12), iVar14 == 0x3d)))) {
            FUN_0c61be6c(iVar12,abStack_b8);
          }
          else {
            FUN_0c61bab4(iVar12,abStack_b8,0);
            iStack_94 = iStack_94 + 1;
          }
          iVar14 = *(int *)(iVar12 + 0x10);
        } while ((iVar14 == 0x2c) || (iVar14 == 0x3b));
        if (iVar14 != 0x7d) {
          if (iVar9 == *(int *)(iVar12 + 4)) {
            FUN_0c619dec(iVar12,0x7d);
            goto LAB_0c61c0c0;
          }
          puVar13 = *(undefined1 **)(iVar12 + 0x34);
          uVar18 = FUN_0c616d18(iVar12,0x7d);
          uVar3 = FUN_0c616d18(iVar12,0x7b);
          uVar18 = FUN_0c619a44(puVar13,0x2cc05278,uVar18,uVar3,iVar9);
          FUN_0c61865c(iVar12,uVar18);
        }
LAB_0c61c014:
        FUN_0c618728(iVar12);
        if (iStack_94 != 0) {
          if (abStack_b8[0] - 0x12 < 2) {
            FUN_0c60e3fc(iVar2,abStack_b8,0xffffffff);
            FUN_0c6112b4(iVar2,*(undefined4 *)(puStack_a0 + 8),iStack_98,0xffffffff);
            iStack_98 = iStack_98 + -1;
          }
          else {
            if (abStack_b8[0] != 0) {
              FUN_0c60e6d4(iVar2,abStack_b8);
            }
            FUN_0c6112b4(iVar2,*(undefined4 *)(puStack_a0 + 8),iStack_98,iStack_94);
          }
          iStack_98 = iStack_98 + iStack_94;
        }
        iVar12 = FUN_0c611254(iVar2,uVar17,*(undefined4 *)(puVar13 + 8),iStack_98,uStack_9c);
        return iVar12;
      }
LAB_0c61c0c0:
      FUN_0c619dec(iVar12,0x7b);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    in_stack_00000000 = 1;
    in_stack_00000004 = 0;
    uVar17 = FUN_0c60db1c(*(int **)(unaff_r4 + 0x30),0x50,0);
    *(undefined4 *)(unaff_r8 + 0x10) = 0xffffffff;
    *(undefined4 *)(unaff_r8 + 0x14) = 0xffffffff;
    *(undefined4 *)(unaff_r8 + 8) = uVar17;
    *unaff_r8 = 0x13;
    break;
  case 0x122:
    *(undefined4 *)(unaff_r8 + 0x10) = 0xffffffff;
    *(undefined4 *)(unaff_r8 + 0x14) = 0xffffffff;
    *(undefined4 *)(unaff_r8 + 8) = 0;
    *unaff_r8 = 5;
    uVar17 = *(undefined4 *)(unaff_r4 + 0x1c);
    *(undefined4 *)(unaff_r8 + 8) = *(undefined4 *)(unaff_r4 + 0x18);
    *(undefined4 *)(unaff_r8 + 0xc) = uVar17;
    break;
  case 0x123:
    *(undefined4 *)(unaff_r8 + 0x10) = 0xffffffff;
    *(undefined4 *)(unaff_r8 + 0x14) = 0xffffffff;
    *(undefined4 *)(unaff_r8 + 8) = 0;
    *unaff_r8 = 6;
    uVar17 = *(undefined4 *)(unaff_r4 + 0x1c);
    *(undefined4 *)(unaff_r8 + 8) = *(undefined4 *)(unaff_r4 + 0x18);
    *(undefined4 *)(unaff_r8 + 0xc) = uVar17;
    break;
  case 0x125:
    uVar17 = *(undefined4 *)(unaff_r4 + 0x18);
    *(undefined4 *)(unaff_r8 + 0x10) = 0xffffffff;
    *(undefined4 *)(unaff_r8 + 0x14) = 0xffffffff;
    *(undefined4 *)(unaff_r8 + 8) = uVar17;
    *unaff_r8 = 7;
  }
  puVar16 = &UNK_0c61bd73;
  uVar21 = FUN_0c618728();
  uVar17 = extraout_s0_01;
  uVar18 = extraout_s1_01;
  iVar12 = extraout_s11_01;
  iVar2 = extraout_s12_01;
  fVar20 = extraout_s13_01;
LAB_0c61bafe:
  puVar4 = (uint *)((ulonglong)uVar21 >> 0x20);
  puVar5 = (undefined4 *)uVar21;
  iVar9 = *(int *)(unaff_r4 + 0x10);
  if (iVar9 == 0x7e) {
    uVar10 = 5;
    iVar12 = 9;
    goto joined_r0x0c61bc98;
  }
  if (iVar9 < 0x7f) {
    if (iVar9 < 0x5f) {
      if (0x24 < iVar9) {
        switch(iVar9) {
        case 0x25:
          uVar10 = 0xb;
          iVar12 = 3;
          break;
        case 0x26:
          uVar10 = 6;
          iVar12 = 7;
          break;
        default:
          goto LAB_0c61bb92;
        case 0x2a:
          uVar10 = 0xb;
          iVar12 = 2;
          break;
        case 0x2b:
          uVar10 = 10;
          iVar12 = 0;
          break;
        case 0x2d:
          uVar10 = 10;
          iVar12 = 1;
          break;
        case 0x2f:
          uVar10 = 0xb;
          iVar12 = 5;
          break;
        case 0x3c:
          uVar10 = 3;
          iVar12 = 0xe;
          break;
        case 0x3e:
          uVar10 = 3;
          iVar12 = 0x11;
          break;
        case 0x5e:
          uVar10 = 0xe;
          iVar12 = 4;
        }
joined_r0x0c61bc98:
        while (unaff_r10 < (int)uVar10) {
          iVar9 = *(int *)(unaff_r4 + 4);
          FUN_0c618728();
          FUN_0c6102e8(*(undefined4 *)(unaff_r4 + 0x30),iVar12);
          iVar2 = FUN_0c61bab4();
          in_stack_00000000 = iVar9;
          FUN_0c6107c4(*(undefined4 *)(unaff_r4 + 0x30),iVar12);
          if (iVar2 == 0x15) goto LAB_0c61bb92;
          iVar12 = iVar2;
          uVar10 = (uint)*(byte *)(iVar2 * 2 + 0x2cd4773c);
        }
        goto LAB_0c61bb94;
      }
    }
    else if (iVar9 == 0x7c) {
      uVar10 = 4;
      iVar12 = 8;
      goto joined_r0x0c61bc98;
    }
LAB_0c61bb92:
    iVar12 = 0x15;
LAB_0c61bb94:
    *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) = *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) + 1;
    return iVar12;
  }
  uVar10 = iVar9 - 0x101;
  if (0x1e < uVar10) goto LAB_0c61bb92;
  puVar6 = &UNK_0c61bbc8;
  switch(uVar10) {
  case 0:
    uVar21 = CONCAT44(puVar4,(uint)puVar5 >> 8);
    goto FUN_0c6dbd0c;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x18:
    for (; uVar10 = uVar10 + in_r12, unaff_r6 < in_stack_00000000; unaff_r6 = unaff_r6 + 1) {
      iVar9 = 0;
      puVar6 = puVar16 + (int)puVar5;
      for (iVar14 = 0; iVar14 < (int)puVar4; iVar14 = iVar14 + 1) {
        iVar11 = 0;
        iVar7 = 0;
        pcVar15 = (char *)(iVar9 + uVar10);
        do {
          iVar11 = iVar11 + 1;
          iVar7 = iVar7 + *pcVar15;
          pcVar15 = pcVar15 + 1;
        } while (iVar11 != 3);
        fVar19 = (float)(longlong)iVar7 / fVar20;
        bVar1 = fVar19 < 0.0 == NAN(fVar19);
        *puVar6 = (char)(int)(fVar19 + (float)((uint)(fVar19 != 0.0 && bVar1) * iVar2 +
                                              (uint)(fVar19 == 0.0 || !bVar1) * iVar12));
        iVar9 = iVar9 + unaff_r7;
        puVar6 = puVar6 + 1;
      }
      puVar5 = (undefined4 *)((int)puVar5 + (int)puVar4);
    }
    return 0;
  case 0xf:
    uVar21 = CONCAT44(puVar4,(int)puVar5 << 0x16);
    goto FUN_0c6dbd0c;
  case 0x16:
    puVar5 = (undefined4 *)*puVar4;
    unaff_r4 = &UNK_0c6dbd19;
  case 0x17:
    unaff_r8 = *(undefined1 **)(unaff_r4 + 0x10);
    unaff_r4 = (undefined *)puVar5[2];
    puVar5 = (undefined4 *)puVar5[3];
code_r0x0c6dbcf0:
    unaff_r4 = (undefined *)((int)puVar5 * (int)unaff_r4);
    puVar5 = (undefined4 *)puVar4[1];
FUN_0c6dbcf4:
    puVar5 = (undefined4 *)puVar5[4];
FUN_0c6dbcfa:
    uVar21 = CONCAT44(puVar4,puVar5);
    uVar17 = *puVar5;
    uVar18 = puVar5[1];
    break;
  case 0x19:
    puVar6 = (undefined *)((uint)puVar5 & 0xc61bbc8);
    goto code_r0x0c6dbcf0;
  case 0x1a:
    goto FUN_0c6dbcf4;
  case 0x1b:
    goto FUN_0c6dbcfa;
  case 0x1c:
    uVar21 = CONCAT44((uint)puVar5 >> 8,puVar5);
    break;
  case 0x1d:
    break;
  case 0x1e:
    goto FUN_0c6dbd0c;
  default:
    goto LAB_0c61bb92;
  }
  uVar21 = FUN_0c6dbc88(uVar17,uVar18,(int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
  uVar21 = CONCAT44(*(undefined4 *)((int)((ulonglong)uVar21 >> 0x20) + 0xc),(int)uVar21);
FUN_0c6dbd0c:
  iVar2 = VectorTableLookup(unaff_r9,&stack0x00000000,1);
  puVar5 = *(undefined4 **)((int)((ulonglong)uVar21 >> 0x20) + 0x10);
  iVar12 = FUN_0c6dbc88(*puVar5,puVar5[1]);
  uVar22 = FUN_0c6dbc88(*(undefined4 *)(uVar10 + 4),*(undefined4 *)(uVar10 + 8),iVar12,
                        iVar12 + -0x80);
  for (iVar12 = 0; iVar12 < (int)unaff_r4; iVar12 = iVar12 + 1) {
    fVar20 = ((float)(longlong)
                     ((int)*(char *)(unaff_r7 + iVar12) - (int)((ulonglong)uVar22 >> 0x20)) *
              extraout_s9 +
             (float)(longlong)((int)*(char *)(iVar2 + iVar12) - ((int)uVar21 + -0x80)) *
             extraout_s10) / extraout_s8;
    bVar1 = fVar20 < 0.0 == NAN(fVar20);
    iVar9 = (int)(fVar20 + (float)((uint)(fVar20 != 0.0 && bVar1) * 0x3f000000 +
                                  (uint)(fVar20 == 0.0 || !bVar1) * -0x41000000)) +
            (int)uVar22 + -0x80;
    if (iVar9 + 0x80 < 0 == SCARRY4(iVar9,0x80)) {
      if (0x7e < iVar9) {
        iVar9 = 0x7f;
      }
      uVar8 = (undefined1)iVar9;
    }
    else {
      uVar8 = 0x80;
    }
    unaff_r8[iVar12] = uVar8;
  }
  puVar5 = *(undefined4 **)(*(int *)(puVar6 + 4) + 0x10);
  *puVar5 = extraout_s12_04;
  puVar5[1] = extraout_s13_04;
  return 0;
}


