// FUN_0c79a8ec @ 0xc79a8ec  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c79a8ec(uint *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  uint *puVar14;
  uint *unaff_r6;
  uint *puVar15;
  uint *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  char cVar19;
  bool bVar20;
  char cVar21;
  undefined8 uVar22;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  undefined1 uStack_a8;
  undefined1 uStack_a7;
  uint *puStack_a4;
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 **ppuStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  uint *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  uint *puStack_48;
  uint *puStack_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  
  if (param_1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  uVar10 = *param_1;
  if (0x212 < uVar10) {
    return param_1;
  }
  if (uVar10 < 0x20a) {
    if (uVar10 == 0x46) {
      iStack_110 = 0;
      puVar6 = (uint *)FUN_0c54c8ac(0x2cc97514,&iStack_110);
      if (puVar6 != (uint *)0x0) {
        return puVar6;
      }
      *(int *)((int)param_1 + 6) = iStack_110;
      puVar6 = (uint *)FUN_0c54bedc(0x2cc97514);
      return puVar6;
    }
    if (uVar10 != 0x47) {
      return param_1;
    }
    iStack_110 = 0;
    iStack_10c = 0;
    iVar5 = FUN_0c54c9d0(0x2cc97538,&iStack_110);
    if ((iVar5 == 0) && (iStack_110 != 0 || iStack_10c != 0)) {
      *(int *)((int)param_1 + 6) = iStack_110;
      *(int *)((int)param_1 + 10) = iStack_10c;
      puVar6 = (uint *)FUN_0c54bedc(0x2cc97538);
      return puVar6;
    }
    iStack_114 = 0;
    puVar6 = (uint *)FUN_0c54c8ac(0x2cc9755c,&iStack_114);
    if (puVar6 != (uint *)0x0) {
      return puVar6;
    }
    if (iStack_114 == 0) {
      return (uint *)0x0;
    }
    *(int *)((int)param_1 + 6) = iStack_114;
    puVar6 = (uint *)FUN_0c54bedc(0x2cc9755c);
    return puVar6;
  }
  switch(uVar10) {
  case 0x20a:
    iStack_110 = (uint)iStack_110._1_3_ << 8;
    puVar6 = (uint *)FUN_0c54c674(0x2cc9747c,&iStack_110);
    if (puVar6 != (uint *)0x0) {
      return puVar6;
    }
    cVar19 = (char)iStack_110;
    if ((char)iStack_110 != '\0') {
      cVar19 = '\x01';
    }
    *(char *)((int)param_1 + 5) = cVar19;
    puVar6 = (uint *)FUN_0c54bedc(0x2cc9747c);
    return puVar6;
  case 0x20b:
    puVar6 = (uint *)FUN_0c54c948(0x2cc9749c,0xffffffff);
    bVar20 = puVar6 != (uint *)0x0;
    if ((int)puVar6 < 0) {
      FUN_0ca46938(&iStack_110,0x100,0x2cc974b8,0x2cc8ea2c,0x2cc8e9f0,1);
      puVar6 = (uint *)FUN_0ca57fd4(0x5f0);
      if (puVar6 != (uint *)0x0) {
        iVar5 = FUN_0c79a50c(&iStack_110,puVar6,0x5f0);
        if ((0 < iVar5) && (*puVar6 != 0)) {
          uVar10 = 0;
          do {
            iVar5 = *(int *)((int)puVar6 + uVar10 * 0x12 + 8);
            uVar8 = uVar10 + 1;
            cVar21 = SBORROW4(iVar5,0x20b);
            cVar19 = iVar5 + -0x20b < 0;
            if (iVar5 == 0x20b) {
              uVar1 = *(undefined1 *)((int)puVar6 + uVar10 * 0x12 + 0xd);
              *(undefined4 *)((int)param_1 + 6) = *(undefined4 *)((int)puVar6 + uVar10 * 0x12 + 0xe)
              ;
              *(undefined1 *)((int)param_1 + 5) = uVar1;
              puVar14 = puRam20133f48;
              uVar10 = 0x20133f48;
              if (puVar6 == (uint *)0x0) {
                return puRam20133f48;
              }
              puVar7 = (uint *)&stack0xfffffff0;
              iVar5 = FUN_0ca57a5c();
              if (iVar5 == 0) {
                uVar17 = 0xca56dc5;
                uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
                iVar5 = (int)((ulonglong)uVar22 >> 0x20);
                puVar15 = (uint *)uVar22;
                if (cVar19 != cVar21) goto code_r0x0ca56e66;
                puStack_20 = puVar14;
                puVar16 = &uStack_28;
                puVar12 = (uint *)(puVar15[1] & 0xfffffffc);
                uStack_28 = uVar10;
                puStack_24 = puVar6;
                if ((puVar15[1] & 1) != 0) {
                  if (puVar12 < (uint *)0x8) goto LAB_0ca56e24;
                  puVar6 = (uint *)(*(int *)(iVar5 + 8) + 1);
                  *(uint **)(iVar5 + 8) = puVar6;
                  *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)puVar12;
                  return puVar6;
                }
                if (puVar12 < (uint *)0x10) {
                  FUN_0ca3dfe4(0x2ccfdb94,0x49);
                  goto LAB_0ca56e24;
                }
                puVar6 = (uint *)puVar15[3];
                puVar14 = (uint *)puVar6[2];
                if (puVar14 != puVar15) goto LAB_0ca56e2e;
                puVar6 = (uint *)puVar6[1];
                if (puVar12 < (uint *)((uint)puVar6 & 0xfffffffc)) goto LAB_0ca56e36;
                puVar6 = (uint *)puVar14[2];
                if (puVar6 != (uint *)0x0) goto LAB_0ca56e3e;
                goto LAB_0ca56e04;
              }
              if ((puVar14[0x59] != 0) && (puVar7 = (uint *)FUN_0ca55ee0(), -1 < (int)puVar7)) {
                return puVar7;
              }
              iVar5 = FUN_0ca42594(puVar14);
              if (iVar5 < 0) {
                uVar8 = 0;
                puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
                goto LAB_0ca56ca6;
              }
              FUN_0ca5690c(puVar14,puVar6);
              uVar8 = puVar6[-1];
              unaff_r6 = (uint *)(uVar8 & 1);
              if (unaff_r6 == (uint *)0x0) {
                func_0x0cbbb510(&uStack_38,0,0x20);
                FUN_0c9e8620(0,&uStack_38,8,0);
                puStack_44 = puStack_20;
                uVar10 = 0x2ce28000;
                puStack_48 = puStack_24;
                uStack_4c = uStack_28;
                uStack_50 = uStack_2c;
                uStack_54 = uStack_30;
                uStack_58 = uStack_34;
                uStack_5c = uStack_38;
                puStack_60 = puVar6;
                FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
                iVar5 = FUN_0ca42720(puVar14);
                if (iVar5 < 0) goto LAB_0ca56cc4;
                puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                return puVar6;
              }
              puVar6[-1] = uVar8 & 0xfffffffe;
              uVar8 = uVar8 & 0xfffffffc;
              puVar7 = puVar6 + -2;
              puVar14[7] = puVar14[7] - uVar8;
              puVar15 = (uint *)((int)puVar7 + uVar8);
              uVar10 = puVar15[1];
              if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
              unaff_r6 = (uint *)(uVar10 << 0x1f);
              if ((int)unaff_r6 < 0) {
                *puVar15 = uVar8;
                puVar15[1] = uVar10 | 2;
              }
              else {
                uVar10 = uVar10 & 0xfffffffc;
                unaff_r6 = (uint *)((int)puVar15 + uVar10);
                if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
                if (*(uint *)((int)puVar15 + uVar10) != uVar10) goto LAB_0ca56cd8;
                uVar9 = puVar15[3];
                if (uVar9 == 0) goto LAB_0ca56d04;
                uVar11 = puVar15[2];
                *(uint *)(uVar9 + 8) = uVar11;
                if (uVar11 != 0) {
                  *(uint *)(uVar11 + 0xc) = puVar15[3];
                }
                uVar8 = uVar8 + uVar10;
                puVar6[-1] = puVar6[-1] & 3 | uVar8;
                *unaff_r6 = uVar8;
                puVar15 = unaff_r6;
              }
              if ((int)(puVar6[-1] << 0x1e) < 0) {
                puVar7 = (uint *)((int)puVar7 - puVar6[-2]);
                uVar10 = puVar7[1];
                unaff_r6 = (uint *)(uVar10 << 0x1f);
                if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
                if (puVar6[-2] != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
                uVar9 = puVar7[3];
                if (uVar9 == 0) goto LAB_0ca56d0c;
                uVar11 = puVar7[2];
                *(uint *)(uVar9 + 8) = uVar11;
                if (uVar11 != 0) {
                  *(uint *)(uVar11 + 0xc) = puVar7[3];
                }
                uVar8 = uVar8 + (uVar10 & 0xfffffffc);
                puVar7[1] = puVar7[1] & 3 | uVar8;
                *puVar15 = uVar8;
              }
              uVar8 = puVar7[1];
              uVar9 = uVar8 & 0xfffffffc;
              uVar10 = uVar8;
              if (uVar9 < 0x10) goto LAB_0ca56cec;
              uVar10 = uVar8 << 0x1f;
              if ((int)uVar10 < 0) goto LAB_0ca56cf8;
              if (uVar9 < 0x400000) {
                iVar3 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
                iVar5 = iVar3 + 0x2c;
              }
              else {
                iVar5 = 0x14c;
                iVar3 = 0x120;
              }
              uVar10 = iVar3 + (int)puVar14;
              uVar22 = CONCAT44(iVar5 + (int)puVar14,puVar7);
              uVar11 = iVar5 + (int)puVar14;
              uVar2 = *(uint *)(uVar10 + 0x34);
              if (*(uint *)(uVar10 + 0x34) == 0) {
                uVar9 = 0;
                goto LAB_0ca56d14;
              }
              goto LAB_0ca56bd4;
            }
            uVar10 = uVar8;
          } while (*puVar6 != uVar8);
        }
        puVar6 = (uint *)FUN_0ca57f88(puVar6);
      }
      *(undefined1 *)((int)param_1 + 7) = 0;
      *(undefined1 *)((int)param_1 + 6) = 0x32;
      *(undefined1 *)(param_1 + 2) = 0;
      *(undefined1 *)((int)param_1 + 9) = 0;
      *(undefined1 *)((int)param_1 + 5) = 1;
      return puVar6;
    }
    iVar5 = 0x2cc9749c;
    break;
  case 0x20c:
    iStack_110 = (uint)iStack_110._1_3_ << 8;
    puVar6 = (uint *)FUN_0c54c674(0x2cc974c4,&iStack_110);
    if (puVar6 != (uint *)0x0) {
      return puVar6;
    }
    cVar19 = (char)iStack_110;
    if ((char)iStack_110 != '\0') {
      cVar19 = '\x01';
    }
    *(char *)((int)param_1 + 5) = cVar19;
    puVar6 = (uint *)FUN_0c54bedc(0x2cc974c4);
    return puVar6;
  case 0x20d:
    puVar6 = (uint *)FUN_0c54c948(0x2cc974dc,0xffffffff);
    if ((int)puVar6 < 0) {
      return puVar6;
    }
    bVar20 = true;
    iVar5 = 0x2cc974dc;
    break;
  default:
    return param_1;
  case 0x212:
    puVar6 = (uint *)FUN_0c54c948(0x2cc974f8,0xffffffff);
    if ((int)puVar6 < 0) {
      return puVar6;
    }
    bVar20 = true;
    iVar5 = 0x2cc974f8;
  }
  *(uint **)((int)param_1 + 6) = puVar6;
  *(bool *)((int)param_1 + 5) = bVar20;
  if (iVar5 == 0) {
    return (uint *)0xffffffea;
  }
  iVar3 = func_0x0c5975d8();
  uVar10 = iVar3 + 1;
  if (0x7f < uVar10) {
    return (uint *)0xfffffff9;
  }
  iVar3 = FUN_0ca3ffd0(iVar5);
  if (iVar3 != 0) {
    puVar6 = (uint *)FUN_0ca40198(iVar5);
    if (-1 < (int)puVar6) {
      return puVar6;
    }
    piVar4 = (int *)FUN_0ca40254();
    return (uint *)-*piVar4;
  }
  while( true ) {
    func_0x0c595e30(&uStack_90,0x2cdbc134,0x6e);
    puVar6 = (uint *)FUN_0ca21698(1,0x80001,0);
    if ((int)puVar6 < 0) {
      piVar4 = (int *)FUN_0ca40254();
      iVar3 = *piVar4;
    }
    else {
      iVar3 = FUN_0ca5cb7c(puVar6,&uStack_90,0x6e);
      if (-1 < iVar3) goto LAB_0c54bf32;
      piVar4 = (int *)FUN_0ca40254();
      iVar3 = *piVar4;
      FUN_0ca2661c(puVar6);
    }
    puVar6 = (uint *)-iVar3;
    if (puVar6 != (uint *)0xfffffffe) break;
    FUN_0ca545cc(1000);
  }
  if (0 < iVar3) {
    return puVar6;
  }
LAB_0c54bf32:
  ppuStack_88 = &puStack_a0;
  uStack_a8 = 0x44;
  uStack_9c = 2;
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_a7 = (undefined1)uVar10;
  uStack_78 = 0;
  uStack_84 = 2;
  puStack_a0 = &uStack_a8;
  iStack_98 = iVar5;
  uStack_94 = uVar10;
  iVar5 = FUN_0ca5d2b0(puVar6,&uStack_90,0);
  if (-1 < iVar5) {
    iVar5 = FUN_0ca5ce20(puVar6,&puStack_a4,4,0);
    puVar14 = puStack_a4;
    if (3 < iVar5) goto LAB_0c54bf7e;
    if (-1 < iVar5) {
      puVar14 = (uint *)0xffffffea;
      goto LAB_0c54bf7e;
    }
  }
  piVar4 = (int *)FUN_0ca40254();
  puVar14 = (uint *)-*piVar4;
LAB_0c54bf7e:
  FUN_0ca2661c(puVar6);
  return puVar14;
LAB_0ca56e3e:
  unaff_r6 = (uint *)puVar6[3];
  cVar19 = SBORROW4((int)unaff_r6,(int)puVar14);
  if (unaff_r6 == puVar14) {
    if (puVar6[1] < 4) {
LAB_0ca56e04:
      iVar5 = (int)((ulonglong)uVar22 >> 0x20);
      *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)puVar12;
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      puVar6 = *(uint **)((int)uVar22 + 4);
      if (*(uint **)(iVar5 + 0xc) < puVar6) {
        *(uint **)(iVar5 + 0xc) = puVar12;
      }
      return puVar6;
    }
    puVar6 = (uint *)(puVar6[1] & 0xfffffffc);
    cVar19 = SBORROW4((int)puVar6,(int)puVar12);
    if (puVar12 <= puVar6) goto LAB_0ca56e04;
    FUN_0ca3dfe4(0x2ccfdb94,0x50);
  }
  cVar21 = '\0';
  uVar17 = 0xca56e63;
  uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
  puVar7 = puVar16;
  if (cVar21 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
code_r0x0ca56e66:
  iVar5 = (int)((ulonglong)uVar22 >> 0x20);
  puVar15 = (uint *)uVar22;
  *(undefined4 *)((int)puVar7 + -4) = uVar17;
  *(uint **)((int)puVar7 + -8) = puVar7;
  *(uint **)((int)puVar7 + -0xc) = unaff_r6;
  *(uint **)((int)puVar7 + -0x10) = puVar14;
  *(uint **)((int)puVar7 + -0x14) = puVar6;
  puVar16 = (uint *)((int)puVar7 + -0x50);
  *(undefined4 *)((int)puVar7 + -0x4c) = 0;
  *(undefined4 *)((int)puVar7 + -0x48) = 0;
  *(undefined4 *)((int)puVar7 + -0x44) = 0;
  *(undefined4 *)((int)puVar7 + -0x40) = 0;
  *(undefined4 *)((int)puVar7 + -0x3c) = 0;
  *(undefined4 *)((int)puVar7 + -0x38) = 0;
  *(undefined4 *)((int)puVar7 + -0x50) = 0;
  FUN_0ca56f38(iVar5);
  FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar7 + -0x50));
  iVar3 = *(int *)(iVar5 + 0x14);
  *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) + 0x170;
  iVar13 = *(int *)(iVar5 + 0x18);
  uVar17 = *(undefined4 *)(iVar5 + 0x164);
  *(int *)((int)puVar7 + -0x50) = iVar3 + 0x170;
  *(int *)((int)puVar7 + -0x38) = iVar13 + 0x170;
  FUN_0ca56148((undefined1 *)((int)puVar7 + -0x34),uVar17);
  puVar12 = (uint *)(*(int *)((int)puVar7 + -0x40) + *(int *)((int)puVar7 + -0x3c));
  cVar19 = SBORROW4((int)puVar12,(int)*(uint **)((int)puVar7 + -0x50));
  *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) - *(int *)((int)puVar7 + -0x20);
  *(int *)((int)puVar7 + -0x3c) = *(int *)((int)puVar7 + -0x20) + *(int *)((int)puVar7 + -0x3c);
  if (puVar12 == *(uint **)((int)puVar7 + -0x50)) {
    uVar10 = *(uint *)((int)puVar7 + -0x4c);
    uVar8 = *(uint *)((int)puVar7 + -0x48);
    uVar9 = *(uint *)((int)puVar7 + -0x44);
    *puVar15 = *(uint *)((int)puVar7 + -0x50);
    puVar15[1] = uVar10;
    puVar15[2] = uVar8;
    puVar15[3] = uVar9;
    uVar10 = *(uint *)((int)puVar7 + -0x3c);
    uVar8 = *(uint *)((int)puVar7 + -0x38);
    puVar15[4] = *(uint *)((int)puVar7 + -0x40);
    puVar15[5] = uVar10;
    puVar15[6] = uVar8;
    return puVar15;
  }
  uVar18 = 0xca56ef3;
  uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
  puVar14 = (uint *)0x0;
  puVar6 = (uint *)0x0;
  if (cVar19 == '\0') {
    *(undefined4 *)((int)puVar7 + -0x54) = uVar18;
    *(undefined1 **)((int)puVar7 + -0x58) = (undefined1 *)((int)puVar7 + -0x50);
    *(undefined4 *)((int)puVar7 + -0x5c) = 0;
    FUN_0ca5553c(uVar17,(undefined1 *)((int)puVar7 + -0x7c));
    *(undefined4 *)((int)puVar7 + -0x88) = *(undefined4 *)((int)puVar7 + -0x6c);
    *(undefined4 *)((int)puVar7 + -0x8c) = *(undefined4 *)((int)puVar7 + -0x78);
    *(undefined4 *)((int)puVar7 + -0x90) = *(undefined4 *)((int)puVar7 + -0x74);
    *(undefined4 *)((int)puVar7 + -0x94) = *(undefined4 *)((int)puVar7 + -0x7c);
    *(undefined4 *)((int)puVar7 + -0x98) = *(undefined4 *)((int)puVar7 + -0x70);
    puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
    return puVar6;
  }
LAB_0ca56e24:
  FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
  FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
  uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
  goto LAB_0ca56e3e;
LAB_0ca56bd4:
  uVar8 = uVar2;
  uVar10 = *(uint *)(uVar8 + 4);
  if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar9 <= uVar10)) {
    *(uint **)(uVar11 + 8) = puVar7;
    puVar7[2] = uVar8;
    puVar7[3] = uVar11;
    *(uint **)(uVar8 + 0xc) = puVar7;
    goto LAB_0ca56be2;
  }
  uVar10 = *(uint *)(uVar8 + 8);
  uVar11 = uVar8;
  uVar2 = uVar10;
  if (uVar10 == 0) {
LAB_0ca56ca6:
    *(uint **)(uVar8 + 8) = puVar7;
    puVar7[2] = uVar10;
    puVar7[3] = uVar8;
LAB_0ca56be2:
    while (puVar6 = (uint *)FUN_0ca42720(puVar14), (int)puVar6 < 0) {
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
      uVar9 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar22;
      *(int *)(uVar10 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar9;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
    return puVar6;
  }
  goto LAB_0ca56bd4;
}


