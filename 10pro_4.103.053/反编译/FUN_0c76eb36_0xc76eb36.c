// FUN_0c76eb36 @ 0xc76eb36  (thumb)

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

uint * FUN_0c76eb36(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                   undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  uint *unaff_r6;
  uint *puVar14;
  uint *puVar15;
  undefined4 in_lr;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  byte in_stack_00000028;
  undefined1 auStack_4b8 [4];
  undefined2 uStack_4b4;
  undefined2 uStack_4b2;
  undefined1 uStack_4b0;
  uint *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  uint *puStack_1c;
  uint *puStack_18;
  
  puVar13 = (uint *)(uint)in_stack_00000028;
  param_3 = param_3 & 0xff;
  if (puVar13 == (uint *)0x1) {
    puStack_18 = (uint *)(uint)uRam200e357e._1_1_;
    uStack_20 = 0x2cddcc20;
    puStack_1c = puVar13;
    puVar13 = (uint *)FUN_0ca4ef40(6,0,0x2cc8e2b0,0x2cc8dec8);
    if (cRam200e3578 != '\0') {
      FUN_0c773dcc();
      puVar13 = (uint *)(_uRam2010e558 >> 8 & 0xff);
      cRam200e3578 = '\0';
      uRam200e357e = uRam200e357e & 0xff;
      if (puVar13 == (uint *)0x1) {
code_r0x0c7743c8:
        uVar12 = 1;
        uVar7 = (uint)uRam200e357e._1_1_;
        uVar6 = _uRam2010e558 >> 8 & 0xff;
        FUN_0ca4ef40(6,0,0x2cc8e268,0x2cc8dec8,0x2cddcc78,1,uVar7,uVar6);
        if (cRam200e3578 != '\0') {
          puVar13 = (uint *)FUN_0ca4ef40(4,0,0x2cc8e288,0x2cc8dec8,0x2cddcc78,uVar12,uVar7,uVar6);
          return puVar13;
        }
        if ((uRam200e357e._1_1_ == '\0') && (uRam2010e558._1_1_ != '\0')) {
          uVar6 = uRam2010e560 & 0xff;
          uRam200e3584 = (undefined1)uRam2010e560;
          uRam200e3580 = uRam2010e55c;
          uVar7 = _uRam2010e558 & 0xff;
          uRam200e357e = (ushort)_uRam2010e558;
          uVar12 = uRam2010e55c;
          FUN_0ca4ef40(6,0,0x2cc8e304,0x2cc8dec8,0x2cddcc78,uRam2010e55c,uVar7,uVar6);
          _uRam2010e558 = 0;
          uRam2010e55c = 0;
          uRam2010e560 = 0;
        }
        if (uRam200e3580 == 0) {
          puVar13 = (uint *)FUN_0ca4ef40(3,0,0x2cc8e338,0x2cc8dec8,0x2cddcc78,uVar12,uVar7,uVar6);
          return puVar13;
        }
        if (iRam200e3588 != 0) {
          FUN_0ca4ef40(6,0,0x2cc8417c,0x2cc8dec8,0x2cddcc78,uVar12,uVar7,uVar6);
          func_0x0c596e18(auStack_4b8,0,0x4a0);
          uStack_4b0 = 5;
          uStack_4b4 = (undefined2)iRam200e3588;
          uStack_4b2 = (undefined2)((uint)iRam200e3588 >> 0x10);
          FUN_0c8f8d24(auStack_4b8);
        }
        if (cRam200e357b == '\0') {
          FUN_0c2809d0(uRam200fdf10,0x200e35a8);
          cRam200e357b = '\x01';
        }
        uRam200e3579 = 1;
        FUN_0c773e48();
        puVar13 = (uint *)FUN_0ca4ef40(6,0,0x2cc8e350,0x2cc8dec8,0x2cddcc78,
                                       ((uint)(byte)uRam200e357e * 60000) / uRam200e3580);
        cRam200e3578 = 1;
        uRam200e357e = CONCAT11(1,(byte)uRam200e357e);
        return puVar13;
      }
    }
    return puVar13;
  }
  param_6 = param_4;
  if (iRam2010e114 == 0) {
    puVar3 = (uint *)FUN_0c79f5b8();
    if (puVar3 == (uint *)0x0) {
      return (uint *)0x0;
    }
    if (puVar13 == (uint *)0x2) {
      uStack_20 = 0x2cddc220;
      FUN_0ca4ef40(3,0,0x2cc8cc64,0x2cca1904);
    }
    else if ((param_3 - 1 < 10) || (param_3 == 0x14)) {
      uStack_20 = 0x2cddc220;
      FUN_0ca4ef40(3,0,0x2cc8cc84,0x2cca1904);
    }
    else {
      iVar2 = FUN_0c7a11ac(puVar3,0x16);
      if (iVar2 == 0) {
        uStack_20 = 0x2cddc220;
        FUN_0ca4ef40(3,0,0x2cc8cca0,0x2cca1904);
      }
      else {
        iVar2 = FUN_0c797280();
        if (iVar2 == 0) {
          FUN_0c7743c8(1);
        }
      }
    }
    puVar13 = puRam20133f48;
    cVar18 = SCARRY4((int)&puStack_18,4);
    cVar17 = (int)&stack0xffffffec < 0;
    uVar12 = 0x20133f48;
    if (puVar3 == (uint *)0x0) {
      return puRam20133f48;
    }
    puVar4 = (uint *)&stack0xfffffff8;
    param_6 = in_lr;
    iVar2 = FUN_0ca57a5c();
    if (iVar2 == 0) {
      uVar5 = 0xca56dc5;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar2 = (int)((ulonglong)uVar19 >> 0x20);
      puVar14 = (uint *)uVar19;
      if (cVar17 != cVar18) {
        param_6._0_3_ = CONCAT12((char)uVar19,(undefined2)param_6);
        goto code_r0x0ca56e66;
      }
      puStack_18 = puVar13;
      puVar15 = &uStack_20;
      puVar10 = (uint *)(puVar14[1] & 0xfffffffc);
      uStack_20 = uVar12;
      puStack_1c = puVar3;
      if ((puVar14[1] & 1) == 0) {
        if ((uint *)0xf < puVar10) {
          puVar3 = (uint *)puVar14[3];
          puVar13 = (uint *)puVar3[2];
          if (puVar13 != puVar14) goto LAB_0ca56e2e;
          puVar3 = (uint *)puVar3[1];
          if (puVar10 < (uint *)((uint)puVar3 & 0xfffffffc)) goto LAB_0ca56e36;
          puVar3 = (uint *)puVar13[2];
          if (puVar3 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar2 = (int)((ulonglong)uVar19 >> 0x20);
          *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + (int)puVar10;
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
          puVar13 = *(uint **)((int)uVar19 + 4);
          if (*(uint **)(iVar2 + 0xc) < puVar13) {
            *(uint **)(iVar2 + 0xc) = puVar10;
          }
          return puVar13;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if ((uint *)0x7 < puVar10) {
        puVar13 = (uint *)(*(int *)(iVar2 + 8) + 1);
        *(uint **)(iVar2 + 8) = puVar13;
        *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + (int)puVar10;
        return puVar13;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        unaff_r6 = (uint *)puVar3[3];
        cVar17 = SBORROW4((int)unaff_r6,(int)puVar13);
        if (unaff_r6 == puVar13) {
          if (puVar3[1] < 4) goto LAB_0ca56e04;
          puVar3 = (uint *)(puVar3[1] & 0xfffffffc);
          cVar17 = SBORROW4((int)puVar3,(int)puVar10);
          if (puVar10 <= puVar3) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar18 = '\0';
        uVar5 = 0xca56e63;
        uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
        puVar4 = puVar15;
        if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar2 = (int)((ulonglong)uVar19 >> 0x20);
        puVar14 = (uint *)uVar19;
        *(undefined4 *)((int)puVar4 + -4) = uVar5;
        *(uint **)((int)puVar4 + -8) = puVar4;
        *(uint **)((int)puVar4 + -0xc) = unaff_r6;
        *(uint **)((int)puVar4 + -0x10) = puVar13;
        *(uint **)((int)puVar4 + -0x14) = puVar3;
        puVar15 = (uint *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x4c) = 0;
        *(undefined4 *)((int)puVar4 + -0x48) = 0;
        *(undefined4 *)((int)puVar4 + -0x44) = 0;
        *(undefined4 *)((int)puVar4 + -0x40) = 0;
        *(undefined4 *)((int)puVar4 + -0x3c) = 0;
        *(undefined4 *)((int)puVar4 + -0x38) = 0;
        *(undefined4 *)((int)puVar4 + -0x50) = 0;
        FUN_0ca56f38(iVar2);
        FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
        iVar9 = *(int *)(iVar2 + 0x14);
        *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
        iVar11 = *(int *)(iVar2 + 0x18);
        uVar5 = *(undefined4 *)(iVar2 + 0x164);
        *(int *)((int)puVar4 + -0x50) = iVar9 + 0x170;
        *(int *)((int)puVar4 + -0x38) = iVar11 + 0x170;
        FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar5);
        puVar10 = (uint *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
        cVar17 = SBORROW4((int)puVar10,(int)*(uint **)((int)puVar4 + -0x50));
        *(int *)((int)puVar4 + -0x40) =
             *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
        *(int *)((int)puVar4 + -0x3c) =
             *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
        if (puVar10 == *(uint **)((int)puVar4 + -0x50)) {
          uVar12 = *(uint *)((int)puVar4 + -0x4c);
          uVar6 = *(uint *)((int)puVar4 + -0x48);
          uVar7 = *(uint *)((int)puVar4 + -0x44);
          *puVar14 = *(uint *)((int)puVar4 + -0x50);
          puVar14[1] = uVar12;
          puVar14[2] = uVar6;
          puVar14[3] = uVar7;
          uVar12 = *(uint *)((int)puVar4 + -0x3c);
          uVar6 = *(uint *)((int)puVar4 + -0x38);
          puVar14[4] = *(uint *)((int)puVar4 + -0x40);
          puVar14[5] = uVar12;
          puVar14[6] = uVar6;
          return puVar14;
        }
        uVar16 = 0xca56ef3;
        uVar5 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar13 = (uint *)0x0;
        puVar3 = (uint *)0x0;
        if (cVar17 == '\0') {
          *(undefined4 *)((int)puVar4 + -0x54) = uVar16;
          *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
          *(undefined4 *)((int)puVar4 + -0x5c) = 0;
          FUN_0ca5553c(uVar5,(undefined1 *)((int)puVar4 + -0x7c));
          *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
          *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
          *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
          *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
          *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
          puVar13 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar13;
        }
      } while( true );
    }
    if ((puVar13[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
      iVar2 = FUN_0ca42594(puVar13);
      if (iVar2 < 0) {
        uVar6 = 0;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar13,puVar3);
        uVar6 = puVar3[-1];
        unaff_r6 = (uint *)(uVar6 & 1);
        if (unaff_r6 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_30,0,0x20);
          FUN_0c9e8620(0,&uStack_30,8,0);
          puStack_3c = puStack_18;
          uVar12 = 0x2ce28000;
          puStack_40 = puStack_1c;
          uStack_44 = uStack_20;
          uStack_48 = uStack_24;
          uStack_4c = uStack_28;
          uStack_50 = uStack_2c;
          uStack_54 = uStack_30;
          puStack_58 = puVar3;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
          iVar2 = FUN_0ca42720(puVar13);
          if (iVar2 < 0) goto LAB_0ca56cc4;
          puVar13 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar13;
        }
        puVar3[-1] = uVar6 & 0xfffffffe;
        uVar6 = uVar6 & 0xfffffffc;
        puVar4 = puVar3 + -2;
        puVar13[7] = puVar13[7] - uVar6;
        puVar14 = (uint *)((int)puVar4 + uVar6);
        uVar12 = puVar14[1];
        if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar14 = uVar6;
          puVar14[1] = uVar12 | 2;
        }
        else {
          uVar12 = uVar12 & 0xfffffffc;
          unaff_r6 = (uint *)((int)puVar14 + uVar12);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar14 + uVar12) != uVar12) goto LAB_0ca56cd8;
          uVar7 = puVar14[3];
          if (uVar7 == 0) goto LAB_0ca56d04;
          uVar8 = puVar14[2];
          *(uint *)(uVar7 + 8) = uVar8;
          if (uVar8 != 0) {
            *(uint *)(uVar8 + 0xc) = puVar14[3];
          }
          uVar6 = uVar6 + uVar12;
          puVar3[-1] = puVar3[-1] & 3 | uVar6;
          *unaff_r6 = uVar6;
          puVar14 = unaff_r6;
        }
        if ((int)(puVar3[-1] << 0x1e) < 0) {
          puVar4 = (uint *)((int)puVar4 - puVar3[-2]);
          uVar12 = puVar4[1];
          unaff_r6 = (uint *)(uVar12 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (puVar3[-2] != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar7 = puVar4[3];
          if (uVar7 == 0) goto LAB_0ca56d0c;
          uVar8 = puVar4[2];
          *(uint *)(uVar7 + 8) = uVar8;
          if (uVar8 != 0) {
            *(uint *)(uVar8 + 0xc) = puVar4[3];
          }
          uVar6 = uVar6 + (uVar12 & 0xfffffffc);
          puVar4[1] = puVar4[1] & 3 | uVar6;
          *puVar14 = uVar6;
        }
        uVar6 = puVar4[1];
        uVar7 = uVar6 & 0xfffffffc;
        uVar12 = uVar6;
        if (uVar7 < 0x10) goto LAB_0ca56cec;
        uVar12 = uVar6 << 0x1f;
        if ((int)uVar12 < 0) goto LAB_0ca56cf8;
        if (uVar7 < 0x400000) {
          iVar9 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
          iVar2 = iVar9 + 0x2c;
        }
        else {
          iVar2 = 0x14c;
          iVar9 = 0x120;
        }
        uVar12 = iVar9 + (int)puVar13;
        uVar19 = CONCAT44(iVar2 + (int)puVar13,puVar4);
        uVar8 = iVar2 + (int)puVar13;
        uVar1 = *(uint *)(uVar12 + 0x34);
        if (*(uint *)(uVar12 + 0x34) == 0) {
          uVar7 = 0;
          goto LAB_0ca56d14;
        }
        do {
          uVar6 = uVar1;
          uVar12 = *(uint *)(uVar6 + 4);
          if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar7 <= uVar12)) {
            *(uint **)(uVar8 + 8) = puVar4;
            puVar4[2] = uVar6;
            puVar4[3] = uVar8;
            *(uint **)(uVar6 + 0xc) = puVar4;
            goto LAB_0ca56be2;
          }
          uVar12 = *(uint *)(uVar6 + 8);
          uVar8 = uVar6;
          uVar1 = uVar12;
        } while (uVar12 != 0);
      }
      *(uint **)(uVar6 + 8) = puVar4;
      puVar4[2] = uVar12;
      puVar4[3] = uVar6;
LAB_0ca56be2:
      while (puVar4 = (uint *)FUN_0ca42720(puVar13), (int)puVar4 < 0) {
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
        uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar2 = (int)uVar19;
        *(int *)(uVar12 + 0x34) = iVar2;
        *(uint *)(iVar2 + 8) = uVar7;
        *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
      }
    }
    return puVar4;
  }
  if (puVar13 == (uint *)0x2) {
    uVar5 = 0x2cc8cc64;
  }
  else if ((param_3 - 1 < 10) || (param_3 == 0x14)) {
    uVar5 = 0x2cc8cc84;
  }
  else {
    iVar2 = FUN_0c7a11ac(iRam2010e114,0x16);
    if (iVar2 != 0) {
      puVar13 = (uint *)FUN_0c797280();
      if (puVar13 != (uint *)0x0) {
        return puVar13;
      }
      goto code_r0x0c7743c8;
    }
    uVar5 = 0x2cc8cca0;
  }
  param_7 = 0x2cddc220;
  param_6 = 0x2cca1904;
  puVar13 = (uint *)FUN_0ca4efc4();
  if (puVar13 != (uint *)0x0) {
    puStack_1c = &param_6;
    puVar13 = (uint *)FUN_0c9fbb04(3,0,uVar5,&puStack_1c);
  }
  return puVar13;
}


