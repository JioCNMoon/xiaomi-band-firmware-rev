// FUN_0c489a90 @ 0xc489a90  (thumb)

/* WARNING: Instruction at (ram,0x0c4233c4) overlaps instruction at (ram,0x0c4233c2)
    */
/* WARNING: Control flow encountered unimplemented instructions */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c4232d0) */
/* WARNING: Removing unreachable block (ram,0x0c4232d4) */
/* WARNING: Removing unreachable block (ram,0x0c4232d6) */
/* WARNING: Removing unreachable block (ram,0x0c4232da) */
/* WARNING: Removing unreachable block (ram,0x0c4232de) */
/* WARNING: Removing unreachable block (ram,0x0c4232e2) */
/* WARNING: Removing unreachable block (ram,0x0c4232e6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_0c489a90(undefined4 param_1,undefined4 param_2,uint *param_3,uint param_4)

{
  longlong lVar1;
  byte bVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  uint *puVar9;
  int iVar10;
  uint extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  ushort *puVar18;
  code *pcVar19;
  uint *puVar20;
  uint uVar21;
  code *unaff_r4;
  int iVar22;
  byte bVar23;
  uint uVar24;
  code *unaff_r5;
  uint *puVar25;
  uint unaff_r6;
  uint uVar26;
  int *unaff_r7;
  undefined4 *unaff_r8;
  uint *puVar27;
  uint *unaff_r9;
  int iVar28;
  uint uVar29;
  int unaff_r10;
  undefined4 *puVar30;
  undefined4 *unaff_r11;
  uint *in_r12;
  int iVar31;
  uint *puVar32;
  int *piVar33;
  undefined *puVar34;
  uint uVar35;
  uint in_lr;
  int iVar36;
  code *in_pc;
  bool bVar37;
  char in_NG;
  byte in_CY;
  char in_OV;
  char cVar38;
  char cVar39;
  undefined1 uVar40;
  bool bVar41;
  undefined1 uVar42;
  bool bVar43;
  bool bVar44;
  bool bVar45;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined4 in_cr15;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  undefined8 uVar57;
  ulonglong uVar58;
  
  uVar57 = CONCAT44(param_2,param_1);
  if (in_NG == in_OV) {
    software_interrupt(0xb480);
  }
  if (!(bool)in_OV) {
    in_lr = 0xc4231fa;
    uVar57 = func_0x0c561372();
  }
  puVar5 = (undefined4 *)uVar57;
  if (in_NG != in_OV) {
    iVar10 = (int)((ulonglong)uVar57 >> 0x20) + 0x4c;
    coprocessor_load(0,in_cr15,iVar10);
    uVar57 = CONCAT44(iVar10,puVar5 + 0x3c0);
    *puVar5 = unaff_r11;
  }
  uVar7 = (uint)((ulonglong)uVar57 >> 0x20);
  piVar33 = unaff_r7;
  if ((bool)in_NG) {
    piVar33 = unaff_r7 + (int)uVar57 * 0x10000000;
    unaff_r10 = *unaff_r7;
  }
  if (!(bool)in_OV) {
    in_lr = 0xc42320a;
    func_0x0c561382();
    uVar7 = extraout_r1;
  }
  if (in_NG != in_OV) {
    software_interrupt(0x7df012);
  }
  piVar33[-1] = 0xc423216;
  piVar33[-2] = (int)piVar33;
  piVar33[-3] = (int)in_r12;
  piVar33[-4] = (int)unaff_r11;
  piVar33[-5] = unaff_r10;
  piVar33[-6] = (int)unaff_r9;
  piVar17 = piVar33 + -7;
  *piVar17 = (int)unaff_r8;
  puVar5 = (undefined4 *)~unaff_r6;
  cVar38 = -1 < (int)unaff_r6;
  cVar39 = puVar5 == (undefined4 *)0x0;
  if (cVar38 == in_OV) {
    software_interrupt(0xb095);
  }
  if ((bool)cVar38) {
    unaff_r4 = *(code **)unaff_r4;
  }
  puVar25 = (uint *)(unaff_r6 - 100);
  coprocessor_load2(0,in_cr15,puVar25);
  if ((bool)cVar39 || cVar38 != in_OV) {
    param_3 = unaff_r9 + (int)puVar5 * -0x4000;
  }
  if (!(bool)in_CY || (bool)cVar39) {
    in_lr = 0x9d4;
  }
  if (!(bool)cVar38) {
    *puVar5 = 0xc423230;
    puVar5[-1] = in_lr;
    puVar5[-2] = piVar17;
    puVar5[-3] = unaff_r11;
    puVar5[-4] = unaff_r8;
    puVar5[-5] = unaff_r7;
    puVar5[-6] = puVar25;
    puVar5[-7] = unaff_r4;
    puVar5[-8] = uVar7;
    puVar5[-9] = puVar5;
  }
                    /* WARNING: Could not recover jumptable at 0x0c42322c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (!(bool)in_CY) {
    uVar58 = (*(code *)((uint)puVar5 & 0x29400000))();
    return uVar58;
  }
  if ((bool)cVar39) {
    in_lr = (uint)unaff_r8 & 0x52000;
  }
  if ((bool)cVar39 || cVar38 != in_OV) {
    puVar6 = (undefined4 *)(uVar7 >> 0x11);
    in_CY = puVar6 <= unaff_r8;
    in_OV = SBORROW4((int)unaff_r8,(int)puVar6);
    puVar25 = (uint *)((int)unaff_r8 - (int)puVar6);
    cVar38 = (int)puVar25 < 0;
    cVar39 = puVar25 == (uint *)0x0;
  }
  if ((bool)cVar38) {
    in_CY = (code *)0xfffc5fff < unaff_r5;
    in_OV = SCARRY4((int)unaff_r5,0x3a000);
    unaff_r4 = unaff_r5 + 0x3a000;
    cVar38 = (int)unaff_r4 < 0;
    cVar39 = unaff_r4 == (code *)0x0;
  }
                    /* WARNING: Jumptable at 0x0c42323c did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
  if ((bool)cVar39) {
    uVar58 = (*(code *)((uint)puVar5 & 0x1e))();
    return uVar58;
  }
  if (cVar38 != in_OV) {
    if (!(bool)in_CY) {
      *(code **)((int)puVar5 + 0x5a5) = in_pc;
    }
    if ((bool)cVar39) {
      *(uint *)((int)unaff_r8 + -0xa55) = in_lr;
    }
    if ((bool)in_CY) {
      *(int **)((int)puVar5 + -0x149) = piVar17;
    }
    if ((bool)in_OV) {
      *unaff_r9 = uVar7;
      unaff_r9[1] = param_4;
      unaff_r9[2] = (uint)unaff_r4;
      unaff_r9[3] = (uint)unaff_r7;
      unaff_r9[4] = (uint)unaff_r11;
      unaff_r9[5] = (uint)piVar17;
      unaff_r9[6] = in_lr;
    }
    in_r12 = (uint *)(unaff_r7 + 6);
    if (!(bool)cVar39 && cVar38 == in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    in_CY = (int *)0xfffffffb < unaff_r7;
    in_OV = SCARRY4((int)unaff_r7,4);
    piVar15 = unaff_r7 + 1;
    cVar39 = piVar15 == (int *)0x0;
                    /* WARNING: Could not recover jumptable at 0x0c423260. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    if (!(bool)in_CY || (bool)cVar39) {
      uVar58 = (*(code *)((uint)puVar5 & (int)unaff_r7 >> 0x11))();
      return uVar58;
    }
    unaff_r7[0x12] = (int)unaff_r5;
    if ((bool)cVar39) {
      *(code **)unaff_r4 = in_pc;
                    /* WARNING: Could not recover jumptable at 0x0c42326a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar58 = (**(code **)((int)puVar5 + -0x107))();
      return uVar58;
    }
                    /* WARNING (jumptable): Read-only address (ram,0x0c42327a) is written */
                    /* WARNING: Read-only address (ram,0x0c42327a) is written */
    if (!(bool)cVar39 && (int)piVar15 < 0 == (bool)in_OV) {
      _UNK_0c42327a = in_r12;
    }
    bVar41 = !(bool)in_CY;
    if (!bVar41) {
      in_CY = (byte)((uint)unaff_r11 >> 0xf) & 1;
      puVar25 = (uint *)((uint)unaff_r8 & (uint)unaff_r11 >> 0x10);
      cVar39 = puVar25 == (uint *)0x0;
    }
    cVar38 = bVar41 && (int)piVar15 < 0;
    *(int **)unaff_r4 = piVar15;
    FUN_0c9c1e5c();
    pcVar19 = unaff_r4;
    puVar5 = unaff_r8;
    if (cVar38 != in_OV) {
      lVar1 = CONCAT44(unaff_r8,unaff_r4) + (longlong)(short)unaff_r4 * (longlong)(short)puVar25;
      pcVar19 = (code *)lVar1;
      puVar5 = (undefined4 *)((ulonglong)lVar1 >> 0x20);
    }
    if ((bool)cVar38) {
      func_0x0ce34aa0();
    }
    unaff_r4 = pcVar19;
    if ((bool)cVar39) {
      unaff_r4 = pcVar19 + -0x107;
      *(code **)pcVar19 = in_pc;
    }
    if (!(bool)in_CY) {
      func_0x0c5613a8();
    }
                    /* WARNING (jumptable): Read-only address (ram,0x0c422689) is written */
                    /* WARNING: Read-only address (ram,0x0c422689) is written */
    if (!(bool)cVar39 && cVar38 == in_OV) {
      _UNK_0c422689 = in_r12;
    }
    if ((bool)in_OV) {
      puVar25 = (uint *)((uint)unaff_r11 ^ (uint)piVar15 >> 0x10);
    }
    unaff_r8 = puVar5;
    if ((bool)cVar39) {
      unaff_r8 = (undefined4 *)((int)puVar5 + -0x107);
      in_pc = (code *)*puVar5;
    }
    puVar27 = unaff_r9;
    if ((bool)cVar38) {
      puVar27 = (uint *)((int)unaff_r9 - ((uint)param_3 >> 0xc));
      *(char *)unaff_r9 = (char)unaff_r4;
    }
                    /* WARNING: Could not recover jumptable at 0x0c4232a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    if (!(bool)cVar39 && cVar38 == in_OV) {
      uVar58 = (*(code *)((int)unaff_r8 - ((int)unaff_r7 >> 0x11)))();
      return uVar58;
    }
    puVar5 = (undefined4 *)0xc4232ab;
    uVar57 = FUN_0c402560(puVar25);
    if ((bool)cVar38) {
      puVar25 = (uint *)((int)uVar57 + in_CY + 0xb800);
    }
    if (cVar39 != '\0') {
      puVar6 = (undefined4 *)unaff_r7[0xe];
      goto code_r0x0c42331e;
    }
    if ((bool)in_OV) {
      *piVar15 = 0xc4232b8;
      piVar15[-1] = (int)piVar17;
      piVar15[-2] = (int)in_r12;
      piVar15[-3] = (int)unaff_r8;
      piVar15[-4] = (int)unaff_r4;
    }
    in_pc = (code *)piVar15[5];
    (*in_pc)();
    puVar5 = (undefined4 *)*piVar17;
    param_3 = (uint *)piVar33[-6];
    unaff_r4 = (code *)piVar33[-4];
    unaff_r5 = (code *)piVar33[-3];
    unaff_r7 = (int *)piVar33[-2];
    unaff_r9 = (uint *)piVar33[-1];
    unaff_r10 = *piVar33;
    piVar17 = piVar33 + 2;
    *(short *)((int)puVar25 + 0x1e) = (short)puVar5;
  }
  if ((bool)in_CY) {
    in_pc = (code *)0x5a5;
  }
  if (cVar39 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0c4232cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar58 = (*(code *)((uint)puVar5 & 0xfffffffe | 0x29400000))();
    return uVar58;
  }
  puVar27 = param_3;
  if ((bool)in_CY) {
    in_CY = (byte)((uint)puVar5 >> 0x1a) & 1;
    puVar27 = (uint *)((uint)unaff_r8 & (int)puVar5 << 6);
    cVar38 = (int)puVar27 < 0;
    cVar39 = puVar27 == (uint *)0x0;
  }
  puVar30 = unaff_r11;
  if ((bool)in_OV) {
    puVar30 = unaff_r11 + 0x223;
    puVar25 = (uint *)*unaff_r11;
  }
  puVar34 = &UNK_0c4232f7;
  puVar6 = (undefined4 *)FUN_0c9c1e5c();
  if (!(bool)cVar38) {
    param_3 = puVar27;
    if (!(bool)in_CY || (bool)cVar39) {
      param_3 = puVar27 + -0x270;
      *puVar27 = (uint)puVar34;
    }
    if (!(bool)cVar38) {
      *(undefined4 *)unaff_r4 = 0xc423308;
      *(undefined **)(unaff_r4 + -4) = puVar34;
      *(int **)(unaff_r4 + -8) = piVar17;
      *(undefined4 **)(unaff_r4 + -0xc) = puVar30;
      *(undefined4 **)(unaff_r4 + -0x10) = unaff_r8;
      *(int **)(unaff_r4 + -0x14) = unaff_r7;
      *(uint **)(unaff_r4 + -0x18) = puVar25;
    }
    *puVar6 = param_3;
    if ((bool)cVar39) {
      in_pc = (code *)*unaff_r8;
      unaff_r8 = (undefined4 *)((int)unaff_r8 + -0x107);
    }
    puVar27 = unaff_r9;
    if ((bool)cVar38) {
      puVar27 = (uint *)((int)unaff_r9 - ((uint)param_3 >> 0xc));
      *(char *)unaff_r9 = (char)unaff_r4;
    }
    unaff_r7[0x12] = (int)puVar6;
    puVar5 = (undefined4 *)0xc423317;
    uVar57 = FUN_0c402560(puVar25);
    if ((bool)cVar38) {
      puVar25 = (uint *)((int)uVar57 + in_CY + 0xb800);
    }
    unaff_r11 = puVar30;
    if ((bool)in_OV) {
      puVar5 = (undefined4 *)&UNK_0c42331e;
      uVar57 = func_0x0b317a46();
    }
code_r0x0c42331e:
    uVar11 = (uint)((ulonglong)uVar57 >> 0x20);
    uVar7 = (uint)uVar57;
    puVar6 = (undefined4 *)puVar6[4];
    puVar20 = (uint *)((uint)unaff_r4 & 0x7fff | (int)unaff_r8 << 0xf);
    if ((bool)cVar39) {
      uVar7 = (uint)param_3 & uVar11;
    }
    uVar57 = CONCAT44(uVar11,uVar7);
    if ((bool)in_CY) {
      coprocessor_loadlong(7,in_cr12,unaff_r10);
      coprocessor_loadlong(7,in_cr12,unaff_r10);
    }
    piVar17[-1] = (int)puVar5;
    piVar17[-2] = (int)unaff_r7;
    piVar17[-3] = (int)puVar25;
    piVar17[-4] = (int)unaff_r5;
    piVar17[-5] = (int)puVar20;
    puVar32 = (uint *)(piVar17 + -6);
    *puVar32 = (uint)puVar6;
    if (!(bool)in_CY) {
      unaff_r10 = (int)(ZEXT48(unaff_r8) * (ulonglong)uVar7 + CONCAT44(unaff_r10,in_pc) >> 0x20);
    }
    if ((bool)cVar38) {
      *puVar5 = puVar20;
    }
    if ((bool)in_CY) {
      uVar57 = func_0x0c44ef42();
    }
    puVar9 = (uint *)uVar57;
    if (cVar39 == '\0') {
      uVar57 = func_0x0ce9f918((int)((ulonglong)uVar57 >> 0x20));
      uVar8 = (undefined4)uVar57;
      if ((bool)cVar38) {
        *puVar20 = (uint)param_3;
        uVar8 = func_0x0d017482();
        puVar20 = puVar20 + (int)((ulonglong)uVar57 >> 0x20) * -0x4000;
      }
      if (!(bool)cVar39) {
        coprocessor_moveto(3,2,3,unaff_r11,in_cr8,in_cr9);
      }
      if ((bool)cVar38) {
        puVar32 = (uint *)((int)in_r12 + 0x42);
      }
      func_0x0b15300e(uVar8,puVar6[1]);
      if ((bool)in_CY == false) {
        in_r12 = (uint *)((int)puVar20 - extraout_r1_00 * (int)in_r12);
      }
      else {
        coprocessor_loadlong(6,in_cr4,extraout_r1_00);
        puVar6 = (undefined4 *)*puVar6;
      }
                    /* WARNING: Could not recover jumptable at 0x0c42336a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      if (!(bool)in_CY) {
        uVar58 = (*(code *)((uint)in_r12 ^ (int)puVar6 >> ((uint)unaff_r8 & 0xff)))();
        return uVar58;
      }
      if ((bool)in_OV) {
        return *(ulonglong *)(unaff_r11 + -6);
      }
      if (cVar38 != in_OV) {
        unaff_r11 = (undefined4 *)((uint)unaff_r11 & 0xffff | 0xa1f30000);
      }
      func_0x0b0d8090();
      uVar58 = func_0x0c49f74c();
      puVar9 = (uint *)uVar58;
      if ((bool)cVar38) {
        param_3 = (uint *)puVar20[0x84];
      }
      if ((bool)in_OV) {
        return uVar58;
      }
      if ((bool)in_OV) {
        return *(ulonglong *)(unaff_r10 + -0x1c);
      }
      if (puVar20 <= param_3 && param_3 != puVar20) {
        return uVar58 & 0xffffffff;
      }
                    /* WARNING: Could not recover jumptable at 0x0c423394. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      if (param_3 == puVar20) {
        uVar58 = (*(code *)((uint)unaff_r8 & 0xc0000000))();
        return uVar58;
      }
      uVar42 = puVar20 <= puVar9;
      in_OV = SBORROW4((int)puVar9,(int)puVar20);
      cVar38 = (int)puVar9 - (int)puVar20 < 0;
      uVar40 = puVar9 == puVar20;
      if ((bool)in_OV) {
        return (ulonglong)(uint)puVar6[-9];
      }
      if ((bool)cVar38) {
        puVar20 = *(uint **)((int)unaff_r8 + ((uint)unaff_r8 >> 0xc));
      }
      if ((bool)uVar42) {
        puVar9 = (uint *)func_0x0c48fe1c(puVar9,puVar25);
      }
      if (!(bool)uVar42 || (bool)uVar40) {
        uVar11 = puVar32[1];
        uVar16 = puVar32[2];
        uVar21 = puVar32[3];
        uVar24 = puVar32[4];
        uVar26 = puVar32[5];
        uVar29 = puVar32[7];
        uVar35 = puVar32[8];
        uVar7 = uVar26 & 0xff;
        bVar43 = uVar7 == 0 && (bool)uVar42 || uVar7 != 0 && (*puVar32 >> uVar7 - 1 & 1) != 0;
        uVar7 = *puVar32 >> (uVar26 & 0xff);
        bVar41 = (int)uVar7 < 0;
        if (bVar41 != (bool)in_OV) {
          *(undefined4 *)(uVar29 - 4) = 0xc423408;
          *(uint *)(uVar29 - 8) = uVar35;
          *(uint **)(uVar29 - 0xc) = puVar32 + 9;
          *(uint **)(uVar29 - 0x10) = in_r12;
          *(undefined4 **)(uVar29 - 0x14) = unaff_r8;
          *(uint **)(uVar29 - 0x18) = puVar25;
          *(uint *)(uVar29 - 0x1c) = uVar24;
          *(uint *)(uVar29 - 0x20) = uVar21;
          *(uint *)(uVar29 - 0x24) = uVar11;
        }
        bVar45 = bVar43;
        if (uVar7 == 0 || bVar41 != (bool)in_OV) {
          uVar11 = uVar11 >> 10 | uVar11 << 0x16;
          bVar45 = 0xf3bdcbf3 < uVar11 || CARRY4(uVar11 + 0xc42340c,(uint)bVar43);
          in_OV = SCARRY4(uVar11,0xc42340c) != SCARRY4(uVar11 + 0xc42340c,(uint)bVar43);
          uVar21 = uVar11 + 0xc42340c + (uint)bVar43;
          bVar41 = (int)uVar21 < 0;
        }
        if (bVar41 != (bool)in_OV) {
          software_interrupt(0xe7d3);
        }
        if (bVar45) {
          uVar16 = uVar7 & ((uint)unaff_r8 >> ((uint)puVar25 & 0x1f) |
                           (int)unaff_r8 << 0x20 - ((uint)puVar25 & 0x1f));
          bVar41 = (int)uVar16 < 0;
        }
        puVar32[8] = uVar35;
        puVar32[7] = uVar26;
        puVar32[6] = uVar21;
        puVar32[5] = uVar16;
        if (bVar41 == (bool)in_OV) {
          software_interrupt(0x4604);
        }
        bVar41 = (int)(uVar7 + 4) < 0;
        HintPreloadDataForWrite((int)unaff_r8 + -0x19e);
        if (bVar41 != SCARRY4(uVar7,4)) {
          coprocessor_load(6,in_cr4,unaff_r8 + 0x20);
        }
        if (bVar41) {
          coprocessor_moveto2(5,9,unaff_r11,uVar16,in_cr8);
        }
        if (bVar41 == SCARRY4(uVar7,4)) {
          software_interrupt(0x4843);
        }
                    /* WARNING: Unimplemented instruction - Truncating control flow here */
        halt_unimplemented();
      }
      if ((bool)uVar40 || cVar38 != in_OV) {
        param_3 = (uint *)((uint)param_3 ^ (int)puVar27 << 0x18);
      }
    }
    piVar33 = (int *)puVar32;
    if ((bool)cVar38) {
      piVar33 = (int *)((int)puVar32 + ((uint)unaff_r8 >> 0xc));
      puVar20 = (uint *)*puVar32;
      unaff_r8 = (undefined4 *)((int)unaff_r8 + 0x8d);
    }
    if (cVar38 != in_OV) {
      param_3 = param_3 + 0x18;
      coprocessor_loadlong(0,in_cr15,param_3);
    }
    bVar43 = in_r12 <= puVar25;
    bVar45 = SBORROW4((int)puVar25,(int)in_r12);
    iVar10 = (int)puVar25 - (int)in_r12;
    bVar41 = puVar25 == in_r12;
    if (bVar45) {
      return ZEXT48(puVar9);
    }
    while( true ) {
      bVar37 = iVar10 < 0;
      bVar44 = bVar43;
      if (bVar41 || bVar37 != bVar45) {
        puVar5 = (undefined4 *)((int)puVar9 * 0x400000);
        bVar44 = puVar6 < puVar5 || (uint)((int)puVar5 - (int)puVar6) < (uint)bVar43;
        param_3 = (uint *)((int)puVar5 - ((int)puVar6 + (uint)!bVar43));
        bVar37 = (int)param_3 < 0;
        bVar41 = param_3 == (uint *)0x0;
      }
      if (bVar37) {
        bVar44 = (uint *)0xffa5ffff < puVar20;
        puVar25 = puVar20 + 0x168000;
        bVar41 = puVar25 == (uint *)0x0;
      }
      puVar32 = (uint *)((uint)puVar9 & (uint)param_3);
      if (bVar44 && !bVar41) {
        return CONCAT44(puVar32,puVar27[-10]);
      }
                    /* WARNING: Could not recover jumptable at 0x0c4233d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      if (bVar41) {
        uVar58 = (*(code *)((uint)unaff_r8 & 0xc0000000))();
        return uVar58;
      }
      bVar43 = puVar20 <= puVar32;
      bVar45 = SBORROW4((int)puVar32,(int)puVar20);
      iVar10 = (int)puVar32 - (int)puVar20;
      bVar41 = puVar32 == puVar20;
      if (bVar41) break;
      puVar6 = (undefined4 *)*puVar6;
    }
LAB_0c55d35a:
    puVar5 = (undefined4 *)FUN_0ca40254();
    uVar8 = *puVar5;
    *piVar33 = 0x2cbbe15c;
    piVar33[1] = uVar8;
    FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
    cVar38 = *(char *)((int)unaff_r7 + 7);
    do {
      if (cVar38 == '\x14') {
        iVar10 = FUN_0ca47178(unaff_r7 + 3,1,4,puVar20);
        if (iVar10 != 4) {
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar8 = *puVar5;
          *piVar33 = 0x2cbbe15c;
          piVar33[1] = uVar8;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar38 = *(char *)((int)unaff_r7 + 7);
          goto code_r0x0c55c94a;
        }
        *(int *)(*(int *)(unaff_r5 + 8) + 0x4c) = unaff_r7[3];
      }
      else {
code_r0x0c55c94a:
        if (cVar38 == '\x15') {
          iVar10 = FUN_0ca47178(unaff_r7 + 3,1,4,puVar20);
          if (iVar10 == 4) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0x50) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar8 = *puVar5;
          *piVar33 = 0x2cbbe15c;
          piVar33[1] = uVar8;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '\x16') {
          iVar10 = FUN_0ca47178(unaff_r7 + 3,1,4,puVar20);
          if (iVar10 == 4) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0x54) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar8 = *puVar5;
          *piVar33 = 0x2cbbe15c;
          piVar33[1] = uVar8;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '\x17') {
          iVar10 = FUN_0ca47178(unaff_r7 + 3,1,4,puVar20);
          if (iVar10 == 4) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0x58) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar8 = *puVar5;
          *piVar33 = 0x2cbbe15c;
          piVar33[1] = uVar8;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '\x18') {
          iVar10 = FUN_0ca47178(unaff_r7 + 3,1,4,puVar20);
          if (iVar10 == 4) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0x5c) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar8 = *puVar5;
          *piVar33 = 0x2cbbe15c;
          piVar33[1] = uVar8;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '\x19') {
          iVar10 = FUN_0ca47178(unaff_r7 + 3,1,4,puVar20);
          if (iVar10 == 4) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0x60) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar8 = *puVar5;
          *piVar33 = 0x2cbbe15c;
          piVar33[1] = uVar8;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '\x1a') {
          iVar10 = FUN_0ca47178(unaff_r7 + 3,1,4,puVar20);
          if (iVar10 == 4) {
            *(int *)(*(int *)(unaff_r5 + 8) + 100) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar8 = *puVar5;
          *piVar33 = 0x2cbbe15c;
          piVar33[1] = uVar8;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '\x1b') {
          iVar10 = FUN_0ca47178(unaff_r7 + 3,1,4,puVar20);
          if (iVar10 == 4) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0x68) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar8 = *puVar5;
          *piVar33 = 0x2cbbe15c;
          piVar33[1] = uVar8;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '\x1c') {
          iVar10 = FUN_0ca47178(unaff_r7 + 3,1,4,puVar20);
          if (iVar10 == 4) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0x6c) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar8 = *puVar5;
          *piVar33 = 0x2cbbe15c;
          piVar33[1] = uVar8;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '\x1d') {
          iVar10 = FUN_0ca47178(unaff_r7 + 3,1,4,puVar20);
          if (iVar10 == 4) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0x78) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar8 = *puVar5;
          *piVar33 = 0x2cbbe15c;
          piVar33[1] = uVar8;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '\x1e') {
          iVar10 = FUN_0ca47178(unaff_r7 + 3,1,4,puVar20);
          if (iVar10 == 4) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0x7c) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar8 = *puVar5;
          *piVar33 = 0x2cbbe15c;
          piVar33[1] = uVar8;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '\x1f') {
          iVar10 = FUN_0ca47178(unaff_r7 + 3,1,4,puVar20);
          if (iVar10 == 4) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0x80) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar8 = *puVar5;
          *piVar33 = 0x2cbbe15c;
          piVar33[1] = uVar8;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == ' ') {
          iVar10 = FUN_0ca47178(unaff_r7 + 3,1,4,puVar20);
          if (iVar10 == 4) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0x84) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar8 = *puVar5;
          *piVar33 = 0x2cbbe15c;
          piVar33[1] = uVar8;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '!') {
          iVar10 = FUN_0c55c828(unaff_r7 + 3,puVar20);
          if (iVar10 == 0) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0x88) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '\"') {
          iVar10 = FUN_0c55c828(unaff_r7 + 3,puVar20);
          if (iVar10 == 0) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0x8c) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '#') {
          iVar10 = FUN_0c55c828(unaff_r7 + 3,puVar20);
          if (iVar10 == 0) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0x90) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '$') {
          iVar10 = FUN_0c55c828(unaff_r7 + 3,puVar20);
          if (iVar10 == 0) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0x94) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '%') {
          iVar10 = FUN_0c55c828(unaff_r7 + 3,puVar20);
          if (iVar10 == 0) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0x98) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '&') {
          iVar10 = FUN_0c55c828(unaff_r7 + 3,puVar20);
          if (iVar10 == 0) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0x9c) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '\'') {
          iVar10 = FUN_0c55c828(unaff_r7 + 3,puVar20);
          if (iVar10 == 0) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0xa0) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '(') {
          iVar10 = FUN_0c55c828(unaff_r7 + 3,puVar20);
          if (iVar10 == 0) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0xa4) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == ')') {
          iVar10 = FUN_0c55c828(unaff_r7 + 3,puVar20);
          if (iVar10 == 0) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0xa8) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '*') {
          iVar10 = FUN_0c55c828(unaff_r7 + 3,puVar20);
          if (iVar10 == 0) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0xac) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '+') {
          iVar10 = FUN_0c55c828(unaff_r7 + 3,puVar20);
          if (iVar10 == 0) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0xb0) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == ',') {
          iVar10 = FUN_0c55c828(unaff_r7 + 3,puVar20);
          if (iVar10 == 0) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0xb4) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '-') {
          iVar10 = FUN_0c55c828(unaff_r7 + 3,puVar20);
          if (iVar10 == 0) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0xb8) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '.') {
          iVar10 = FUN_0c55c828(unaff_r7 + 3,puVar20);
          if (iVar10 == 0) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0xbc) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '/') {
          iVar10 = FUN_0c55c828(unaff_r7 + 3,puVar20);
          if (iVar10 == 0) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0xc0) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '0') {
          iVar10 = FUN_0c55c828(unaff_r7 + 3,puVar20);
          if (iVar10 == 0) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0xc4) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '1') {
          iVar10 = FUN_0c55c828(unaff_r7 + 3,puVar20);
          if (iVar10 == 0) {
            *(int *)(*(int *)(unaff_r5 + 8) + 200) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '2') {
          iVar10 = FUN_0c55b908(unaff_r7 + 2,puVar20);
          if (iVar10 == 0) {
            iVar10 = unaff_r7[2];
            *(char *)(*(int *)(unaff_r5 + 8) + 0x70) = (char)iVar10;
            *(char *)(*(int *)(unaff_r5 + 8) + 0x71) = (char)((uint)iVar10 >> 8);
            *(char *)(*(int *)(unaff_r5 + 8) + 0x72) = (char)((uint)iVar10 >> 0x10);
            *(char *)(*(int *)(unaff_r5 + 8) + 0x73) = (char)((uint)iVar10 >> 0x18);
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '3') {
          iVar10 = FUN_0c55b908(unaff_r7 + 2,puVar20);
          if (iVar10 == 0) {
            iVar10 = unaff_r7[2];
            *(char *)(*(int *)(unaff_r5 + 8) + 0x74) = (char)iVar10;
            *(char *)(*(int *)(unaff_r5 + 8) + 0x75) = (char)((uint)iVar10 >> 8);
            *(char *)(*(int *)(unaff_r5 + 8) + 0x76) = (char)((uint)iVar10 >> 0x10);
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '4') {
          iVar10 = FUN_0c55c828(unaff_r7 + 3,puVar20);
          if (iVar10 == 0) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0xcc) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '5') {
          iVar10 = FUN_0c55c828(unaff_r7 + 3,puVar20);
          if (iVar10 == 0) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0xd0) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '6') {
          iVar10 = FUN_0c55c828(unaff_r7 + 3,puVar20);
          if (iVar10 == 0) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0xd4) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '7') {
          iVar10 = FUN_0c55c828(unaff_r7 + 3,puVar20);
          if (iVar10 == 0) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0xd8) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '8') {
          iVar10 = FUN_0c55c828(unaff_r7 + 3,puVar20);
          if (iVar10 == 0) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0xdc) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '9') {
          iVar10 = FUN_0c55b908(unaff_r7 + 2,puVar20);
          if (iVar10 == 0) {
            *(short *)(*(int *)(unaff_r5 + 8) + 0xe0) = (short)unaff_r7[2];
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == ':') {
          iVar10 = FUN_0c55b908(unaff_r7 + 2,puVar20);
          if (iVar10 == 0) {
            *(char *)(*(int *)(unaff_r5 + 8) + 0xe2) = (char)unaff_r7[2];
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == ';') {
          iVar10 = FUN_0c55c828(unaff_r7 + 3,puVar20);
          if (iVar10 == 0) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0xe4) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '<') {
          iVar10 = FUN_0c55c828(unaff_r7 + 3,puVar20);
          if (iVar10 == 0) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0xe8) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '=') {
          iVar10 = FUN_0c55c828(unaff_r7 + 3,puVar20);
          if (iVar10 == 0) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0xec) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '>') {
          iVar10 = FUN_0c55b908(unaff_r7 + 2,puVar20);
          if (iVar10 == 0) {
            *(char *)(*(int *)(unaff_r5 + 8) + 0xf0) = (char)unaff_r7[2];
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '?') {
          iVar10 = FUN_0c55b908(unaff_r7 + 2,puVar20);
          if (iVar10 == 0) {
            *(char *)(*(int *)(unaff_r5 + 8) + 0xf1) = (char)unaff_r7[2];
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == '@') {
          iVar10 = FUN_0c55c828(unaff_r7 + 3,puVar20);
          if (iVar10 == 0) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0xf4) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == 'A') {
          iVar10 = FUN_0c55c828(unaff_r7 + 3,puVar20);
          if (iVar10 == 0) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0xf8) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if (cVar38 == 'B') {
          iVar10 = FUN_0c55c828(unaff_r7 + 3,puVar20);
          if (iVar10 == 0) {
            *(int *)(*(int *)(unaff_r5 + 8) + 0xfc) = unaff_r7[3];
            goto code_r0x0c55c8be;
          }
          cVar38 = *(char *)((int)unaff_r7 + 7);
        }
        if ((cVar38 == 'C') && (iVar10 = FUN_0c55b908(unaff_r7 + 2,puVar20), iVar10 == 0)) {
          **(int **)(unaff_r5 + 0xc) = unaff_r7[2];
        }
      }
code_r0x0c55c8be:
      while( true ) {
        iVar10 = FUN_0ca47178((undefined1 *)((int)unaff_r7 + 7),1,1,puVar20);
        if (iVar10 != 1) {
          iVar10 = FUN_0ca47c08(puVar20);
          if (iVar10 == 0) {
            puVar5 = (undefined4 *)FUN_0ca40254();
            *piVar33 = *puVar5;
            FUN_0ca4ef40(4,0,0x2cc2f1d8,0x2cc2ef2c);
          }
          else {
            FUN_0ca4ef40(6,0,0x2cc2f1c8,0x2cc2ef2c);
          }
          unaff_r7[10] = 0;
          unaff_r7[6] = 0;
          unaff_r7[7] = 0;
          unaff_r7[8] = 0;
          unaff_r7[9] = 0;
          unaff_r7[4] = 2;
          iVar10 = FUN_0ca26840(puVar25,0xb,unaff_r7 + 4);
          if (iVar10 < 0) {
            puVar5 = (undefined4 *)FUN_0ca40254();
            *piVar33 = *puVar5;
            FUN_0ca4ef40(4,0,0x2cc2f1ec,0x2cc2ef2c);
          }
          FUN_0ca47014(puVar20);
          *piVar33 = *(undefined4 *)(unaff_r5 + 4);
          uVar58 = FUN_0ca4ef40(6,0,0x2cc2f210,0x2cc2ef2c);
          return uVar58;
        }
        cVar38 = *(char *)((int)unaff_r7 + 7);
        if (cVar38 != '\x01') break;
        iVar10 = FUN_0ca47178(unaff_r7 + 3,1,4,puVar20);
        if (iVar10 != 4) {
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar8 = *puVar5;
          *piVar33 = 0x2cbbe15c;
          piVar33[1] = uVar8;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar38 = *(char *)((int)unaff_r7 + 7);
          break;
        }
        **(int **)(unaff_r5 + 8) = unaff_r7[3];
      }
      if (cVar38 == '\x02') {
        iVar10 = FUN_0ca47178(unaff_r7 + 3,1,4,puVar20);
        if (iVar10 == 4) {
          *(int *)(*(int *)(unaff_r5 + 8) + 4) = unaff_r7[3];
          goto code_r0x0c55c8be;
        }
        puVar5 = (undefined4 *)FUN_0ca40254();
        uVar8 = *puVar5;
        *piVar33 = 0x2cbbe15c;
        piVar33[1] = uVar8;
        FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
        cVar38 = *(char *)((int)unaff_r7 + 7);
      }
      if (cVar38 == '\x03') {
        iVar10 = FUN_0ca47178(unaff_r7 + 3,1,4,puVar20);
        if (iVar10 == 4) {
          *(int *)(*(int *)(unaff_r5 + 8) + 8) = unaff_r7[3];
          goto code_r0x0c55c8be;
        }
        puVar5 = (undefined4 *)FUN_0ca40254();
        uVar8 = *puVar5;
        *piVar33 = 0x2cbbe15c;
        piVar33[1] = uVar8;
        FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
        cVar38 = *(char *)((int)unaff_r7 + 7);
      }
      if (cVar38 == '\x04') {
        iVar10 = FUN_0ca47178(unaff_r7 + 3,1,4,puVar20);
        if (iVar10 == 4) {
          *(int *)(*(int *)(unaff_r5 + 8) + 0xc) = unaff_r7[3];
          goto code_r0x0c55c8be;
        }
        puVar5 = (undefined4 *)FUN_0ca40254();
        uVar8 = *puVar5;
        *piVar33 = 0x2cbbe15c;
        piVar33[1] = uVar8;
        FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
        cVar38 = *(char *)((int)unaff_r7 + 7);
      }
      if (cVar38 == '\x05') {
        iVar10 = FUN_0ca47178(unaff_r7 + 3,1,4,puVar20);
        if (iVar10 == 4) {
          *(int *)(*(int *)(unaff_r5 + 8) + 0x10) = unaff_r7[3];
          goto code_r0x0c55c8be;
        }
        puVar5 = (undefined4 *)FUN_0ca40254();
        uVar8 = *puVar5;
        *piVar33 = 0x2cbbe15c;
        piVar33[1] = uVar8;
        FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
        cVar38 = *(char *)((int)unaff_r7 + 7);
      }
      if (cVar38 == '\x06') {
        uVar7 = FUN_0ca47178(unaff_r7 + 3,1,4,puVar20);
        bVar41 = 3 < uVar7;
        if (uVar7 == 4) {
          *(int *)(*(int *)(unaff_r5 + 8) + 0x14) = unaff_r7[3];
          goto code_r0x0c55c8be;
        }
        puVar5 = (undefined4 *)FUN_0ca40254();
        uVar8 = *puVar5;
        *piVar33 = 0x2cbbe15c;
        piVar33[1] = uVar8;
        uVar7 = 0x2cc2f1b0;
        if (bVar41) {
          uVar7 = (uint)puVar20 & 0xb2ef8570;
        }
        FUN_0ca4ef40(0x2cbbe15c,uVar8,uVar7,0x2cc2ef2c);
        cVar38 = *(char *)((int)unaff_r7 + 7);
      }
      if (cVar38 == '\a') {
        iVar10 = FUN_0ca47178(unaff_r7 + 3,1,4,puVar20);
        if (iVar10 == 4) {
          *(int *)(*(int *)(unaff_r5 + 8) + 0x18) = unaff_r7[3];
          goto code_r0x0c55c8be;
        }
        puVar5 = (undefined4 *)FUN_0ca40254();
        uVar8 = *puVar5;
        *piVar33 = 0x2cbbe15c;
        piVar33[1] = uVar8;
        FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
        cVar38 = *(char *)((int)unaff_r7 + 7);
      }
      if (cVar38 == '\b') {
        iVar10 = FUN_0ca47178(unaff_r7 + 3,1,4,puVar20);
        if (iVar10 == 4) {
          *(int *)(*(int *)(unaff_r5 + 8) + 0x1c) = unaff_r7[3];
          goto code_r0x0c55c8be;
        }
        puVar5 = (undefined4 *)FUN_0ca40254();
        uVar8 = *puVar5;
        *piVar33 = 0x2cbbe15c;
        piVar33[1] = uVar8;
        FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
        cVar38 = *(char *)((int)unaff_r7 + 7);
      }
      if (cVar38 == '\t') {
        iVar10 = FUN_0ca47178(unaff_r7 + 3,1,4,puVar20);
        if (iVar10 == 4) {
          *(int *)(*(int *)(unaff_r5 + 8) + 0x20) = unaff_r7[3];
          goto code_r0x0c55c8be;
        }
        puVar5 = (undefined4 *)FUN_0ca40254();
        uVar8 = *puVar5;
        *piVar33 = 0x2cbbe15c;
        piVar33[1] = uVar8;
        FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
        cVar38 = *(char *)((int)unaff_r7 + 7);
      }
      if (cVar38 == '\n') {
        iVar10 = FUN_0ca47178(unaff_r7 + 3,1,4,puVar20);
        if (iVar10 == 4) {
          *(int *)(*(int *)(unaff_r5 + 8) + 0x24) = unaff_r7[3];
          goto code_r0x0c55c8be;
        }
        puVar5 = (undefined4 *)FUN_0ca40254();
        uVar8 = *puVar5;
        *piVar33 = 0x2cbbe15c;
        piVar33[1] = uVar8;
        FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
        cVar38 = *(char *)((int)unaff_r7 + 7);
      }
      if (cVar38 == '\v') {
        iVar10 = FUN_0ca47178(unaff_r7 + 3,1,4,puVar20);
        if (iVar10 == 4) {
          *(int *)(*(int *)(unaff_r5 + 8) + 0x28) = unaff_r7[3];
          goto code_r0x0c55c8be;
        }
        puVar5 = (undefined4 *)FUN_0ca40254();
        uVar8 = *puVar5;
        *piVar33 = 0x2cbbe15c;
        piVar33[1] = uVar8;
        FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
        cVar38 = *(char *)((int)unaff_r7 + 7);
      }
      if (cVar38 == '\f') {
        iVar10 = FUN_0ca47178(unaff_r7 + 3,1,4,puVar20);
        if (iVar10 == 4) {
          *(int *)(*(int *)(unaff_r5 + 8) + 0x2c) = unaff_r7[3];
          goto code_r0x0c55c8be;
        }
        puVar5 = (undefined4 *)FUN_0ca40254();
        uVar8 = *puVar5;
        *piVar33 = 0x2cbbe15c;
        piVar33[1] = uVar8;
        FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
        cVar38 = *(char *)((int)unaff_r7 + 7);
      }
      if (cVar38 == '\r') {
        iVar10 = FUN_0ca47178(unaff_r7 + 3,1,4,puVar20);
        if (iVar10 == 4) {
          *(int *)(*(int *)(unaff_r5 + 8) + 0x30) = unaff_r7[3];
          goto code_r0x0c55c8be;
        }
        puVar5 = (undefined4 *)FUN_0ca40254();
        uVar8 = *puVar5;
        *piVar33 = 0x2cbbe15c;
        piVar33[1] = uVar8;
        FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
        cVar38 = *(char *)((int)unaff_r7 + 7);
      }
      if (cVar38 == '\x0e') {
        iVar10 = FUN_0ca47178(unaff_r7 + 3,1,4,puVar20);
        if (iVar10 == 4) {
          *(int *)(*(int *)(unaff_r5 + 8) + 0x34) = unaff_r7[3];
          goto code_r0x0c55c8be;
        }
        puVar5 = (undefined4 *)FUN_0ca40254();
        uVar8 = *puVar5;
        *piVar33 = 0x2cbbe15c;
        piVar33[1] = uVar8;
        FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
        cVar38 = *(char *)((int)unaff_r7 + 7);
      }
      if (cVar38 == '\x0f') {
        iVar10 = FUN_0ca47178(unaff_r7 + 3,1,4,puVar20);
        if (iVar10 == 4) {
          *(int *)(*(int *)(unaff_r5 + 8) + 0x38) = unaff_r7[3];
          goto code_r0x0c55c8be;
        }
        puVar5 = (undefined4 *)FUN_0ca40254();
        uVar8 = *puVar5;
        *piVar33 = 0x2cbbe15c;
        piVar33[1] = uVar8;
        FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
        cVar38 = *(char *)((int)unaff_r7 + 7);
      }
      if (cVar38 == '\x10') {
        iVar10 = FUN_0ca47178(unaff_r7 + 3,1,4,puVar20);
        if (iVar10 == 4) {
          *(int *)(*(int *)(unaff_r5 + 8) + 0x3c) = unaff_r7[3];
          goto code_r0x0c55c8be;
        }
        puVar5 = (undefined4 *)FUN_0ca40254();
        uVar8 = *puVar5;
        *piVar33 = 0x2cbbe15c;
        piVar33[1] = uVar8;
        FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
        cVar38 = *(char *)((int)unaff_r7 + 7);
      }
      if (cVar38 == '\x11') {
        iVar10 = FUN_0ca47178(unaff_r7 + 3,1,4,puVar20);
        if (iVar10 == 4) {
          *(int *)(*(int *)(unaff_r5 + 8) + 0x40) = unaff_r7[3];
          goto code_r0x0c55c8be;
        }
        puVar5 = (undefined4 *)FUN_0ca40254();
        uVar8 = *puVar5;
        *piVar33 = 0x2cbbe15c;
        piVar33[1] = uVar8;
        FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
        cVar38 = *(char *)((int)unaff_r7 + 7);
      }
      if (cVar38 == '\x12') {
        iVar10 = FUN_0ca47178(unaff_r7 + 3,1,4,puVar20);
        if (iVar10 == 4) {
          *(int *)(*(int *)(unaff_r5 + 8) + 0x44) = unaff_r7[3];
          goto code_r0x0c55c8be;
        }
        puVar5 = (undefined4 *)FUN_0ca40254();
        uVar8 = *puVar5;
        *piVar33 = 0x2cbbe15c;
        piVar33[1] = uVar8;
        FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
        cVar38 = *(char *)((int)unaff_r7 + 7);
      }
      if (cVar38 == '\x13') {
        iVar10 = FUN_0ca47178(unaff_r7 + 3,1,4,puVar20);
        if (iVar10 != 4) goto LAB_0c55d35a;
        *(int *)(*(int *)(unaff_r5 + 8) + 0x48) = unaff_r7[3];
        goto code_r0x0c55c8be;
      }
    } while( true );
  }
  uVar57 = func_0x0bb0c3a6();
  iVar10 = (int)((ulonglong)uVar57 >> 0x20);
  if ((bool)cVar38) {
    return CONCAT44(iVar10,*(undefined4 *)(iVar10 + -0x1c));
  }
  if (!(bool)cVar38) {
                    /* WARNING: Could not recover jumptable at 0x0c74f7bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar58 = (**(code **)((int)in_r12 - (iVar10 >> 0x17)))();
    return uVar58;
  }
  coprocessor_load(9,in_cr4,unaff_r8 + -0x11);
  if (!(bool)in_OV) {
    FUN_0ca4ef40((int)uVar57,0,0x2cc27ac8);
    uVar7 = puVar25[0x12];
    uVar57 = FUN_0c5103a0(unaff_r8,uVar7 + 0x48,unaff_r7[0x12]);
    iVar10 = (int)uVar57;
    if (iVar10 != 0) {
      *(int *)(uVar7 + 0x44) = iVar10;
      *(undefined4 *)(uVar7 + 0x40) = *(undefined4 *)(*(int *)(iVar10 + 0x14) + unaff_r7[0xc] * 4);
      uVar58 = FUN_0c4c1a20(unaff_r5,(int)((ulonglong)uVar57 >> 0x20),unaff_r7[0xe],unaff_r7[0xf]);
      uVar8 = (undefined4)(uVar58 >> 0x20);
      piVar33 = (int *)uVar58;
      if (*(uint *)(uVar7 + 0x14) < 0xfffffff5) {
        *(ulonglong *)(uVar7 + 0x10) = uVar58;
        uVar4 = uVar8;
      }
      else {
        FUN_0c4c1044(*(undefined4 *)(uVar7 + 0x18),uVar8,*(undefined4 *)(uVar7 + 0x10));
        *(ulonglong *)(uVar7 + 0x10) = uVar58;
        uVar4 = extraout_r1_01;
      }
      if (uVar58 < 0xfffffff500000000) {
        *(code **)(uVar7 + 0x18) = unaff_r5;
      }
      else {
        *piVar33 = *piVar33 + 1;
        *(code **)(uVar7 + 0x18) = unaff_r5;
        FUN_0c4c1044(unaff_r5,uVar4,piVar33,uVar8);
      }
      iVar10 = *(int *)(uVar7 + 0x40);
      piVar17[3] = *(int *)(iVar10 + 0x18);
      iVar10 = *(int *)(iVar10 + 0x1c);
      iVar13 = unaff_r7[0xf];
      *piVar17 = unaff_r7[0xe];
      piVar17[1] = iVar13;
      piVar17[2] = iVar10;
      FUN_0c5132e8(unaff_r7 + 1,uVar7,puVar25);
      iVar10 = unaff_r7[1];
      if (iVar10 != 0) {
        FUN_0c9c1eac(iVar10,unaff_r7[3] - iVar10);
      }
      return 1;
    }
    *piVar17 = 0x13b;
    FUN_0ca4ef40(3,0,0x2cc21430,0x2cc27ab4);
    return 0;
  }
  iVar10 = func_0x0cf5378c();
                    /* WARNING: Could not recover jumptable at 0x0cb17bc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if ((bool)in_CY && !(bool)cVar39) {
    uVar58 = (*(code *)(0xc - (int)in_r12))();
    return uVar58;
  }
  if ((bool)cVar39) {
    unaff_r5 = in_pc + (int)puVar27 * (int)unaff_r8;
    cVar39 = unaff_r5 == (code *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x0cb17bcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if ((bool)cVar39) {
    uVar58 = (*(code *)((uint)puVar27 & iVar10 >> 0x20))();
    return uVar58;
  }
                    /* WARNING: Could not recover jumptable at 0x0cb17bd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if ((bool)cVar39) {
    uVar58 = (*(code *)((uint)unaff_r5 ^ (int)puVar27 << 0x11))();
    return uVar58;
  }
  if ((unaff_r9[8] != 0) && (unaff_r9[8] < *(uint *)(unaff_r7[0x11] + 0x18))) {
    fVar52 = *(float *)(unaff_r7[0x11] + 0x14);
    if ((int)((uint)(fVar52 < 0.0) << 0x1f) < 0) {
      unaff_r7[0xe] = (int)puVar6;
      fVar52 = (float)FUN_0ca9f204();
      puVar6 = (undefined4 *)unaff_r7[0xe];
    }
    else {
      fVar52 = SQRT(fVar52);
    }
    fVar54 = (float)(longlong)((int)(*puVar25 - puVar25[1]) >> 3);
    if (fVar54 != fVar52 && fVar54 < fVar52 == (NAN(fVar54) || NAN(fVar52))) {
      iVar10 = unaff_r7[0x11];
      fVar52 = *(float *)(iVar10 + 0x10) - (float)(longlong)(int)puVar25[2];
      fVar54 = (float)(longlong)(int)(puVar25[3] << 1);
      if (fVar52 == fVar54 || fVar52 < fVar54 != (NAN(fVar52) || NAN(fVar54))) {
        if ((int)((uint)(fVar54 < (float)(longlong)(int)puVar25[2] - *(float *)(iVar10 + 0x10)) <<
                 0x1f) < 0) {
          *(byte *)(iVar10 + 0x35) = *(byte *)(iVar10 + 0x35) | 4;
        }
      }
      else {
        *(byte *)(iVar10 + 0x35) = *(byte *)(iVar10 + 0x35) | 2;
      }
    }
  }
  if ((int)((uint)*(byte *)(*(int *)(unaff_r7[0xf] + 0x28) + unaff_r7[0x10]) << 0x1f) < 0) {
    *(byte *)(unaff_r7[0x11] + 0x35) = *(byte *)(unaff_r7[0x11] + 0x35) | 0x10;
  }
  pfVar12 = (float *)unaff_r7[0x11];
  bVar23 = *(byte *)((int)pfVar12 + 0x35);
  uVar7 = (uint)bVar23;
  if (((int)(uVar7 << 0x19) < 0) && (unaff_r8 <= puVar6)) {
    fVar52 = *pfVar12 - (float)(longlong)(int)puVar25[2];
    fVar54 = (float)(longlong)(int)puVar25[3];
    if (fVar52 == fVar54 || fVar52 < fVar54 != (NAN(fVar52) || NAN(fVar54))) {
      iVar10 = (uint)(fVar54 < (float)(longlong)(int)puVar25[2] - *pfVar12) << 0x1f;
      if (iVar10 < 0) {
        bVar23 = bVar23 | 4;
      }
      if (-1 < iVar10) {
        bVar23 = bVar23 | 0x20;
      }
      *(byte *)((int)pfVar12 + 0x35) = bVar23;
      uVar7 = (uint)bVar23;
    }
    else {
      uVar7 = uVar7 | 2;
      *(char *)((int)pfVar12 + 0x35) = (char)uVar7;
    }
  }
  if ((int)(uVar7 << 0x1f) < 0) {
    uVar11 = unaff_r7[0x10];
    iVar10 = *(int *)unaff_r7[0xf];
    if (uVar11 < *(byte *)(iVar10 + 0x3a)) {
      bVar23 = *(byte *)(iVar10 + 0x38);
      bVar2 = *(byte *)(*(int *)(iVar10 + 0x34) + uVar11);
      if ((bVar23 & 1) != 0 || (bVar2 & 3) != 0) {
        iVar13 = *(int *)(iVar10 + 4);
        if (-1 < (int)((uint)bVar23 << 0x1c)) {
          iVar13 = iVar13 + uVar11 * 6;
        }
        puVar18 = *(ushort **)(iVar10 + 8);
        if (-1 < (int)((uint)bVar23 << 0x1b)) {
          puVar18 = puVar18 + unaff_r7[0x10] * 3;
        }
        if ((bVar2 & 1) != 0) {
          if ((ushort)*(byte *)(*(int *)(unaff_r7[0xf] + 0x10) + unaff_r7[0x10]) <=
              *(ushort *)(iVar13 + 2)) goto code_r0x0cb18056;
          uVar11 = 2;
          *(char *)(*(int *)(unaff_r7[0xf] + 0x1c) + unaff_r7[0x10]) = (char)*(ushort *)(iVar13 + 2)
          ;
          uVar7 = (uint)*(byte *)(unaff_r7[0x11] + 0x35);
          if ((*(byte *)(unaff_r7[0x11] + 0x35) & 0x1f) != 0) goto code_r0x0cb18038;
          goto code_r0x0cb17f68;
        }
code_r0x0cb18056:
        if (((uint)*(byte *)(iVar10 + 0x3b) == unaff_r7[0x10]) && ((bVar23 & 1) != 0)) {
          if (*(uint *)(iVar10 + 0x2c) < *(uint *)(unaff_r7[0xf] + 0xc)) {
            iVar13 = unaff_r7[0x11];
            *(uint *)(unaff_r7[0xf] + 0x18) = *(uint *)(iVar10 + 0x2c);
            bVar23 = *(byte *)(iVar13 + 0x35);
            uVar11 = 1;
            goto joined_r0x0cb180a0;
          }
        }
        if ((((bVar2 & 2) != 0) && (*(int *)(unaff_r7[0xf] + 0x14) != 0)) &&
           (*(int *)(unaff_r7[0xf] + 0x20) != 0)) {
          if (*(ushort *)(*(int *)(unaff_r7[0xf] + 0x14) + unaff_r7[0x10] * 2) < *puVar18) {
            iVar10 = unaff_r7[0x11];
            *(ushort *)(*(int *)(unaff_r7[0xf] + 0x20) + (short)unaff_r7[0x10] * 2) = *puVar18;
            bVar23 = *(byte *)(iVar10 + 0x35);
            uVar11 = 4;
            goto joined_r0x0cb180a0;
          }
        }
      }
    }
code_r0x0cb17eca:
    uVar11 = uVar7 & 0x1f;
    if (uVar11 == 0) {
code_r0x0cb17f68:
      if ((uVar7 & 0x60) == 0x60) {
        iVar10 = unaff_r7[0x11];
        piVar33 = (int *)unaff_r7[0xf];
        iVar13 = *(int *)(iVar10 + 0x28);
        *(ushort *)(iVar10 + 0x34) = *(ushort *)(iVar10 + 0x34) & 0xbf00;
        *(undefined4 *)(iVar10 + 0x30) = *(undefined4 *)(*piVar33 + 0x24);
        if ((0 < iVar13) && (*(int *)(*piVar33 + 0x24) < iVar13)) {
          *(int *)(iVar10 + 0x30) = iVar13;
          *(undefined4 *)(iVar10 + 0x28) = 0;
        }
      }
      goto code_r0x0cb17b1a;
    }
code_r0x0cb17ed0:
    if ((int)(uVar7 << 0x19) < 0) {
      iVar13 = unaff_r7[0x11];
      piVar33 = (int *)unaff_r7[0xf];
      iVar10 = *(int *)(iVar13 + 0x28);
      *(ushort *)(iVar13 + 0x34) = *(ushort *)(iVar13 + 0x34) & 0xbf00;
      *(undefined4 *)(iVar13 + 0x30) = *(undefined4 *)(*piVar33 + 0x24);
      if ((0 < iVar10) && (*(int *)(*piVar33 + 0x24) < iVar10)) {
        *(int *)(iVar13 + 0x30) = iVar10;
        *(undefined4 *)(iVar13 + 0x28) = 0;
      }
    }
    uVar11 = 0;
  }
  else {
    if ((uVar7 & 0x1e) == 0) {
code_r0x0cb17f66:
      uVar11 = 0;
      goto code_r0x0cb17f68;
    }
    puVar5 = *(undefined4 **)unaff_r7[0xf];
    if ((uint)*(byte *)((int)puVar5 + 0x3a) <= (uint)unaff_r7[0x10]) {
code_r0x0cb180b8:
      if ((uVar7 & 0x1f) == 0) goto code_r0x0cb17f66;
      goto code_r0x0cb17ed0;
    }
    bVar23 = *(byte *)(puVar5 + 0xe);
    uVar11 = (uint)bVar23;
    iVar10 = puVar5[0xd];
    if (((bVar23 & 1) == 0) && ((*(byte *)(iVar10 + unaff_r7[0x10]) & 3) == 0))
    goto code_r0x0cb180b8;
    piVar33 = (int *)*puVar5;
    if ((int)(uVar11 << 0x1d) < 0) {
      unaff_r7[0xe] = (int)(short)unaff_r7[0x10];
    }
    else {
      piVar33 = piVar33 + unaff_r7[0x10] * 7;
      unaff_r7[0xe] = (int)(short)unaff_r7[0x10];
    }
    iVar13 = puVar5[1];
    unaff_r7[0xb] = iVar13;
    if (-1 < (int)(uVar11 << 0x1c)) {
      unaff_r7[0xb] = iVar13 + unaff_r7[0xe] * 6;
    }
    iVar13 = puVar5[2];
    unaff_r7[0xd] = iVar13;
    if (-1 < (int)(uVar11 << 0x1b)) {
      unaff_r7[0xd] = iVar13 + unaff_r7[0xe] * 6;
    }
    iVar14 = unaff_r7[0xf];
    piVar17 = *(int **)(iVar14 + 4);
    iVar31 = *(int *)(*(int *)(iVar14 + 8) + 8);
    iVar36 = *(int *)(iVar14 + 0x14);
    uVar11 = (uint)*(byte *)(*(int *)(iVar14 + 0x10) + unaff_r7[0x10]);
    iVar13 = unaff_r7[0xe];
    fVar52 = *(float *)(piVar17[3] + iVar13 * 4);
    iVar28 = *piVar17;
    fVar56 = *(float *)(piVar17[4] + iVar13 * 4);
    unaff_r7[9] = *(int *)(iVar14 + 0xc);
    iVar14 = piVar17[2];
    pfVar12 = (float *)(iVar31 + iVar13 * 0x38);
    unaff_r7[8] = uVar11;
    uVar16 = (uint)*(ushort *)(iVar28 + uVar11 * 2);
    fVar54 = *pfVar12;
    iVar31 = piVar33[2];
    unaff_r7[10] = iVar14;
    if (iVar36 == 0) {
      unaff_r7[0xc] = (uint)*(ushort *)(unaff_r7[0xd] + 4);
    }
    else {
      unaff_r7[0xc] = (uint)*(ushort *)(iVar36 + iVar13 * 2);
    }
    fVar46 = pfVar12[1];
    if ((int)((uint)(fVar46 < 0.0) << 0x1f) < 0) {
      unaff_r7[6] = uVar16;
      unaff_r7[7] = (int)piVar17;
      fVar46 = (float)FUN_0ca9f204();
      uVar16 = unaff_r7[6];
      piVar17 = (int *)unaff_r7[7];
    }
    else {
      fVar46 = SQRT(fVar46);
    }
    iVar13 = (int)(fVar46 * 3.0);
    if (((iVar13 == 0) || (fVar52 == 0.0)) ||
       ((fVar56 == 0.0 ||
        ((((uVar16 == 0 || (unaff_r7[9] == 0)) || (iVar14 = (int)fVar54 - unaff_r7[10], iVar14 == 0)
          ) || (iVar13 / iVar14 == -1)))))) goto code_r0x0cb180b8;
    iVar31 = iVar31 - unaff_r7[10];
    iVar22 = *piVar33;
    iVar36 = iVar22 - unaff_r7[10];
    unaff_r7[7] = iVar31;
    unaff_r7[3] = iVar22;
    unaff_r7[5] = iVar36;
    if (iVar36 < (iVar13 * iVar31) / iVar14 + iVar31) {
      unaff_r7[7] = iVar36 / (iVar13 / iVar14 + 1);
    }
    bVar2 = *(byte *)(iVar10 + unaff_r7[0x10]);
    uVar11 = bVar2 & 1;
    if (((uint)*(byte *)((int)puVar5 + 0x3b) == unaff_r7[0x10]) && ((bVar23 & 1) != 0)) {
      if ((bVar2 & 1) == 0) {
        if ((bVar2 & 2) == 0) {
          uVar7 = unaff_r7[8];
          goto code_r0x0cb18772;
        }
        fVar54 = (float)(longlong)(int)uVar16;
        fVar46 = (float)(uint)unaff_r7[9];
        fVar53 = ((float)(longlong)iVar14 + fVar56 * fVar54 * (float)(longlong)unaff_r7[0xc]) /
                 (fVar52 * fVar54 * fVar46);
        if (0.0 < fVar53) {
          uVar7 = unaff_r7[8];
          goto code_r0x0cb1888e;
        }
        uVar7 = unaff_r7[8];
        fVar52 = fVar52 * 0.0001;
code_r0x0cb1889a:
        uVar3 = *(ushort *)(iVar28 + (short)uVar7 * 2);
        if (uVar3 != 0) {
          fVar51 = (float)(longlong)unaff_r7[7];
          fVar55 = (float)uVar3;
          uVar21 = (uint)*(ushort *)unaff_r7[0xd];
          fVar48 = fVar56 * fVar55;
          fVar49 = (float)(longlong)(int)uVar21;
          uVar16 = (uint)((ushort *)unaff_r7[0xd])[1];
          fVar47 = fVar52 * fVar55;
          fVar53 = (float)(longlong)(int)uVar16;
          fVar50 = (fVar51 + fVar49 * fVar48) / fVar47;
          uVar11 = (uint)(0.0 < fVar50) * (int)fVar50;
          fVar50 = ((float)(longlong)piVar33[4] * fVar54 * fVar46) /
                   (fVar55 * (float)(longlong)iVar13);
          uVar24 = (uint)(0.0 < fVar50) * (int)fVar50;
          unaff_r7[6] = uVar16;
          if ((uVar24 <= uVar11) &&
             (fVar50 = (fVar51 + fVar53 * fVar48) / fVar47,
             uVar11 = (uint)(0.0 < fVar50) * (int)fVar50, uVar11 < uVar24)) {
            uVar11 = uVar24;
          }
          uVar24 = puVar5[10];
          unaff_r7[5] = uVar24;
          if (uVar11 <= uVar24) {
            if (uVar11 < (uint)puVar5[0xb]) {
              uVar11 = puVar5[0xb];
            }
            unaff_r7[5] = uVar11;
          }
          fVar50 = (float)(uint)unaff_r7[5];
          fVar48 = (-fVar51 + fVar50 * fVar47) / fVar48;
          if (-1 < (int)((uint)(fVar48 < fVar53) << 0x1f)) {
            if (fVar48 == fVar49 || fVar48 < fVar49 != (NAN(fVar48) || NAN(fVar49))) {
              uVar16 = (uint)(0.0 < fVar48) * (int)fVar48 & 0xffff;
              unaff_r7[6] = uVar16;
              fVar53 = (float)(longlong)(int)uVar16;
            }
            else {
              unaff_r7[6] = uVar21;
              uVar16 = uVar21;
              fVar53 = fVar49;
            }
          }
          iVar14 = (int)((-(fVar53 * fVar56) + fVar52 * fVar50) * fVar55);
          iVar13 = (int)(((fVar50 * fVar55) / (fVar46 * fVar54)) * (float)(longlong)iVar13);
          iVar10 = unaff_r7[10] + iVar14;
          if ((iVar10 < piVar33[1]) || (unaff_r7[3] < iVar10)) {
            if (piVar17[1] < iVar10 + iVar13) {
              uVar11 = 0;
            }
            else {
              uVar11 = (uint)(iVar13 <= iVar14) << 0x1e;
            }
          }
          else {
            uVar11 = 0x80000000;
          }
          uVar26 = (uint)*(ushort *)(unaff_r7[0xb] + 4);
          uVar24 = uVar7 - uVar26;
          if ((int)uVar24 < 0) {
            uVar24 = -uVar24;
          }
          uVar24 = uVar24 & 0xff;
          if (uVar26 < uVar7) {
            uVar24 = uVar24 + 1;
          }
          if (uVar26 < uVar7) {
            uVar24 = uVar24 & 0xff;
          }
          uVar11 = (uint)unaff_r7[5] >> 0x10 | (int)(uVar21 - uVar16) >> 0x1f | uVar11 |
                   (0xff - uVar24) * 0x10000;
          unaff_r7[4] = uVar11;
          if (uVar11 != 0 || (uVar21 - uVar16 != 0 || (unaff_r7[5] & 0xffffU) != 0))
          goto code_r0x0cb189fe;
        }
code_r0x0cb17ec4:
        uVar7 = (uint)*(byte *)(unaff_r7[0x11] + 0x35);
        goto code_r0x0cb17eca;
      }
      if ((bVar2 & 2) == 0) {
        uVar7 = (uint)*(byte *)(unaff_r7[0xb] + 4);
code_r0x0cb18772:
        fVar52 = (float)(longlong)iVar14 +
                 (float)(longlong)unaff_r7[0xc] * fVar56 * (float)(longlong)(int)uVar16;
        cVar38 = '\x7f';
        if (fVar52 <= 1.0) {
          fVar52 = 1.0;
        }
        unaff_r7[5] = puVar5[10];
        do {
          uVar11 = (uint)*(ushort *)(iVar28 + (short)uVar7 * 2);
          fVar54 = ((float)(longlong)(int)uVar16 *
                    ((float)(longlong)unaff_r7[7] +
                    fVar56 * (float)(longlong)(int)(unaff_r7[0xc] * uVar11)) *
                   (float)(uint)unaff_r7[9]) / ((float)(longlong)(int)uVar11 * fVar52);
          uVar11 = (uint)(0.0 < fVar54) * (int)fVar54;
          if ((uint)unaff_r7[5] < uVar11) {
            if ((*(ushort *)unaff_r7[0xb] <= uVar7) || ((bVar2 & 1) == 0)) {
code_r0x0cb1880c:
              unaff_r7[6] = unaff_r7[0xc];
              goto code_r0x0cb18810;
            }
            uVar7 = uVar7 + 1;
          }
          else {
            if ((uint)puVar5[0xb] <= uVar11) break;
            if ((uVar7 <= ((ushort *)unaff_r7[0xb])[1]) || ((bVar2 & 1) == 0)) {
              unaff_r7[5] = puVar5[0xb];
              goto code_r0x0cb1880c;
            }
            uVar7 = uVar7 - 1;
          }
          uVar7 = uVar7 & 0xff;
          cVar38 = cVar38 + -1;
        } while (cVar38 != '\0');
        unaff_r7[5] = uVar11;
        unaff_r7[6] = unaff_r7[0xc];
      }
      else {
        fVar54 = (float)(longlong)(int)uVar16;
        fVar46 = (float)(uint)unaff_r7[9];
        fVar53 = ((float)(longlong)iVar14 + fVar56 * fVar54 * (float)(longlong)unaff_r7[0xc]) /
                 (fVar52 * fVar54 * fVar46);
        uVar7 = (uint)*(byte *)(unaff_r7[0xb] + 2);
        if (0.0 < fVar53) {
code_r0x0cb1888e:
          fVar52 = fVar52 * fVar53;
          uVar11 = uVar7;
          if ((bVar2 & 1) == 0) goto code_r0x0cb1889a;
        }
        else {
          fVar52 = fVar52 * 0.0001;
          uVar11 = uVar7;
        }
        unaff_r7[6] = unaff_r7[0xc];
        uVar7 = unaff_r7[8];
        unaff_r7[2] = 0;
        unaff_r7[5] = unaff_r7[9];
        unaff_r7[4] = 0;
        unaff_r7[1] = (int)piVar17;
        do {
          uVar3 = *(ushort *)(iVar28 + (short)uVar11 * 2);
          if (uVar3 == 0) goto code_r0x0cb17ec4;
          fVar51 = (float)(longlong)unaff_r7[7];
          fVar55 = (float)uVar3;
          uVar24 = (uint)*(ushort *)unaff_r7[0xd];
          fVar49 = fVar56 * fVar55;
          fVar47 = (float)(longlong)(int)uVar24;
          fVar48 = fVar55 * fVar52;
          fVar53 = (fVar51 + fVar49 * fVar47) / fVar48;
          fVar50 = ((float)(longlong)piVar33[4] * fVar54 * fVar46) /
                   ((float)(longlong)iVar13 * fVar55);
          uVar21 = (uint)(0.0 < fVar53) * (int)fVar53;
          uVar26 = (uint)(0.0 < fVar50) * (int)fVar50;
          uVar16 = (uint)((ushort *)unaff_r7[0xd])[1];
          fVar53 = (float)(longlong)(int)uVar16;
          if ((uVar26 < uVar21 || uVar26 - uVar21 == 0) &&
             (fVar50 = (fVar51 + fVar49 * fVar53) / fVar48,
             uVar21 = (uint)(0.0 < fVar50) * (int)fVar50, uVar21 < uVar26)) {
            uVar21 = uVar26;
          }
          uVar26 = puVar5[10];
          if ((uVar21 <= (uint)puVar5[10]) && (uVar26 = uVar21, uVar21 < (uint)puVar5[0xb])) {
            uVar26 = puVar5[0xb];
          }
          fVar50 = (float)uVar26;
          fVar49 = (-fVar51 + fVar48 * fVar50) / fVar49;
          if ((fVar53 == fVar49 || fVar53 < fVar49 != (NAN(fVar53) || NAN(fVar49))) &&
             (uVar16 = uVar24, fVar53 = fVar47, -1 < (int)((uint)(fVar47 < fVar49) << 0x1f))) {
            uVar16 = (uint)(0.0 < fVar49) * (int)fVar49 & 0xffff;
            fVar53 = (float)(longlong)(int)uVar16;
          }
          iVar14 = (int)(fVar55 * (-(fVar53 * fVar56) + fVar50 * fVar52));
          iVar31 = (int)(((fVar55 * fVar50) / (fVar46 * fVar54)) * (float)(longlong)iVar13);
          iVar10 = unaff_r7[10] + iVar14;
          if ((iVar10 < piVar33[1]) || (unaff_r7[3] < iVar10)) {
            if (*(int *)(unaff_r7[1] + 4) < iVar10 + iVar31) {
              uVar21 = 0;
            }
            else {
              uVar21 = (uint)(iVar31 <= iVar14) << 0x1e;
            }
          }
          else {
            uVar21 = 0x80000000;
          }
          uVar35 = (uint)*(ushort *)(unaff_r7[0xb] + 4);
          uVar29 = uVar11 - uVar35;
          if ((int)uVar29 < 0) {
            uVar29 = -uVar29;
          }
          uVar29 = uVar29 & 0xff;
          if (uVar35 < uVar11) {
            uVar29 = uVar29 + 1;
          }
          if (uVar35 < uVar11) {
            uVar29 = uVar29 & 0xff;
          }
          uVar35 = uVar24 - uVar16 | uVar26 << 0x10;
          uVar21 = (int)(uVar24 - uVar16) >> 0x1f | uVar26 >> 0x10 | uVar21 |
                   (0xff - uVar29) * 0x10000;
          if ((uint)unaff_r7[4] <= uVar21 &&
              (uint)(uVar35 <= (uint)unaff_r7[2]) <= unaff_r7[4] - uVar21) {
            unaff_r7[5] = uVar26;
            unaff_r7[6] = uVar16;
            unaff_r7[2] = uVar35;
            unaff_r7[4] = uVar21;
            uVar7 = uVar11;
          }
          uVar11 = uVar11 + 1 & 0xff;
        } while (uVar11 <= *(ushort *)unaff_r7[0xb]);
code_r0x0cb189fe:
        if ((uint)unaff_r7[4] < 0x40000000) goto code_r0x0cb17ec4;
      }
code_r0x0cb18810:
      if (unaff_r7[9] == unaff_r7[5]) {
code_r0x0cb18672:
        uVar11 = 0;
      }
      else {
        uVar11 = 1;
        *(int *)(unaff_r7[0xf] + 0x18) = unaff_r7[5];
      }
code_r0x0cb18674:
      if ((unaff_r7[8] == uVar7) || (*(int *)(unaff_r7[0xf] + 0x1c) == 0)) {
        if (unaff_r7[0xc] != unaff_r7[6]) goto code_r0x0cb18694;
      }
      else {
        uVar11 = uVar11 | 2;
        *(char *)(*(int *)(unaff_r7[0xf] + 0x1c) + unaff_r7[0x10]) = (char)uVar7;
        if (unaff_r7[0xc] == unaff_r7[6]) goto code_r0x0cb18518;
code_r0x0cb18694:
        if (*(int *)(unaff_r7[0xf] + 0x20) != 0) {
          uVar11 = uVar11 | 4;
          *(short *)(*(int *)(unaff_r7[0xf] + 0x20) + unaff_r7[0xe] * 2) = (short)unaff_r7[6];
          bVar23 = *(byte *)(unaff_r7[0x11] + 0x35);
          goto joined_r0x0cb180a0;
        }
      }
      uVar7 = (uint)*(byte *)(unaff_r7[0x11] + 0x35);
      if ((*(byte *)(unaff_r7[0x11] + 0x35) & 0x1f) == 0) goto code_r0x0cb17f68;
      if (uVar11 != 0) goto code_r0x0cb18038;
      goto code_r0x0cb17ed0;
    }
    if ((bVar2 & 2) != 0) {
      if ((bVar2 & 1) != 0) {
        iVar10 = 0x7fffffff;
        puVar18 = (ushort *)unaff_r7[0xb];
        unaff_r7[0xb] = uVar16;
        unaff_r7[6] = unaff_r7[0xc];
        cVar38 = '\x7f';
        uVar7 = (uint)(byte)puVar18[2];
        uVar11 = (uint)*(ushort *)unaff_r7[0xd];
        unaff_r7[9] = unaff_r7[8];
        do {
          uVar3 = *(ushort *)(iVar28 + (short)uVar7 * 2);
          fVar52 = (float)(longlong)(int)(unaff_r7[0xb] * (uint)uVar3) * fVar56;
          fVar52 = ((float)(longlong)(int)((uint)uVar3 * iVar14 - uVar16 * unaff_r7[7]) +
                   fVar52 * (float)(longlong)unaff_r7[0xc]) / fVar52;
          uVar24 = (uint)(0.0 < fVar52) * (int)fVar52 & 0xffff;
          uVar21 = uVar11;
          if ((uVar24 <= uVar11) &&
             (uVar21 = (uint)*(ushort *)(unaff_r7[0xd] + 2),
             *(ushort *)(unaff_r7[0xd] + 2) <= uVar24)) {
            uVar11 = 0;
            unaff_r7[6] = uVar24;
            goto code_r0x0cb18674;
          }
          iVar31 = (int)(((float)uVar3 * (float)(longlong)iVar14) / (float)(longlong)unaff_r7[0xb] +
                        fVar56 * (float)(longlong)unaff_r7[0xb] *
                        (float)(longlong)(int)(unaff_r7[0xc] - uVar21));
          iVar13 = iVar31 - unaff_r7[7];
          if (iVar13 < 0) {
            iVar13 = -iVar13;
          }
          if ((iVar13 < iVar10) && ((piVar33[1] - unaff_r7[10]) + piVar33[6] <= iVar31)) {
            iVar36 = unaff_r7[5] - piVar33[6];
            if (iVar31 <= iVar36) {
              iVar10 = iVar13;
            }
            uVar24 = unaff_r7[9];
            if (iVar31 <= iVar36) {
              uVar24 = uVar7;
            }
            unaff_r7[9] = uVar24;
            uVar24 = unaff_r7[6];
            if (iVar31 <= iVar36) {
              uVar24 = uVar21;
            }
            unaff_r7[6] = uVar24;
          }
          if (uVar21 == uVar11) {
            if (*puVar18 <= uVar7) break;
            uVar7 = uVar7 + 1;
          }
          else {
            if (uVar7 <= puVar18[1]) break;
            uVar7 = uVar7 - 1;
          }
          uVar7 = uVar7 & 0xff;
          cVar38 = cVar38 + -1;
        } while (cVar38 != '\0');
        uVar7 = unaff_r7[9];
        goto code_r0x0cb18666;
      }
      fVar52 = (float)(longlong)(int)(uVar16 * uVar16) * fVar56;
      fVar52 = ((float)(longlong)(int)(uVar16 * (iVar14 - unaff_r7[7])) +
               fVar52 * (float)(longlong)unaff_r7[0xc]) / fVar52;
      uVar24 = (uint)*(ushort *)unaff_r7[0xd];
      uVar21 = (uint)(0.0 < fVar52) * (int)fVar52 & 0xffff;
      unaff_r7[6] = uVar21;
      uVar7 = uVar24;
      if ((uVar24 < uVar21) ||
         (uVar7 = (uint)*(ushort *)(unaff_r7[0xd] + 2),
         (uint)unaff_r7[6] < (uint)*(ushort *)(unaff_r7[0xd] + 2))) {
        iVar13 = (int)(((float)(longlong)iVar14 * (float)uVar16) / (float)(longlong)(int)uVar16 +
                      (float)(longlong)(int)(unaff_r7[0xc] - uVar7) *
                      fVar56 * (float)(longlong)(int)uVar16);
        uVar11 = iVar13 - unaff_r7[7] >> 0x1f;
        iVar10 = (iVar13 - unaff_r7[7] ^ uVar11) - uVar11;
        if (iVar10 == 0x7fffffff) {
code_r0x0cb18760:
          unaff_r7[6] = unaff_r7[0xc];
        }
        else {
          if (iVar13 < (piVar33[1] - unaff_r7[10]) + piVar33[6]) {
            iVar10 = 0x7fffffff;
            goto code_r0x0cb18760;
          }
          if (unaff_r7[5] - piVar33[6] < iVar13) {
            unaff_r7[6] = unaff_r7[0xc];
            iVar10 = 0x7fffffff;
          }
          else {
            unaff_r7[6] = uVar7;
          }
        }
        if (uVar7 == uVar24) {
          uVar7 = unaff_r7[8];
          if (*(ushort *)unaff_r7[0xb] <= uVar7) goto code_r0x0cb18666;
        }
        else {
          uVar7 = unaff_r7[8];
          if (uVar7 <= ((ushort *)unaff_r7[0xb])[1]) {
code_r0x0cb18666:
            if (iVar10 != 0x7fffffff) goto code_r0x0cb18672;
            goto code_r0x0cb17ec4;
          }
        }
        if ((iVar10 == 0x7fffffff) || (unaff_r7[0xc] == unaff_r7[6])) goto code_r0x0cb17ec4;
        uVar11 = 0;
      }
      else if (unaff_r7[0xc] == unaff_r7[6]) {
        uVar7 = (uint)*(byte *)(unaff_r7[0x11] + 0x35);
        goto code_r0x0cb180b8;
      }
      goto code_r0x0cb18694;
    }
    if ((bVar2 & 1) == 0) goto code_r0x0cb180b8;
    iVar10 = unaff_r7[7];
    if (iVar10 < iVar14) {
      unaff_r7[0xe] = uVar16;
      uVar11 = unaff_r7[8];
      iVar13 = 0x7fffffff;
      uVar16 = uVar11 - 0x7f;
      uVar7 = uVar11;
      do {
        bVar23 = (char)uVar11 - 1;
        if (uVar11 <= *(ushort *)(unaff_r7[0xb] + 2)) break;
        iVar31 = (int)(((float)*(ushort *)(iVar28 + (uint)bVar23 * 2) / (float)(uint)unaff_r7[0xe])
                      * (float)(longlong)iVar14);
        iVar10 = iVar31 - unaff_r7[7];
        if (iVar10 < 0) {
          iVar10 = -iVar10;
        }
        uVar11 = (uint)bVar23;
        if (((iVar10 < iVar13) && ((piVar33[1] - unaff_r7[10]) + piVar33[6] <= iVar31)) &&
           (iVar31 <= unaff_r7[5] - piVar33[6])) {
          uVar7 = uVar11;
          iVar13 = iVar10;
        }
      } while (uVar11 != (uVar16 & 0xff));
    }
    else {
      if (iVar10 <= iVar14) goto code_r0x0cb17ec4;
      unaff_r7[0xe] = uVar16;
      uVar11 = unaff_r7[8];
      iVar13 = 0x7fffffff;
      uVar16 = uVar11 + 0x7f;
      uVar7 = uVar11;
      do {
        bVar23 = (char)uVar11 + 1;
        if (*(ushort *)unaff_r7[0xb] <= uVar11) break;
        iVar36 = (int)(((float)*(ushort *)(iVar28 + (uint)bVar23 * 2) / (float)(uint)unaff_r7[0xe])
                      * (float)(longlong)iVar14);
        iVar31 = iVar36 - iVar10;
        if (iVar31 < 0) {
          iVar31 = -iVar31;
        }
        uVar11 = (uint)bVar23;
        if (((iVar31 < iVar13) && ((piVar33[1] - unaff_r7[10]) + piVar33[6] <= iVar36)) &&
           (iVar36 <= unaff_r7[5] - piVar33[6])) {
          uVar7 = uVar11;
          iVar13 = iVar31;
        }
      } while (uVar11 != (uVar16 & 0xff));
    }
    if (((iVar13 == 0x7fffffff) || (unaff_r7[8] == uVar7)) || (*(int *)(unaff_r7[0xf] + 0x1c) == 0))
    goto code_r0x0cb17ec4;
    uVar11 = 2;
    *(char *)(*(int *)(unaff_r7[0xf] + 0x1c) + unaff_r7[0x10]) = (char)uVar7;
code_r0x0cb18518:
    bVar23 = *(byte *)(unaff_r7[0x11] + 0x35);
joined_r0x0cb180a0:
    uVar7 = (uint)bVar23;
    if ((bVar23 & 0x1f) == 0) goto code_r0x0cb17f68;
code_r0x0cb18038:
    if ((int)(uVar7 << 0x19) < 0) {
      cVar38 = *(char *)(unaff_r7[0x11] + 0x34) + '\x01';
    }
    else {
      cVar38 = '\x01';
      *(byte *)(unaff_r7[0x11] + 0x35) = *(byte *)(unaff_r7[0x11] + 0x35) | 0x40;
    }
    *(char *)(unaff_r7[0x11] + 0x34) = cVar38;
  }
  bVar23 = *(byte *)(*(int *)(unaff_r7[0xf] + 0x28) + unaff_r7[0x10]);
  if ((int)((uint)bVar23 << 0x1f) < 0) {
    *(byte *)(*(int *)(unaff_r7[0xf] + 0x28) + unaff_r7[0x10]) = bVar23 & 0xfe;
    *(byte *)(unaff_r7[0x11] + 0x35) = *(byte *)(unaff_r7[0x11] + 0x35) & 0xef;
  }
  iVar10 = unaff_r7[0x11];
  if (*(char *)(iVar10 + 0x35) < '\0') {
    *(byte *)(iVar10 + 0x35) = *(byte *)(iVar10 + 0x35) & 0x7f;
  }
  bVar23 = *(byte *)(unaff_r7[0x11] + 0x36);
  iVar10 = (uint)bVar23 << 0x1f;
  if (iVar10 < 0) {
    *(byte *)(unaff_r7[0x11] + 0x36) = bVar23 & 0xfe;
    return CONCAT44(iVar10,uVar11);
  }
code_r0x0cb17b1a:
  return (ulonglong)uVar11;
}


