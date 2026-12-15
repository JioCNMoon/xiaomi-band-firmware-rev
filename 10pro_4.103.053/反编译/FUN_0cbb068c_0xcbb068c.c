// FUN_0cbb068c @ 0xcbb068c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0cbb0e62) */
/* WARNING: Removing unreachable block (ram,0x0cbb0e6c) */
/* WARNING: Removing unreachable block (ram,0x0cbb0e68) */
/* WARNING: Removing unreachable block (ram,0x0cbb14e6) */
/* WARNING: Removing unreachable block (ram,0x0cbb150a) */
/* WARNING: Removing unreachable block (ram,0x0cbb150e) */
/* WARNING: Removing unreachable block (ram,0x0cbb14cc) */
/* WARNING: Removing unreachable block (ram,0x0cbb2ef0) */
/* WARNING: Removing unreachable block (ram,0x0cbb2f20) */
/* WARNING: Removing unreachable block (ram,0x0cbb2f3a) */
/* WARNING: Removing unreachable block (ram,0x0cbb2f3e) */
/* WARNING: Removing unreachable block (ram,0x0cbb2f56) */
/* WARNING: Removing unreachable block (ram,0x0cbb2f66) */
/* WARNING: Removing unreachable block (ram,0x0cbb2f6a) */
/* WARNING: Removing unreachable block (ram,0x0cbb2f70) */
/* WARNING: Removing unreachable block (ram,0x0cbb2f48) */
/* WARNING: Removing unreachable block (ram,0x0cbb2f4e) */
/* WARNING: Removing unreachable block (ram,0x0cbb2f52) */
/* WARNING: Removing unreachable block (ram,0x0cb5feec) */
/* WARNING: Removing unreachable block (ram,0x0cb5fef4) */
/* WARNING: Removing unreachable block (ram,0x0cb5fef6) */
/* WARNING: Removing unreachable block (ram,0x0cb5ff06) */
/* WARNING: Removing unreachable block (ram,0x0cbb3434) */
/* WARNING: Removing unreachable block (ram,0x0cbb3ee0) */
/* WARNING: Removing unreachable block (ram,0x0cbb3ee6) */
/* WARNING: Removing unreachable block (ram,0x0cbb3ef4) */

uint * FUN_0cbb068c(int param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  undefined3 uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined2 uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint *puVar16;
  int iVar17;
  uint uVar18;
  undefined4 unaff_r4;
  uint *unaff_r6;
  uint *puVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  char cVar22;
  char cVar23;
  undefined8 uVar24;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  uint uStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    return (uint *)0x0;
  }
  puVar8 = (uint *)FUN_0cbb0ddc(param_3);
  FUN_0cb5f1e4(0x2cd755dc,param_3,puVar8);
  if (puVar8 == (uint *)0x0) {
    puVar7 = (uint *)0x5;
    if (*(int *)*piRam2014fb30 != 0) {
      uStack_1c = param_3 >> 8 & 0xff;
      if ((param_3 & 0xff) == 0xff) {
        param_3 = 0xffffffff;
      }
      puStack_24 = puVar8;
      puStack_20 = puVar8;
      puVar7 = (uint *)(**(code **)*piRam2014fb30)(param_3,5,&puStack_24);
    }
    return puVar7;
  }
  if (0x2ff < (puVar8[2] & 0xff00)) {
    *(ushort *)(puVar8 + 3) = (ushort)puVar8[3] & 0xfeff;
    FUN_0cbb14ac(5,puVar8,puVar8[2],1);
    while( true ) {
      if (*(ushort *)((int)puVar8 + 0xe) < 3) {
        return puVar8;
      }
      if (*(ushort *)((int)puVar8 + 0xe) == 5) {
        uVar12 = 2;
      }
      else {
        uVar12 = 1;
      }
      *(undefined2 *)((int)puVar8 + 0xe) = uVar12;
      if (-1 < (int)(puVar8[2] << 0x17)) {
        puVar8 = (uint *)FUN_0cb99b10(*(undefined2 *)((int)puVar8 + 0x12));
        return puVar8;
      }
      if (puVar8[6] != 0) {
        puVar9 = (undefined4 *)FUN_0cbb5f3c(8);
        *puVar9 = *(undefined4 *)(puVar8[6] + 0x1c);
        *(short *)(puVar9 + 1) = (short)puVar8[4];
        uVar18 = puVar8[2];
        *(undefined1 *)((int)puVar9 + 7) = 1;
        *(byte *)((int)puVar9 + 6) = (byte)uVar18 & 0x1f | 0x20;
        puVar8 = (uint *)FUN_0cb98d8c();
        return puVar8;
      }
      for (puVar9 = (undefined4 *)puVar8[0x1a]; puVar9 != (undefined4 *)0x0;
          puVar9 = (undefined4 *)puVar9[-1]) {
        puVar10 = (undefined4 *)FUN_0cbb5f3c(8);
        uVar20 = puVar9[1];
        *puVar10 = *puVar9;
        puVar10[1] = uVar20;
        FUN_0cb98d8c();
      }
      uVar1 = *(ushort *)((int)puVar8 + 0xe);
      uVar18 = (uint)*(byte *)((int)puVar8 + 0x17);
      puVar7 = puVar8 + 10;
      puVar5 = puVar7 + uVar18 * 2;
      puVar4 = puVar7 + (uint)*(ushort *)((int)puVar8 + 0x26) * 2;
      if (uVar1 < 3) break;
      if (uVar1 != 3) {
        return puVar8;
      }
      if (uVar18 == 0) {
        uVar1 = (ushort)puVar8[0xb];
        while (puVar7 < puVar4) {
          puVar16 = puVar7 + 1;
          puVar7 = puVar7 + 2;
          if (uVar1 < (ushort)*puVar16) {
            uVar1 = (ushort)*puVar16;
          }
        }
        if (uVar1 != 0) {
          uStack_28 = 0;
          FUN_0cb98db4(&UNK_0cbb1c05,(short)puVar8[4]);
        }
      }
      for (; puVar5 < puVar4; puVar5 = puVar5 + 2) {
        if (((*puVar5 & 0x3f00) == 0x100) && (*(short *)((int)puVar5 + 6) == 0)) {
          uVar18 = puVar8[2];
          iVar6 = FUN_0cb98c4c(2,(short)puVar5[1]);
          *(undefined1 *)(iVar6 + 4) = 1;
          uVar2 = CONCAT12((char)uVar18,(short)puVar8[4]);
          goto LAB_0cbb1e40;
        }
      }
      *(undefined1 *)((int)puVar8 + 0x17) = 0;
      if (*(char *)((int)puVar8 + 0x16) != '\0') {
        if (-1 < (int)((uint)(ushort)puVar8[3] << 0x17)) {
          *(ushort *)(puVar8 + 3) = (ushort)puVar8[3] | 0x100;
          FUN_0cbb14ac(4,puVar8,puVar8[2],1);
        }
        *(undefined2 *)((int)puVar8 + 0xe) = 5;
        puVar7 = (uint *)FUN_0cbb14ac(2,puVar8,puVar8[2],0);
        uVar18 = (uint)(ushort)puVar8[3];
        if ((int)(uVar18 << 0x13) < 0) {
          puVar7 = (uint *)FUN_0cbb20b8(puVar8,puVar8[2] & 0x1f | 0x40,0);
          uVar18 = (uint)(ushort)puVar8[3];
        }
        if ((int)(uVar18 << 0x1f) < 0) {
          puVar7 = (uint *)FUN_0cbb15a4(*(undefined4 *)*piRam2014fb30,puVar8[2],0);
          *(ushort *)(puVar8 + 3) = (ushort)puVar8[3] & 0xfffc;
          return puVar7;
        }
        return puVar7;
      }
      *(ushort *)(puVar8 + 3) = (ushort)puVar8[3] & 0xefff;
    }
    if (uVar1 != 0) {
      if (uVar18 == 0) {
        uVar1 = (ushort)puVar8[0xb];
        while (puVar7 < puVar4) {
          puVar16 = puVar7 + 1;
          puVar7 = puVar7 + 2;
          if (uVar1 < (ushort)*puVar16) {
            uVar1 = (ushort)*puVar16;
          }
        }
        if (uVar1 != 0) {
          FUN_0cb98e24(&UNK_0cbb1c05,(short)puVar8[4],(short)puVar8[7]);
        }
      }
      while( true ) {
        if (puVar4 <= puVar5) {
          puStack_18 = &UNK_0cbb1bbd;
          uStack_14 = 0x1000000;
          puVar8 = (uint *)FUN_0cb99a84(&puStack_18,puVar8);
          return puVar8;
        }
        if ((*puVar5 & 0x3f00) == 0x100) break;
        puVar5 = puVar5 + 2;
      }
      uVar18 = puVar8[2];
      iVar6 = FUN_0cb98c4c(2,(short)puVar5[1]);
      *(undefined1 *)(iVar6 + 4) = 0;
      uVar2 = CONCAT12((char)uVar18,(short)puVar8[4]);
LAB_0cbb1e40:
      puStack_20 = (uint *)&UNK_0cbb1f11;
      uStack_1c = CONCAT13(1,uVar2) & 0xff1fffff | 0x400000;
      puVar9 = (undefined4 *)FUN_0cb5fdb4(8);
      *puVar9 = puStack_20;
      puVar9[1] = uStack_1c;
      FUN_0cb5fdd0(puVar8 + 0x1a,puVar9,&puStack_18);
      puVar8 = (uint *)FUN_0cb98ca8(&puStack_20,iVar6);
    }
    return puVar8;
  }
  puStack_18 = (undefined1 *)(uint)*(ushort *)((int)puVar8 + 0xe);
  puVar7 = (uint *)FUN_0cb5f1e4(0x2cd74e70,puVar8[2],(short)puVar8[4],(short)puVar8[5]);
  *(ushort *)(puVar8 + 3) = (ushort)puVar8[3] & 0xfeff;
  switch(*(undefined2 *)((int)puVar8 + 0xe)) {
  case 1:
  case 2:
    if (*(short *)((int)puVar8 + 0x1a) != 3) {
      *(undefined2 *)((int)puVar8 + 0x1a) = 3;
      return puVar7;
    }
    break;
  case 4:
    if ((int)((uint)(byte)puVar8[6] << 0x19) < 0) {
      *(undefined2 *)((int)puVar8 + 0xe) = 1;
      iVar6 = FUN_0cb5ffa4(1,0xc);
      *(undefined1 *)(iVar6 + 8) = 1;
      *(undefined1 *)(iVar6 + (uint)*(ushort *)(iVar6 + 2) + 4) = 0x15;
      puVar7 = (uint *)FUN_0cb79d5c(iVar6,(short)puVar8[4]);
    }
  case 3:
    *(undefined2 *)((int)puVar8 + 0x1a) = 7;
    break;
  case 5:
    *(undefined2 *)((int)puVar8 + 0xe) = 2;
    *(undefined2 *)((int)puVar8 + 0x1a) = 3;
    iVar6 = FUN_0cb5ffa4(1,0xc);
    *(undefined1 *)(iVar6 + 8) = 1;
    *(undefined1 *)(iVar6 + (uint)*(ushort *)(iVar6 + 2) + 4) = 0x15;
    uVar20 = uRam2014f524;
    puStack_18 = (undefined1 *)0x1;
    *(uint *)(iVar6 + 4) = (uint)(ushort)puVar8[4];
    puVar8 = (uint *)FUN_0cb609a0(uVar20,&UNK_0cb75e01,&UNK_0cb60d7d);
    return puVar8;
  default:
    FUN_0cbb14ac(5,puVar8,puVar8[2],1);
    puStack_20 = (uint *)(uint)(ushort)puVar8[3];
    uStack_14 = unaff_r4;
    FUN_0cb5f1e4(0x2cd756f0,1,puVar8,puVar8[2]);
    if ((int)((uint)(ushort)puVar8[3] << 0x15) < 0) {
      FUN_0cb5ff10(*piRam2014fb30 + 0x28,puVar8);
    }
    puVar5 = puVar8 + -1;
    cVar23 = SCARRY4((int)&puStack_18,4);
    cVar22 = (int)&uStack_14 < 0;
    *(undefined4 *)(*piRam2014fb30 + ((byte)puVar8[2] + 2) * 4) = 0;
    puVar7 = puRam20133f48;
    uVar18 = 0x20133f48;
    if (puVar5 == (uint *)0x0) {
      return puRam20133f48;
    }
    puVar4 = (uint *)&stack0xfffffff0;
    iVar6 = FUN_0ca57a5c();
    if (iVar6 == 0) {
      uVar20 = 0xca56dc5;
      uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar6 = (int)((ulonglong)uVar24 >> 0x20);
      puVar8 = (uint *)uVar24;
      if (cVar22 != cVar23) goto code_r0x0ca56e66;
      puStack_20 = puVar7;
      puVar19 = &uStack_28;
      puVar16 = (uint *)(puVar8[1] & 0xfffffffc);
      uStack_28 = uVar18;
      puStack_24 = puVar5;
      puStack_18 = (undefined1 *)puVar4;
      uStack_14 = uVar20;
      if ((puVar8[1] & 1) == 0) {
        if ((uint *)0xf < puVar16) {
          puVar5 = (uint *)puVar8[3];
          puVar7 = (uint *)puVar5[2];
          if (puVar7 != puVar8) goto LAB_0ca56e2e;
          puVar5 = (uint *)puVar5[1];
          if (puVar16 < (uint *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
          puVar5 = (uint *)puVar7[2];
          if (puVar5 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar6 = (int)((ulonglong)uVar24 >> 0x20);
          *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar16;
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
          puVar8 = *(uint **)((int)uVar24 + 4);
          if (*(uint **)(iVar6 + 0xc) < puVar8) {
            *(uint **)(iVar6 + 0xc) = puVar16;
          }
          return puVar8;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if ((uint *)0x7 < puVar16) {
        puVar8 = (uint *)(*(int *)(iVar6 + 8) + 1);
        *(uint **)(iVar6 + 8) = puVar8;
        *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar16;
        return puVar8;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        unaff_r6 = (uint *)puVar5[3];
        cVar22 = SBORROW4((int)unaff_r6,(int)puVar7);
        if (unaff_r6 == puVar7) {
          if (puVar5[1] < 4) goto LAB_0ca56e04;
          puVar5 = (uint *)(puVar5[1] & 0xfffffffc);
          cVar22 = SBORROW4((int)puVar5,(int)puVar16);
          if (puVar16 <= puVar5) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar23 = '\0';
        uVar20 = 0xca56e63;
        uVar24 = FUN_0ca3dfe4(0x2ccfdb94);
        puVar4 = puVar19;
        if (cVar23 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar6 = (int)((ulonglong)uVar24 >> 0x20);
        puVar8 = (uint *)uVar24;
        *(undefined4 *)((int)puVar4 + -4) = uVar20;
        *(uint **)((int)puVar4 + -8) = puVar4;
        *(uint **)((int)puVar4 + -0xc) = unaff_r6;
        *(uint **)((int)puVar4 + -0x10) = puVar7;
        *(uint **)((int)puVar4 + -0x14) = puVar5;
        puVar19 = (uint *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x4c) = 0;
        *(undefined4 *)((int)puVar4 + -0x48) = 0;
        *(undefined4 *)((int)puVar4 + -0x44) = 0;
        *(undefined4 *)((int)puVar4 + -0x40) = 0;
        *(undefined4 *)((int)puVar4 + -0x3c) = 0;
        *(undefined4 *)((int)puVar4 + -0x38) = 0;
        *(undefined4 *)((int)puVar4 + -0x50) = 0;
        FUN_0ca56f38(iVar6);
        FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
        iVar15 = *(int *)(iVar6 + 0x14);
        *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
        iVar17 = *(int *)(iVar6 + 0x18);
        uVar20 = *(undefined4 *)(iVar6 + 0x164);
        *(int *)((int)puVar4 + -0x50) = iVar15 + 0x170;
        *(int *)((int)puVar4 + -0x38) = iVar17 + 0x170;
        FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar20);
        puVar16 = (uint *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
        cVar22 = SBORROW4((int)puVar16,(int)*(uint **)((int)puVar4 + -0x50));
        *(int *)((int)puVar4 + -0x40) =
             *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
        *(int *)((int)puVar4 + -0x3c) =
             *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
        if (puVar16 == *(uint **)((int)puVar4 + -0x50)) {
          uVar18 = *(uint *)((int)puVar4 + -0x4c);
          uVar11 = *(uint *)((int)puVar4 + -0x48);
          uVar13 = *(uint *)((int)puVar4 + -0x44);
          *puVar8 = *(uint *)((int)puVar4 + -0x50);
          puVar8[1] = uVar18;
          puVar8[2] = uVar11;
          puVar8[3] = uVar13;
          uVar18 = *(uint *)((int)puVar4 + -0x3c);
          uVar11 = *(uint *)((int)puVar4 + -0x38);
          puVar8[4] = *(uint *)((int)puVar4 + -0x40);
          puVar8[5] = uVar18;
          puVar8[6] = uVar11;
          return puVar8;
        }
        uVar21 = 0xca56ef3;
        uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar7 = (uint *)0x0;
        puVar5 = (uint *)0x0;
        if (cVar22 == '\0') {
          *(undefined4 *)((int)puVar4 + -0x54) = uVar21;
          *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
          *(undefined4 *)((int)puVar4 + -0x5c) = 0;
          FUN_0ca5553c(uVar20,(undefined1 *)((int)puVar4 + -0x7c));
          *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
          *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
          *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
          *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
          *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
          puVar8 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar8;
        }
      } while( true );
    }
    if ((puVar7[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
      iVar6 = FUN_0ca42594(puVar7);
      if (iVar6 < 0) {
        uVar11 = 0;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar7,puVar5);
        uVar11 = puVar8[-2];
        unaff_r6 = (uint *)(uVar11 & 1);
        if (unaff_r6 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          uVar18 = 0x2ce28000;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,uStack_38,uStack_34,uStack_30,uStack_2c
                       ,uStack_28,puStack_24,puStack_20,uStack_1c);
          iVar6 = FUN_0ca42720(puVar7);
          if (iVar6 < 0) goto LAB_0ca56cc4;
          puVar8 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar8;
        }
        puVar8[-2] = uVar11 & 0xfffffffe;
        uVar11 = uVar11 & 0xfffffffc;
        puVar5 = puVar8 + -3;
        puVar7[7] = puVar7[7] - uVar11;
        puVar4 = (uint *)((int)puVar5 + uVar11);
        uVar18 = puVar4[1];
        if ((int)(uVar18 << 0x1e) < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)(uVar18 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar4 = uVar11;
          puVar4[1] = uVar18 | 2;
        }
        else {
          uVar18 = uVar18 & 0xfffffffc;
          unaff_r6 = (uint *)((int)puVar4 + uVar18);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar4 + uVar18) != uVar18) goto LAB_0ca56cd8;
          uVar13 = puVar4[3];
          if (uVar13 == 0) goto LAB_0ca56d04;
          uVar14 = puVar4[2];
          *(uint *)(uVar13 + 8) = uVar14;
          if (uVar14 != 0) {
            *(uint *)(uVar14 + 0xc) = puVar4[3];
          }
          uVar11 = uVar11 + uVar18;
          puVar8[-2] = puVar8[-2] & 3 | uVar11;
          *unaff_r6 = uVar11;
          puVar4 = unaff_r6;
        }
        if ((int)(puVar8[-2] << 0x1e) < 0) {
          puVar5 = (uint *)((int)puVar5 - puVar8[-3]);
          uVar18 = puVar5[1];
          unaff_r6 = (uint *)(uVar18 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (puVar8[-3] != (uVar18 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar13 = puVar5[3];
          if (uVar13 == 0) goto LAB_0ca56d0c;
          uVar14 = puVar5[2];
          *(uint *)(uVar13 + 8) = uVar14;
          if (uVar14 != 0) {
            *(uint *)(uVar14 + 0xc) = puVar5[3];
          }
          uVar11 = uVar11 + (uVar18 & 0xfffffffc);
          puVar5[1] = puVar5[1] & 3 | uVar11;
          *puVar4 = uVar11;
        }
        uVar11 = puVar5[1];
        uVar13 = uVar11 & 0xfffffffc;
        uVar18 = uVar11;
        if (uVar13 < 0x10) goto LAB_0ca56cec;
        uVar18 = uVar11 << 0x1f;
        if ((int)uVar18 < 0) goto LAB_0ca56cf8;
        if (uVar13 < 0x400000) {
          iVar15 = (0x1f - LZCOUNT(uVar11 >> 4)) * 0x10;
          iVar6 = iVar15 + 0x2c;
        }
        else {
          iVar6 = 0x14c;
          iVar15 = 0x120;
        }
        uVar18 = iVar15 + (int)puVar7;
        uVar24 = CONCAT44(iVar6 + (int)puVar7,puVar5);
        uVar14 = iVar6 + (int)puVar7;
        uVar3 = *(uint *)(uVar18 + 0x34);
        if (*(uint *)(uVar18 + 0x34) == 0) {
          uVar13 = 0;
          goto LAB_0ca56d14;
        }
        do {
          uVar11 = uVar3;
          uVar18 = *(uint *)(uVar11 + 4);
          if ((uVar18 == 0) || (uVar18 = uVar18 & 0xfffffffc, uVar13 <= uVar18)) {
            *(uint **)(uVar14 + 8) = puVar5;
            puVar5[2] = uVar11;
            puVar5[3] = uVar14;
            *(uint **)(uVar11 + 0xc) = puVar5;
            goto LAB_0ca56be2;
          }
          uVar18 = *(uint *)(uVar11 + 8);
          uVar14 = uVar11;
          uVar3 = uVar18;
        } while (uVar18 != 0);
      }
      *(uint **)(uVar11 + 8) = puVar5;
      puVar5[2] = uVar18;
      puVar5[3] = uVar11;
LAB_0ca56be2:
      while (puVar4 = (uint *)FUN_0ca42720(puVar7), (int)puVar4 < 0) {
        FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
        FUN_0ca3dfe4(0x2ccfdb70,0xad,unaff_r6);
LAB_0ca56cce:
        FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
        FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
        FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
        FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
        uVar13 = 0;
        FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
        FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
        uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar6 = (int)uVar24;
        *(int *)(uVar18 + 0x34) = iVar6;
        *(uint *)(iVar6 + 8) = uVar13;
        *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar24 >> 0x20);
      }
    }
    return puVar4;
  }
  return puVar7;
}


