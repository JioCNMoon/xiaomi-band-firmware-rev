// FUN_0c61bab4 @ 0xc61bab4  (thumb)

/* WARNING: Instruction at (ram,0x0c6dbd0e) overlaps instruction at (ram,0x0c6dbd0c)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

int FUN_0c61bab4(undefined *param_1,undefined1 *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  int iVar7;
  undefined1 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  int unaff_r5;
  undefined4 uVar13;
  int iVar14;
  int unaff_r6;
  undefined1 *puVar15;
  undefined4 unaff_r9;
  char *pcVar16;
  int in_r12;
  undefined *puVar17;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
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
  byte abStack_100 [8];
  undefined4 uStack_f8;
  undefined8 uStack_f0;
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  int iStack_dc;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [8];
  undefined4 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [28];
  undefined *puStack_64;
  int iStack_48;
  undefined4 uStack_44;
  char acStack_40 [28];
  
  FUN_0c61ce04(*(undefined4 *)(param_1 + 0x34));
  iVar9 = *(int *)(param_1 + 0x10);
  if (iVar9 == 0x7e) {
    unaff_r6 = 1;
LAB_0c61bae0:
    uVar13 = *(undefined4 *)(param_1 + 4);
    FUN_0c618728(param_1);
    FUN_0c61bab4(param_1,param_2,0xc);
    puVar17 = (undefined *)0xc61baff;
    uVar21 = FUN_0c60ff70(*(undefined4 *)(param_1 + 0x30),unaff_r6,param_2,uVar13);
    uVar13 = extraout_s0;
    uVar18 = extraout_s1;
    iVar9 = extraout_s11;
    iVar2 = extraout_s12;
    fVar20 = extraout_s13;
    goto LAB_0c61bafe;
  }
  if (iVar9 < 0x7f) {
    if (iVar9 == 0x23) {
      unaff_r6 = 3;
    }
    else {
      if (iVar9 != 0x2d) {
        if (iVar9 != 0x7b) goto LAB_0c61bc84;
        puVar17 = (undefined *)0xc61be5b;
        uVar21 = FUN_0c61bf30(param_1,param_2);
        uVar13 = extraout_s0_03;
        uVar18 = extraout_s1_03;
        iVar9 = extraout_s11_03;
        iVar2 = extraout_s12_03;
        fVar20 = extraout_s13_03;
        goto LAB_0c61bafe;
      }
      unaff_r6 = 0;
    }
    goto LAB_0c61bae0;
  }
  iVar2 = 0x10f;
  if (iVar9 == 0x10f) {
    unaff_r6 = 2;
    goto LAB_0c61bae0;
  }
  switch(iVar9) {
  case 0x107:
    *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x14) = 0xffffffff;
    *(undefined4 *)(param_2 + 8) = 0;
    *param_2 = 3;
    break;
  default:
LAB_0c61bc84:
    puVar17 = (undefined *)0xc61bc8d;
    uVar21 = FUN_0c61c220(param_1,param_2);
    uVar13 = extraout_s0_00;
    uVar18 = extraout_s1_00;
    iVar9 = extraout_s11_00;
    iVar2 = extraout_s12_00;
    fVar20 = extraout_s13_00;
    goto LAB_0c61bafe;
  case 0x109:
    FUN_0c618728(param_1);
    puVar17 = &UNK_0c61be17;
    uVar21 = FUN_0c61b83c(param_1,param_2,0,*(undefined4 *)(param_1 + 4));
    uVar13 = extraout_s0_02;
    uVar18 = extraout_s1_02;
    iVar9 = extraout_s11_02;
    iVar2 = extraout_s12_02;
    fVar20 = extraout_s13_02;
    goto LAB_0c61bafe;
  case 0x10e:
    *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x14) = 0xffffffff;
    *(undefined4 *)(param_2 + 8) = 0;
    *param_2 = 1;
    break;
  case 0x114:
    *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x14) = 0xffffffff;
    *(undefined4 *)(param_2 + 8) = 0;
    *param_2 = 2;
    break;
  case 0x119:
    if (*(char *)(**(int **)(param_1 + 0x30) + 7) == '\0') {
      uVar21 = FUN_0c61865c(param_1,0x2cc05350);
      iVar10 = (int)((ulonglong)uVar21 >> 0x20);
      iVar9 = (int)uVar21;
      *(short *)(iVar2 + unaff_r5) = (short)uVar21;
      iVar2 = *(int *)(iVar9 + 0x30);
      uVar8 = *(undefined1 *)(iVar2 + 0x34);
      puStack_64 = param_1;
      if (*(int *)(iVar9 + 0x10) == 0x124) {
        uVar13 = *(undefined4 *)(iVar9 + 0x18);
        FUN_0c618728();
        uStack_88 = 0xffffffff;
        uStack_84 = 0xffffffff;
        auStack_98[0] = 7;
        uStack_90 = uVar13;
LAB_0c61beac:
        *(int *)(iVar10 + 0x1c) = *(int *)(iVar10 + 0x1c) + 1;
        if (*(int *)(iVar9 + 0x10) == 0x3d) {
          FUN_0c618728(iVar9);
          puVar5 = *(undefined4 **)(iVar10 + 0x18);
          uStack_b0 = *puVar5;
          uStack_ac = puVar5[1];
          uStack_a8 = puVar5[2];
          uStack_a4 = puVar5[3];
          uStack_a0 = puVar5[4];
          uStack_9c = puVar5[5];
          FUN_0c60fe8c(iVar2,&uStack_b0,auStack_98);
          FUN_0c61bab4(iVar9,auStack_80,0);
          iVar9 = FUN_0c60f640(iVar2,&uStack_b0,auStack_80);
          *(undefined1 *)(iVar2 + 0x34) = uVar8;
          return iVar9;
        }
        FUN_0c619dec(iVar9,0x3d);
      }
      else {
        FUN_0c618728();
        FUN_0c61bab4(iVar9,auStack_98,0);
        FUN_0c60f2a8(*(undefined4 *)(iVar9 + 0x30),auStack_98);
        if (*(int *)(iVar9 + 0x10) == 0x5d) {
          FUN_0c618728(iVar9);
          goto LAB_0c61beac;
        }
      }
      uVar21 = FUN_0c619dec(iVar9,0x5d);
      puVar15 = (undefined1 *)((ulonglong)uVar21 >> 0x20);
      iVar9 = (int)uVar21;
      iVar2 = *(int *)(iVar9 + 0x30);
      iVar10 = *(int *)(iVar9 + 4);
      uVar13 = FUN_0c60db1c(iVar2,0x13,0,0,0,0);
      FUN_0c60d9bc(iVar2,0);
      *(uint *)(puVar15 + 8) = (uint)*(byte *)(iVar2 + 0x34);
      *(undefined8 *)(puVar15 + 0x10) = 0xffffffffffffffff;
      *puVar15 = 8;
      uStack_e4 = 0;
      iStack_e0 = 0;
      iStack_dc = 0;
      puStack_e8 = puVar15;
      FUN_0c60dd2c(iVar2,1);
      uStack_f0 = 0xffffffffffffffff;
      abStack_100[0] = 0;
      uStack_f8 = 0;
      if (*(int *)(iVar9 + 0x10) == 0x7b) {
        do {
          FUN_0c618728(iVar9);
          iVar7 = *(int *)(iVar9 + 0x10);
          if (iVar7 == 0x7d) goto LAB_0c61c014;
          if (abStack_100[0] != 0) {
            FUN_0c60e6d4(iVar2,abStack_100);
            abStack_100[0] = 0;
            if (iStack_dc == 0x32) {
              FUN_0c6112b4(iVar2,*(undefined4 *)(puStack_e8 + 8),iStack_e0);
              iStack_e0 = iStack_e0 + iStack_dc;
              iStack_dc = 0;
            }
            iVar7 = *(int *)(iVar9 + 0x10);
          }
          if ((iVar7 == 0x5b) || ((iVar7 == 0x124 && (iVar7 = FUN_0c61875c(iVar9), iVar7 == 0x3d))))
          {
            FUN_0c61be6c(iVar9,abStack_100);
          }
          else {
            FUN_0c61bab4(iVar9,abStack_100,0);
            iStack_dc = iStack_dc + 1;
          }
          iVar7 = *(int *)(iVar9 + 0x10);
        } while ((iVar7 == 0x2c) || (iVar7 == 0x3b));
        if (iVar7 != 0x7d) {
          if (iVar10 == *(int *)(iVar9 + 4)) {
            FUN_0c619dec(iVar9,0x7d);
            goto LAB_0c61c0c0;
          }
          puVar15 = *(undefined1 **)(iVar9 + 0x34);
          uVar18 = FUN_0c616d18(iVar9,0x7d);
          uVar3 = FUN_0c616d18(iVar9,0x7b);
          uVar18 = FUN_0c619a44(puVar15,0x2cc05278,uVar18,uVar3,iVar10);
          FUN_0c61865c(iVar9,uVar18);
        }
LAB_0c61c014:
        FUN_0c618728(iVar9);
        if (iStack_dc != 0) {
          if (abStack_100[0] - 0x12 < 2) {
            FUN_0c60e3fc(iVar2,abStack_100,0xffffffff);
            FUN_0c6112b4(iVar2,*(undefined4 *)(puStack_e8 + 8),iStack_e0,0xffffffff);
            iStack_e0 = iStack_e0 + -1;
          }
          else {
            if (abStack_100[0] != 0) {
              FUN_0c60e6d4(iVar2,abStack_100);
            }
            FUN_0c6112b4(iVar2,*(undefined4 *)(puStack_e8 + 8),iStack_e0,iStack_dc);
          }
          iStack_e0 = iStack_e0 + iStack_dc;
        }
        iVar9 = FUN_0c611254(iVar2,uVar13,*(undefined4 *)(puVar15 + 8),iStack_e0,uStack_e4);
        return iVar9;
      }
LAB_0c61c0c0:
      FUN_0c619dec(iVar9,0x7b);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iStack_48 = 1;
    uStack_44 = 0;
    uVar13 = FUN_0c60db1c(*(int **)(param_1 + 0x30),0x50,0);
    *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x14) = 0xffffffff;
    *(undefined4 *)(param_2 + 8) = uVar13;
    *param_2 = 0x13;
    break;
  case 0x122:
    *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x14) = 0xffffffff;
    *(undefined4 *)(param_2 + 8) = 0;
    *param_2 = 5;
    uVar13 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_2 + 0xc) = uVar13;
    break;
  case 0x123:
    *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x14) = 0xffffffff;
    *(undefined4 *)(param_2 + 8) = 0;
    *param_2 = 6;
    uVar13 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_2 + 0xc) = uVar13;
    break;
  case 0x125:
    uVar13 = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x14) = 0xffffffff;
    *(undefined4 *)(param_2 + 8) = uVar13;
    *param_2 = 7;
  }
  puVar17 = &UNK_0c61bd73;
  uVar21 = FUN_0c618728(param_1);
  uVar13 = extraout_s0_01;
  uVar18 = extraout_s1_01;
  iVar9 = extraout_s11_01;
  iVar2 = extraout_s12_01;
  fVar20 = extraout_s13_01;
LAB_0c61bafe:
  puVar4 = (uint *)((ulonglong)uVar21 >> 0x20);
  puVar5 = (undefined4 *)uVar21;
  iVar10 = *(int *)(param_1 + 0x10);
  if (iVar10 == 0x7e) {
    uVar11 = 5;
    iVar9 = 9;
    goto joined_r0x0c61bc98;
  }
  if (iVar10 < 0x7f) {
    if (iVar10 < 0x5f) {
      if (0x24 < iVar10) {
        switch(iVar10) {
        case 0x25:
          uVar11 = 0xb;
          iVar9 = 3;
          break;
        case 0x26:
          uVar11 = 6;
          iVar9 = 7;
          break;
        default:
          goto LAB_0c61bb92;
        case 0x2a:
          uVar11 = 0xb;
          iVar9 = 2;
          break;
        case 0x2b:
          uVar11 = 10;
          iVar9 = 0;
          break;
        case 0x2d:
          uVar11 = 10;
          iVar9 = 1;
          break;
        case 0x2f:
          uVar11 = 0xb;
          iVar9 = 5;
          break;
        case 0x3c:
          uVar11 = 3;
          iVar9 = 0xe;
          break;
        case 0x3e:
          uVar11 = 3;
          iVar9 = 0x11;
          break;
        case 0x5e:
          uVar11 = 0xe;
          iVar9 = 4;
        }
joined_r0x0c61bc98:
        while (param_3 < (int)uVar11) {
          iVar10 = *(int *)(param_1 + 4);
          FUN_0c618728(param_1);
          FUN_0c6102e8(*(undefined4 *)(param_1 + 0x30),iVar9,param_2);
          iVar2 = FUN_0c61bab4(param_1,acStack_40,*(undefined1 *)(iVar9 * 2 + 0x2cd4773d));
          iStack_48 = iVar10;
          FUN_0c6107c4(*(undefined4 *)(param_1 + 0x30),iVar9,param_2,acStack_40);
          if (iVar2 == 0x15) goto LAB_0c61bb92;
          iVar9 = iVar2;
          uVar11 = (uint)*(byte *)(iVar2 * 2 + 0x2cd4773c);
        }
        goto LAB_0c61bb94;
      }
    }
    else if (iVar10 == 0x7c) {
      uVar11 = 4;
      iVar9 = 8;
      goto joined_r0x0c61bc98;
    }
LAB_0c61bb92:
    iVar9 = 0x15;
LAB_0c61bb94:
    *(int *)(*(int *)(param_1 + 0x34) + 0x60) = *(int *)(*(int *)(param_1 + 0x34) + 0x60) + 1;
    return iVar9;
  }
  uVar11 = iVar10 - 0x101;
  if (0x1e < uVar11) goto LAB_0c61bb92;
  puVar6 = &UNK_0c61bbc8;
  switch(uVar11) {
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
    for (; uVar11 = uVar11 + in_r12, unaff_r6 < iStack_48; unaff_r6 = unaff_r6 + 1) {
      pcVar12 = (char *)0x0;
      puVar6 = puVar17 + (int)puVar5;
      for (iVar10 = 0; iVar10 < (int)puVar4; iVar10 = iVar10 + 1) {
        iVar14 = 0;
        iVar7 = 0;
        pcVar16 = pcVar12 + uVar11;
        do {
          iVar14 = iVar14 + 1;
          iVar7 = iVar7 + *pcVar16;
          pcVar16 = pcVar16 + 1;
        } while (iVar14 != 3);
        fVar19 = (float)(longlong)iVar7 / fVar20;
        bVar1 = fVar19 < 0.0 == NAN(fVar19);
        *puVar6 = (char)(int)(fVar19 + (float)((uint)(fVar19 != 0.0 && bVar1) * iVar2 +
                                              (uint)(fVar19 == 0.0 || !bVar1) * iVar9));
        pcVar12 = pcVar12 + (int)acStack_40;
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
    param_1 = &UNK_0c6dbd19;
  case 0x17:
    param_2 = *(undefined1 **)(param_1 + 0x10);
    param_1 = (undefined *)puVar5[2];
    puVar5 = (undefined4 *)puVar5[3];
code_r0x0c6dbcf0:
    param_1 = (undefined *)((int)puVar5 * (int)param_1);
    puVar5 = (undefined4 *)puVar4[1];
FUN_0c6dbcf4:
    puVar5 = (undefined4 *)puVar5[4];
FUN_0c6dbcfa:
    uVar21 = CONCAT44(puVar4,puVar5);
    uVar13 = *puVar5;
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
  uVar21 = FUN_0c6dbc88(uVar13,uVar18,(int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
  uVar21 = CONCAT44(*(undefined4 *)((int)((ulonglong)uVar21 >> 0x20) + 0xc),(int)uVar21);
FUN_0c6dbd0c:
  iVar2 = VectorTableLookup(unaff_r9,&iStack_48,1);
  puVar5 = *(undefined4 **)((int)((ulonglong)uVar21 >> 0x20) + 0x10);
  iVar9 = FUN_0c6dbc88(*puVar5,puVar5[1]);
  uVar22 = FUN_0c6dbc88(*(undefined4 *)(uVar11 + 4),*(undefined4 *)(uVar11 + 8),iVar9,iVar9 + -0x80)
  ;
  for (iVar9 = 0; iVar9 < (int)param_1; iVar9 = iVar9 + 1) {
    fVar20 = ((float)(longlong)((int)acStack_40[iVar9] - (int)((ulonglong)uVar22 >> 0x20)) *
              extraout_s9 +
             (float)(longlong)((int)*(char *)(iVar2 + iVar9) - ((int)uVar21 + -0x80)) * extraout_s10
             ) / extraout_s8;
    bVar1 = fVar20 < 0.0 == NAN(fVar20);
    iVar10 = (int)(fVar20 + (float)((uint)(fVar20 != 0.0 && bVar1) * 0x3f000000 +
                                   (uint)(fVar20 == 0.0 || !bVar1) * -0x41000000)) +
             (int)uVar22 + -0x80;
    if (iVar10 + 0x80 < 0 == SCARRY4(iVar10,0x80)) {
      if (0x7e < iVar10) {
        iVar10 = 0x7f;
      }
      uVar8 = (undefined1)iVar10;
    }
    else {
      uVar8 = 0x80;
    }
    param_2[iVar9] = uVar8;
  }
  puVar5 = *(undefined4 **)(*(int *)(puVar6 + 4) + 0x10);
  *puVar5 = extraout_s12_04;
  puVar5[1] = extraout_s13_04;
  return 0;
}


