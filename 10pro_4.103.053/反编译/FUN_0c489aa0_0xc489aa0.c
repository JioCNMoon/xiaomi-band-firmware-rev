// FUN_0c489aa0 @ 0xc489aa0  (thumb)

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
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c489aa0(int param_1,byte *param_2,undefined4 *param_3,undefined4 param_4)

{
  longlong lVar1;
  byte bVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  byte *extraout_r1;
  int extraout_r1_00;
  undefined4 *puVar9;
  byte *pbVar10;
  undefined4 extraout_r1_01;
  code *pcVar11;
  float *pfVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int *piVar19;
  ushort *puVar20;
  uint uVar21;
  code *unaff_r4;
  int iVar22;
  uint uVar23;
  code *unaff_r5;
  int *piVar24;
  uint unaff_r6;
  uint uVar25;
  uint unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  int iVar26;
  uint uVar27;
  uint unaff_r10;
  undefined4 *unaff_r11;
  int *in_r12;
  int iVar28;
  uint *puVar29;
  uint *puVar30;
  undefined4 *puVar31;
  undefined *puVar32;
  uint uVar33;
  uint in_lr;
  int iVar34;
  code *in_pc;
  bool bVar35;
  char cVar36;
  char cVar37;
  undefined1 uVar38;
  bool bVar39;
  undefined1 uVar40;
  bool bVar41;
  bool bVar42;
  byte bVar43;
  bool bVar44;
  char cVar45;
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
  uint uStack_4;
  
  uStack_4 = in_lr;
  uVar7 = func_0x0c5975d8(param_2);
  bVar43 = 7 < uVar7;
  cVar45 = SBORROW4(uVar7,8);
  cVar36 = (int)(uVar7 - 8) < 0;
  if (uVar7 == 8) {
    uVar7 = (uint)*(byte *)(param_2[6] + 0x2cdb030c);
    bVar43 = uVar7 != 0;
    cVar45 = SBORROW4(uVar7,1);
    cVar36 = (int)(uVar7 - 1) < 0;
    if (uVar7 < 2) {
      uVar16 = (uint)*(byte *)(uVar7 + 0x2cdb0308);
      bVar43 = 7 < uVar16;
      cVar45 = SBORROW4(uVar16,8);
      cVar36 = (int)(uVar16 - 8) < 0;
      if (uVar16 == 8) {
        uVar16 = (uint)*param_2;
        pbVar10 = *(byte **)(uVar7 * 8 + 0x2cdb02f8);
        uVar17 = (uint)*pbVar10;
        bVar43 = uVar17 <= uVar16;
        cVar45 = SBORROW4(uVar16,uVar17);
        cVar36 = (int)(uVar16 - uVar17) < 0;
        if (uVar16 == uVar17) {
          bVar43 = (byte *)0xfffffffe < param_2;
          cVar45 = SCARRY4((int)param_2,1);
          cVar36 = (int)(param_2 + 1) < 0;
          iVar8 = FUN_0ca4ed90(param_2 + 1,pbVar10 + 1,7);
          if (iVar8 == 0) {
            iVar8 = *(int *)(uVar7 * 8 + 0x2cdb02fc);
            pcVar11 = *(code **)(iVar8 * 0xc + 0x20103c9c);
            iVar18 = *(int *)(iVar8 * 0xc + 0x20103ca0);
            iVar8 = iVar18 >> 1;
            if (iVar18 << 0x1f < 0) {
              pcVar11 = *(code **)(pcVar11 + *(int *)(param_1 + iVar8));
            }
            (*pcVar11)(param_1 + iVar8,param_3);
            return (undefined4 *)0x0;
          }
        }
      }
    }
  }
  puVar29 = &uStack_4;
  if ((bool)cVar36) {
    puVar29 = puVar29 + param_1 * 0x10000000;
    unaff_r10 = unaff_r7;
  }
  uVar7 = uStack_4;
  if (!(bool)cVar45) {
    uVar7 = 0xc42320a;
    func_0x0c561382();
    param_2 = extraout_r1;
  }
  if (cVar36 != cVar45) {
    software_interrupt(0x7df012);
  }
  puVar29[-1] = 0xc423216;
  puVar29[-2] = (uint)puVar29;
  puVar29[-3] = (uint)in_r12;
  puVar29[-4] = (uint)unaff_r11;
  puVar29[-5] = unaff_r10;
  puVar29[-6] = (uint)unaff_r9;
  puVar30 = puVar29 + -7;
  *puVar30 = (uint)unaff_r8;
  puVar5 = (undefined4 *)~unaff_r6;
  cVar36 = -1 < (int)unaff_r6;
  cVar37 = puVar5 == (undefined4 *)0x0;
  if (cVar36 == cVar45) {
    software_interrupt(0xb095);
  }
  if ((bool)cVar36) {
    unaff_r4 = *(code **)unaff_r4;
  }
  piVar24 = (int *)(unaff_r6 - 100);
  coprocessor_load2(0,in_cr15,piVar24);
  if ((bool)cVar37 || cVar36 != cVar45) {
    param_3 = unaff_r9 + (int)puVar5 * -0x4000;
  }
  if (!(bool)bVar43 || (bool)cVar37) {
    uVar7 = 0x9d4;
  }
  if (!(bool)cVar36) {
    *puVar5 = 0xc423230;
    puVar5[-1] = uVar7;
    puVar5[-2] = puVar30;
    puVar5[-3] = unaff_r11;
    puVar5[-4] = unaff_r8;
    puVar5[-5] = unaff_r7;
    puVar5[-6] = piVar24;
    puVar5[-7] = unaff_r4;
    puVar5[-8] = param_2;
    puVar5[-9] = puVar5;
  }
                    /* WARNING: Could not recover jumptable at 0x0c42322c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (!(bool)bVar43) {
    puVar5 = (undefined4 *)(*(code *)((uint)puVar5 & 0x29400000))();
    return puVar5;
  }
  if ((bool)cVar37) {
    uVar7 = (uint)unaff_r8 & 0x52000;
  }
  if ((bool)cVar37 || cVar36 != cVar45) {
    puVar14 = (undefined4 *)((uint)param_2 >> 0x11);
    bVar43 = puVar14 <= unaff_r8;
    cVar45 = SBORROW4((int)unaff_r8,(int)puVar14);
    piVar24 = (int *)((int)unaff_r8 - (int)puVar14);
    cVar36 = (int)piVar24 < 0;
    cVar37 = piVar24 == (int *)0x0;
  }
  if ((bool)cVar36) {
    bVar43 = (code *)0xfffc5fff < unaff_r5;
    cVar45 = SCARRY4((int)unaff_r5,0x3a000);
    unaff_r4 = unaff_r5 + 0x3a000;
    cVar36 = (int)unaff_r4 < 0;
    cVar37 = unaff_r4 == (code *)0x0;
  }
                    /* WARNING: Jumptable at 0x0c42323c did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
  if ((bool)cVar37) {
    puVar5 = (undefined4 *)(*(code *)((uint)puVar5 & 0x1e))();
    return puVar5;
  }
  if (cVar36 != cVar45) {
    if (!(bool)bVar43) {
      *(code **)((int)puVar5 + 0x5a5) = in_pc;
    }
    if ((bool)cVar37) {
      *(uint *)((int)unaff_r8 + -0xa55) = uVar7;
    }
    if ((bool)bVar43) {
      *(uint **)((int)puVar5 + -0x149) = puVar30;
    }
    if ((bool)cVar45) {
      *unaff_r9 = param_2;
      unaff_r9[1] = param_4;
      unaff_r9[2] = unaff_r4;
      unaff_r9[3] = unaff_r7;
      unaff_r9[4] = unaff_r11;
      unaff_r9[5] = puVar30;
      unaff_r9[6] = uVar7;
    }
    in_r12 = (int *)(unaff_r7 + 0x18);
    if (!(bool)cVar37 && cVar36 == cVar45) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    bVar43 = 0xfffffffb < unaff_r7;
    cVar45 = SCARRY4(unaff_r7,4);
    puVar14 = (undefined4 *)(unaff_r7 + 4);
    cVar37 = puVar14 == (undefined4 *)0x0;
                    /* WARNING: Could not recover jumptable at 0x0c423260. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    if (!(bool)bVar43 || (bool)cVar37) {
      puVar5 = (undefined4 *)(*(code *)((uint)puVar5 & (int)unaff_r7 >> 0x11))();
      return puVar5;
    }
    *(code **)(unaff_r7 + 0x48) = unaff_r5;
    pcVar11 = unaff_r4;
    if ((bool)cVar37) {
      pcVar11 = unaff_r4 + -0x107;
      *(code **)unaff_r4 = in_pc;
    }
    lVar1 = CONCAT44(unaff_r8,pcVar11);
                    /* WARNING: Could not recover jumptable at 0x0c42326a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    if ((bool)cVar37) {
      puVar5 = (undefined4 *)(**(code **)((int)puVar5 + -0x107))();
      return puVar5;
    }
                    /* WARNING (jumptable): Read-only address (ram,0x0c42327a) is written */
                    /* WARNING: Read-only address (ram,0x0c42327a) is written */
    if (!(bool)cVar37 && (int)puVar14 < 0 == (bool)cVar45) {
      _UNK_0c42327a = in_r12;
    }
    bVar39 = !(bool)bVar43;
    if (!bVar39) {
      bVar43 = (byte)((uint)unaff_r11 >> 0xf) & 1;
      piVar24 = (int *)((uint)unaff_r8 & (uint)unaff_r11 >> 0x10);
      cVar37 = piVar24 == (int *)0x0;
    }
    cVar36 = bVar39 && (int)puVar14 < 0;
    *(undefined4 **)pcVar11 = puVar14;
    FUN_0c9c1e5c();
    if (cVar36 != cVar45) {
      lVar1 = CONCAT44(unaff_r8,pcVar11) + (longlong)(short)pcVar11 * (longlong)(short)piVar24;
    }
    puVar5 = (undefined4 *)((ulonglong)lVar1 >> 0x20);
    pcVar11 = (code *)lVar1;
    if ((bool)cVar36) {
      func_0x0ce34aa0();
    }
    unaff_r4 = pcVar11;
    if ((bool)cVar37) {
      unaff_r4 = pcVar11 + -0x107;
      *(code **)pcVar11 = in_pc;
    }
    if (!(bool)bVar43) {
      func_0x0c5613a8();
    }
                    /* WARNING (jumptable): Read-only address (ram,0x0c422689) is written */
                    /* WARNING: Read-only address (ram,0x0c422689) is written */
    if (!(bool)cVar37 && cVar36 == cVar45) {
      _UNK_0c422689 = in_r12;
    }
    if ((bool)cVar45) {
      piVar24 = (int *)((uint)unaff_r11 ^ (uint)puVar14 >> 0x10);
    }
    unaff_r8 = puVar5;
    if ((bool)cVar37) {
      unaff_r8 = (undefined4 *)((int)puVar5 + -0x107);
      in_pc = (code *)*puVar5;
    }
    puVar5 = unaff_r9;
    if ((bool)cVar36) {
      puVar5 = (undefined4 *)((int)unaff_r9 - ((uint)param_3 >> 0xc));
      *(char *)unaff_r9 = (char)unaff_r4;
    }
                    /* WARNING: Could not recover jumptable at 0x0c4232a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    if (!(bool)cVar37 && cVar36 == cVar45) {
      puVar5 = (undefined4 *)(*(code *)((int)unaff_r8 - ((int)unaff_r7 >> 0x11)))();
      return puVar5;
    }
    puVar31 = (undefined4 *)0xc4232ab;
    uVar57 = FUN_0c402560(piVar24);
    if ((bool)cVar36) {
      piVar24 = (int *)((int)uVar57 + bVar43 + 0xb800);
    }
    if (cVar37 != '\0') {
      puVar14 = *(undefined4 **)(unaff_r7 + 0x38);
      goto code_r0x0c42331e;
    }
    if ((bool)cVar45) {
      *puVar14 = 0xc4232b8;
      puVar14[-1] = puVar30;
      puVar14[-2] = in_r12;
      puVar14[-3] = unaff_r8;
      puVar14[-4] = unaff_r4;
    }
    in_pc = (code *)puVar14[5];
    (*in_pc)();
    puVar5 = (undefined4 *)*puVar30;
    param_3 = (undefined4 *)puVar29[-6];
    unaff_r4 = (code *)puVar29[-4];
    unaff_r5 = (code *)puVar29[-3];
    unaff_r7 = puVar29[-2];
    unaff_r9 = (undefined4 *)puVar29[-1];
    unaff_r10 = *puVar29;
    puVar30 = puVar29 + 2;
    *(short *)((int)piVar24 + 0x1e) = (short)puVar5;
  }
  if ((bool)bVar43) {
    in_pc = (code *)0x5a5;
  }
  if (cVar37 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0c4232cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar5 = (undefined4 *)(*(code *)((uint)puVar5 & 0xfffffffe | 0x29400000))();
    return puVar5;
  }
  puVar31 = param_3;
  if ((bool)bVar43) {
    bVar43 = (byte)((uint)puVar5 >> 0x1a) & 1;
    puVar31 = (undefined4 *)((uint)unaff_r8 & (int)puVar5 << 6);
    cVar36 = (int)puVar31 < 0;
    cVar37 = puVar31 == (undefined4 *)0x0;
  }
  puVar15 = unaff_r11;
  if ((bool)cVar45) {
    puVar15 = unaff_r11 + 0x223;
    piVar24 = (int *)*unaff_r11;
  }
  puVar32 = &UNK_0c4232f7;
  puVar14 = (undefined4 *)FUN_0c9c1e5c();
  if (!(bool)cVar36) {
    param_3 = puVar31;
    if (!(bool)bVar43 || (bool)cVar37) {
      param_3 = puVar31 + -0x270;
      *puVar31 = puVar32;
    }
    if (!(bool)cVar36) {
      *(undefined4 *)unaff_r4 = 0xc423308;
      *(undefined **)(unaff_r4 + -4) = puVar32;
      *(uint **)(unaff_r4 + -8) = puVar30;
      *(undefined4 **)(unaff_r4 + -0xc) = puVar15;
      *(undefined4 **)(unaff_r4 + -0x10) = unaff_r8;
      *(uint *)(unaff_r4 + -0x14) = unaff_r7;
      *(int **)(unaff_r4 + -0x18) = piVar24;
    }
    *puVar14 = param_3;
    if ((bool)cVar37) {
      in_pc = (code *)*unaff_r8;
      unaff_r8 = (undefined4 *)((int)unaff_r8 + -0x107);
    }
    puVar5 = unaff_r9;
    if ((bool)cVar36) {
      puVar5 = (undefined4 *)((int)unaff_r9 - ((uint)param_3 >> 0xc));
      *(char *)unaff_r9 = (char)unaff_r4;
    }
    *(undefined4 **)(unaff_r7 + 0x48) = puVar14;
    puVar31 = (undefined4 *)0xc423317;
    uVar57 = FUN_0c402560(piVar24);
    if ((bool)cVar36) {
      piVar24 = (int *)((int)uVar57 + bVar43 + 0xb800);
    }
    unaff_r11 = puVar15;
    if ((bool)cVar45) {
      puVar31 = (undefined4 *)&UNK_0c42331e;
      uVar57 = func_0x0b317a46();
    }
code_r0x0c42331e:
    uVar16 = (uint)((ulonglong)uVar57 >> 0x20);
    uVar7 = (uint)uVar57;
    puVar15 = (undefined4 *)puVar14[4];
    puVar14 = (undefined4 *)((uint)unaff_r4 & 0x7fff | (int)unaff_r8 << 0xf);
    if ((bool)cVar37) {
      uVar7 = (uint)param_3 & uVar16;
    }
    uVar57 = CONCAT44(uVar16,uVar7);
    if ((bool)bVar43) {
      coprocessor_loadlong(7,in_cr12,unaff_r10);
      coprocessor_loadlong(7,in_cr12,unaff_r10);
    }
    puVar30[-1] = (uint)puVar31;
    puVar30[-2] = unaff_r7;
    puVar30[-3] = (uint)piVar24;
    puVar30[-4] = (uint)unaff_r5;
    puVar30[-5] = (uint)puVar14;
    puVar29 = puVar30 + -6;
    *puVar29 = (uint)puVar15;
    if (!(bool)bVar43) {
      unaff_r10 = (uint)(ZEXT48(unaff_r8) * (ulonglong)uVar7 + CONCAT44(unaff_r10,in_pc) >> 0x20);
    }
    if ((bool)cVar36) {
      *puVar31 = puVar14;
    }
    if ((bool)bVar43) {
      uVar57 = func_0x0c44ef42();
    }
    puVar31 = (undefined4 *)uVar57;
    if (cVar37 == '\0') {
      uVar57 = func_0x0ce9f918((int)((ulonglong)uVar57 >> 0x20));
      uVar6 = (undefined4)uVar57;
      if ((bool)cVar36) {
        *puVar14 = param_3;
        uVar6 = func_0x0d017482();
        puVar14 = puVar14 + (int)((ulonglong)uVar57 >> 0x20) * -0x4000;
      }
      if (!(bool)cVar37) {
        coprocessor_moveto(3,2,3,unaff_r11,in_cr8,in_cr9);
      }
      if ((bool)cVar36) {
        puVar29 = (uint *)((int)in_r12 + 0x42);
      }
      func_0x0b15300e(uVar6,puVar15[1]);
      if ((bool)bVar43 == false) {
        in_r12 = (int *)((int)puVar14 - extraout_r1_00 * (int)in_r12);
      }
      else {
        coprocessor_loadlong(6,in_cr4,extraout_r1_00);
        puVar15 = (undefined4 *)*puVar15;
      }
                    /* WARNING: Could not recover jumptable at 0x0c42336a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      if (!(bool)bVar43) {
        puVar5 = (undefined4 *)(*(code *)((uint)in_r12 ^ (int)puVar15 >> ((uint)unaff_r8 & 0xff)))()
        ;
        return puVar5;
      }
      if ((bool)cVar45) {
        return (undefined4 *)unaff_r11[-6];
      }
      if (cVar36 != cVar45) {
        unaff_r11 = (undefined4 *)((uint)unaff_r11 & 0xffff | 0xa1f30000);
      }
      func_0x0b0d8090();
      puVar31 = (undefined4 *)func_0x0c49f74c();
      if ((bool)cVar36) {
        param_3 = (undefined4 *)puVar14[0x84];
      }
      if ((bool)cVar45) {
        return puVar31;
      }
      if ((bool)cVar45) {
        return *(undefined4 **)(unaff_r10 - 0x1c);
      }
      if (puVar14 <= param_3 && param_3 != puVar14) {
        return puVar31;
      }
                    /* WARNING: Could not recover jumptable at 0x0c423394. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      if (param_3 == puVar14) {
        puVar5 = (undefined4 *)(*(code *)((uint)unaff_r8 & 0xc0000000))();
        return puVar5;
      }
      uVar40 = puVar14 <= puVar31;
      cVar45 = SBORROW4((int)puVar31,(int)puVar14);
      cVar36 = (int)puVar31 - (int)puVar14 < 0;
      uVar38 = puVar31 == puVar14;
      if ((bool)cVar45) {
        return (undefined4 *)puVar15[-9];
      }
      if ((bool)cVar36) {
        puVar14 = *(undefined4 **)((int)unaff_r8 + ((uint)unaff_r8 >> 0xc));
      }
      if ((bool)uVar40) {
        puVar31 = (undefined4 *)func_0x0c48fe1c(puVar31,piVar24);
      }
      if (!(bool)uVar40 || (bool)uVar38) {
        uVar16 = puVar29[1];
        uVar17 = puVar29[2];
        uVar21 = puVar29[3];
        uVar23 = puVar29[4];
        uVar25 = puVar29[5];
        uVar27 = puVar29[7];
        uVar33 = puVar29[8];
        uVar7 = uVar25 & 0xff;
        bVar41 = uVar7 == 0 && (bool)uVar40 || uVar7 != 0 && (*puVar29 >> uVar7 - 1 & 1) != 0;
        uVar7 = *puVar29 >> (uVar25 & 0xff);
        bVar39 = (int)uVar7 < 0;
        if (bVar39 != (bool)cVar45) {
          *(undefined4 *)(uVar27 - 4) = 0xc423408;
          *(uint *)(uVar27 - 8) = uVar33;
          *(uint **)(uVar27 - 0xc) = puVar29 + 9;
          *(int **)(uVar27 - 0x10) = in_r12;
          *(undefined4 **)(uVar27 - 0x14) = unaff_r8;
          *(int **)(uVar27 - 0x18) = piVar24;
          *(uint *)(uVar27 - 0x1c) = uVar23;
          *(uint *)(uVar27 - 0x20) = uVar21;
          *(uint *)(uVar27 - 0x24) = uVar16;
        }
        bVar44 = bVar41;
        if (uVar7 == 0 || bVar39 != (bool)cVar45) {
          uVar16 = uVar16 >> 10 | uVar16 << 0x16;
          bVar44 = 0xf3bdcbf3 < uVar16 || CARRY4(uVar16 + 0xc42340c,(uint)bVar41);
          cVar45 = SCARRY4(uVar16,0xc42340c) != SCARRY4(uVar16 + 0xc42340c,(uint)bVar41);
          uVar21 = uVar16 + 0xc42340c + (uint)bVar41;
          bVar39 = (int)uVar21 < 0;
        }
        if (bVar39 != (bool)cVar45) {
          software_interrupt(0xe7d3);
        }
        if (bVar44) {
          uVar17 = uVar7 & ((uint)unaff_r8 >> ((uint)piVar24 & 0x1f) |
                           (int)unaff_r8 << 0x20 - ((uint)piVar24 & 0x1f));
          bVar39 = (int)uVar17 < 0;
        }
        puVar29[8] = uVar33;
        puVar29[7] = uVar25;
        puVar29[6] = uVar21;
        puVar29[5] = uVar17;
        if (bVar39 == (bool)cVar45) {
          software_interrupt(0x4604);
        }
        bVar39 = (int)(uVar7 + 4) < 0;
        HintPreloadDataForWrite((int)unaff_r8 + -0x19e);
        if (bVar39 != SCARRY4(uVar7,4)) {
          coprocessor_load(6,in_cr4,unaff_r8 + 0x20);
        }
        if (bVar39) {
          coprocessor_moveto2(5,9,unaff_r11,uVar17,in_cr8);
        }
        if (bVar39 == SCARRY4(uVar7,4)) {
          software_interrupt(0x4843);
        }
                    /* WARNING: Unimplemented instruction - Truncating control flow here */
        halt_unimplemented();
      }
      if ((bool)uVar38 || cVar36 != cVar45) {
        param_3 = (undefined4 *)((uint)param_3 ^ (int)puVar5 << 0x18);
      }
    }
    puVar30 = puVar29;
    if ((bool)cVar36) {
      puVar30 = (uint *)((int)puVar29 + ((uint)unaff_r8 >> 0xc));
      puVar14 = (undefined4 *)*puVar29;
      unaff_r8 = (undefined4 *)((int)unaff_r8 + 0x8d);
    }
    if (cVar36 != cVar45) {
      param_3 = param_3 + 0x18;
      coprocessor_loadlong(0,in_cr15,param_3);
    }
    bVar41 = in_r12 <= piVar24;
    bVar44 = SBORROW4((int)piVar24,(int)in_r12);
    iVar8 = (int)piVar24 - (int)in_r12;
    bVar39 = piVar24 == in_r12;
    if (bVar44) {
      return puVar31;
    }
    while( true ) {
      bVar35 = iVar8 < 0;
      bVar42 = bVar41;
      if (bVar39 || bVar35 != bVar44) {
        param_3 = (undefined4 *)((int)puVar31 * 0x400000);
        bVar42 = puVar15 < param_3 || (uint)((int)param_3 - (int)puVar15) < (uint)bVar41;
        param_3 = (undefined4 *)((int)param_3 - ((int)puVar15 + (uint)!bVar41));
        bVar35 = (int)param_3 < 0;
        bVar39 = param_3 == (undefined4 *)0x0;
      }
      if (bVar35) {
        bVar42 = (undefined4 *)0xffa5ffff < puVar14;
        piVar24 = puVar14 + 0x168000;
        bVar39 = piVar24 == (int *)0x0;
      }
      puVar9 = (undefined4 *)((uint)puVar31 & (uint)param_3);
      if (bVar42 && !bVar39) {
        return (undefined4 *)puVar5[-10];
      }
                    /* WARNING: Could not recover jumptable at 0x0c4233d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      if (bVar39) {
        puVar5 = (undefined4 *)(*(code *)((uint)unaff_r8 & 0xc0000000))();
        return puVar5;
      }
      bVar41 = puVar14 <= puVar9;
      bVar44 = SBORROW4((int)puVar9,(int)puVar14);
      iVar8 = (int)puVar9 - (int)puVar14;
      bVar39 = puVar9 == puVar14;
      if (bVar39) break;
      puVar15 = (undefined4 *)*puVar15;
    }
LAB_0c55d35a:
    puVar5 = (undefined4 *)FUN_0ca40254();
    uVar6 = *puVar5;
    *puVar30 = 0x2cbbe15c;
    puVar30[1] = uVar6;
    FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
    cVar36 = *(char *)(unaff_r7 + 7);
code_r0x0c55c944:
    if (cVar36 == '\x14') {
      iVar8 = FUN_0ca47178(unaff_r7 + 0xc,1,4,puVar14);
      if (iVar8 == 4) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x4c) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      puVar5 = (undefined4 *)FUN_0ca40254();
      uVar6 = *puVar5;
      *puVar30 = 0x2cbbe15c;
      puVar30[1] = uVar6;
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '\x15') {
      iVar8 = FUN_0ca47178(unaff_r7 + 0xc,1,4,puVar14);
      if (iVar8 == 4) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x50) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      puVar5 = (undefined4 *)FUN_0ca40254();
      uVar6 = *puVar5;
      *puVar30 = 0x2cbbe15c;
      puVar30[1] = uVar6;
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '\x16') {
      iVar8 = FUN_0ca47178(unaff_r7 + 0xc,1,4,puVar14);
      if (iVar8 == 4) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x54) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      puVar5 = (undefined4 *)FUN_0ca40254();
      uVar6 = *puVar5;
      *puVar30 = 0x2cbbe15c;
      puVar30[1] = uVar6;
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '\x17') {
      iVar8 = FUN_0ca47178(unaff_r7 + 0xc,1,4,puVar14);
      if (iVar8 == 4) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x58) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      puVar5 = (undefined4 *)FUN_0ca40254();
      uVar6 = *puVar5;
      *puVar30 = 0x2cbbe15c;
      puVar30[1] = uVar6;
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '\x18') {
      iVar8 = FUN_0ca47178(unaff_r7 + 0xc,1,4,puVar14);
      if (iVar8 == 4) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x5c) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      puVar5 = (undefined4 *)FUN_0ca40254();
      uVar6 = *puVar5;
      *puVar30 = 0x2cbbe15c;
      puVar30[1] = uVar6;
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '\x19') {
      iVar8 = FUN_0ca47178(unaff_r7 + 0xc,1,4,puVar14);
      if (iVar8 == 4) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x60) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      puVar5 = (undefined4 *)FUN_0ca40254();
      uVar6 = *puVar5;
      *puVar30 = 0x2cbbe15c;
      puVar30[1] = uVar6;
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '\x1a') {
      iVar8 = FUN_0ca47178(unaff_r7 + 0xc,1,4,puVar14);
      if (iVar8 == 4) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 100) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      puVar5 = (undefined4 *)FUN_0ca40254();
      uVar6 = *puVar5;
      *puVar30 = 0x2cbbe15c;
      puVar30[1] = uVar6;
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '\x1b') {
      iVar8 = FUN_0ca47178(unaff_r7 + 0xc,1,4,puVar14);
      if (iVar8 == 4) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x68) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      puVar5 = (undefined4 *)FUN_0ca40254();
      uVar6 = *puVar5;
      *puVar30 = 0x2cbbe15c;
      puVar30[1] = uVar6;
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '\x1c') {
      iVar8 = FUN_0ca47178(unaff_r7 + 0xc,1,4,puVar14);
      if (iVar8 == 4) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x6c) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      puVar5 = (undefined4 *)FUN_0ca40254();
      uVar6 = *puVar5;
      *puVar30 = 0x2cbbe15c;
      puVar30[1] = uVar6;
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '\x1d') {
      iVar8 = FUN_0ca47178(unaff_r7 + 0xc,1,4,puVar14);
      if (iVar8 == 4) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x78) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      puVar5 = (undefined4 *)FUN_0ca40254();
      uVar6 = *puVar5;
      *puVar30 = 0x2cbbe15c;
      puVar30[1] = uVar6;
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '\x1e') {
      iVar8 = FUN_0ca47178(unaff_r7 + 0xc,1,4,puVar14);
      if (iVar8 == 4) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x7c) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      puVar5 = (undefined4 *)FUN_0ca40254();
      uVar6 = *puVar5;
      *puVar30 = 0x2cbbe15c;
      puVar30[1] = uVar6;
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '\x1f') {
      iVar8 = FUN_0ca47178(unaff_r7 + 0xc,1,4,puVar14);
      if (iVar8 == 4) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x80) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      puVar5 = (undefined4 *)FUN_0ca40254();
      uVar6 = *puVar5;
      *puVar30 = 0x2cbbe15c;
      puVar30[1] = uVar6;
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == ' ') {
      iVar8 = FUN_0ca47178(unaff_r7 + 0xc,1,4,puVar14);
      if (iVar8 == 4) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x84) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      puVar5 = (undefined4 *)FUN_0ca40254();
      uVar6 = *puVar5;
      *puVar30 = 0x2cbbe15c;
      puVar30[1] = uVar6;
      FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '!') {
      iVar8 = FUN_0c55c828(unaff_r7 + 0xc,puVar14);
      if (iVar8 == 0) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x88) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '\"') {
      iVar8 = FUN_0c55c828(unaff_r7 + 0xc,puVar14);
      if (iVar8 == 0) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x8c) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '#') {
      iVar8 = FUN_0c55c828(unaff_r7 + 0xc,puVar14);
      if (iVar8 == 0) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x90) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '$') {
      iVar8 = FUN_0c55c828(unaff_r7 + 0xc,puVar14);
      if (iVar8 == 0) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x94) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '%') {
      iVar8 = FUN_0c55c828(unaff_r7 + 0xc,puVar14);
      if (iVar8 == 0) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x98) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '&') {
      iVar8 = FUN_0c55c828(unaff_r7 + 0xc,puVar14);
      if (iVar8 == 0) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x9c) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '\'') {
      iVar8 = FUN_0c55c828(unaff_r7 + 0xc,puVar14);
      if (iVar8 == 0) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xa0) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '(') {
      iVar8 = FUN_0c55c828(unaff_r7 + 0xc,puVar14);
      if (iVar8 == 0) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xa4) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == ')') {
      iVar8 = FUN_0c55c828(unaff_r7 + 0xc,puVar14);
      if (iVar8 == 0) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xa8) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '*') {
      iVar8 = FUN_0c55c828(unaff_r7 + 0xc,puVar14);
      if (iVar8 == 0) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xac) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '+') {
      iVar8 = FUN_0c55c828(unaff_r7 + 0xc,puVar14);
      if (iVar8 == 0) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xb0) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == ',') {
      iVar8 = FUN_0c55c828(unaff_r7 + 0xc,puVar14);
      if (iVar8 == 0) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xb4) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '-') {
      iVar8 = FUN_0c55c828(unaff_r7 + 0xc,puVar14);
      if (iVar8 == 0) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xb8) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '.') {
      iVar8 = FUN_0c55c828(unaff_r7 + 0xc,puVar14);
      if (iVar8 == 0) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xbc) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '/') {
      iVar8 = FUN_0c55c828(unaff_r7 + 0xc,puVar14);
      if (iVar8 == 0) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xc0) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '0') {
      iVar8 = FUN_0c55c828(unaff_r7 + 0xc,puVar14);
      if (iVar8 == 0) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xc4) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '1') {
      iVar8 = FUN_0c55c828(unaff_r7 + 0xc,puVar14);
      if (iVar8 == 0) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 200) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '2') {
      iVar8 = FUN_0c55b908(unaff_r7 + 8,puVar14);
      if (iVar8 == 0) {
        uVar6 = *(undefined4 *)(unaff_r7 + 8);
        *(char *)(*(int *)(unaff_r5 + 8) + 0x70) = (char)uVar6;
        *(char *)(*(int *)(unaff_r5 + 8) + 0x71) = (char)((uint)uVar6 >> 8);
        *(char *)(*(int *)(unaff_r5 + 8) + 0x72) = (char)((uint)uVar6 >> 0x10);
        *(char *)(*(int *)(unaff_r5 + 8) + 0x73) = (char)((uint)uVar6 >> 0x18);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '3') {
      iVar8 = FUN_0c55b908(unaff_r7 + 8,puVar14);
      if (iVar8 == 0) {
        uVar6 = *(undefined4 *)(unaff_r7 + 8);
        *(char *)(*(int *)(unaff_r5 + 8) + 0x74) = (char)uVar6;
        *(char *)(*(int *)(unaff_r5 + 8) + 0x75) = (char)((uint)uVar6 >> 8);
        *(char *)(*(int *)(unaff_r5 + 8) + 0x76) = (char)((uint)uVar6 >> 0x10);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '4') {
      iVar8 = FUN_0c55c828(unaff_r7 + 0xc,puVar14);
      if (iVar8 == 0) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xcc) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '5') {
      iVar8 = FUN_0c55c828(unaff_r7 + 0xc,puVar14);
      if (iVar8 == 0) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xd0) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '6') {
      iVar8 = FUN_0c55c828(unaff_r7 + 0xc,puVar14);
      if (iVar8 == 0) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xd4) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '7') {
      iVar8 = FUN_0c55c828(unaff_r7 + 0xc,puVar14);
      if (iVar8 == 0) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xd8) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '8') {
      iVar8 = FUN_0c55c828(unaff_r7 + 0xc,puVar14);
      if (iVar8 == 0) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xdc) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '9') {
      iVar8 = FUN_0c55b908(unaff_r7 + 8,puVar14);
      if (iVar8 == 0) {
        *(short *)(*(int *)(unaff_r5 + 8) + 0xe0) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == ':') {
      iVar8 = FUN_0c55b908(unaff_r7 + 8,puVar14);
      if (iVar8 == 0) {
        *(char *)(*(int *)(unaff_r5 + 8) + 0xe2) = (char)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == ';') {
      iVar8 = FUN_0c55c828(unaff_r7 + 0xc,puVar14);
      if (iVar8 == 0) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xe4) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '<') {
      iVar8 = FUN_0c55c828(unaff_r7 + 0xc,puVar14);
      if (iVar8 == 0) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xe8) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '=') {
      iVar8 = FUN_0c55c828(unaff_r7 + 0xc,puVar14);
      if (iVar8 == 0) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xec) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '>') {
      iVar8 = FUN_0c55b908(unaff_r7 + 8,puVar14);
      if (iVar8 == 0) {
        *(char *)(*(int *)(unaff_r5 + 8) + 0xf0) = (char)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '?') {
      iVar8 = FUN_0c55b908(unaff_r7 + 8,puVar14);
      if (iVar8 == 0) {
        *(char *)(*(int *)(unaff_r5 + 8) + 0xf1) = (char)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == '@') {
      iVar8 = FUN_0c55c828(unaff_r7 + 0xc,puVar14);
      if (iVar8 == 0) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xf4) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == 'A') {
      iVar8 = FUN_0c55c828(unaff_r7 + 0xc,puVar14);
      if (iVar8 == 0) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xf8) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if (cVar36 == 'B') {
      iVar8 = FUN_0c55c828(unaff_r7 + 0xc,puVar14);
      if (iVar8 == 0) {
        *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xfc) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c55c8be;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
    }
    if ((cVar36 == 'C') && (iVar8 = FUN_0c55b908(unaff_r7 + 8,puVar14), iVar8 == 0)) {
      **(undefined4 **)(unaff_r5 + 0xc) = *(undefined4 *)(unaff_r7 + 8);
    }
code_r0x0c55c8be:
    do {
      iVar8 = FUN_0ca47178(unaff_r7 + 7,1,1,puVar14);
      if (iVar8 != 1) {
        iVar8 = FUN_0ca47c08(puVar14);
        if (iVar8 == 0) {
          puVar5 = (undefined4 *)FUN_0ca40254();
          *puVar30 = *puVar5;
          FUN_0ca4ef40(4,0,0x2cc2f1d8,0x2cc2ef2c);
        }
        else {
          FUN_0ca4ef40(6,0,0x2cc2f1c8,0x2cc2ef2c);
        }
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
        *(undefined8 *)(unaff_r7 + 0x18) = 0;
        *(undefined8 *)(unaff_r7 + 0x20) = 0;
        *(undefined4 *)(unaff_r7 + 0x10) = 2;
        iVar8 = FUN_0ca26840(piVar24,0xb,unaff_r7 + 0x10);
        if (iVar8 < 0) {
          puVar5 = (undefined4 *)FUN_0ca40254();
          *puVar30 = *puVar5;
          FUN_0ca4ef40(4,0,0x2cc2f1ec,0x2cc2ef2c);
        }
        FUN_0ca47014(puVar14);
        *puVar30 = *(undefined4 *)(unaff_r5 + 4);
        puVar5 = (undefined4 *)FUN_0ca4ef40(6,0,0x2cc2f210,0x2cc2ef2c);
        return puVar5;
      }
      cVar36 = *(char *)(unaff_r7 + 7);
      if (cVar36 == '\x01') {
        iVar8 = FUN_0ca47178(unaff_r7 + 0xc,1,4,puVar14);
        if (iVar8 == 4) {
          **(undefined4 **)(unaff_r5 + 8) = *(undefined4 *)(unaff_r7 + 0xc);
          goto code_r0x0c55c8be;
        }
        puVar5 = (undefined4 *)FUN_0ca40254();
        uVar6 = *puVar5;
        *puVar30 = 0x2cbbe15c;
        puVar30[1] = uVar6;
        FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
        cVar36 = *(char *)(unaff_r7 + 7);
      }
      if (cVar36 != '\x02') {
code_r0x0c55c8de:
        if (cVar36 == '\x03') {
          iVar8 = FUN_0ca47178(unaff_r7 + 0xc,1,4,puVar14);
          if (iVar8 == 4) {
            *(undefined4 *)(*(int *)(unaff_r5 + 8) + 8) = *(undefined4 *)(unaff_r7 + 0xc);
            goto code_r0x0c55c8be;
          }
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar6 = *puVar5;
          *puVar30 = 0x2cbbe15c;
          puVar30[1] = uVar6;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar36 = *(char *)(unaff_r7 + 7);
        }
        if (cVar36 == '\x04') {
          iVar8 = FUN_0ca47178(unaff_r7 + 0xc,1,4,puVar14);
          if (iVar8 == 4) {
            *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0xc) = *(undefined4 *)(unaff_r7 + 0xc);
            goto code_r0x0c55c8be;
          }
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar6 = *puVar5;
          *puVar30 = 0x2cbbe15c;
          puVar30[1] = uVar6;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar36 = *(char *)(unaff_r7 + 7);
        }
        if (cVar36 == '\x05') {
          iVar8 = FUN_0ca47178(unaff_r7 + 0xc,1,4,puVar14);
          if (iVar8 == 4) {
            *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x10) = *(undefined4 *)(unaff_r7 + 0xc);
            goto code_r0x0c55c8be;
          }
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar6 = *puVar5;
          *puVar30 = 0x2cbbe15c;
          puVar30[1] = uVar6;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar36 = *(char *)(unaff_r7 + 7);
        }
        if (cVar36 == '\x06') {
          uVar7 = FUN_0ca47178(unaff_r7 + 0xc,1,4,puVar14);
          bVar39 = 3 < uVar7;
          if (uVar7 == 4) {
            *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x14) = *(undefined4 *)(unaff_r7 + 0xc);
            goto code_r0x0c55c8be;
          }
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar6 = *puVar5;
          *puVar30 = 0x2cbbe15c;
          puVar30[1] = uVar6;
          uVar7 = 0x2cc2f1b0;
          if (bVar39) {
            uVar7 = (uint)puVar14 & 0xb2ef8570;
          }
          FUN_0ca4ef40(0x2cbbe15c,uVar6,uVar7,0x2cc2ef2c);
          cVar36 = *(char *)(unaff_r7 + 7);
        }
        if (cVar36 == '\a') {
          iVar8 = FUN_0ca47178(unaff_r7 + 0xc,1,4,puVar14);
          if (iVar8 == 4) {
            *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
            goto code_r0x0c55c8be;
          }
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar6 = *puVar5;
          *puVar30 = 0x2cbbe15c;
          puVar30[1] = uVar6;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar36 = *(char *)(unaff_r7 + 7);
        }
        if (cVar36 == '\b') {
          iVar8 = FUN_0ca47178(unaff_r7 + 0xc,1,4,puVar14);
          if (iVar8 == 4) {
            *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x1c) = *(undefined4 *)(unaff_r7 + 0xc);
            goto code_r0x0c55c8be;
          }
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar6 = *puVar5;
          *puVar30 = 0x2cbbe15c;
          puVar30[1] = uVar6;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar36 = *(char *)(unaff_r7 + 7);
        }
        if (cVar36 == '\t') {
          iVar8 = FUN_0ca47178(unaff_r7 + 0xc,1,4,puVar14);
          if (iVar8 == 4) {
            *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x20) = *(undefined4 *)(unaff_r7 + 0xc);
            goto code_r0x0c55c8be;
          }
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar6 = *puVar5;
          *puVar30 = 0x2cbbe15c;
          puVar30[1] = uVar6;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar36 = *(char *)(unaff_r7 + 7);
        }
        if (cVar36 == '\n') {
          iVar8 = FUN_0ca47178(unaff_r7 + 0xc,1,4,puVar14);
          if (iVar8 == 4) {
            *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x24) = *(undefined4 *)(unaff_r7 + 0xc);
            goto code_r0x0c55c8be;
          }
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar6 = *puVar5;
          *puVar30 = 0x2cbbe15c;
          puVar30[1] = uVar6;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar36 = *(char *)(unaff_r7 + 7);
        }
        if (cVar36 == '\v') {
          iVar8 = FUN_0ca47178(unaff_r7 + 0xc,1,4,puVar14);
          if (iVar8 == 4) {
            *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x28) = *(undefined4 *)(unaff_r7 + 0xc);
            goto code_r0x0c55c8be;
          }
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar6 = *puVar5;
          *puVar30 = 0x2cbbe15c;
          puVar30[1] = uVar6;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar36 = *(char *)(unaff_r7 + 7);
        }
        if (cVar36 == '\f') {
          iVar8 = FUN_0ca47178(unaff_r7 + 0xc,1,4,puVar14);
          if (iVar8 == 4) {
            *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x2c) = *(undefined4 *)(unaff_r7 + 0xc);
            goto code_r0x0c55c8be;
          }
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar6 = *puVar5;
          *puVar30 = 0x2cbbe15c;
          puVar30[1] = uVar6;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar36 = *(char *)(unaff_r7 + 7);
        }
        if (cVar36 == '\r') {
          iVar8 = FUN_0ca47178(unaff_r7 + 0xc,1,4,puVar14);
          if (iVar8 == 4) {
            *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x30) = *(undefined4 *)(unaff_r7 + 0xc);
            goto code_r0x0c55c8be;
          }
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar6 = *puVar5;
          *puVar30 = 0x2cbbe15c;
          puVar30[1] = uVar6;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar36 = *(char *)(unaff_r7 + 7);
        }
        if (cVar36 == '\x0e') {
          iVar8 = FUN_0ca47178(unaff_r7 + 0xc,1,4,puVar14);
          if (iVar8 == 4) {
            *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x34) = *(undefined4 *)(unaff_r7 + 0xc);
            goto code_r0x0c55c8be;
          }
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar6 = *puVar5;
          *puVar30 = 0x2cbbe15c;
          puVar30[1] = uVar6;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar36 = *(char *)(unaff_r7 + 7);
        }
        if (cVar36 == '\x0f') {
          iVar8 = FUN_0ca47178(unaff_r7 + 0xc,1,4,puVar14);
          if (iVar8 == 4) {
            *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x38) = *(undefined4 *)(unaff_r7 + 0xc);
            goto code_r0x0c55c8be;
          }
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar6 = *puVar5;
          *puVar30 = 0x2cbbe15c;
          puVar30[1] = uVar6;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar36 = *(char *)(unaff_r7 + 7);
        }
        if (cVar36 == '\x10') {
          iVar8 = FUN_0ca47178(unaff_r7 + 0xc,1,4,puVar14);
          if (iVar8 == 4) {
            *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x3c) = *(undefined4 *)(unaff_r7 + 0xc);
            goto code_r0x0c55c8be;
          }
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar6 = *puVar5;
          *puVar30 = 0x2cbbe15c;
          puVar30[1] = uVar6;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar36 = *(char *)(unaff_r7 + 7);
        }
        if (cVar36 == '\x11') {
          iVar8 = FUN_0ca47178(unaff_r7 + 0xc,1,4,puVar14);
          if (iVar8 == 4) {
            *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x40) = *(undefined4 *)(unaff_r7 + 0xc);
            goto code_r0x0c55c8be;
          }
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar6 = *puVar5;
          *puVar30 = 0x2cbbe15c;
          puVar30[1] = uVar6;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar36 = *(char *)(unaff_r7 + 7);
        }
        if (cVar36 == '\x12') {
          iVar8 = FUN_0ca47178(unaff_r7 + 0xc,1,4,puVar14);
          if (iVar8 == 4) {
            *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x44) = *(undefined4 *)(unaff_r7 + 0xc);
            goto code_r0x0c55c8be;
          }
          puVar5 = (undefined4 *)FUN_0ca40254();
          uVar6 = *puVar5;
          *puVar30 = 0x2cbbe15c;
          puVar30[1] = uVar6;
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
          cVar36 = *(char *)(unaff_r7 + 7);
        }
        if (cVar36 == '\x13') {
          iVar8 = FUN_0ca47178(unaff_r7 + 0xc,1,4,puVar14);
          if (iVar8 != 4) goto LAB_0c55d35a;
          *(undefined4 *)(*(int *)(unaff_r5 + 8) + 0x48) = *(undefined4 *)(unaff_r7 + 0xc);
          goto code_r0x0c55c8be;
        }
        goto code_r0x0c55c944;
      }
      iVar8 = FUN_0ca47178(unaff_r7 + 0xc,1,4,puVar14);
      if (iVar8 != 4) {
        puVar5 = (undefined4 *)FUN_0ca40254();
        uVar6 = *puVar5;
        *puVar30 = 0x2cbbe15c;
        puVar30[1] = uVar6;
        FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c);
        cVar36 = *(char *)(unaff_r7 + 7);
        goto code_r0x0c55c8de;
      }
      *(undefined4 *)(*(int *)(unaff_r5 + 8) + 4) = *(undefined4 *)(unaff_r7 + 0xc);
    } while( true );
  }
  uVar57 = func_0x0bb0c3a6();
  iVar8 = (int)((ulonglong)uVar57 >> 0x20);
  if ((bool)cVar36) {
    return *(undefined4 **)(iVar8 + -0x1c);
  }
  if (!(bool)cVar36) {
                    /* WARNING: Could not recover jumptable at 0x0c74f7bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar5 = (undefined4 *)(**(code **)((int)in_r12 - (iVar8 >> 0x17)))();
    return puVar5;
  }
  coprocessor_load(9,in_cr4,unaff_r8 + -0x11);
  if (!(bool)cVar45) {
    FUN_0ca4ef40((int)uVar57,0,0x2cc27ac8);
    iVar18 = piVar24[0x12];
    uVar57 = FUN_0c5103a0(unaff_r8,iVar18 + 0x48,*(undefined4 *)(unaff_r7 + 0x48));
    iVar8 = (int)uVar57;
    if (iVar8 == 0) {
      *puVar30 = 0x13b;
      FUN_0ca4ef40(3,0,0x2cc21430,0x2cc27ab4);
      return (undefined4 *)0x0;
    }
    *(int *)(iVar18 + 0x44) = iVar8;
    *(undefined4 *)(iVar18 + 0x40) =
         *(undefined4 *)(*(int *)(iVar8 + 0x14) + *(int *)(unaff_r7 + 0x30) * 4);
    uVar58 = FUN_0c4c1a20(unaff_r5,(int)((ulonglong)uVar57 >> 0x20),*(undefined4 *)(unaff_r7 + 0x38)
                          ,*(undefined4 *)(unaff_r7 + 0x3c));
    uVar6 = (undefined4)(uVar58 >> 0x20);
    piVar19 = (int *)uVar58;
    if (*(uint *)(iVar18 + 0x14) < 0xfffffff5) {
      *(ulonglong *)(iVar18 + 0x10) = uVar58;
      uVar4 = uVar6;
    }
    else {
      FUN_0c4c1044(*(undefined4 *)(iVar18 + 0x18),uVar6,*(undefined4 *)(iVar18 + 0x10));
      *(ulonglong *)(iVar18 + 0x10) = uVar58;
      uVar4 = extraout_r1_01;
    }
    if (uVar58 < 0xfffffff500000000) {
      *(code **)(iVar18 + 0x18) = unaff_r5;
    }
    else {
      *piVar19 = *piVar19 + 1;
      *(code **)(iVar18 + 0x18) = unaff_r5;
      FUN_0c4c1044(unaff_r5,uVar4,piVar19,uVar6);
    }
    iVar8 = *(int *)(iVar18 + 0x40);
    puVar30[3] = *(uint *)(iVar8 + 0x18);
    uVar7 = *(uint *)(iVar8 + 0x1c);
    uVar16 = *(uint *)(unaff_r7 + 0x3c);
    *puVar30 = *(undefined4 *)(unaff_r7 + 0x38);
    puVar30[1] = uVar16;
    puVar30[2] = uVar7;
    FUN_0c5132e8(unaff_r7 + 4,iVar18,piVar24);
    iVar8 = *(int *)(unaff_r7 + 4);
    if (iVar8 != 0) {
      FUN_0c9c1eac(iVar8,*(int *)(unaff_r7 + 0xc) - iVar8);
    }
    return (undefined4 *)0x1;
  }
  iVar8 = func_0x0cf5378c();
                    /* WARNING: Could not recover jumptable at 0x0cb17bc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if ((bool)bVar43 && !(bool)cVar37) {
    puVar5 = (undefined4 *)(*(code *)(0xc - (int)in_r12))();
    return puVar5;
  }
  if ((bool)cVar37) {
    unaff_r5 = in_pc + (int)puVar31 * (int)unaff_r8;
    cVar37 = unaff_r5 == (code *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x0cb17bcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if ((bool)cVar37) {
    puVar5 = (undefined4 *)(*(code *)((uint)puVar31 & iVar8 >> 0x20))();
    return puVar5;
  }
                    /* WARNING: Could not recover jumptable at 0x0cb17bd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if ((bool)cVar37) {
    puVar5 = (undefined4 *)(*(code *)((uint)unaff_r5 ^ (int)puVar31 << 0x11))();
    return puVar5;
  }
  if ((unaff_r9[8] != 0) && ((uint)unaff_r9[8] < *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x18))) {
    fVar52 = *(float *)(*(int *)(unaff_r7 + 0x44) + 0x14);
    if ((int)((uint)(fVar52 < 0.0) << 0x1f) < 0) {
      *(undefined4 **)(unaff_r7 + 0x38) = puVar14;
      fVar52 = (float)FUN_0ca9f204();
      puVar14 = *(undefined4 **)(unaff_r7 + 0x38);
    }
    else {
      fVar52 = SQRT(fVar52);
    }
    fVar54 = (float)(longlong)(*piVar24 - piVar24[1] >> 3);
    if (fVar54 != fVar52 && fVar54 < fVar52 == (NAN(fVar54) || NAN(fVar52))) {
      iVar8 = *(int *)(unaff_r7 + 0x44);
      fVar52 = *(float *)(iVar8 + 0x10) - (float)(longlong)piVar24[2];
      fVar54 = (float)(longlong)(piVar24[3] << 1);
      if (fVar52 == fVar54 || fVar52 < fVar54 != (NAN(fVar52) || NAN(fVar54))) {
        if ((int)((uint)(fVar54 < (float)(longlong)piVar24[2] - *(float *)(iVar8 + 0x10)) << 0x1f) <
            0) {
          *(byte *)(iVar8 + 0x35) = *(byte *)(iVar8 + 0x35) | 4;
        }
      }
      else {
        *(byte *)(iVar8 + 0x35) = *(byte *)(iVar8 + 0x35) | 2;
      }
    }
  }
  if ((int)((uint)*(byte *)(*(int *)(*(int *)(unaff_r7 + 0x3c) + 0x28) + *(int *)(unaff_r7 + 0x40))
           << 0x1f) < 0) {
    *(byte *)(*(int *)(unaff_r7 + 0x44) + 0x35) = *(byte *)(*(int *)(unaff_r7 + 0x44) + 0x35) | 0x10
    ;
  }
  pfVar12 = *(float **)(unaff_r7 + 0x44);
  bVar43 = *(byte *)((int)pfVar12 + 0x35);
  uVar7 = (uint)bVar43;
  if (((int)(uVar7 << 0x19) < 0) && (unaff_r8 <= puVar14)) {
    fVar52 = *pfVar12 - (float)(longlong)piVar24[2];
    fVar54 = (float)(longlong)piVar24[3];
    if (fVar52 == fVar54 || fVar52 < fVar54 != (NAN(fVar52) || NAN(fVar54))) {
      iVar8 = (uint)(fVar54 < (float)(longlong)piVar24[2] - *pfVar12) << 0x1f;
      if (iVar8 < 0) {
        bVar43 = bVar43 | 4;
      }
      if (-1 < iVar8) {
        bVar43 = bVar43 | 0x20;
      }
      *(byte *)((int)pfVar12 + 0x35) = bVar43;
      uVar7 = (uint)bVar43;
    }
    else {
      uVar7 = uVar7 | 2;
      *(char *)((int)pfVar12 + 0x35) = (char)uVar7;
    }
  }
  if (-1 < (int)(uVar7 << 0x1f)) {
    if ((uVar7 & 0x1e) != 0) {
      puVar14 = (undefined4 *)**(undefined4 **)(unaff_r7 + 0x3c);
      if (*(uint *)(unaff_r7 + 0x40) < (uint)*(byte *)((int)puVar14 + 0x3a)) {
        bVar43 = *(byte *)(puVar14 + 0xe);
        uVar16 = (uint)bVar43;
        iVar8 = puVar14[0xd];
        if (((bVar43 & 1) != 0) || ((*(byte *)(iVar8 + *(uint *)(unaff_r7 + 0x40)) & 3) != 0)) {
          piVar24 = (int *)*puVar14;
          if ((int)(uVar16 << 0x1d) < 0) {
            *(int *)(unaff_r7 + 0x38) = (int)*(short *)(unaff_r7 + 0x40);
          }
          else {
            piVar24 = piVar24 + *(int *)(unaff_r7 + 0x40) * 7;
            *(int *)(unaff_r7 + 0x38) = (int)(short)*(int *)(unaff_r7 + 0x40);
          }
          iVar18 = puVar14[1];
          *(int *)(unaff_r7 + 0x2c) = iVar18;
          if (-1 < (int)(uVar16 << 0x1c)) {
            *(int *)(unaff_r7 + 0x2c) = iVar18 + *(int *)(unaff_r7 + 0x38) * 6;
          }
          iVar18 = puVar14[2];
          *(int *)(unaff_r7 + 0x34) = iVar18;
          if (-1 < (int)(uVar16 << 0x1b)) {
            *(int *)(unaff_r7 + 0x34) = iVar18 + *(int *)(unaff_r7 + 0x38) * 6;
          }
          iVar13 = *(int *)(unaff_r7 + 0x3c);
          piVar19 = *(int **)(iVar13 + 4);
          iVar28 = *(int *)(*(int *)(iVar13 + 8) + 8);
          iVar34 = *(int *)(iVar13 + 0x14);
          uVar16 = (uint)*(byte *)(*(int *)(iVar13 + 0x10) + *(int *)(unaff_r7 + 0x40));
          iVar18 = *(int *)(unaff_r7 + 0x38);
          fVar52 = *(float *)(piVar19[3] + iVar18 * 4);
          iVar26 = *piVar19;
          fVar56 = *(float *)(piVar19[4] + iVar18 * 4);
          *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(iVar13 + 0xc);
          iVar13 = piVar19[2];
          pfVar12 = (float *)(iVar28 + iVar18 * 0x38);
          *(uint *)(unaff_r7 + 0x20) = uVar16;
          uVar16 = (uint)*(ushort *)(iVar26 + uVar16 * 2);
          fVar54 = *pfVar12;
          iVar28 = piVar24[2];
          *(int *)(unaff_r7 + 0x28) = iVar13;
          if (iVar34 == 0) {
            *(uint *)(unaff_r7 + 0x30) = (uint)*(ushort *)(*(int *)(unaff_r7 + 0x34) + 4);
          }
          else {
            *(uint *)(unaff_r7 + 0x30) = (uint)*(ushort *)(iVar34 + iVar18 * 2);
          }
          fVar46 = pfVar12[1];
          if ((int)((uint)(fVar46 < 0.0) << 0x1f) < 0) {
            *(uint *)(unaff_r7 + 0x18) = uVar16;
            *(int **)(unaff_r7 + 0x1c) = piVar19;
            fVar46 = (float)FUN_0ca9f204();
            uVar16 = *(uint *)(unaff_r7 + 0x18);
            piVar19 = *(int **)(unaff_r7 + 0x1c);
          }
          else {
            fVar46 = SQRT(fVar46);
          }
          iVar18 = (int)(fVar46 * 3.0);
          if (((iVar18 != 0) && (fVar52 != 0.0)) &&
             ((fVar56 != 0.0 &&
              ((((uVar16 != 0 && (*(int *)(unaff_r7 + 0x24) != 0)) &&
                (iVar13 = (int)fVar54 - *(int *)(unaff_r7 + 0x28), iVar13 != 0)) &&
               (iVar18 / iVar13 != -1)))))) {
            iVar28 = iVar28 - *(int *)(unaff_r7 + 0x28);
            iVar22 = *piVar24;
            iVar34 = iVar22 - *(int *)(unaff_r7 + 0x28);
            *(int *)(unaff_r7 + 0x1c) = iVar28;
            *(int *)(unaff_r7 + 0xc) = iVar22;
            *(int *)(unaff_r7 + 0x14) = iVar34;
            if (iVar34 < (iVar18 * iVar28) / iVar13 + iVar28) {
              *(int *)(unaff_r7 + 0x1c) = iVar34 / (iVar18 / iVar13 + 1);
            }
            bVar2 = *(byte *)(iVar8 + *(uint *)(unaff_r7 + 0x40));
            puVar5 = (undefined4 *)(bVar2 & 1);
            if (((uint)*(byte *)((int)puVar14 + 0x3b) != *(uint *)(unaff_r7 + 0x40)) ||
               ((bVar43 & 1) == 0)) {
              if ((bVar2 & 2) == 0) {
                if ((bVar2 & 1) == 0) goto code_r0x0cb180b8;
                iVar8 = *(int *)(unaff_r7 + 0x1c);
                if (iVar8 < iVar13) {
                  *(uint *)(unaff_r7 + 0x38) = uVar16;
                  uVar16 = *(uint *)(unaff_r7 + 0x20);
                  iVar18 = 0x7fffffff;
                  uVar17 = uVar16 - 0x7f;
                  uVar7 = uVar16;
                  do {
                    bVar43 = (char)uVar16 - 1;
                    if (uVar16 <= *(ushort *)(*(int *)(unaff_r7 + 0x2c) + 2)) break;
                    iVar28 = (int)(((float)*(ushort *)(iVar26 + (uint)bVar43 * 2) /
                                   (float)*(uint *)(unaff_r7 + 0x38)) * (float)(longlong)iVar13);
                    iVar8 = iVar28 - *(int *)(unaff_r7 + 0x1c);
                    if (iVar8 < 0) {
                      iVar8 = -iVar8;
                    }
                    uVar16 = (uint)bVar43;
                    if (((iVar8 < iVar18) &&
                        ((piVar24[1] - *(int *)(unaff_r7 + 0x28)) + piVar24[6] <= iVar28)) &&
                       (iVar28 <= *(int *)(unaff_r7 + 0x14) - piVar24[6])) {
                      uVar7 = uVar16;
                      iVar18 = iVar8;
                    }
                  } while (uVar16 != (uVar17 & 0xff));
                }
                else {
                  if (iVar8 <= iVar13) goto code_r0x0cb17ec4;
                  *(uint *)(unaff_r7 + 0x38) = uVar16;
                  uVar16 = *(uint *)(unaff_r7 + 0x20);
                  iVar18 = 0x7fffffff;
                  uVar17 = uVar16 + 0x7f;
                  uVar7 = uVar16;
                  do {
                    bVar43 = (char)uVar16 + 1;
                    if (**(ushort **)(unaff_r7 + 0x2c) <= uVar16) break;
                    iVar34 = (int)(((float)*(ushort *)(iVar26 + (uint)bVar43 * 2) /
                                   (float)*(uint *)(unaff_r7 + 0x38)) * (float)(longlong)iVar13);
                    iVar28 = iVar34 - iVar8;
                    if (iVar28 < 0) {
                      iVar28 = -iVar28;
                    }
                    uVar16 = (uint)bVar43;
                    if (((iVar28 < iVar18) &&
                        ((piVar24[1] - *(int *)(unaff_r7 + 0x28)) + piVar24[6] <= iVar34)) &&
                       (iVar34 <= *(int *)(unaff_r7 + 0x14) - piVar24[6])) {
                      uVar7 = uVar16;
                      iVar18 = iVar28;
                    }
                  } while (uVar16 != (uVar17 & 0xff));
                }
                if (((iVar18 == 0x7fffffff) || (*(uint *)(unaff_r7 + 0x20) == uVar7)) ||
                   (iVar8 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1c), iVar8 == 0))
                goto code_r0x0cb17ec4;
                puVar5 = (undefined4 *)0x2;
                *(char *)(iVar8 + *(int *)(unaff_r7 + 0x40)) = (char)uVar7;
code_r0x0cb18518:
                bVar43 = *(byte *)(*(int *)(unaff_r7 + 0x44) + 0x35);
                goto joined_r0x0cb180a0;
              }
              if ((bVar2 & 1) != 0) {
                iVar8 = 0x7fffffff;
                puVar20 = *(ushort **)(unaff_r7 + 0x2c);
                *(uint *)(unaff_r7 + 0x2c) = uVar16;
                *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x30);
                cVar36 = '\x7f';
                uVar7 = (uint)(byte)puVar20[2];
                uVar17 = (uint)**(ushort **)(unaff_r7 + 0x34);
                *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x20);
                do {
                  uVar3 = *(ushort *)(iVar26 + (short)uVar7 * 2);
                  fVar52 = (float)(longlong)(int)(*(int *)(unaff_r7 + 0x2c) * (uint)uVar3) * fVar56;
                  fVar52 = ((float)(longlong)
                                   (int)((uint)uVar3 * iVar13 - uVar16 * *(int *)(unaff_r7 + 0x1c))
                           + fVar52 * (float)(longlong)*(int *)(unaff_r7 + 0x30)) / fVar52;
                  uVar23 = (uint)(0.0 < fVar52) * (int)fVar52 & 0xffff;
                  uVar21 = uVar17;
                  if ((uVar23 <= uVar17) &&
                     (uVar21 = (uint)*(ushort *)(*(int *)(unaff_r7 + 0x34) + 2), uVar21 <= uVar23))
                  {
                    puVar5 = (undefined4 *)0x0;
                    *(uint *)(unaff_r7 + 0x18) = uVar23;
                    goto code_r0x0cb18674;
                  }
                  iVar28 = (int)(((float)uVar3 * (float)(longlong)iVar13) /
                                 (float)(longlong)*(int *)(unaff_r7 + 0x2c) +
                                fVar56 * (float)(longlong)*(int *)(unaff_r7 + 0x2c) *
                                (float)(longlong)(int)(*(int *)(unaff_r7 + 0x30) - uVar21));
                  iVar18 = iVar28 - *(int *)(unaff_r7 + 0x1c);
                  if (iVar18 < 0) {
                    iVar18 = -iVar18;
                  }
                  if ((iVar18 < iVar8) &&
                     ((piVar24[1] - *(int *)(unaff_r7 + 0x28)) + piVar24[6] <= iVar28)) {
                    iVar34 = *(int *)(unaff_r7 + 0x14) - piVar24[6];
                    if (iVar28 <= iVar34) {
                      iVar8 = iVar18;
                    }
                    uVar23 = *(uint *)(unaff_r7 + 0x24);
                    if (iVar28 <= iVar34) {
                      uVar23 = uVar7;
                    }
                    *(uint *)(unaff_r7 + 0x24) = uVar23;
                    uVar23 = *(uint *)(unaff_r7 + 0x18);
                    if (iVar28 <= iVar34) {
                      uVar23 = uVar21;
                    }
                    *(uint *)(unaff_r7 + 0x18) = uVar23;
                  }
                  if (uVar21 == uVar17) {
                    if (*puVar20 <= uVar7) break;
                    uVar7 = uVar7 + 1;
                  }
                  else {
                    if (uVar7 <= puVar20[1]) break;
                    uVar7 = uVar7 - 1;
                  }
                  uVar7 = uVar7 & 0xff;
                  cVar36 = cVar36 + -1;
                } while (cVar36 != '\0');
                uVar7 = *(uint *)(unaff_r7 + 0x24);
                goto code_r0x0cb18666;
              }
              fVar52 = (float)(longlong)(int)(uVar16 * uVar16) * fVar56;
              fVar52 = ((float)(longlong)(int)(uVar16 * (iVar13 - *(int *)(unaff_r7 + 0x1c))) +
                       fVar52 * (float)(longlong)*(int *)(unaff_r7 + 0x30)) / fVar52;
              uVar21 = (uint)**(ushort **)(unaff_r7 + 0x34);
              uVar17 = (uint)(0.0 < fVar52) * (int)fVar52 & 0xffff;
              *(uint *)(unaff_r7 + 0x18) = uVar17;
              uVar7 = uVar21;
              if ((uVar21 < uVar17) ||
                 (uVar7 = (uint)*(ushort *)(*(int *)(unaff_r7 + 0x34) + 2),
                 *(uint *)(unaff_r7 + 0x18) < uVar7)) {
                iVar18 = (int)(((float)(longlong)iVar13 * (float)uVar16) /
                               (float)(longlong)(int)uVar16 +
                              (float)(longlong)(int)(*(int *)(unaff_r7 + 0x30) - uVar7) *
                              fVar56 * (float)(longlong)(int)uVar16);
                uVar17 = iVar18 - *(int *)(unaff_r7 + 0x1c);
                uVar16 = (int)uVar17 >> 0x1f;
                iVar8 = (uVar17 ^ uVar16) - uVar16;
                if (iVar8 == 0x7fffffff) {
code_r0x0cb18760:
                  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x30);
                }
                else {
                  if (iVar18 < (piVar24[1] - *(int *)(unaff_r7 + 0x28)) + piVar24[6]) {
                    iVar8 = 0x7fffffff;
                    goto code_r0x0cb18760;
                  }
                  if (*(int *)(unaff_r7 + 0x14) - piVar24[6] < iVar18) {
                    *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x30);
                    iVar8 = 0x7fffffff;
                  }
                  else {
                    *(uint *)(unaff_r7 + 0x18) = uVar7;
                  }
                }
                if (uVar7 == uVar21) {
                  uVar7 = *(uint *)(unaff_r7 + 0x20);
                  if (**(ushort **)(unaff_r7 + 0x2c) <= uVar7) goto code_r0x0cb18666;
                }
                else {
                  uVar7 = *(uint *)(unaff_r7 + 0x20);
                  if (uVar7 <= (*(ushort **)(unaff_r7 + 0x2c))[1]) {
code_r0x0cb18666:
                    if (iVar8 != 0x7fffffff) goto code_r0x0cb18672;
                    goto code_r0x0cb17ec4;
                  }
                }
                if ((iVar8 == 0x7fffffff) ||
                   (*(int *)(unaff_r7 + 0x30) == *(int *)(unaff_r7 + 0x18))) goto code_r0x0cb17ec4;
                puVar5 = (undefined4 *)0x0;
              }
              else if (*(int *)(unaff_r7 + 0x30) == *(int *)(unaff_r7 + 0x18)) {
                uVar7 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x44) + 0x35);
                goto code_r0x0cb180b8;
              }
              goto code_r0x0cb18694;
            }
            if ((bVar2 & 1) == 0) {
              if ((bVar2 & 2) == 0) {
                uVar7 = *(uint *)(unaff_r7 + 0x20);
                goto code_r0x0cb18772;
              }
              fVar54 = (float)(longlong)(int)uVar16;
              fVar46 = (float)*(uint *)(unaff_r7 + 0x24);
              fVar53 = ((float)(longlong)iVar13 +
                       fVar56 * fVar54 * (float)(longlong)*(int *)(unaff_r7 + 0x30)) /
                       (fVar52 * fVar54 * fVar46);
              if (0.0 < fVar53) {
                uVar7 = *(uint *)(unaff_r7 + 0x20);
                goto code_r0x0cb1888e;
              }
              uVar7 = *(uint *)(unaff_r7 + 0x20);
              fVar52 = fVar52 * 0.0001;
code_r0x0cb1889a:
              uVar3 = *(ushort *)(iVar26 + (short)uVar7 * 2);
              if (uVar3 != 0) {
                fVar51 = (float)(longlong)*(int *)(unaff_r7 + 0x1c);
                fVar55 = (float)uVar3;
                uVar21 = (uint)**(ushort **)(unaff_r7 + 0x34);
                fVar48 = fVar56 * fVar55;
                fVar49 = (float)(longlong)(int)uVar21;
                uVar17 = (uint)(*(ushort **)(unaff_r7 + 0x34))[1];
                fVar47 = fVar52 * fVar55;
                fVar53 = (float)(longlong)(int)uVar17;
                fVar50 = (fVar51 + fVar49 * fVar48) / fVar47;
                uVar16 = (uint)(0.0 < fVar50) * (int)fVar50;
                fVar50 = ((float)(longlong)piVar24[4] * fVar54 * fVar46) /
                         (fVar55 * (float)(longlong)iVar18);
                uVar23 = (uint)(0.0 < fVar50) * (int)fVar50;
                *(uint *)(unaff_r7 + 0x18) = uVar17;
                if ((uVar23 <= uVar16) &&
                   (fVar50 = (fVar51 + fVar53 * fVar48) / fVar47,
                   uVar16 = (uint)(0.0 < fVar50) * (int)fVar50, uVar16 < uVar23)) {
                  uVar16 = uVar23;
                }
                uVar23 = puVar14[10];
                *(uint *)(unaff_r7 + 0x14) = uVar23;
                if (uVar16 <= uVar23) {
                  if (uVar16 < (uint)puVar14[0xb]) {
                    uVar16 = puVar14[0xb];
                  }
                  *(uint *)(unaff_r7 + 0x14) = uVar16;
                }
                fVar50 = (float)*(uint *)(unaff_r7 + 0x14);
                fVar48 = (-fVar51 + fVar50 * fVar47) / fVar48;
                if (-1 < (int)((uint)(fVar48 < fVar53) << 0x1f)) {
                  if (fVar48 == fVar49 || fVar48 < fVar49 != (NAN(fVar48) || NAN(fVar49))) {
                    uVar17 = (uint)(0.0 < fVar48) * (int)fVar48 & 0xffff;
                    *(uint *)(unaff_r7 + 0x18) = uVar17;
                    fVar53 = (float)(longlong)(int)uVar17;
                  }
                  else {
                    *(uint *)(unaff_r7 + 0x18) = uVar21;
                    uVar17 = uVar21;
                    fVar53 = fVar49;
                  }
                }
                iVar13 = (int)((-(fVar53 * fVar56) + fVar52 * fVar50) * fVar55);
                iVar18 = (int)(((fVar50 * fVar55) / (fVar46 * fVar54)) * (float)(longlong)iVar18);
                iVar8 = *(int *)(unaff_r7 + 0x28) + iVar13;
                if ((iVar8 < piVar24[1]) || (*(int *)(unaff_r7 + 0xc) < iVar8)) {
                  if (piVar19[1] < iVar8 + iVar18) {
                    uVar16 = 0;
                  }
                  else {
                    uVar16 = (uint)(iVar18 <= iVar13) << 0x1e;
                  }
                }
                else {
                  uVar16 = 0x80000000;
                }
                uVar25 = (uint)*(ushort *)(*(int *)(unaff_r7 + 0x2c) + 4);
                uVar23 = uVar7 - uVar25;
                if ((int)uVar23 < 0) {
                  uVar23 = -uVar23;
                }
                uVar23 = uVar23 & 0xff;
                if (uVar25 < uVar7) {
                  uVar23 = uVar23 + 1;
                }
                if (uVar25 < uVar7) {
                  uVar23 = uVar23 & 0xff;
                }
                uVar16 = *(uint *)(unaff_r7 + 0x14) >> 0x10 | (int)(uVar21 - uVar17) >> 0x1f |
                         uVar16 | (0xff - uVar23) * 0x10000;
                *(uint *)(unaff_r7 + 0x10) = uVar16;
                if (uVar16 != 0 ||
                    (uVar21 - uVar17 != 0 || (*(uint *)(unaff_r7 + 0x14) & 0xffff) != 0))
                goto code_r0x0cb189fe;
              }
code_r0x0cb17ec4:
              uVar7 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x44) + 0x35);
              goto code_r0x0cb17eca;
            }
            if ((bVar2 & 2) == 0) {
              uVar7 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + 4);
code_r0x0cb18772:
              fVar52 = (float)(longlong)iVar13 +
                       (float)(longlong)*(int *)(unaff_r7 + 0x30) * fVar56 *
                       (float)(longlong)(int)uVar16;
              cVar36 = '\x7f';
              if (fVar52 <= 1.0) {
                fVar52 = 1.0;
              }
              *(undefined4 *)(unaff_r7 + 0x14) = puVar14[10];
              do {
                uVar17 = (uint)*(ushort *)(iVar26 + (short)uVar7 * 2);
                fVar54 = ((float)(longlong)(int)uVar16 *
                          ((float)(longlong)*(int *)(unaff_r7 + 0x1c) +
                          fVar56 * (float)(longlong)(int)(*(int *)(unaff_r7 + 0x30) * uVar17)) *
                         (float)*(uint *)(unaff_r7 + 0x24)) /
                         ((float)(longlong)(int)uVar17 * fVar52);
                uVar17 = (uint)(0.0 < fVar54) * (int)fVar54;
                if (*(uint *)(unaff_r7 + 0x14) < uVar17) {
                  if ((**(ushort **)(unaff_r7 + 0x2c) <= uVar7) || ((bVar2 & 1) == 0)) {
code_r0x0cb1880c:
                    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x30);
                    goto code_r0x0cb18810;
                  }
                  uVar7 = uVar7 + 1;
                }
                else {
                  if ((uint)puVar14[0xb] <= uVar17) break;
                  if ((uVar7 <= (*(ushort **)(unaff_r7 + 0x2c))[1]) || ((bVar2 & 1) == 0)) {
                    *(undefined4 *)(unaff_r7 + 0x14) = puVar14[0xb];
                    goto code_r0x0cb1880c;
                  }
                  uVar7 = uVar7 - 1;
                }
                uVar7 = uVar7 & 0xff;
                cVar36 = cVar36 + -1;
              } while (cVar36 != '\0');
              *(uint *)(unaff_r7 + 0x14) = uVar17;
              *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x30);
            }
            else {
              fVar54 = (float)(longlong)(int)uVar16;
              fVar46 = (float)*(uint *)(unaff_r7 + 0x24);
              fVar53 = ((float)(longlong)iVar13 +
                       fVar56 * fVar54 * (float)(longlong)*(int *)(unaff_r7 + 0x30)) /
                       (fVar52 * fVar54 * fVar46);
              uVar7 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + 2);
              if (0.0 < fVar53) {
code_r0x0cb1888e:
                fVar52 = fVar52 * fVar53;
                uVar16 = uVar7;
                if ((bVar2 & 1) == 0) goto code_r0x0cb1889a;
              }
              else {
                fVar52 = fVar52 * 0.0001;
                uVar16 = uVar7;
              }
              *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x30);
              uVar7 = *(uint *)(unaff_r7 + 0x20);
              *(undefined4 *)(unaff_r7 + 8) = 0;
              *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x24);
              *(undefined4 *)(unaff_r7 + 0x10) = 0;
              *(int **)(unaff_r7 + 4) = piVar19;
              do {
                uVar3 = *(ushort *)(iVar26 + (short)uVar16 * 2);
                if (uVar3 == 0) goto code_r0x0cb17ec4;
                fVar51 = (float)(longlong)*(int *)(unaff_r7 + 0x1c);
                fVar55 = (float)uVar3;
                uVar23 = (uint)**(ushort **)(unaff_r7 + 0x34);
                fVar49 = fVar56 * fVar55;
                fVar47 = (float)(longlong)(int)uVar23;
                fVar48 = fVar55 * fVar52;
                fVar53 = (fVar51 + fVar49 * fVar47) / fVar48;
                fVar50 = ((float)(longlong)piVar24[4] * fVar54 * fVar46) /
                         ((float)(longlong)iVar18 * fVar55);
                uVar21 = (uint)(0.0 < fVar53) * (int)fVar53;
                uVar25 = (uint)(0.0 < fVar50) * (int)fVar50;
                uVar17 = (uint)(*(ushort **)(unaff_r7 + 0x34))[1];
                fVar53 = (float)(longlong)(int)uVar17;
                if ((uVar25 < uVar21 || uVar25 - uVar21 == 0) &&
                   (fVar50 = (fVar51 + fVar49 * fVar53) / fVar48,
                   uVar21 = (uint)(0.0 < fVar50) * (int)fVar50, uVar21 < uVar25)) {
                  uVar21 = uVar25;
                }
                uVar25 = puVar14[10];
                if ((uVar21 <= (uint)puVar14[10]) && (uVar25 = uVar21, uVar21 < (uint)puVar14[0xb]))
                {
                  uVar25 = puVar14[0xb];
                }
                fVar50 = (float)uVar25;
                fVar49 = (-fVar51 + fVar48 * fVar50) / fVar49;
                if ((fVar53 == fVar49 || fVar53 < fVar49 != (NAN(fVar53) || NAN(fVar49))) &&
                   (uVar17 = uVar23, fVar53 = fVar47, -1 < (int)((uint)(fVar47 < fVar49) << 0x1f)))
                {
                  uVar17 = (uint)(0.0 < fVar49) * (int)fVar49 & 0xffff;
                  fVar53 = (float)(longlong)(int)uVar17;
                }
                iVar13 = (int)(fVar55 * (-(fVar53 * fVar56) + fVar50 * fVar52));
                iVar28 = (int)(((fVar55 * fVar50) / (fVar46 * fVar54)) * (float)(longlong)iVar18);
                iVar8 = *(int *)(unaff_r7 + 0x28) + iVar13;
                if ((iVar8 < piVar24[1]) || (*(int *)(unaff_r7 + 0xc) < iVar8)) {
                  if (*(int *)(*(int *)(unaff_r7 + 4) + 4) < iVar8 + iVar28) {
                    uVar21 = 0;
                  }
                  else {
                    uVar21 = (uint)(iVar28 <= iVar13) << 0x1e;
                  }
                }
                else {
                  uVar21 = 0x80000000;
                }
                uVar33 = (uint)*(ushort *)(*(int *)(unaff_r7 + 0x2c) + 4);
                uVar27 = uVar16 - uVar33;
                if ((int)uVar27 < 0) {
                  uVar27 = -uVar27;
                }
                uVar27 = uVar27 & 0xff;
                if (uVar33 < uVar16) {
                  uVar27 = uVar27 + 1;
                }
                if (uVar33 < uVar16) {
                  uVar27 = uVar27 & 0xff;
                }
                uVar33 = uVar23 - uVar17 | uVar25 << 0x10;
                uVar21 = (int)(uVar23 - uVar17) >> 0x1f | uVar25 >> 0x10 | uVar21 |
                         (0xff - uVar27) * 0x10000;
                if (*(uint *)(unaff_r7 + 0x10) <= uVar21 &&
                    (uint)(uVar33 <= *(uint *)(unaff_r7 + 8)) <= *(uint *)(unaff_r7 + 0x10) - uVar21
                   ) {
                  *(uint *)(unaff_r7 + 0x14) = uVar25;
                  *(uint *)(unaff_r7 + 0x18) = uVar17;
                  *(uint *)(unaff_r7 + 8) = uVar33;
                  *(uint *)(unaff_r7 + 0x10) = uVar21;
                  uVar7 = uVar16;
                }
                uVar16 = uVar16 + 1 & 0xff;
              } while (uVar16 <= **(ushort **)(unaff_r7 + 0x2c));
code_r0x0cb189fe:
              if (*(uint *)(unaff_r7 + 0x10) < 0x40000000) goto code_r0x0cb17ec4;
            }
code_r0x0cb18810:
            if (*(int *)(unaff_r7 + 0x24) == *(int *)(unaff_r7 + 0x14)) {
code_r0x0cb18672:
              puVar5 = (undefined4 *)0x0;
            }
            else {
              puVar5 = (undefined4 *)0x1;
              *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x18) = *(int *)(unaff_r7 + 0x14);
            }
code_r0x0cb18674:
            if ((*(uint *)(unaff_r7 + 0x20) == uVar7) ||
               (iVar8 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1c), iVar8 == 0)) {
              if (*(int *)(unaff_r7 + 0x30) != *(int *)(unaff_r7 + 0x18)) goto code_r0x0cb18694;
            }
            else {
              puVar5 = (undefined4 *)((uint)puVar5 | 2);
              *(char *)(iVar8 + *(int *)(unaff_r7 + 0x40)) = (char)uVar7;
              if (*(int *)(unaff_r7 + 0x30) == *(int *)(unaff_r7 + 0x18)) goto code_r0x0cb18518;
code_r0x0cb18694:
              iVar8 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x20);
              if (iVar8 != 0) {
                puVar5 = (undefined4 *)((uint)puVar5 | 4);
                *(short *)(iVar8 + *(int *)(unaff_r7 + 0x38) * 2) =
                     (short)*(undefined4 *)(unaff_r7 + 0x18);
                bVar43 = *(byte *)(*(int *)(unaff_r7 + 0x44) + 0x35);
                goto joined_r0x0cb180a0;
              }
            }
            bVar43 = *(byte *)(*(int *)(unaff_r7 + 0x44) + 0x35);
            uVar7 = (uint)bVar43;
            if ((bVar43 & 0x1f) == 0) goto code_r0x0cb17f68;
            if (puVar5 != (undefined4 *)0x0) goto code_r0x0cb18038;
            goto code_r0x0cb17ed0;
          }
        }
      }
code_r0x0cb180b8:
      if ((uVar7 & 0x1f) != 0) goto code_r0x0cb17ed0;
    }
    puVar5 = (undefined4 *)0x0;
code_r0x0cb17f68:
    if ((uVar7 & 0x60) == 0x60) {
      iVar8 = *(int *)(unaff_r7 + 0x44);
      piVar24 = *(int **)(unaff_r7 + 0x3c);
      iVar18 = *(int *)(iVar8 + 0x28);
      *(ushort *)(iVar8 + 0x34) = *(ushort *)(iVar8 + 0x34) & 0xbf00;
      *(undefined4 *)(iVar8 + 0x30) = *(undefined4 *)(*piVar24 + 0x24);
      if ((0 < iVar18) && (*(int *)(*piVar24 + 0x24) < iVar18)) {
        *(int *)(iVar8 + 0x30) = iVar18;
        *(undefined4 *)(iVar8 + 0x28) = 0;
      }
    }
                    /* WARNING: Read-only address (ram,0x0c422689) is written */
                    /* WARNING: Read-only address (ram,0x0c42327a) is written */
    return puVar5;
  }
  uVar16 = *(uint *)(unaff_r7 + 0x40);
  iVar8 = **(int **)(unaff_r7 + 0x3c);
  if (uVar16 < *(byte *)(iVar8 + 0x3a)) {
    bVar43 = *(byte *)(iVar8 + 0x38);
    bVar2 = *(byte *)(*(int *)(iVar8 + 0x34) + uVar16);
    if ((bVar43 & 1) != 0 || (bVar2 & 3) != 0) {
      iVar18 = *(int *)(iVar8 + 4);
      if (-1 < (int)((uint)bVar43 << 0x1c)) {
        iVar18 = iVar18 + uVar16 * 6;
      }
      puVar20 = *(ushort **)(iVar8 + 8);
      if (-1 < (int)((uint)bVar43 << 0x1b)) {
        puVar20 = puVar20 + *(int *)(unaff_r7 + 0x40) * 3;
      }
      if ((bVar2 & 1) != 0) {
        if ((ushort)*(byte *)(*(int *)(*(int *)(unaff_r7 + 0x3c) + 0x10) + *(int *)(unaff_r7 + 0x40)
                             ) <= *(ushort *)(iVar18 + 2)) goto code_r0x0cb18056;
        puVar5 = (undefined4 *)0x2;
        *(char *)(*(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1c) + *(int *)(unaff_r7 + 0x40)) =
             (char)*(ushort *)(iVar18 + 2);
        bVar43 = *(byte *)(*(int *)(unaff_r7 + 0x44) + 0x35);
joined_r0x0cb180a0:
        uVar7 = (uint)bVar43;
        if ((bVar43 & 0x1f) == 0) goto code_r0x0cb17f68;
code_r0x0cb18038:
        if ((int)(uVar7 << 0x19) < 0) {
          cVar36 = *(char *)(*(int *)(unaff_r7 + 0x44) + 0x34) + '\x01';
        }
        else {
          cVar36 = '\x01';
          *(byte *)(*(int *)(unaff_r7 + 0x44) + 0x35) =
               *(byte *)(*(int *)(unaff_r7 + 0x44) + 0x35) | 0x40;
        }
        *(char *)(*(int *)(unaff_r7 + 0x44) + 0x34) = cVar36;
        goto code_r0x0cb17f00;
      }
code_r0x0cb18056:
      if (((uint)*(byte *)(iVar8 + 0x3b) == *(uint *)(unaff_r7 + 0x40)) && ((bVar43 & 1) != 0)) {
        if (*(uint *)(iVar8 + 0x2c) < *(uint *)(*(int *)(unaff_r7 + 0x3c) + 0xc)) {
          iVar18 = *(int *)(unaff_r7 + 0x44);
          *(uint *)(*(int *)(unaff_r7 + 0x3c) + 0x18) = *(uint *)(iVar8 + 0x2c);
          bVar43 = *(byte *)(iVar18 + 0x35);
          puVar5 = (undefined4 *)0x1;
          goto joined_r0x0cb180a0;
        }
      }
      if ((((bVar2 & 2) != 0) && (iVar8 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x14), iVar8 != 0))
         && (iVar18 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x20), iVar18 != 0)) {
        if (*(ushort *)(iVar8 + *(int *)(unaff_r7 + 0x40) * 2) < *puVar20) {
          iVar8 = *(int *)(unaff_r7 + 0x44);
          *(ushort *)(iVar18 + (short)*(int *)(unaff_r7 + 0x40) * 2) = *puVar20;
          bVar43 = *(byte *)(iVar8 + 0x35);
          puVar5 = (undefined4 *)0x4;
          goto joined_r0x0cb180a0;
        }
      }
    }
  }
code_r0x0cb17eca:
  puVar5 = (undefined4 *)(uVar7 & 0x1f);
  if (puVar5 == (undefined4 *)0x0) goto code_r0x0cb17f68;
code_r0x0cb17ed0:
  if ((int)(uVar7 << 0x19) < 0) {
    iVar18 = *(int *)(unaff_r7 + 0x44);
    piVar24 = *(int **)(unaff_r7 + 0x3c);
    iVar8 = *(int *)(iVar18 + 0x28);
    *(ushort *)(iVar18 + 0x34) = *(ushort *)(iVar18 + 0x34) & 0xbf00;
    *(undefined4 *)(iVar18 + 0x30) = *(undefined4 *)(*piVar24 + 0x24);
    if ((0 < iVar8) && (*(int *)(*piVar24 + 0x24) < iVar8)) {
      *(int *)(iVar18 + 0x30) = iVar8;
      *(undefined4 *)(iVar18 + 0x28) = 0;
    }
  }
  puVar5 = (undefined4 *)0x0;
code_r0x0cb17f00:
  iVar8 = *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x28);
  bVar43 = *(byte *)(iVar8 + *(int *)(unaff_r7 + 0x40));
  if ((int)((uint)bVar43 << 0x1f) < 0) {
    *(byte *)(iVar8 + *(int *)(unaff_r7 + 0x40)) = bVar43 & 0xfe;
    *(byte *)(*(int *)(unaff_r7 + 0x44) + 0x35) = *(byte *)(*(int *)(unaff_r7 + 0x44) + 0x35) & 0xef
    ;
  }
  iVar8 = *(int *)(unaff_r7 + 0x44);
  if (*(char *)(iVar8 + 0x35) < '\0') {
    *(byte *)(iVar8 + 0x35) = *(byte *)(iVar8 + 0x35) & 0x7f;
  }
  bVar43 = *(byte *)(*(int *)(unaff_r7 + 0x44) + 0x36);
  if (-1 < (int)((uint)bVar43 << 0x1f)) {
    return puVar5;
  }
  *(byte *)(*(int *)(unaff_r7 + 0x44) + 0x36) = bVar43 & 0xfe;
  return puVar5;
}


