// FUN_0cb91d08 @ 0xcb91d08  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb91d08(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint *puVar7;
  undefined4 uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  int *piVar15;
  uint *unaff_r6;
  int iVar16;
  int iVar17;
  uint *puVar18;
  uint uVar19;
  undefined4 uVar20;
  char cVar21;
  char cVar22;
  undefined8 uVar23;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  uVar1 = *param_3;
  iVar17 = *(int *)(param_3 + 4);
  puVar13 = puRam2014f7c4;
  if ((uVar1 & 0x3f) == 0) {
    if (puRam2014f7c4 != (undefined4 *)0x0) {
      do {
        if ((*(short *)((int)puVar13 + 6) == 0x1101) &&
           (uVar1 == (*(ushort *)(puVar13[4] + 0x10) & 0xffc0))) goto LAB_0cb91d44;
        puVar5 = puVar13 + -2;
        puVar13 = (undefined4 *)*puVar5;
      } while ((undefined4 *)*puVar5 != (undefined4 *)0x0);
    }
  }
  else if (puRam2014f7c4 != (undefined4 *)0x0) {
    do {
      while (*(short *)((int)puVar13 + 6) != 0x1101) {
        puVar5 = puVar13 + -2;
        puVar13 = (undefined4 *)*puVar5;
        if ((undefined4 *)*puVar5 == (undefined4 *)0x0) goto LAB_0cb91dbe;
      }
      if (*(ushort *)(puVar13[4] + 0x10) == uVar1) goto LAB_0cb91d44;
      puVar5 = puVar13 + -2;
      puVar13 = (undefined4 *)*puVar5;
    } while ((undefined4 *)*puVar5 != (undefined4 *)0x0);
  }
LAB_0cb91dbe:
  FUN_0cbb5f4c(param_3);
  uVar8 = 0x2cd748f4;
  goto code_r0x0cb5f1e4;
LAB_0ca56e3e:
  unaff_r6 = (uint *)puVar5[3];
  cVar21 = SBORROW4((int)unaff_r6,(int)puVar7);
  if (unaff_r6 == puVar7) {
    if ((uint)puVar5[1] < 4) {
LAB_0ca56e04:
      iVar17 = (int)((ulonglong)uVar23 >> 0x20);
      *(int *)(iVar17 + 0x14) = *(int *)(iVar17 + 0x14) + (int)puVar13;
      *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
      puVar7 = *(uint **)((int)uVar23 + 4);
      if (*(uint **)(iVar17 + 0xc) < puVar7) {
        *(undefined4 **)(iVar17 + 0xc) = puVar13;
      }
      return puVar7;
    }
    puVar5 = (undefined4 *)(puVar5[1] & 0xfffffffc);
    cVar21 = SBORROW4((int)puVar5,(int)puVar13);
    if (puVar13 <= puVar5) goto LAB_0ca56e04;
    FUN_0ca3dfe4(0x2ccfdb94,0x50);
  }
  cVar22 = '\0';
  uVar8 = 0xca56e63;
  uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
  puVar4 = puVar18;
  if (cVar22 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
code_r0x0ca56e66:
  iVar17 = (int)((ulonglong)uVar23 >> 0x20);
  puVar6 = (uint *)uVar23;
  *(undefined4 *)((int)puVar4 + -4) = uVar8;
  *(uint **)((int)puVar4 + -8) = puVar4;
  *(uint **)((int)puVar4 + -0xc) = unaff_r6;
  *(uint **)((int)puVar4 + -0x10) = puVar7;
  *(undefined4 **)((int)puVar4 + -0x14) = puVar5;
  puVar18 = (uint *)((int)puVar4 + -0x50);
  *(undefined4 *)((int)puVar4 + -0x4c) = 0;
  *(undefined4 *)((int)puVar4 + -0x48) = 0;
  *(undefined4 *)((int)puVar4 + -0x44) = 0;
  *(undefined4 *)((int)puVar4 + -0x40) = 0;
  *(undefined4 *)((int)puVar4 + -0x3c) = 0;
  *(undefined4 *)((int)puVar4 + -0x38) = 0;
  *(undefined4 *)((int)puVar4 + -0x50) = 0;
  FUN_0ca56f38(iVar17);
  FUN_0ca572b0(iVar17,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
  iVar16 = *(int *)(iVar17 + 0x14);
  *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
  iVar14 = *(int *)(iVar17 + 0x18);
  uVar8 = *(undefined4 *)(iVar17 + 0x164);
  *(int *)((int)puVar4 + -0x50) = iVar16 + 0x170;
  *(int *)((int)puVar4 + -0x38) = iVar14 + 0x170;
  FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar8);
  puVar13 = (undefined4 *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
  cVar21 = SBORROW4((int)puVar13,(int)*(undefined4 **)((int)puVar4 + -0x50));
  *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
  *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
  if (puVar13 == *(undefined4 **)((int)puVar4 + -0x50)) {
    uVar12 = *(uint *)((int)puVar4 + -0x4c);
    uVar10 = *(uint *)((int)puVar4 + -0x48);
    uVar11 = *(uint *)((int)puVar4 + -0x44);
    *puVar6 = *(uint *)((int)puVar4 + -0x50);
    puVar6[1] = uVar12;
    puVar6[2] = uVar10;
    puVar6[3] = uVar11;
    uVar12 = *(uint *)((int)puVar4 + -0x3c);
    uVar10 = *(uint *)((int)puVar4 + -0x38);
    puVar6[4] = *(uint *)((int)puVar4 + -0x40);
    puVar6[5] = uVar12;
    puVar6[6] = uVar10;
    return puVar6;
  }
  uVar20 = 0xca56ef3;
  uVar8 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
  puVar7 = (uint *)0x0;
  puVar5 = (undefined4 *)0x0;
  if (cVar21 == '\0') {
    *(undefined4 *)((int)puVar4 + -0x54) = uVar20;
    *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
    *(undefined4 *)((int)puVar4 + -0x5c) = 0;
    FUN_0ca5553c(uVar8,(undefined1 *)((int)puVar4 + -0x7c));
    *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
    *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
    *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
    *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
    *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
    puVar7 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
    return puVar7;
  }
LAB_0ca56e24:
  FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
  FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
  uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
  goto LAB_0ca56e3e;
LAB_0ca56bd4:
  uVar10 = uVar3;
  uVar12 = *(uint *)(uVar10 + 4);
  if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar11 <= uVar12)) {
    *(undefined4 **)(uVar19 + 8) = puVar5;
    puVar5[2] = uVar10;
    puVar5[3] = uVar19;
    *(undefined4 **)(uVar10 + 0xc) = puVar5;
    goto LAB_0ca56be2;
  }
  uVar12 = *(uint *)(uVar10 + 8);
  uVar19 = uVar10;
  uVar3 = uVar12;
  if (uVar12 == 0) {
LAB_0ca56ca6:
    *(undefined4 **)(uVar10 + 8) = puVar5;
    puVar5[2] = uVar12;
    puVar5[3] = uVar10;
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
      uVar11 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar17 = (int)uVar23;
      *(int *)(uVar12 + 0x34) = iVar17;
      *(uint *)(iVar17 + 8) = uVar11;
      *(int *)(iVar17 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
    }
    return puVar4;
  }
  goto LAB_0ca56bd4;
LAB_0cb91d44:
  FUN_0cbb5f4c(param_3);
  iVar16 = puVar13[4];
  for (piVar15 = *(int **)(iVar16 + 0x28); piVar15 != (int *)0x0; piVar15 = (int *)piVar15[-2]) {
    if (iVar17 == *piVar15 + 4 + (uint)*(ushort *)(*piVar15 + 2)) {
      FUN_0cb5fd00(iVar16 + 0x28,piVar15);
      FUN_0cbb5f4c(*piVar15);
      puVar7 = (uint *)FUN_0cbb5f4c(piVar15 + -2);
      sVar2 = *(short *)(puVar13 + 1);
      if (sVar2 == 3) {
        uVar8 = 0x2cd749c8;
        goto code_r0x0cb5f1e4;
      }
      if (sVar2 != 6) {
        if (sVar2 == 2) {
          bVar9 = *(char *)(iVar16 + 0x17) + 1;
          *(byte *)(iVar16 + 0x17) = bVar9;
          if (*(byte *)(iVar16 + 0x16) < bVar9) {
            FUN_0cbb5ec0(0,bVar9,*(undefined4 *)(iVar16 + 0x1c));
            puVar7 = (uint *)FUN_0cbb5ee4();
            cVar21 = *(char *)(iVar16 + 0x17);
            *(undefined1 *)(iVar16 + 0x17) = 0;
            *(char *)(iVar16 + 0x16) = *(char *)(iVar16 + 0x16) + cVar21;
          }
          return puVar7;
        }
        uVar8 = 0x2cd749fc;
        goto code_r0x0cb5f1e4;
      }
      puVar7 = (uint *)FUN_0cb5f1e4(0x2cd7496c,0x2ce9d608,puVar13,iVar17);
      if (*(int *)(iVar16 + 0x28) != 0) {
        return puVar7;
      }
      FUN_0cb5f1e4(0x2cd749a0,0x2ce9d608,puVar13);
      piVar15 = (int *)*puVar13;
      FUN_0cbb5f88(uRam2014f4fc);
      FUN_0cb5fd00(0x2014f7c4,puVar13);
      FUN_0cbb5fa0(uRam2014f4fc);
      uVar12 = (uint)*(ushort *)((int)puVar13 + 6);
      if (uVar12 - 0x110a < 2) {
        piVar15[0x42] = piVar15[0x42] & 0xffffefff;
        uVar12 = (uint)*(ushort *)((int)puVar13 + 6);
      }
      if (uVar12 == 0x1101) {
        FUN_0cb9214c(piVar15,puVar13[4]);
      }
      else {
        FUN_0cbb5f4c();
      }
      FUN_0cb862d8(puVar13[5]);
      uVar12 = piVar15[0x42];
      if (uVar12 < 0x1000000) {
LAB_0cb8b54a:
        if ((uVar12 & 4) == 0) {
          FUN_0cb881ac(piVar15);
        }
        else if ((uRam2014f950 & 0x300) == 0) {
          FUN_0cb8fd78(piVar15,1);
          puStack_20 = (uint *)*piVar15;
          uStack_1c = (uint *)CONCAT22(0x200,(short)piVar15[1]);
          FUN_0cb8569c(&puStack_20,2,1);
          FUN_0cb861ec();
        }
      }
      else {
        uVar12 = uVar12 - 0x1000000;
        piVar15[0x42] = uVar12;
        if (uVar12 < 0x1000000) goto LAB_0cb8b54a;
      }
      puVar7 = puRam20133f48;
      puVar5 = puVar13 + -2;
      cVar22 = SCARRY4((int)&puStack_20,0xc);
      cVar21 = (int)&stack0xffffffec < 0;
      uVar12 = 0x20133f48;
      if (puVar5 == (undefined4 *)0x0) {
        return puRam20133f48;
      }
      puVar4 = (uint *)&stack0xfffffff0;
      iVar17 = FUN_0ca57a5c();
      if (iVar17 == 0) {
        uVar8 = 0xca56dc5;
        uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar17 = (int)((ulonglong)uVar23 >> 0x20);
        puVar6 = (uint *)uVar23;
        if (cVar21 != cVar22) goto code_r0x0ca56e66;
        puStack_20 = puVar7;
        puVar18 = &uStack_28;
        puVar13 = (undefined4 *)(puVar6[1] & 0xfffffffc);
        uStack_28 = uVar12;
        puStack_24 = puVar5;
        uStack_1c = unaff_r6;
        if ((puVar6[1] & 1) != 0) {
          if (puVar13 < (undefined4 *)0x8) goto LAB_0ca56e24;
          puVar7 = (uint *)(*(int *)(iVar17 + 8) + 1);
          *(uint **)(iVar17 + 8) = puVar7;
          *(int *)(iVar17 + 0x10) = *(int *)(iVar17 + 0x10) + (int)puVar13;
          return puVar7;
        }
        if (puVar13 < (undefined4 *)0x10) {
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
          goto LAB_0ca56e24;
        }
        puVar5 = (undefined4 *)puVar6[3];
        puVar7 = (uint *)puVar5[2];
        if (puVar7 != puVar6) goto LAB_0ca56e2e;
        puVar5 = (undefined4 *)puVar5[1];
        if (puVar13 < (undefined4 *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar5 = (undefined4 *)puVar7[2];
        if (puVar5 == (undefined4 *)0x0) goto LAB_0ca56e04;
        goto LAB_0ca56e3e;
      }
      if ((puVar7[0x59] != 0) && (puVar4 = (uint *)FUN_0ca55ee0(), -1 < (int)puVar4)) {
        return puVar4;
      }
      iVar17 = FUN_0ca42594(puVar7);
      if (iVar17 < 0) {
        uVar10 = 0;
        puVar5 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        goto LAB_0ca56ca6;
      }
      FUN_0ca5690c(puVar7,puVar5);
      uVar10 = puVar13[-3];
      unaff_r6 = (uint *)(uVar10 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar12 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,uStack_1c);
        iVar17 = FUN_0ca42720(puVar7);
        if (iVar17 < 0) goto LAB_0ca56cc4;
        puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar7;
      }
      puVar13[-3] = uVar10 & 0xfffffffe;
      uVar10 = uVar10 & 0xfffffffc;
      puVar5 = puVar13 + -4;
      puVar7[7] = puVar7[7] - uVar10;
      puVar4 = (uint *)((int)puVar5 + uVar10);
      uVar12 = puVar4[1];
      if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar4 = uVar10;
        puVar4[1] = uVar12 | 2;
      }
      else {
        uVar12 = uVar12 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar4 + uVar12);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar4 + uVar12) != uVar12) goto LAB_0ca56cd8;
        uVar11 = puVar4[3];
        if (uVar11 == 0) goto LAB_0ca56d04;
        uVar19 = puVar4[2];
        *(uint *)(uVar11 + 8) = uVar19;
        if (uVar19 != 0) {
          *(uint *)(uVar19 + 0xc) = puVar4[3];
        }
        uVar10 = uVar10 + uVar12;
        puVar13[-3] = puVar13[-3] & 3 | uVar10;
        *unaff_r6 = uVar10;
        puVar4 = unaff_r6;
      }
      if ((int)(puVar13[-3] << 0x1e) < 0) {
        puVar5 = (undefined4 *)((int)puVar5 - puVar13[-4]);
        uVar12 = puVar5[1];
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar13[-4] != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar11 = puVar5[3];
        if (uVar11 == 0) goto LAB_0ca56d0c;
        iVar17 = puVar5[2];
        *(int *)(uVar11 + 8) = iVar17;
        if (iVar17 != 0) {
          *(undefined4 *)(iVar17 + 0xc) = puVar5[3];
        }
        uVar10 = uVar10 + (uVar12 & 0xfffffffc);
        puVar5[1] = puVar5[1] & 3 | uVar10;
        *puVar4 = uVar10;
      }
      uVar10 = puVar5[1];
      uVar11 = uVar10 & 0xfffffffc;
      uVar12 = uVar10;
      if (uVar11 < 0x10) goto LAB_0ca56cec;
      uVar12 = uVar10 << 0x1f;
      if ((int)uVar12 < 0) goto LAB_0ca56cf8;
      if (uVar11 < 0x400000) {
        iVar16 = (0x1f - LZCOUNT(uVar10 >> 4)) * 0x10;
        iVar17 = iVar16 + 0x2c;
      }
      else {
        iVar17 = 0x14c;
        iVar16 = 0x120;
      }
      uVar12 = iVar16 + (int)puVar7;
      uVar23 = CONCAT44(iVar17 + (int)puVar7,puVar5);
      uVar19 = iVar17 + (int)puVar7;
      uVar3 = *(uint *)(uVar12 + 0x34);
      if (*(uint *)(uVar12 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      goto LAB_0ca56bd4;
    }
  }
  uVar8 = 0x2cd74928;
code_r0x0cb5f1e4:
  if ((iRam2014f4c8 != 0) && (-1 < iRam200f7ee8 << 0x1f)) {
    FUN_0cbb5f88(uRam2014cedc);
    puStack_24 = (undefined4 *)&stack0xfffffff4;
    FUN_0ca46978(0x2014cfa8,uVar8);
    FUN_0cb5f130();
    FUN_0cbb5fa0(uRam2014cedc);
  }
  return (uint *)0x0;
}


