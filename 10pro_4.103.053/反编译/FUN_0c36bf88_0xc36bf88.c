// FUN_0c36bf88 @ 0xc36bf88  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c36bf88(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint unaff_r5;
  undefined4 uVar11;
  uint *puVar12;
  undefined4 uVar13;
  uint *puVar14;
  uint *puVar15;
  undefined4 uVar16;
  uint *puVar17;
  undefined4 uVar18;
  uint uVar19;
  char in_NG;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  undefined1 auStack_2 [2];
  
  uVar7 = param_1;
  if (in_NG == '\0') {
    register0x00000054 = (BADSPACEBASE *)&stack0xffffffec;
    param_4 = 0;
    uVar7 = unaff_r5;
  }
  *(undefined4 *)((int)register0x00000054 + -0x18) = param_4;
  *(undefined4 *)((int)register0x00000054 + -0x14) = param_4;
  *(undefined4 *)((int)register0x00000054 + -0x10) = param_4;
  *(undefined4 *)((int)register0x00000054 + -0xc) = param_4;
  *(short *)((int)register0x00000054 + -8) = (short)param_4;
  FUN_0c347c04(param_1 + 4,(undefined4 *)((int)register0x00000054 + -0x18));
  uVar13 = *(undefined4 *)(uVar7 + 0x18);
  *(undefined4 **)((int)register0x00000054 + -0x2c) =
       (undefined4 *)((int)register0x00000054 + -0x18);
  *(undefined4 *)((int)register0x00000054 + -0x20) = uVar13;
  *(uint *)((int)register0x00000054 + -0x24) = (uint)*(ushort *)(uVar7 + 10);
  *(uint *)((int)register0x00000054 + -0x28) = (uint)*(ushort *)(uVar7 + 0xc);
  FUN_0ca4ef40(6,0,0x2cc04370,0x2cda1b28);
  if (*(int *)(uVar7 + 0x18) == 0) {
    for (piVar10 = (int *)iRam200d40e8; piVar10 != (int *)0x200d40e8; piVar10 = (int *)*piVar10) {
      if ((uint)*(ushort *)(uVar7 + 10) == piVar10[4]) {
        FUN_0c348e70(piVar10[2]);
        puVar5 = (undefined4 *)piVar10[1];
        *(undefined4 **)(*piVar10 + 4) = puVar5;
        *puVar5 = *piVar10;
        FUN_0ca57f88(piVar10);
        goto LAB_0c36c000;
      }
    }
    FUN_0ca4ef40(6,0,0x2cc04288);
LAB_0c36c000:
    func_0x0c596e18(0x20102fe0,0,0x38);
    uVar13 = *(undefined4 *)register0x00000054;
    uVar11 = *(undefined4 *)((int)register0x00000054 + 4);
    puVar14 = *(uint **)((int)register0x00000054 + 8);
    uVar16 = *(undefined4 *)((int)register0x00000054 + 0xc);
    uVar18 = *(undefined4 *)((int)register0x00000054 + 0x10);
  }
  else {
    uVar13 = *(undefined4 *)register0x00000054;
    uVar11 = *(undefined4 *)((int)register0x00000054 + 4);
    puVar14 = *(uint **)((int)register0x00000054 + 8);
    uVar16 = *(undefined4 *)((int)register0x00000054 + 0xc);
    uVar18 = *(undefined4 *)((int)register0x00000054 + 0x10);
  }
  puVar12 = puRam20133f48;
  cVar21 = SCARRY4((int)((int)register0x00000054 + -0x1c),0x1c);
  cVar20 = (int)register0x00000054 < 0;
  *(undefined4 *)((int)register0x00000054 + 0x10) = uVar16;
  uVar9 = 0x20133f48;
  uVar16 = *(undefined4 *)((int)register0x00000054 + 0x10);
  if (uVar7 == 0) {
    return puRam20133f48;
  }
  *(undefined4 *)((int)register0x00000054 + 0x10) = uVar18;
  *(undefined4 *)((int)register0x00000054 + 0xc) = uVar16;
  puVar5 = (undefined4 *)((int)register0x00000054 + 8);
  *puVar5 = uVar11;
  puVar1 = (uint *)((int)register0x00000054 + 4);
  *puVar1 = uVar13;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar13 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140);
    iVar6 = (int)((ulonglong)uVar22 >> 0x20);
    puVar15 = (uint *)uVar22;
    if (cVar20 != cVar21) {
      *(char *)((int)register0x00000054 + 0x12) = (char)uVar22;
      goto code_r0x0ca56eaa;
    }
    *(undefined4 *)register0x00000054 = uVar13;
    *(uint **)((int)register0x00000054 + -4) = puVar1;
    *(uint **)((int)register0x00000054 + -8) = puVar14;
    *(uint **)((int)register0x00000054 + -0xc) = puVar12;
    *(uint *)((int)register0x00000054 + -0x10) = uVar7;
    puVar1 = (uint *)((int)register0x00000054 + -0x14);
    *puVar1 = uVar9;
    uVar9 = puVar15[1] & 0xfffffffc;
    if ((puVar15[1] & 1) == 0) {
      if (0xf < uVar9) {
        uVar7 = puVar15[3];
        puVar12 = *(uint **)(uVar7 + 8);
        if (puVar12 != puVar15) goto LAB_0ca56e2e;
        uVar7 = *(uint *)(uVar7 + 4);
        if (uVar9 < (uVar7 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar7 = puVar12[2];
        if (uVar7 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar22 >> 0x20);
        *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar9;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar14 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar14) {
          *(uint *)(iVar2 + 0xc) = uVar9;
        }
        return puVar14;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar9) {
      puVar14 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar14;
      *(uint *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + uVar9;
      return puVar14;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      puVar15 = *(uint **)(uVar7 + 0xc);
      cVar20 = SBORROW4((int)puVar15,(int)puVar12);
      if (puVar15 == puVar12) {
        if (*(uint *)(uVar7 + 4) < 4) goto LAB_0ca56e04;
        uVar7 = *(uint *)(uVar7 + 4) & 0xfffffffc;
        cVar20 = SBORROW4(uVar7,uVar9);
        if (uVar9 <= uVar7) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar9 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      iVar6 = (int)((ulonglong)uVar22 >> 0x20);
      puVar14 = (uint *)uVar22;
      if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      puVar1[-1] = uVar9;
      puVar1[-2] = (uint)puVar1;
      puVar1[-3] = (uint)puVar15;
      puVar1[-4] = (uint)puVar12;
      puVar1[-5] = uVar7;
      uVar7 = 0;
      cVar20 = '\0';
      puVar17 = puVar1 + -0x14;
      puVar1[-0x13] = 0;
      puVar1[-0x12] = 0;
      puVar1[-0x11] = 0;
      puVar1[-0x10] = 0;
      puVar1[-0xf] = 0;
      puVar1[-0xe] = 0;
      puVar1[-0x14] = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,puVar1 + -0x14);
      iVar2 = *(int *)(iVar6 + 0x14);
      puVar1[-0x10] = puVar1[-0x10] + 0x170;
      uVar9 = *(uint *)(iVar6 + 0x18);
      iVar6 = *(int *)(iVar6 + 0x164);
      iVar2 = iVar2 + 0x170;
      puVar1 = puVar1 + -0x14;
      if (cVar20 == '\0') {
        uVar9 = uVar9 + 0x170;
        puVar1 = puVar17;
      }
code_r0x0ca56eaa:
      *puVar1 = iVar2;
      puVar1[6] = uVar9;
      FUN_0ca56148(puVar1 + 7,iVar6);
      uVar9 = puVar1[4] + puVar1[5];
      cVar20 = SBORROW4(uVar9,*puVar1);
      puVar1[4] = puVar1[4] - puVar1[0xc];
      puVar1[5] = puVar1[0xc] + puVar1[5];
      if (uVar9 == *puVar1) {
        uVar7 = puVar1[1];
        uVar9 = puVar1[2];
        uVar3 = puVar1[3];
        *puVar14 = *puVar1;
        puVar14[1] = uVar7;
        puVar14[2] = uVar9;
        puVar14[3] = uVar3;
        uVar7 = puVar1[5];
        uVar9 = puVar1[6];
        puVar14[4] = puVar1[4];
        puVar14[5] = uVar7;
        puVar14[6] = uVar9;
        return puVar14;
      }
      uVar3 = 0xca56ef3;
      uVar13 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,uVar7);
      puVar12 = (uint *)(uVar7 >> 0x12);
      if (cVar20 == '\0') {
        puVar1[-1] = uVar3;
        puVar1[-2] = (uint)puVar1;
        puVar1[-3] = uVar7;
        FUN_0ca5553c(uVar13,puVar1 + -0xb);
        puVar1[-0xe] = puVar1[-7];
        puVar1[-0xf] = puVar1[-10];
        puVar1[-0x10] = puVar1[-9];
        puVar1[-0x11] = puVar1[-0xb];
        puVar1[-0x12] = puVar1[-8];
        puVar14 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar14;
      }
    } while( true );
  }
  uVar13 = *puVar1;
  uVar11 = *puVar5;
  *(undefined4 *)((int)register0x00000054 + 0x10) = *(undefined4 *)((int)register0x00000054 + 0x10);
  *(undefined4 *)((int)register0x00000054 + 0xc) = *(undefined4 *)((int)register0x00000054 + 0xc);
  *puVar5 = puVar14;
  *(undefined4 *)((int)register0x00000054 + 4) = uVar11;
  *(undefined4 *)register0x00000054 = uVar13;
  puVar5 = (undefined4 *)((int)register0x00000054 + -0x24);
  if ((puVar12[0x59] == 0) || (puVar1 = (uint *)FUN_0ca55ee0(), (int)puVar1 < 0)) {
    iVar2 = FUN_0ca42594(puVar12);
    if (iVar2 < 0) {
      uVar7 = 0;
      iVar2 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar12,uVar7);
      uVar3 = *(uint *)(uVar7 - 4);
      puVar14 = (uint *)(uVar3 & 1);
      if (puVar14 == (uint *)0x0) {
        func_0x0cbbb510(puVar5,0,0x20);
        FUN_0c9e8620(0,puVar5,8,0);
        *(uint *)((int)register0x00000054 + -0x4c) = uVar7;
        *(undefined4 *)((int)register0x00000054 + -0x2c) =
             *(undefined4 *)((int)register0x00000054 + -8);
        *(undefined4 *)((int)register0x00000054 + -0x30) =
             *(undefined4 *)((int)register0x00000054 + -0xc);
        uVar9 = 0x2ce28000;
        *(undefined4 *)((int)register0x00000054 + -0x34) =
             *(undefined4 *)((int)register0x00000054 + -0x10);
        *(undefined4 *)((int)register0x00000054 + -0x38) =
             *(undefined4 *)((int)register0x00000054 + -0x14);
        *(undefined4 *)((int)register0x00000054 + -0x3c) =
             *(undefined4 *)((int)register0x00000054 + -0x18);
        *(undefined4 *)((int)register0x00000054 + -0x40) =
             *(undefined4 *)((int)register0x00000054 + -0x1c);
        *(undefined4 *)((int)register0x00000054 + -0x44) =
             *(undefined4 *)((int)register0x00000054 + -0x20);
        *(undefined4 *)((int)register0x00000054 + -0x48) = *puVar5;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar2 = FUN_0ca42720(puVar12);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar14 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar14;
      }
      *(uint *)(uVar7 - 4) = uVar3 & 0xfffffffe;
      uVar3 = uVar3 & 0xfffffffc;
      iVar2 = uVar7 - 8;
      puVar12[7] = puVar12[7] - uVar3;
      puVar1 = (uint *)(iVar2 + uVar3);
      uVar9 = puVar1[1];
      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
      puVar14 = (uint *)(uVar9 << 0x1f);
      if ((int)puVar14 < 0) {
        *puVar1 = uVar3;
        puVar1[1] = uVar9 | 2;
      }
      else {
        uVar9 = uVar9 & 0xfffffffc;
        puVar14 = (uint *)((int)puVar1 + uVar9);
        if (-1 < (int)(puVar14[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar1 + uVar9) != uVar9) goto LAB_0ca56cd8;
        uVar4 = puVar1[3];
        if (uVar4 == 0) goto LAB_0ca56d04;
        uVar19 = puVar1[2];
        *(uint *)(uVar4 + 8) = uVar19;
        if (uVar19 != 0) {
          *(uint *)(uVar19 + 0xc) = puVar1[3];
        }
        uVar3 = uVar3 + uVar9;
        *(uint *)(uVar7 - 4) = *(uint *)(uVar7 - 4) & 3 | uVar3;
        *puVar14 = uVar3;
        puVar1 = puVar14;
      }
      if (*(int *)(uVar7 - 4) << 0x1e < 0) {
        iVar2 = iVar2 - *(uint *)(uVar7 - 8);
        uVar9 = *(uint *)(iVar2 + 4);
        puVar14 = (uint *)(uVar9 << 0x1f);
        if ((int)puVar14 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar7 - 8) != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar4 = *(uint *)(iVar2 + 0xc);
        if (uVar4 == 0) goto LAB_0ca56d0c;
        iVar6 = *(int *)(iVar2 + 8);
        *(int *)(uVar4 + 8) = iVar6;
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
        }
        uVar3 = uVar3 + (uVar9 & 0xfffffffc);
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 3 | uVar3;
        *puVar1 = uVar3;
      }
      uVar7 = *(uint *)(iVar2 + 4);
      uVar3 = uVar7 & 0xfffffffc;
      uVar9 = uVar7;
      if (uVar3 < 0x10) goto LAB_0ca56cec;
      uVar9 = uVar7 << 0x1f;
      if ((int)uVar9 < 0) goto LAB_0ca56cf8;
      if (uVar3 < 0x400000) {
        iVar8 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar6 = iVar8 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar8 = 0x120;
      }
      uVar9 = iVar8 + (int)puVar12;
      uVar22 = CONCAT44(iVar6 + (int)puVar12,iVar2);
      uVar4 = iVar6 + (int)puVar12;
      uVar19 = *(uint *)(uVar9 + 0x34);
      if (*(uint *)(uVar9 + 0x34) == 0) {
        uVar4 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar19;
        uVar9 = *(uint *)(uVar7 + 4);
        if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar3 <= uVar9)) {
          *(int *)(uVar4 + 8) = iVar2;
          *(uint *)(iVar2 + 8) = uVar7;
          *(uint *)(iVar2 + 0xc) = uVar4;
          *(int *)(uVar7 + 0xc) = iVar2;
          goto LAB_0ca56be2;
        }
        uVar9 = *(uint *)(uVar7 + 8);
        uVar4 = uVar7;
        uVar19 = uVar9;
      } while (uVar9 != 0);
    }
    *(int *)(uVar7 + 8) = iVar2;
    *(uint *)(iVar2 + 8) = uVar9;
    *(uint *)(iVar2 + 0xc) = uVar7;
LAB_0ca56be2:
    while (puVar1 = (uint *)FUN_0ca42720(puVar12), (int)puVar1 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar14);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar4 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar2 = (int)uVar22;
      *(int *)(uVar9 + 0x34) = iVar2;
      *(uint *)(iVar2 + 8) = uVar4;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar1;
}


