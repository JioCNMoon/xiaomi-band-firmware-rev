// FUN_0c3514f8 @ 0xc3514f8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0c54d88a) */

uint * FUN_0c3514f8(undefined4 param_1,int param_2,undefined4 param_3,code *UNRECOVERED_JUMPTABLE)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  uint unaff_r4;
  int iVar13;
  uint unaff_r5;
  uint *unaff_r6;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  uint *puStack_1cc;
  uint uStack_1b8;
  byte bStack_1aa;
  byte bStack_1a9;
  undefined1 auStack_1a8 [128];
  undefined1 auStack_128 [200];
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint *puStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  uStack_2c = param_3;
  iVar2 = FUN_0ca4eea8(param_1,0x2cbc4ebc,0x1e);
  if (iVar2 == 0) {
    uVar17 = FUN_0c54c948(0x2cbfb06c,0xffffffff);
    *(undefined4 *)(param_2 + 0x44) = uVar17;
    uVar17 = FUN_0c54c948(0x2cbfb09c,0xffffffff);
    *(undefined4 *)(param_2 + 0x48) = uVar17;
    uVar17 = FUN_0c54c948(0x2cbfb0c8,0xffffffff);
    *(undefined4 *)(param_2 + 0x4c) = uVar17;
    uVar17 = FUN_0c54c948(0x2cbfb0f0,0xffffffff);
    *(undefined4 *)(param_2 + 0x50) = uVar17;
    iVar2 = func_0x0c5975d8();
    if (iVar2 + 1U < 0x80) {
      puVar3 = (uint *)FUN_0c54ce98();
      iVar13 = iRam2010401c;
      if (-1 < (int)puVar3) {
        if (iVar2 == -1) {
          iVar12 = 0x20e;
        }
        else {
          uVar4 = 0x1505;
          pbVar10 = (byte *)0x2cbfb047;
          do {
            pbVar10 = pbVar10 + 1;
            uVar4 = uVar4 * 0x21 + (uint)*pbVar10;
          } while ((byte *)(iVar2 + 0x2cbfb048) != pbVar10);
          iVar12 = ((uVar4 & 0x1ff) + 2) * 2;
        }
        uStack_1b8 = (uint)*(ushort *)(iVar12 + iRam2010401c);
        if (uStack_1b8 != 0) {
          puStack_1cc = (uint *)0x10;
          do {
            iVar12 = (uStack_1b8 - 1) * 0x40;
            puVar3 = (uint *)(iVar12 + 0x5cc + iVar13);
            do {
              while( true ) {
                while( true ) {
                  bStack_1aa = 0x7f;
                  bStack_1a9 = 0xff;
                  uVar4 = *puVar3;
                  if ((uVar4 & 1) != 0) break;
                  puVar6 = (uint *)FUN_0c54d0a4(iVar13,uStack_1b8,auStack_1a8,&bStack_1aa,
                                                auStack_128,&bStack_1a9);
                  DataMemoryBarrier(0x1b);
                  if (uVar4 == *puVar3) goto LAB_0c54d302;
                }
                bStack_1aa = *(byte *)(iVar13 + 0x444);
                uVar9 = (uint)bStack_1aa;
                if (uVar9 < 0x80) break;
                DataMemoryBarrier(0x1b);
                if (uVar4 == *puVar3) {
                  return (uint *)0xffffffea;
                }
              }
              func_0x0c595e30(auStack_1a8,iVar13 + 0x446,uVar9);
              bVar1 = *(byte *)(iVar13 + 0x445);
              bVar8 = bStack_1a9;
              if (bVar1 <= bStack_1a9) {
                bVar8 = bVar1;
              }
              bStack_1a9 = bVar1;
              func_0x0c595e30(auStack_128,uVar9 + iVar13 + 0x446,bVar8);
              puVar6 = (uint *)0x0;
              DataMemoryBarrier(0x1b);
            } while (uVar4 != *puVar3);
LAB_0c54d302:
            if ((int)puVar6 < 0) {
              return puVar6;
            }
            if (((uint)bStack_1aa == iVar2 + 1U) &&
               (iVar5 = FUN_0ca4ed90(auStack_1a8,0x2cbfb048), iVar5 == 0)) {
              puVar3 = (uint *)(uint)bStack_1a9;
              if (param_2 + 0x54 != 0) {
                if (puVar3 < (uint *)0x11) {
                  puStack_1cc = puVar3;
                }
                if (puStack_1cc != (uint *)0x0) {
                  func_0x0c595e30(param_2 + 0x54,auStack_128);
                }
              }
              return puVar3;
            }
            uStack_1b8 = (uint)*(ushort *)(iVar12 + iVar13 + 0x5d0);
          } while (uStack_1b8 != 0);
        }
        return (uint *)0xfffffffe;
      }
    }
    else {
      puVar3 = (uint *)0xffffffea;
    }
    return puVar3;
  }
  if (*(short *)(param_2 + 4) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c351528. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar3 = (uint *)(*UNRECOVERED_JUMPTABLE)(0,0);
    return puVar3;
  }
  uVar4 = FUN_0ca57fd4(0x7f);
  if (uVar4 == 0) {
    iVar2 = FUN_0c367338(3);
    if (iVar2 != 0) {
      puVar3 = (uint *)FUN_0ca4efc4();
      if (puVar3 != (uint *)0x0) {
        puVar3 = (uint *)FUN_0c9fbb04(3,0,0x2cbfb118,&stack0xffffffdc);
      }
      return puVar3;
    }
    return (uint *)0x0;
  }
  iVar2 = FUN_0ca4eea8(param_1,0x2cbc4edc,0x1b);
  if (iVar2 == 0) {
    FUN_0c54c5f8(&UNK_0c3517f9,param_2);
    if (*(short *)(param_2 + 4) != 0) {
      iVar13 = param_2 + 0x12;
      iVar2 = 0;
      do {
        uStack_34 = (uint)*(byte *)(iVar13 + -6);
        uStack_38 = (uint)*(byte *)(iVar13 + -5);
        uStack_3c = (uint)*(byte *)(iVar13 + -4);
        puStack_40 = (uint *)(uint)*(byte *)(iVar13 + -3);
        iVar2 = iVar2 + 1;
        uStack_44 = (uint)*(byte *)(iVar13 + -2);
        uStack_48 = (uint)*(byte *)(iVar13 + -1);
        FUN_0ca46938(uVar4,0x7f,0x2cbc5044,param_1);
        FUN_0c54d850(uVar4,iVar13,0xea);
        uVar9 = (uint)*(ushort *)(param_2 + 4);
        iVar13 = iVar13 + 0xf0;
      } while (iVar2 < (int)uVar9);
      goto LAB_0c3515b8;
    }
  }
  else {
    iVar2 = FUN_0ca4eea8(param_1,0x2cbc4e98,0x20);
    if (iVar2 == 0) {
      FUN_0c54c5f8(&UNK_0c351795,param_2);
      if (*(short *)(param_2 + 4) != 0) {
        iVar13 = param_2 + 0x12;
        iVar2 = 0;
        do {
          uStack_34 = (uint)*(byte *)(iVar13 + -6);
          uStack_38 = (uint)*(byte *)(iVar13 + -5);
          uStack_3c = (uint)*(byte *)(iVar13 + -4);
          puStack_40 = (uint *)(uint)*(byte *)(iVar13 + -3);
          iVar2 = iVar2 + 1;
          uStack_44 = (uint)*(byte *)(iVar13 + -2);
          uStack_48 = (uint)*(byte *)(iVar13 + -1);
          FUN_0ca46938(uVar4,0x7f,0x2cbc5044,param_1);
          FUN_0c54d850(uVar4,iVar13,0x12);
          uVar9 = (uint)*(ushort *)(param_2 + 4);
          iVar13 = iVar13 + 0x18;
        } while (iVar2 < (int)uVar9);
        goto LAB_0c3515b8;
      }
    }
    else {
      FUN_0c54c5f8(&UNK_0c351731,param_2);
      if (*(short *)(param_2 + 4) != 0) {
        iVar13 = 0;
        iVar2 = param_2 + 0x12;
        do {
          uStack_34 = (uint)*(byte *)(iVar2 + -6);
          uStack_38 = (uint)*(byte *)(iVar2 + -5);
          uStack_3c = (uint)*(byte *)(iVar2 + -4);
          puStack_40 = (uint *)(uint)*(byte *)(iVar2 + -3);
          iVar13 = iVar13 + 1;
          uStack_44 = (uint)*(byte *)(iVar2 + -2);
          uStack_48 = (uint)*(byte *)(iVar2 + -1);
          FUN_0ca46938(uVar4,0x7f,0x2cbc5044,param_1);
          FUN_0c54d850(uVar4,iVar2,0x62);
          uVar9 = (uint)*(ushort *)(param_2 + 4);
          iVar2 = iVar2 + 0x68;
        } while (iVar13 < (int)uVar9);
        goto LAB_0c3515b8;
      }
    }
  }
  uVar9 = 0;
LAB_0c3515b8:
  (*UNRECOVERED_JUMPTABLE)(param_2 + 0xc,uStack_2c,uVar9);
  puVar3 = puRam20133f48;
  cVar20 = SCARRY4((int)&uStack_30,0xc);
  cVar19 = (int)&stack0xffffffdc < 0;
  uVar9 = 0x20133f48;
  if (uVar4 == 0) {
    return puRam20133f48;
  }
  puVar6 = (uint *)&stack0xfffffff0;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar17 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar21 >> 0x20);
    puVar14 = (uint *)uVar21;
    if (cVar19 != cVar20) goto code_r0x0ca56e66;
    puVar15 = &uStack_28;
    uVar7 = puVar14[1] & 0xfffffffc;
    uStack_28 = uVar9;
    if ((puVar14[1] & 1) == 0) {
      if (0xf < uVar7) {
        uVar4 = puVar14[3];
        puVar3 = *(uint **)(uVar4 + 8);
        if (puVar3 != puVar14) goto LAB_0ca56e2e;
        uVar4 = *(uint *)(uVar4 + 4);
        if (uVar7 < (uVar4 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar4 = puVar3[2];
        if (uVar4 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar21 >> 0x20);
        *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar7;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar3 = *(uint **)((int)uVar21 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar3) {
          *(uint *)(iVar2 + 0xc) = uVar7;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar7) {
      puVar3 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar3;
      *(uint *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + uVar7;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar4 + 0xc);
      cVar19 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if (*(uint *)(uVar4 + 4) < 4) goto LAB_0ca56e04;
        uVar4 = *(uint *)(uVar4 + 4) & 0xfffffffc;
        cVar19 = SBORROW4(uVar4,uVar7);
        if (uVar7 <= uVar4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      uVar17 = 0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar6 = puVar15;
      if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar21 >> 0x20);
      puVar14 = (uint *)uVar21;
      *(undefined4 *)((int)puVar6 + -4) = uVar17;
      *(uint **)((int)puVar6 + -8) = puVar6;
      *(uint **)((int)puVar6 + -0xc) = unaff_r6;
      *(uint **)((int)puVar6 + -0x10) = puVar3;
      *(uint *)((int)puVar6 + -0x14) = uVar4;
      uVar4 = 0;
      puVar15 = (uint *)((int)puVar6 + -0x50);
      *(undefined4 *)((int)puVar6 + -0x4c) = 0;
      *(undefined4 *)((int)puVar6 + -0x48) = 0;
      *(undefined4 *)((int)puVar6 + -0x44) = 0;
      *(undefined4 *)((int)puVar6 + -0x40) = 0;
      *(undefined4 *)((int)puVar6 + -0x3c) = 0;
      *(undefined4 *)((int)puVar6 + -0x38) = 0;
      *(undefined4 *)((int)puVar6 + -0x50) = 0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar6 + -0x50));
      iVar13 = *(int *)(iVar2 + 0x14);
      *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar2 + 0x18);
      uVar17 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)((int)puVar6 + -0x50) = iVar13 + 0x170;
      *(int *)((int)puVar6 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar6 + -0x34),uVar17);
      uVar7 = *(int *)((int)puVar6 + -0x40) + *(int *)((int)puVar6 + -0x3c);
      cVar19 = SBORROW4(uVar7,*(uint *)((int)puVar6 + -0x50));
      *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) - *(int *)((int)puVar6 + -0x20);
      *(int *)((int)puVar6 + -0x3c) = *(int *)((int)puVar6 + -0x20) + *(int *)((int)puVar6 + -0x3c);
      if (uVar7 == *(uint *)((int)puVar6 + -0x50)) {
        uVar4 = *(uint *)((int)puVar6 + -0x4c);
        uVar9 = *(uint *)((int)puVar6 + -0x48);
        uVar7 = *(uint *)((int)puVar6 + -0x44);
        *puVar14 = *(uint *)((int)puVar6 + -0x50);
        puVar14[1] = uVar4;
        puVar14[2] = uVar9;
        puVar14[3] = uVar7;
        uVar4 = *(uint *)((int)puVar6 + -0x3c);
        uVar9 = *(uint *)((int)puVar6 + -0x38);
        puVar14[4] = *(uint *)((int)puVar6 + -0x40);
        puVar14[5] = uVar4;
        puVar14[6] = uVar9;
        return puVar14;
      }
      uVar18 = 0xca56ef3;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)puVar6 + -0x54) = uVar18;
        *(undefined1 **)((int)puVar6 + -0x58) = (undefined1 *)((int)puVar6 + -0x50);
        *(undefined4 *)((int)puVar6 + -0x5c) = 0;
        FUN_0ca5553c(uVar17,(undefined1 *)((int)puVar6 + -0x7c));
        *(undefined4 *)((int)puVar6 + -0x88) = *(undefined4 *)((int)puVar6 + -0x6c);
        *(undefined4 *)((int)puVar6 + -0x8c) = *(undefined4 *)((int)puVar6 + -0x78);
        *(undefined4 *)((int)puVar6 + -0x90) = *(undefined4 *)((int)puVar6 + -0x74);
        *(undefined4 *)((int)puVar6 + -0x94) = *(undefined4 *)((int)puVar6 + -0x7c);
        *(undefined4 *)((int)puVar6 + -0x98) = *(undefined4 *)((int)puVar6 + -0x70);
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  if ((puVar3[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
    iVar2 = FUN_0ca42594(puVar3);
    if (iVar2 < 0) {
      uVar4 = 0;
      iVar2 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,uVar4);
      uVar7 = *(uint *)(uVar4 - 4);
      puVar6 = (uint *)(uVar7 & 1);
      if (puVar6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar9 = 0x2ce28000;
        uStack_4c = uStack_28;
        uStack_50 = uStack_2c;
        uStack_54 = uStack_30;
        uStack_58 = uStack_34;
        uStack_5c = uStack_38;
        uStack_60 = uVar4;
        uStack_48 = unaff_r4;
        uStack_44 = unaff_r5;
        puStack_40 = unaff_r6;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar2 = FUN_0ca42720(puVar3);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      *(uint *)(uVar4 - 4) = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      iVar2 = uVar4 - 8;
      puVar3[7] = puVar3[7] - uVar7;
      puVar14 = (uint *)(iVar2 + uVar7);
      uVar9 = puVar14[1];
      unaff_r6 = puVar6;
      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar9 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar14 = uVar7;
        puVar14[1] = uVar9 | 2;
      }
      else {
        uVar9 = uVar9 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar14 + uVar9);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar14 + uVar9) != uVar9) goto LAB_0ca56cd8;
        uVar11 = puVar14[3];
        if (uVar11 == 0) goto LAB_0ca56d04;
        uVar16 = puVar14[2];
        *(uint *)(uVar11 + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar14[3];
        }
        uVar7 = uVar7 + uVar9;
        *(uint *)(uVar4 - 4) = *(uint *)(uVar4 - 4) & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar14 = unaff_r6;
      }
      if (*(int *)(uVar4 - 4) << 0x1e < 0) {
        iVar2 = iVar2 - *(uint *)(uVar4 - 8);
        uVar9 = *(uint *)(iVar2 + 4);
        unaff_r6 = (uint *)(uVar9 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar4 - 8) != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar11 = *(uint *)(iVar2 + 0xc);
        if (uVar11 == 0) goto LAB_0ca56d0c;
        iVar13 = *(int *)(iVar2 + 8);
        *(int *)(uVar11 + 8) = iVar13;
        if (iVar13 != 0) {
          *(undefined4 *)(iVar13 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
        }
        uVar7 = uVar7 + (uVar9 & 0xfffffffc);
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 3 | uVar7;
        *puVar14 = uVar7;
      }
      uVar4 = *(uint *)(iVar2 + 4);
      uVar7 = uVar4 & 0xfffffffc;
      uVar9 = uVar4;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar9 = uVar4 << 0x1f;
      if ((int)uVar9 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar4 >> 4)) * 0x10;
        iVar13 = iVar12 + 0x2c;
      }
      else {
        iVar13 = 0x14c;
        iVar12 = 0x120;
      }
      uVar9 = iVar12 + (int)puVar3;
      uVar21 = CONCAT44(iVar13 + (int)puVar3,iVar2);
      uVar11 = iVar13 + (int)puVar3;
      uVar16 = *(uint *)(uVar9 + 0x34);
      if (*(uint *)(uVar9 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar4 = uVar16;
        uVar9 = *(uint *)(uVar4 + 4);
        if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar7 <= uVar9)) {
          *(int *)(uVar11 + 8) = iVar2;
          *(uint *)(iVar2 + 8) = uVar4;
          *(uint *)(iVar2 + 0xc) = uVar11;
          *(int *)(uVar4 + 0xc) = iVar2;
          goto LAB_0ca56be2;
        }
        uVar9 = *(uint *)(uVar4 + 8);
        uVar11 = uVar4;
        uVar16 = uVar9;
      } while (uVar9 != 0);
    }
    *(int *)(uVar4 + 8) = iVar2;
    *(uint *)(iVar2 + 8) = uVar9;
    *(uint *)(iVar2 + 0xc) = uVar4;
LAB_0ca56be2:
    while (puVar6 = (uint *)FUN_0ca42720(puVar3), (int)puVar6 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar6 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar6);
      unaff_r6 = puVar6;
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
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar2 = (int)uVar21;
      *(int *)(uVar9 + 0x34) = iVar2;
      *(uint *)(iVar2 + 8) = uVar11;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return puVar6;
}


