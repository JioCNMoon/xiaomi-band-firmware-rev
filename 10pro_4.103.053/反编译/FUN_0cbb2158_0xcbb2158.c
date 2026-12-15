// FUN_0cbb2158 @ 0xcbb2158  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0cbb20e2) */
/* WARNING: Removing unreachable block (ram,0x0cbb20f2) */
/* WARNING: Removing unreachable block (ram,0x0cbb0e34) */
/* WARNING: Removing unreachable block (ram,0x0cbb0e3a) */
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
/* WARNING: Removing unreachable block (ram,0x0cb5fef6) */
/* WARNING: Removing unreachable block (ram,0x0cb5ff06) */
/* WARNING: Removing unreachable block (ram,0x0cbb3434) */
/* WARNING: Removing unreachable block (ram,0x0cbb3ee0) */
/* WARNING: Removing unreachable block (ram,0x0cbb3ee6) */
/* WARNING: Removing unreachable block (ram,0x0cbb3ef4) */

uint * FUN_0cbb2158(uint *param_1,uint param_2)

{
  undefined3 uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  uint uVar10;
  undefined4 uVar11;
  ushort uVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  int iVar16;
  uint unaff_r4;
  uint uVar17;
  uint *puVar18;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint uVar19;
  uint *puVar20;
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
  
  uVar17 = param_1[6];
  if (param_2 < 0xc6) {
    if (0xc1 < param_2) {
      uVar19 = 0xb;
      goto LAB_0cbb2180;
    }
    if (param_2 != 0) {
      if (param_2 == 10) {
        uVar19 = 8;
      }
      else {
        uVar19 = 9;
      }
      goto LAB_0cbb2180;
    }
    if (*(short *)(uVar17 + 0x32) == 0) {
      uVar19 = 8;
      goto LAB_0cbb2180;
    }
    iVar7 = *(int *)(uVar17 + 0x20);
    if (iVar7 != 0) {
      if (*(ushort *)(iVar7 + 0x16) < 4) {
        *(undefined2 *)(iVar7 + 0x16) = 0;
      }
      else {
        iVar14 = *(ushort *)(iVar7 + 0x16) - 3;
        *(char *)(iVar7 + 0x1a) = (char)((uint)iVar14 >> 8);
        *(char *)(iVar7 + 0x19) = (char)iVar14;
      }
    }
    puVar5 = param_1 + 10;
    puVar18 = puVar5 + (uint)*(ushort *)((int)param_1 + 0x26) * 2;
    uVar12 = (ushort)param_1[0xb];
    while (puVar5 < puVar18) {
      puVar3 = puVar5 + 1;
      puVar5 = puVar5 + 2;
      if (uVar12 < (ushort)*puVar3) {
        uVar12 = (ushort)*puVar3;
      }
    }
    if (uVar12 != 0) {
      FUN_0cb98e24(0xcbb1c05,(short)param_1[4],(short)param_1[7]);
    }
    uVar19 = 0;
    func_0x0cbbb388(param_1 + 7,uVar17 + 0x28,0x4c);
    uStack_28 = 0;
    FUN_0cbb1538(param_1,iVar7,*(undefined4 *)(uVar17 + 0x24),uVar17 + 0x28);
  }
  else {
    if (param_2 == 0x100) {
      uVar19 = 7;
    }
    else {
      uVar19 = 9;
    }
LAB_0cbb2180:
    uStack_28 = uVar19;
    FUN_0cbb1538(param_1,0,0);
  }
  while( true ) {
    iVar7 = FUN_0cb5fec8(uVar17 + 8);
    *(int *)(uVar17 + 0x14) = iVar7;
    if (iVar7 == 0) break;
    if (*(int *)(uVar17 + 0x10) == iVar7) {
      *(undefined4 *)(uVar17 + 0x10) = 0;
    }
    FUN_0cbb5f4c(iVar7 + -4);
  }
  if (*(int *)(uVar17 + 0x10) != 0) {
    FUN_0cbb5f4c(*(int *)(uVar17 + 0x10) + -4);
  }
  FUN_0cbb5f4c(*(undefined4 *)(uVar17 + 0x20));
  FUN_0cbb5f4c(*(undefined4 *)(uVar17 + 0x24));
  FUN_0cbb5f4c(uVar17);
  param_1[6] = 0;
  if (*(short *)((int)param_1 + 0xe) == 1) {
code_r0x0cbb33dc:
    puVar5 = (uint *)FUN_0cb99a84(&stack0xffffffe8,param_1);
    return puVar5;
  }
  if (*(short *)((int)param_1 + 0xe) == 3) {
    if (uVar19 == 0) {
      if ((int)((uint)(ushort)param_1[3] << 0x13) < 0) {
        uVar17 = param_1[2];
        if (*(short *)((int)param_1 + 0x22) != 0) {
          iVar7 = FUN_0cb98c4c(1);
          *(undefined1 *)(iVar7 + 4) = 0;
          uVar19 = param_1[4];
          puVar6 = (undefined4 *)FUN_0cb5fdb4(8);
          *puVar6 = 0xcbb1f8d;
          puVar6[1] = CONCAT13(1,CONCAT12((char)uVar17,(short)uVar19) & 0x1fffff | 0x400000);
          FUN_0cb5fdd0(param_1 + 0x1a,puVar6,&stack0xffffffe8);
          puVar5 = (uint *)FUN_0cb98ca8(&stack0xffffffe0,iVar7);
          return puVar5;
        }
        uVar12 = (ushort)param_1[3];
        puVar5 = param_1;
        if ((int)((uint)uVar12 << 0x1e) < 0) {
          puVar5 = (uint *)FUN_0cbb3400(param_1,0);
          uVar12 = (ushort)param_1[3];
        }
        *(ushort *)(param_1 + 3) = uVar12 & 0xefff;
        return puVar5;
      }
      while( true ) {
        uVar12 = *(ushort *)((int)param_1 + 0xe);
        uVar17 = (uint)*(byte *)((int)param_1 + 0x17);
        puVar5 = param_1 + 10;
        puVar18 = puVar5 + uVar17 * 2;
        puVar3 = puVar5 + (uint)*(ushort *)((int)param_1 + 0x26) * 2;
        if (uVar12 < 3) break;
        if (uVar12 != 3) {
          return param_1;
        }
        if (uVar17 == 0) {
          uVar12 = (ushort)param_1[0xb];
          while (puVar5 < puVar3) {
            puVar4 = puVar5 + 1;
            puVar5 = puVar5 + 2;
            if (uVar12 < (ushort)*puVar4) {
              uVar12 = (ushort)*puVar4;
            }
          }
          if (uVar12 != 0) {
            uStack_28 = 0;
            FUN_0cb98db4(0xcbb1c05,(short)param_1[4]);
          }
        }
        for (; puVar18 < puVar3; puVar18 = puVar18 + 2) {
          if (((*puVar18 & 0x3f00) == 0x100) && (*(short *)((int)puVar18 + 6) == 0)) {
            uVar17 = param_1[2];
            iVar7 = FUN_0cb98c4c(2,(short)puVar18[1]);
            *(undefined1 *)(iVar7 + 4) = 1;
            uVar1 = CONCAT12((char)uVar17,(short)param_1[4]);
            goto LAB_0cbb1e40;
          }
        }
        *(undefined1 *)((int)param_1 + 0x17) = 0;
        if (*(char *)((int)param_1 + 0x16) != '\0') {
          if (-1 < (int)((uint)(ushort)param_1[3] << 0x17)) {
            *(ushort *)(param_1 + 3) = (ushort)param_1[3] | 0x100;
            FUN_0cbb14ac(4,param_1,param_1[2],1);
          }
          *(undefined2 *)((int)param_1 + 0xe) = 5;
          puVar5 = (uint *)FUN_0cbb14ac(2,param_1,param_1[2],0);
          uVar17 = (uint)(ushort)param_1[3];
          if ((int)(uVar17 << 0x13) < 0) {
            puVar5 = (uint *)FUN_0cbb20b8(param_1,param_1[2] & 0x1f | 0x40,0);
            uVar17 = (uint)(ushort)param_1[3];
          }
          if (-1 < (int)(uVar17 << 0x1f)) {
            return puVar5;
          }
          puVar5 = (uint *)FUN_0cbb15a4(*(undefined4 *)*piRam2014fb30,param_1[2],0);
          *(ushort *)(param_1 + 3) = (ushort)param_1[3] & 0xfffc;
          return puVar5;
        }
        *(ushort *)(param_1 + 3) = (ushort)param_1[3] & 0xefff;
        if (*(ushort *)((int)param_1 + 0xe) < 3) {
          return param_1;
        }
        if (*(ushort *)((int)param_1 + 0xe) == 5) {
          uVar9 = 2;
        }
        else {
          uVar9 = 1;
        }
        *(undefined2 *)((int)param_1 + 0xe) = uVar9;
        if (-1 < (int)(param_1[2] << 0x17)) {
          puVar5 = (uint *)FUN_0cb99b10(*(undefined2 *)((int)param_1 + 0x12));
          return puVar5;
        }
        if (param_1[6] != 0) {
          puVar6 = (undefined4 *)FUN_0cbb5f3c(8);
          *puVar6 = *(undefined4 *)(param_1[6] + 0x1c);
          *(short *)(puVar6 + 1) = (short)param_1[4];
          uVar17 = param_1[2];
          *(undefined1 *)((int)puVar6 + 7) = 1;
          *(byte *)((int)puVar6 + 6) = (byte)uVar17 & 0x1f | 0x20;
          puVar5 = (uint *)FUN_0cb98d8c();
          return puVar5;
        }
        for (puVar6 = (undefined4 *)param_1[0x1a]; puVar6 != (undefined4 *)0x0;
            puVar6 = (undefined4 *)puVar6[-1]) {
          puVar8 = (undefined4 *)FUN_0cbb5f3c(8);
          uVar11 = puVar6[1];
          *puVar8 = *puVar6;
          puVar8[1] = uVar11;
          FUN_0cb98d8c();
        }
      }
      if (uVar12 == 0) {
        return param_1;
      }
      if (uVar17 == 0) {
        uVar12 = (ushort)param_1[0xb];
        while (puVar5 < puVar3) {
          puVar4 = puVar5 + 1;
          puVar5 = puVar5 + 2;
          if (uVar12 < (ushort)*puVar4) {
            uVar12 = (ushort)*puVar4;
          }
        }
        if (uVar12 != 0) {
          FUN_0cb98e24(0xcbb1c05,(short)param_1[4],(short)param_1[7]);
        }
      }
      for (; puVar18 < puVar3; puVar18 = puVar18 + 2) {
        if ((*puVar18 & 0x3f00) == 0x100) {
          uVar17 = param_1[2];
          iVar7 = FUN_0cb98c4c(2,(short)puVar18[1]);
          *(undefined1 *)(iVar7 + 4) = 0;
          uVar1 = CONCAT12((char)uVar17,(short)param_1[4]);
LAB_0cbb1e40:
          puVar6 = (undefined4 *)FUN_0cb5fdb4(8);
          *puVar6 = 0xcbb1f11;
          puVar6[1] = CONCAT13(1,uVar1) & 0xff1fffff | 0x400000;
          FUN_0cb5fdd0(param_1 + 0x1a,puVar6,&stack0xffffffe8);
          puVar5 = (uint *)FUN_0cb98ca8(&stack0xffffffe0,iVar7);
          return puVar5;
        }
      }
      goto code_r0x0cbb33dc;
    }
    *(undefined2 *)((int)param_1 + 0xe) = 0;
    FUN_0cbb14ac(2,param_1,param_1[2]);
    FUN_0cb5feec(param_1 + 0x1a);
    uVar17 = (uint)(ushort)param_1[3];
    *(undefined2 *)((int)param_1 + 0xe) = 0;
    puVar5 = param_1;
    if ((int)(uVar17 << 0x15) < 0) {
      FUN_0cb5f1e4(0x2cd758c4,param_1,param_1[2]);
      puVar5 = (uint *)FUN_0cb5ff10(*piRam2014fb30 + 0x28,param_1);
      uVar17 = (uint)((ushort)param_1[3] & 0xfbff);
    }
    *(ushort *)(param_1 + 3) = (ushort)uVar17 & 0xeffc;
    if ((uVar17 & 0x100) != 0) {
      return puVar5;
    }
    cVar23 = SBORROW4((int)param_1,4);
    puVar5 = param_1 + -1;
    *(undefined4 *)(*piRam2014fb30 + ((byte)param_1[2] + 2) * 4) = 0;
  }
  else {
    if (param_2 != 0xc3) {
      FUN_0cbb33dc(param_1,0);
    }
    puVar5 = (uint *)&stack0xffffffec;
    unaff_r4 = (uint)(ushort)param_1[3];
    puVar18 = (uint *)FUN_0cb5f1e4(0x2cd756f0,0,param_1,param_1[2]);
    if ((param_1[3] & 0x500) != 0) {
      return puVar18;
    }
    cVar23 = SCARRY4((int)&stack0xffffffe8,4);
    *(undefined4 *)(*piRam2014fb30 + ((byte)param_1[2] + 2) * 4) = 0;
  }
  puVar18 = puRam20133f48;
  cVar22 = (int)puVar5 < 0;
  puVar5 = param_1 + -1;
  uVar17 = 0x20133f48;
  if (puVar5 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar7 = FUN_0ca57a5c();
  if (iVar7 == 0) {
    uVar11 = 0xca56dc5;
    uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar7 = (int)((ulonglong)uVar24 >> 0x20);
    puVar4 = (uint *)uVar24;
    if (cVar22 != cVar23) goto code_r0x0ca56e66;
    puVar20 = &uStack_28;
    puVar15 = (uint *)(puVar4[1] & 0xfffffffc);
    uStack_28 = uVar17;
    puStack_24 = puVar5;
    if ((puVar4[1] & 1) == 0) {
      if ((uint *)0xf < puVar15) {
        puVar5 = (uint *)puVar4[3];
        puVar18 = (uint *)puVar5[2];
        if (puVar18 != puVar4) goto LAB_0ca56e2e;
        puVar5 = (uint *)puVar5[1];
        if (puVar15 < (uint *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar5 = (uint *)puVar18[2];
        if (puVar5 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar7 = (int)((ulonglong)uVar24 >> 0x20);
        *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + (int)puVar15;
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        puVar5 = *(uint **)((int)uVar24 + 4);
        if (*(uint **)(iVar7 + 0xc) < puVar5) {
          *(uint **)(iVar7 + 0xc) = puVar15;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar15) {
      puVar5 = (uint *)(*(int *)(iVar7 + 8) + 1);
      *(uint **)(iVar7 + 8) = puVar5;
      *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + (int)puVar15;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar5[3];
      cVar23 = SBORROW4((int)unaff_r6,(int)puVar18);
      if (unaff_r6 == puVar18) {
        if (puVar5[1] < 4) goto LAB_0ca56e04;
        puVar5 = (uint *)(puVar5[1] & 0xfffffffc);
        cVar23 = SBORROW4((int)puVar5,(int)puVar15);
        if (puVar15 <= puVar5) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar22 = '\0';
      uVar11 = 0xca56e63;
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar20;
      if (cVar22 != cVar23) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar7 = (int)((ulonglong)uVar24 >> 0x20);
      puVar4 = (uint *)uVar24;
      *(undefined4 *)((int)puVar3 + -4) = uVar11;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar18;
      *(uint **)((int)puVar3 + -0x14) = puVar5;
      puVar20 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar7);
      FUN_0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar14 = *(int *)(iVar7 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar16 = *(int *)(iVar7 + 0x18);
      uVar11 = *(undefined4 *)(iVar7 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar14 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar16 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar11);
      puVar15 = (uint *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar23 = SBORROW4((int)puVar15,(int)*(uint **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (puVar15 == *(uint **)((int)puVar3 + -0x50)) {
        uVar17 = *(uint *)((int)puVar3 + -0x4c);
        uVar19 = *(uint *)((int)puVar3 + -0x48);
        uVar10 = *(uint *)((int)puVar3 + -0x44);
        *puVar4 = *(uint *)((int)puVar3 + -0x50);
        puVar4[1] = uVar17;
        puVar4[2] = uVar19;
        puVar4[3] = uVar10;
        uVar17 = *(uint *)((int)puVar3 + -0x3c);
        uVar19 = *(uint *)((int)puVar3 + -0x38);
        puVar4[4] = *(uint *)((int)puVar3 + -0x40);
        puVar4[5] = uVar17;
        puVar4[6] = uVar19;
        return puVar4;
      }
      uVar21 = 0xca56ef3;
      uVar11 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar18 = (uint *)0x0;
      puVar5 = (uint *)0x0;
      if (cVar23 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar21;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar11,(undefined1 *)((int)puVar3 + -0x7c));
        *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
        *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
        *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
        *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
        *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar18[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar7 = FUN_0ca42594(puVar18);
    if (iVar7 < 0) {
      uVar19 = 0;
      puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar18,puVar5);
      uVar19 = param_1[-2];
      unaff_r6 = (uint *)(uVar19 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar17 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,unaff_r4,unaff_r5);
        iVar7 = FUN_0ca42720(puVar18);
        if (iVar7 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      param_1[-2] = uVar19 & 0xfffffffe;
      uVar19 = uVar19 & 0xfffffffc;
      puVar5 = param_1 + -3;
      puVar18[7] = puVar18[7] - uVar19;
      puVar3 = (uint *)((int)puVar5 + uVar19);
      uVar17 = puVar3[1];
      if ((int)(uVar17 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar17 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar19;
        puVar3[1] = uVar17 | 2;
      }
      else {
        uVar17 = uVar17 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar17);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar17) != uVar17) goto LAB_0ca56cd8;
        uVar10 = puVar3[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar13 = puVar3[2];
        *(uint *)(uVar10 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar3[3];
        }
        uVar19 = uVar19 + uVar17;
        param_1[-2] = param_1[-2] & 3 | uVar19;
        *unaff_r6 = uVar19;
        puVar3 = unaff_r6;
      }
      if ((int)(param_1[-2] << 0x1e) < 0) {
        puVar5 = (uint *)((int)puVar5 - param_1[-3]);
        uVar17 = puVar5[1];
        unaff_r6 = (uint *)(uVar17 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-3] != (uVar17 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = puVar5[3];
        if (uVar10 == 0) goto LAB_0ca56d0c;
        uVar13 = puVar5[2];
        *(uint *)(uVar10 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar5[3];
        }
        uVar19 = uVar19 + (uVar17 & 0xfffffffc);
        puVar5[1] = puVar5[1] & 3 | uVar19;
        *puVar3 = uVar19;
      }
      uVar19 = puVar5[1];
      uVar10 = uVar19 & 0xfffffffc;
      uVar17 = uVar19;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      uVar17 = uVar19 << 0x1f;
      if ((int)uVar17 < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar14 = (0x1f - LZCOUNT(uVar19 >> 4)) * 0x10;
        iVar7 = iVar14 + 0x2c;
      }
      else {
        iVar7 = 0x14c;
        iVar14 = 0x120;
      }
      uVar17 = iVar14 + (int)puVar18;
      uVar24 = CONCAT44(iVar7 + (int)puVar18,puVar5);
      uVar13 = iVar7 + (int)puVar18;
      uVar2 = *(uint *)(uVar17 + 0x34);
      if (*(uint *)(uVar17 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar19 = uVar2;
        uVar17 = *(uint *)(uVar19 + 4);
        if ((uVar17 == 0) || (uVar17 = uVar17 & 0xfffffffc, uVar10 <= uVar17)) {
          *(uint **)(uVar13 + 8) = puVar5;
          puVar5[2] = uVar19;
          puVar5[3] = uVar13;
          *(uint **)(uVar19 + 0xc) = puVar5;
          goto LAB_0ca56be2;
        }
        uVar17 = *(uint *)(uVar19 + 8);
        uVar13 = uVar19;
        uVar2 = uVar17;
      } while (uVar17 != 0);
    }
    *(uint **)(uVar19 + 8) = puVar5;
    puVar5[2] = uVar17;
    puVar5[3] = uVar19;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar18), (int)puVar3 < 0) {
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
      uVar10 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar7 = (int)uVar24;
      *(int *)(uVar17 + 0x34) = iVar7;
      *(uint *)(iVar7 + 8) = uVar10;
      *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar24 >> 0x20);
    }
  }
  return puVar3;
}


