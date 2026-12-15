// FUN_0c76ed24 @ 0xc76ed24  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0c77469c) */
/* WARNING: Removing unreachable block (ram,0x0c7746bc) */
/* WARNING: Removing unreachable block (ram,0x0c7744b0) */
/* WARNING: Removing unreachable block (ram,0x0c77460c) */
/* WARNING: Removing unreachable block (ram,0x0c7744d2) */
/* WARNING: Removing unreachable block (ram,0x0c7744da) */
/* WARNING: Removing unreachable block (ram,0x0c7745f8) */
/* WARNING: Removing unreachable block (ram,0x0c774608) */
/* WARNING: Removing unreachable block (ram,0x0c7744e6) */
/* WARNING: Removing unreachable block (ram,0x0c774506) */
/* WARNING: Removing unreachable block (ram,0x0c774610) */
/* WARNING: Removing unreachable block (ram,0x0c77450e) */
/* WARNING: Removing unreachable block (ram,0x0c77461c) */
/* WARNING: Removing unreachable block (ram,0x0c774526) */
/* WARNING: Removing unreachable block (ram,0x0c77459c) */

uint * FUN_0c76ed24(void)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined1 *unaff_r4;
  undefined1 *puVar12;
  undefined1 *puVar13;
  uint *unaff_r6;
  uint *puVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined1 auStack_4c0 [4];
  undefined2 uStack_4bc;
  undefined2 uStack_4ba;
  undefined1 uStack_4b8;
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint *puStack_44;
  uint *puStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  undefined1 *puStack_18;
  
  puVar13 = (undefined1 *)0x200e3428;
  puVar12 = (undefined1 *)0x200e3428;
  do {
    iVar2 = FUN_0c773878(*puVar12);
    if (iVar2 != 0) {
      if ((byte)puVar12[1] == 1) {
        puStack_20 = (uint *)(uint)uRam200e357e._1_1_;
        puStack_1c = (uint *)(_uRam2010e558 >> 8 & 0xff);
        uStack_28 = 0x2cddcc20;
        uStack_24 = (uint)(byte)puVar12[1];
        puStack_18 = unaff_r4;
        puVar4 = (uint *)FUN_0ca4ef40(6,0,0x2cc8e2b0,0x2cc8dec8);
        if (cRam200e3578 != '\0') {
          FUN_0c773dcc();
          bVar1 = uRam2010e558._1_1_;
          puVar4 = (uint *)(uint)uRam2010e558._1_1_;
          cRam200e3578 = '\0';
          uRam200e357e = uRam200e357e & 0xff;
          if (puVar4 == (uint *)0x1) {
            puStack_20 = (uint *)puStack_18;
            uVar11 = 0;
            uVar9 = (uint)uRam2010e558._1_1_;
            FUN_0ca4ef40(6,0,0x2cc8e268,0x2cc8dec8,0x2cddcc78,1,0,uVar9);
            if (cRam200e3578 != '\0') {
              puVar4 = (uint *)FUN_0ca4ef40(4,0,0x2cc8e288,0x2cc8dec8,0x2cddcc78,puVar4,uVar11,uVar9
                                           );
              return puVar4;
            }
            if ((uRam200e357e._1_1_ == '\0') && (uRam2010e558._1_1_ != '\0')) {
              uVar9 = uRam2010e560 & 0xff;
              uRam200e3584 = (undefined1)uRam2010e560;
              puRam200e3580 = puRam2010e55c;
              uVar11 = _uRam2010e558 & 0xff;
              uRam200e357e = (ushort)_uRam2010e558;
              puVar4 = puRam2010e55c;
              FUN_0ca4ef40(6,0,0x2cc8e304,0x2cc8dec8,0x2cddcc78,puRam2010e55c,uVar11,uVar9);
              _uRam2010e558 = 0;
              puRam2010e55c = (uint *)0x0;
              uRam2010e560 = 0;
            }
            if (puRam200e3580 == (uint *)0x0) {
              puVar4 = (uint *)FUN_0ca4ef40(3,0,0x2cc8e338,0x2cc8dec8,0x2cddcc78,puVar4,uVar11,uVar9
                                           );
              return puVar4;
            }
            if (iRam200e3588 != 0) {
              FUN_0ca4ef40(6,0,0x2cc8417c,0x2cc8dec8,0x2cddcc78,puVar4,uVar11,uVar9);
              func_0x0c596e18(auStack_4c0,0,0x4a0);
              uStack_4b8 = 5;
              uStack_4bc = (undefined2)iRam200e3588;
              uStack_4ba = (undefined2)((uint)iRam200e3588 >> 0x10);
              FUN_0c8f8d24(auStack_4c0);
            }
            if (cRam200e357b == '\0') {
              FUN_0c2809d0(uRam200fdf10,0x200e35a8);
              cRam200e357b = '\x01';
            }
            uRam200e3579 = 1;
            FUN_0c773e48();
            puVar4 = (uint *)FUN_0ca4ef40(6,0,0x2cc8e350,0x2cc8dec8,0x2cddcc78,
                                          ((uint)(byte)uRam200e357e * 60000) / (uint)puRam200e3580);
            cRam200e3578 = 1;
            uRam200e357e = CONCAT11(bVar1,(byte)uRam200e357e);
            return puVar4;
          }
        }
        return puVar4;
      }
      goto LAB_0c76ed5c;
    }
    puVar12 = puVar12 + 0x40;
  } while (puVar12 != (undefined1 *)0x200e3568);
  puStack_20 = (uint *)0x2cddc3fc;
  puStack_1c = (uint *)0x1;
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904);
LAB_0c76ed5c:
  do {
    iVar2 = FUN_0c773878(*puVar13);
    if (iVar2 != 0) {
      uVar16 = *(undefined4 *)(puVar13 + 4);
      goto LAB_0c76ed86;
    }
    puVar13 = puVar13 + 0x40;
  } while (puVar13 != (undefined1 *)0x200e3568);
  puStack_20 = (uint *)0x2cddc3fc;
  puStack_1c = (uint *)0x8;
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904);
  uVar16 = 0;
LAB_0c76ed86:
  uVar9 = uRam2010e114;
  if (uRam2010e114 == 0) {
    uVar9 = FUN_0c79f5b8(uVar16);
    puVar4 = (uint *)FUN_0c774794();
    if ((puVar4 != (uint *)0x0) &&
       (puVar4 = (uint *)FUN_0c7a11ac(uVar9,0x16), puVar4 != (uint *)0x0)) {
      puVar4 = (uint *)FUN_0c7743c8(1);
    }
    if (uVar9 == 0) {
      return puVar4;
    }
  }
  else {
    iVar2 = FUN_0c774794();
    if ((iVar2 != 0) && (iVar2 = FUN_0c7a11ac(uVar9,0x16), iVar2 != 0)) {
      FUN_0c7743c8(1);
    }
  }
  puVar4 = puRam20133f48;
  cVar19 = SCARRY4((int)&puStack_18,4);
  cVar18 = (int)&stack0xffffffec < 0;
  uVar11 = 0x20133f48;
  if (uVar9 == 0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar16 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar20 >> 0x20);
    puVar5 = (uint *)uVar20;
    if (cVar18 != cVar19) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    puVar14 = &uStack_28;
    uVar6 = puVar5[1] & 0xfffffffc;
    uStack_28 = uVar11;
    uStack_24 = uVar9;
    puStack_1c = unaff_r6;
    puStack_18 = (undefined1 *)puVar3;
    if ((puVar5[1] & 1) == 0) {
      if (0xf < uVar6) {
        uVar9 = puVar5[3];
        puVar4 = *(uint **)(uVar9 + 8);
        if (puVar4 != puVar5) goto LAB_0ca56e2e;
        uVar9 = *(uint *)(uVar9 + 4);
        if (uVar6 < (uVar9 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar9 = puVar4[2];
        if (uVar9 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar20 >> 0x20);
        *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar6;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar4 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar4) {
          *(uint *)(iVar2 + 0xc) = uVar6;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar6) {
      puVar4 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar4;
      *(uint *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + uVar6;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar9 + 0xc);
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (*(uint *)(uVar9 + 4) < 4) goto LAB_0ca56e04;
        uVar9 = *(uint *)(uVar9 + 4) & 0xfffffffc;
        cVar18 = SBORROW4(uVar9,uVar6);
        if (uVar6 <= uVar9) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar16 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar14;
      if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar20 >> 0x20);
      puVar5 = (uint *)uVar20;
      *(undefined4 *)((int)puVar3 + -4) = uVar16;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar4;
      *(uint *)((int)puVar3 + -0x14) = uVar9;
      puVar14 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar8 = *(int *)(iVar2 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar2 + 0x18);
      uVar16 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar8 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar16);
      uVar6 = *(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c);
      cVar18 = SBORROW4(uVar6,*(uint *)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (uVar6 == *(uint *)((int)puVar3 + -0x50)) {
        uVar9 = *(uint *)((int)puVar3 + -0x4c);
        uVar11 = *(uint *)((int)puVar3 + -0x48);
        uVar6 = *(uint *)((int)puVar3 + -0x44);
        *puVar5 = *(uint *)((int)puVar3 + -0x50);
        puVar5[1] = uVar9;
        puVar5[2] = uVar11;
        puVar5[3] = uVar6;
        uVar9 = *(uint *)((int)puVar3 + -0x3c);
        uVar11 = *(uint *)((int)puVar3 + -0x38);
        puVar5[4] = *(uint *)((int)puVar3 + -0x40);
        puVar5[5] = uVar9;
        puVar5[6] = uVar11;
        return puVar5;
      }
      uVar17 = 0xca56ef3;
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      uVar9 = 0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar17;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar16,(undefined1 *)((int)puVar3 + -0x7c));
        *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
        *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
        *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
        *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
        *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  if ((puVar4[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar2 = FUN_0ca42594(puVar4);
    if (iVar2 < 0) {
      uVar9 = 0;
      iVar2 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,uVar9);
      uVar6 = *(uint *)(uVar9 - 4);
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        puStack_40 = puStack_1c;
        puStack_44 = puStack_20;
        uVar11 = 0x2ce28000;
        uStack_48 = uStack_24;
        uStack_4c = uStack_28;
        uStack_50 = uStack_2c;
        uStack_54 = uStack_30;
        uStack_58 = uStack_34;
        uStack_5c = uStack_38;
        uStack_60 = uVar9;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar2 = FUN_0ca42720(puVar4);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      *(uint *)(uVar9 - 4) = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      iVar2 = uVar9 - 8;
      puVar4[7] = puVar4[7] - uVar6;
      puVar3 = (uint *)(iVar2 + uVar6);
      uVar11 = puVar3[1];
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar6;
        puVar3[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar7 = puVar3[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar15 = puVar3[2];
        *(uint *)(uVar7 + 8) = uVar15;
        if (uVar15 != 0) {
          *(uint *)(uVar15 + 0xc) = puVar3[3];
        }
        uVar6 = uVar6 + uVar11;
        *(uint *)(uVar9 - 4) = *(uint *)(uVar9 - 4) & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar3 = unaff_r6;
      }
      if (*(int *)(uVar9 - 4) << 0x1e < 0) {
        iVar2 = iVar2 - *(uint *)(uVar9 - 8);
        uVar11 = *(uint *)(iVar2 + 4);
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar9 - 8) != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = *(uint *)(iVar2 + 0xc);
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar8 = *(int *)(iVar2 + 8);
        *(int *)(uVar7 + 8) = iVar8;
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
        }
        uVar6 = uVar6 + (uVar11 & 0xfffffffc);
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 3 | uVar6;
        *puVar3 = uVar6;
      }
      uVar9 = *(uint *)(iVar2 + 4);
      uVar6 = uVar9 & 0xfffffffc;
      uVar11 = uVar9;
      if (uVar6 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar9 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar6 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
        iVar8 = iVar10 + 0x2c;
      }
      else {
        iVar8 = 0x14c;
        iVar10 = 0x120;
      }
      uVar11 = iVar10 + (int)puVar4;
      uVar20 = CONCAT44(iVar8 + (int)puVar4,iVar2);
      uVar7 = iVar8 + (int)puVar4;
      uVar15 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar9 = uVar15;
        uVar11 = *(uint *)(uVar9 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar6 <= uVar11)) {
          *(int *)(uVar7 + 8) = iVar2;
          *(uint *)(iVar2 + 8) = uVar9;
          *(uint *)(iVar2 + 0xc) = uVar7;
          *(int *)(uVar9 + 0xc) = iVar2;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar9 + 8);
        uVar7 = uVar9;
        uVar15 = uVar11;
      } while (uVar11 != 0);
    }
    *(int *)(uVar9 + 8) = iVar2;
    *(uint *)(iVar2 + 8) = uVar11;
    *(uint *)(iVar2 + 0xc) = uVar9;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar4), (int)puVar3 < 0) {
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
      uVar7 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar2 = (int)uVar20;
      *(int *)(uVar11 + 0x34) = iVar2;
      *(uint *)(iVar2 + 8) = uVar7;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar3;
}


