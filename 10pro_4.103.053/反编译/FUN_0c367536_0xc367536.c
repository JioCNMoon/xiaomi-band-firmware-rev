// FUN_0c367536 @ 0xc367536  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c367536(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *unaff_r6;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char cVar16;
  char cVar17;
  undefined8 uVar18;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  undefined1 auStack_90 [8];
  uint uStack_88;
  uint uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  iStack_9c = param_2;
  uVar1 = FUN_0ca58054(0x16b);
  if (uVar1 == 0) {
    return (uint *)0x0;
  }
  iStack_98 = FUN_0ca58054(0x16b);
  if (iStack_98 != 0) {
    iVar2 = FUN_0ca3e3b0(0x20102db4);
    if (iVar2 != 0) {
      uVar11 = 0xffffffff;
      iStack_94 = -1;
      iStack_a0 = param_4;
LAB_0c367584:
      do {
        iVar3 = norflash_calib_magic_word_valid_2(iVar2);
        while( true ) {
          if (iVar3 == 0) {
            if (iStack_a0 != 0) {
              FUN_0ca4ecfc(iStack_a0,iStack_98,0x16a);
            }
            FUN_0ca3e3ec(iVar2);
            FUN_0ca57f88(iStack_98);
            puVar4 = (uint *)FUN_0ca57f88(uVar1);
            return puVar4;
          }
          FUN_0ca46938(uVar1,0x16a,0x2cc2c19c,0x20102db4,iVar3 + 1);
          iVar3 = FUN_0ca4eea8(iVar3 + 1,0x2cc00f4c,7);
          if (iVar3 != 0) goto LAB_0c367584;
          iVar3 = FUN_0ca29b30(uVar1,auStack_90);
          if (iVar3 != 0) break;
          if ((uStack_88 & 0xf000) != 0x8000) goto LAB_0c367584;
          if (iStack_9c == 0) {
LAB_0c367634:
            if (iStack_94 != -1 || uVar11 != 0xffffffff) {
LAB_0c367646:
              if ((int)((iStack_94 - iStack_54) - (uint)(uVar11 < uStack_58)) < 0 ==
                  (SBORROW4(iStack_94,iStack_54) !=
                  SBORROW4(iStack_94 - iStack_54,(uint)(uVar11 < uStack_58)))) goto LAB_0c367584;
            }
          }
          else {
            if ((int)((iStack_94 - iStack_54) - (uint)(uVar11 < uStack_58)) < 0 !=
                (SBORROW4(iStack_94,iStack_54) !=
                SBORROW4(iStack_94 - iStack_54,(uint)(uVar11 < uStack_58)))) {
              iVar3 = FUN_0ca46c70(iStack_98);
              if (iVar3 != 0) {
                puVar5 = (undefined4 *)FUN_0ca40254();
                FUN_0ca4ef40(3,0,0x2cc00f70,*puVar5,iStack_98);
              }
              goto LAB_0c367634;
            }
            if (iStack_94 != -1 || uVar11 != 0xffffffff) {
              iVar3 = FUN_0ca46c70(uVar1);
              if (iVar3 != 0) {
                puVar5 = (undefined4 *)FUN_0ca40254();
                FUN_0ca4ef40(3,0,0x2cc00f70,*puVar5,uVar1);
              }
              goto LAB_0c367646;
            }
          }
          uVar11 = uStack_58;
          iStack_94 = iStack_54;
          FUN_0ca4ecfc(iStack_98,uVar1,0x16a);
          iVar3 = norflash_calib_magic_word_valid_2(iVar2);
        }
        puVar5 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc00f54,*puVar5);
      } while( true );
    }
    puVar5 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc00f30,*puVar5);
    FUN_0ca57f88(iStack_98);
  }
  puVar4 = puRam20133f48;
  cVar17 = SCARRY4((int)&iStack_a0,0x7c);
  cVar16 = (int)&stack0xffffffdc < 0;
  uVar11 = 0x20133f48;
  if (uVar1 == 0) {
    return puRam20133f48;
  }
  puVar6 = (uint *)&stack0xfffffff0;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar14 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar18 >> 0x20);
    puVar7 = (uint *)uVar18;
    if (cVar16 != cVar17) goto code_r0x0ca56e66;
    puVar12 = &uStack_28;
    uVar8 = puVar7[1] & 0xfffffffc;
    uStack_28 = uVar11;
    if ((puVar7[1] & 1) == 0) {
      if (0xf < uVar8) {
        uVar1 = puVar7[3];
        puVar4 = *(uint **)(uVar1 + 8);
        if (puVar4 != puVar7) goto LAB_0ca56e2e;
        uVar1 = *(uint *)(uVar1 + 4);
        if (uVar8 < (uVar1 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar1 = puVar4[2];
        if (uVar1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar18 >> 0x20);
        *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar8;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar4 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar4) {
          *(uint *)(iVar2 + 0xc) = uVar8;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar8) {
      puVar4 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar4;
      *(uint *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + uVar8;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar1 + 0xc);
      cVar16 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (*(uint *)(uVar1 + 4) < 4) goto LAB_0ca56e04;
        uVar1 = *(uint *)(uVar1 + 4) & 0xfffffffc;
        cVar16 = SBORROW4(uVar1,uVar8);
        if (uVar8 <= uVar1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar14 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar6 = puVar12;
      if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar18 >> 0x20);
      puVar7 = (uint *)uVar18;
      *(undefined4 *)((int)puVar6 + -4) = uVar14;
      *(uint **)((int)puVar6 + -8) = puVar6;
      *(uint **)((int)puVar6 + -0xc) = unaff_r6;
      *(uint **)((int)puVar6 + -0x10) = puVar4;
      *(uint *)((int)puVar6 + -0x14) = uVar1;
      uVar1 = 0;
      puVar12 = (uint *)((int)puVar6 + -0x50);
      *(undefined4 *)((int)puVar6 + -0x4c) = 0;
      *(undefined4 *)((int)puVar6 + -0x48) = 0;
      *(undefined4 *)((int)puVar6 + -0x44) = 0;
      *(undefined4 *)((int)puVar6 + -0x40) = 0;
      *(undefined4 *)((int)puVar6 + -0x3c) = 0;
      *(undefined4 *)((int)puVar6 + -0x38) = 0;
      *(undefined4 *)((int)puVar6 + -0x50) = 0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar6 + -0x50));
      iVar3 = *(int *)(iVar2 + 0x14);
      *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar2 + 0x18);
      uVar14 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)((int)puVar6 + -0x50) = iVar3 + 0x170;
      *(int *)((int)puVar6 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar6 + -0x34),uVar14);
      uVar8 = *(int *)((int)puVar6 + -0x40) + *(int *)((int)puVar6 + -0x3c);
      cVar16 = SBORROW4(uVar8,*(uint *)((int)puVar6 + -0x50));
      *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) - *(int *)((int)puVar6 + -0x20);
      *(int *)((int)puVar6 + -0x3c) = *(int *)((int)puVar6 + -0x20) + *(int *)((int)puVar6 + -0x3c);
      if (uVar8 == *(uint *)((int)puVar6 + -0x50)) {
        uVar1 = *(uint *)((int)puVar6 + -0x4c);
        uVar11 = *(uint *)((int)puVar6 + -0x48);
        uVar8 = *(uint *)((int)puVar6 + -0x44);
        *puVar7 = *(uint *)((int)puVar6 + -0x50);
        puVar7[1] = uVar1;
        puVar7[2] = uVar11;
        puVar7[3] = uVar8;
        uVar1 = *(uint *)((int)puVar6 + -0x3c);
        uVar11 = *(uint *)((int)puVar6 + -0x38);
        puVar7[4] = *(uint *)((int)puVar6 + -0x40);
        puVar7[5] = uVar1;
        puVar7[6] = uVar11;
        return puVar7;
      }
      uVar15 = 0xca56ef3;
      uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      if (cVar16 == '\0') {
        *(undefined4 *)((int)puVar6 + -0x54) = uVar15;
        *(undefined1 **)((int)puVar6 + -0x58) = (undefined1 *)((int)puVar6 + -0x50);
        *(undefined4 *)((int)puVar6 + -0x5c) = 0;
        FUN_0ca5553c(uVar14,(undefined1 *)((int)puVar6 + -0x7c));
        *(undefined4 *)((int)puVar6 + -0x88) = *(undefined4 *)((int)puVar6 + -0x6c);
        *(undefined4 *)((int)puVar6 + -0x8c) = *(undefined4 *)((int)puVar6 + -0x78);
        *(undefined4 *)((int)puVar6 + -0x90) = *(undefined4 *)((int)puVar6 + -0x74);
        *(undefined4 *)((int)puVar6 + -0x94) = *(undefined4 *)((int)puVar6 + -0x7c);
        *(undefined4 *)((int)puVar6 + -0x98) = *(undefined4 *)((int)puVar6 + -0x70);
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  if ((puVar4[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
    iVar2 = FUN_0ca42594(puVar4);
    if (iVar2 < 0) {
      uVar1 = 0;
      iVar2 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,uVar1);
      uVar8 = *(uint *)(uVar1 - 4);
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar11 = 0x2ce28000;
        uStack_4c = uStack_28;
        uStack_50 = uStack_2c;
        iStack_54 = iStack_30;
        uStack_58 = uStack_34;
        uStack_5c = uStack_38;
        uStack_60 = uVar1;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar2 = FUN_0ca42720(puVar4);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      *(uint *)(uVar1 - 4) = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      iVar2 = uVar1 - 8;
      puVar4[7] = puVar4[7] - uVar8;
      puVar6 = (uint *)(iVar2 + uVar8);
      uVar11 = puVar6[1];
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar6 = uVar8;
        puVar6[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar6 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar6 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar9 = puVar6[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar13 = puVar6[2];
        *(uint *)(uVar9 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar6[3];
        }
        uVar8 = uVar8 + uVar11;
        *(uint *)(uVar1 - 4) = *(uint *)(uVar1 - 4) & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar6 = unaff_r6;
      }
      if (*(int *)(uVar1 - 4) << 0x1e < 0) {
        iVar2 = iVar2 - *(uint *)(uVar1 - 8);
        uVar11 = *(uint *)(iVar2 + 4);
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar1 - 8) != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = *(uint *)(iVar2 + 0xc);
        if (uVar9 == 0) goto LAB_0ca56d0c;
        iVar3 = *(int *)(iVar2 + 8);
        *(int *)(uVar9 + 8) = iVar3;
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
        }
        uVar8 = uVar8 + (uVar11 & 0xfffffffc);
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 3 | uVar8;
        *puVar6 = uVar8;
      }
      uVar1 = *(uint *)(iVar2 + 4);
      uVar8 = uVar1 & 0xfffffffc;
      uVar11 = uVar1;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar1 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar1 >> 4)) * 0x10;
        iVar3 = iVar10 + 0x2c;
      }
      else {
        iVar3 = 0x14c;
        iVar10 = 0x120;
      }
      uVar11 = iVar10 + (int)puVar4;
      uVar18 = CONCAT44(iVar3 + (int)puVar4,iVar2);
      uVar9 = iVar3 + (int)puVar4;
      uVar13 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar1 = uVar13;
        uVar11 = *(uint *)(uVar1 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar8 <= uVar11)) {
          *(int *)(uVar9 + 8) = iVar2;
          *(uint *)(iVar2 + 8) = uVar1;
          *(uint *)(iVar2 + 0xc) = uVar9;
          *(int *)(uVar1 + 0xc) = iVar2;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar1 + 8);
        uVar9 = uVar1;
        uVar13 = uVar11;
      } while (uVar11 != 0);
    }
    *(int *)(uVar1 + 8) = iVar2;
    *(uint *)(iVar2 + 8) = uVar11;
    *(uint *)(iVar2 + 0xc) = uVar1;
LAB_0ca56be2:
    while (puVar6 = (uint *)FUN_0ca42720(puVar4), (int)puVar6 < 0) {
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
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar2 = (int)uVar18;
      *(int *)(uVar11 + 0x34) = iVar2;
      *(uint *)(iVar2 + 8) = uVar9;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar6;
}


