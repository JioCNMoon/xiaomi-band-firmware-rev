// FUN_0c988884 @ 0xc988884  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c988884(uint *param_1,int param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  int *extraout_r1;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint *puVar15;
  undefined4 unaff_r4;
  uint *puVar16;
  uint *unaff_r6;
  undefined4 unaff_r7;
  uint *puVar17;
  uint **ppuVar18;
  uint **ppuVar19;
  undefined4 in_lr;
  undefined4 uVar20;
  undefined4 uVar21;
  char cVar22;
  bool bVar23;
  char cVar24;
  undefined8 uVar25;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint *puStack_28;
  uint *puStack_24;
  uint *puStack_20;
  
  if (param_2 == -1) {
    return param_1;
  }
  puVar2 = (undefined4 *)FUN_0c27abd4();
  puVar3 = (uint *)ps_record_2(1,0xb0);
  if (puVar3 == (uint *)0x0) {
    return (uint *)0x0;
  }
  puVar16 = puVar3 + 2;
  puStack_28 = puVar3;
  FUN_0ca4ef40(7,0,0x2ccf097c);
  iVar4 = FUN_0c27ec14(*puVar2,puVar16,0);
  if (iVar4 != 0) {
    FUN_0ca4ef40(3,0,0x2ccf09a4);
LAB_0c98890a:
    puVar16 = puRam20133f48;
    cVar24 = SCARRY4((int)&puStack_20,4);
    cVar22 = (int)&stack0xffffffe4 < 0;
    puVar15 = (uint *)0x20133f48;
    if (puVar3 == (uint *)0x0) {
      return puRam20133f48;
    }
    ppuVar19 = (uint **)&stack0xfffffff0;
    iVar4 = FUN_0ca57a5c();
    if (iVar4 == 0) {
      uVar20 = 0xca56dc5;
      uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar4 = (int)((ulonglong)uVar25 >> 0x20);
      puVar5 = (uint *)uVar25;
      if (cVar22 != cVar24) goto code_r0x0ca56e66;
      puStack_20 = puVar16;
      ppuVar18 = &puStack_28;
      puVar17 = (uint *)(puVar5[1] & 0xfffffffc);
      puStack_28 = puVar15;
      puStack_24 = puVar3;
      if ((puVar5[1] & 1) == 0) {
        if ((uint *)0xf < puVar17) {
          puVar3 = (uint *)puVar5[3];
          puVar16 = (uint *)puVar3[2];
          if (puVar16 != puVar5) goto LAB_0ca56e2e;
          puVar3 = (uint *)puVar3[1];
          if (puVar17 < (uint *)((uint)puVar3 & 0xfffffffc)) goto LAB_0ca56e36;
          puVar3 = (uint *)puVar16[2];
          if (puVar3 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar4 = (int)((ulonglong)uVar25 >> 0x20);
          *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + (int)puVar17;
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
          puVar3 = *(uint **)((int)uVar25 + 4);
          if (*(uint **)(iVar4 + 0xc) < puVar3) {
            *(uint **)(iVar4 + 0xc) = puVar17;
          }
          return puVar3;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if ((uint *)0x7 < puVar17) {
        puVar3 = (uint *)(*(int *)(iVar4 + 8) + 1);
        *(uint **)(iVar4 + 8) = puVar3;
        *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + (int)puVar17;
        return puVar3;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar25 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        unaff_r6 = (uint *)puVar3[3];
        cVar22 = SBORROW4((int)unaff_r6,(int)puVar16);
        if (unaff_r6 == puVar16) {
          if (puVar3[1] < 4) goto LAB_0ca56e04;
          puVar3 = (uint *)(puVar3[1] & 0xfffffffc);
          cVar22 = SBORROW4((int)puVar3,(int)puVar17);
          if (puVar17 <= puVar3) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar24 = '\0';
        uVar20 = 0xca56e63;
        uVar25 = FUN_0ca3dfe4(0x2ccfdb94);
        ppuVar19 = ppuVar18;
        if (cVar24 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar4 = (int)((ulonglong)uVar25 >> 0x20);
        puVar15 = (uint *)uVar25;
        *(undefined4 *)((int)ppuVar19 + -4) = uVar20;
        *(uint ***)((int)ppuVar19 + -8) = ppuVar19;
        *(uint **)((int)ppuVar19 + -0xc) = unaff_r6;
        *(uint **)((int)ppuVar19 + -0x10) = puVar16;
        *(uint **)((int)ppuVar19 + -0x14) = puVar3;
        ppuVar18 = (uint **)((int)ppuVar19 + -0x50);
        *(undefined4 *)((int)ppuVar19 + -0x4c) = 0;
        *(undefined4 *)((int)ppuVar19 + -0x48) = 0;
        *(undefined4 *)((int)ppuVar19 + -0x44) = 0;
        *(undefined4 *)((int)ppuVar19 + -0x40) = 0;
        *(undefined4 *)((int)ppuVar19 + -0x3c) = 0;
        *(undefined4 *)((int)ppuVar19 + -0x38) = 0;
        *(undefined4 *)((int)ppuVar19 + -0x50) = 0;
        FUN_0ca56f38(iVar4);
        FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)ppuVar19 + -0x50));
        iVar13 = *(int *)(iVar4 + 0x14);
        *(int *)((int)ppuVar19 + -0x40) = *(int *)((int)ppuVar19 + -0x40) + 0x170;
        iVar14 = *(int *)(iVar4 + 0x18);
        uVar20 = *(undefined4 *)(iVar4 + 0x164);
        *(int *)((int)ppuVar19 + -0x50) = iVar13 + 0x170;
        *(int *)((int)ppuVar19 + -0x38) = iVar14 + 0x170;
        FUN_0ca56148((undefined1 *)((int)ppuVar19 + -0x34),uVar20);
        puVar17 = (uint *)(*(int *)((int)ppuVar19 + -0x40) + *(int *)((int)ppuVar19 + -0x3c));
        cVar22 = SBORROW4((int)puVar17,(int)*(uint **)((int)ppuVar19 + -0x50));
        *(int *)((int)ppuVar19 + -0x40) =
             *(int *)((int)ppuVar19 + -0x40) - *(int *)((int)ppuVar19 + -0x20);
        *(int *)((int)ppuVar19 + -0x3c) =
             *(int *)((int)ppuVar19 + -0x20) + *(int *)((int)ppuVar19 + -0x3c);
        if (puVar17 == *(uint **)((int)ppuVar19 + -0x50)) {
          uVar10 = *(uint *)((int)ppuVar19 + -0x4c);
          uVar11 = *(uint *)((int)ppuVar19 + -0x48);
          uVar12 = *(uint *)((int)ppuVar19 + -0x44);
          *puVar15 = *(uint *)((int)ppuVar19 + -0x50);
          puVar15[1] = uVar10;
          puVar15[2] = uVar11;
          puVar15[3] = uVar12;
          uVar10 = *(uint *)((int)ppuVar19 + -0x3c);
          uVar11 = *(uint *)((int)ppuVar19 + -0x38);
          puVar15[4] = *(uint *)((int)ppuVar19 + -0x40);
          puVar15[5] = uVar10;
          puVar15[6] = uVar11;
          return puVar15;
        }
        uVar21 = 0xca56ef3;
        uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar16 = (uint *)0x0;
        puVar3 = (uint *)0x0;
        if (cVar22 == '\0') {
          *(undefined4 *)((int)ppuVar19 + -0x54) = uVar21;
          *(undefined1 **)((int)ppuVar19 + -0x58) = (undefined1 *)((int)ppuVar19 + -0x50);
          *(undefined4 *)((int)ppuVar19 + -0x5c) = 0;
          FUN_0ca5553c(uVar20,(undefined1 *)((int)ppuVar19 + -0x7c));
          *(undefined4 *)((int)ppuVar19 + -0x88) = *(undefined4 *)((int)ppuVar19 + -0x6c);
          *(undefined4 *)((int)ppuVar19 + -0x8c) = *(undefined4 *)((int)ppuVar19 + -0x78);
          *(undefined4 *)((int)ppuVar19 + -0x90) = *(undefined4 *)((int)ppuVar19 + -0x74);
          *(undefined4 *)((int)ppuVar19 + -0x94) = *(undefined4 *)((int)ppuVar19 + -0x7c);
          *(undefined4 *)((int)ppuVar19 + -0x98) = *(undefined4 *)((int)ppuVar19 + -0x70);
          puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar3;
        }
      } while( true );
    }
    if ((puVar16[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
      iVar4 = FUN_0ca42594(puVar16);
      if (iVar4 < 0) {
        puVar3 = (uint *)0x0;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar16,puVar3);
        uVar10 = puVar3[-1];
        unaff_r6 = (uint *)(uVar10 & 1);
        if (unaff_r6 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          puVar15 = (uint *)0x2ce28000;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar3,uStack_38,uStack_34,uStack_30,uStack_2c
                       ,puStack_28,puStack_24,puStack_20,unaff_r4);
          iVar4 = FUN_0ca42720(puVar16);
          if (iVar4 < 0) goto LAB_0ca56cc4;
          puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar3;
        }
        puVar3[-1] = uVar10 & 0xfffffffe;
        uVar10 = uVar10 & 0xfffffffc;
        puVar5 = puVar3 + -2;
        puVar16[7] = puVar16[7] - uVar10;
        puVar17 = (uint *)((int)puVar5 + uVar10);
        puVar15 = (uint *)puVar17[1];
        if ((int)puVar15 << 0x1e < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)((int)puVar15 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar17 = uVar10;
          puVar17[1] = (uint)puVar15 | 2;
        }
        else {
          puVar15 = (uint *)((uint)puVar15 & 0xfffffffc);
          unaff_r6 = (uint *)((int)puVar17 + (int)puVar15);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint **)((int)puVar17 + (int)puVar15) != puVar15) goto LAB_0ca56cd8;
          uVar11 = puVar17[3];
          if (uVar11 == 0) goto LAB_0ca56d04;
          uVar12 = puVar17[2];
          *(uint *)(uVar11 + 8) = uVar12;
          if (uVar12 != 0) {
            *(uint *)(uVar12 + 0xc) = puVar17[3];
          }
          uVar10 = uVar10 + (int)puVar15;
          puVar3[-1] = puVar3[-1] & 3 | uVar10;
          *unaff_r6 = uVar10;
          puVar17 = unaff_r6;
        }
        if ((int)(puVar3[-1] << 0x1e) < 0) {
          puVar5 = (uint *)((int)puVar5 - puVar3[-2]);
          puVar15 = (uint *)puVar5[1];
          unaff_r6 = (uint *)((int)puVar15 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (puVar3[-2] != ((uint)puVar15 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar11 = puVar5[3];
          if (uVar11 == 0) goto LAB_0ca56d0c;
          uVar12 = puVar5[2];
          *(uint *)(uVar11 + 8) = uVar12;
          if (uVar12 != 0) {
            *(uint *)(uVar12 + 0xc) = puVar5[3];
          }
          uVar10 = uVar10 + ((uint)puVar15 & 0xfffffffc);
          puVar5[1] = puVar5[1] & 3 | uVar10;
          *puVar17 = uVar10;
        }
        puVar3 = (uint *)puVar5[1];
        puVar17 = (uint *)((uint)puVar3 & 0xfffffffc);
        puVar15 = puVar3;
        if (puVar17 < (uint *)0x10) goto LAB_0ca56cec;
        puVar15 = (uint *)((int)puVar3 << 0x1f);
        if ((int)puVar15 < 0) goto LAB_0ca56cf8;
        if (puVar17 < (uint *)0x400000) {
          iVar13 = (0x1f - LZCOUNT((uint)puVar3 >> 4)) * 0x10;
          iVar4 = iVar13 + 0x2c;
        }
        else {
          iVar4 = 0x14c;
          iVar13 = 0x120;
        }
        puVar15 = (uint *)(iVar13 + (int)puVar16);
        uVar25 = CONCAT44((uint *)(iVar4 + (int)puVar16),puVar5);
        puVar6 = (uint *)(iVar4 + (int)puVar16);
        puVar1 = (uint *)puVar15[0xd];
        if ((uint *)puVar15[0xd] == (uint *)0x0) {
          uVar11 = 0;
          goto LAB_0ca56d14;
        }
        do {
          puVar3 = puVar1;
          puVar15 = (uint *)puVar3[1];
          if ((puVar15 == (uint *)0x0) ||
             (puVar15 = (uint *)((uint)puVar15 & 0xfffffffc), puVar17 <= puVar15)) {
            puVar6[2] = (uint)puVar5;
            puVar5[2] = (uint)puVar3;
            puVar5[3] = (uint)puVar6;
            puVar3[3] = (uint)puVar5;
            goto LAB_0ca56be2;
          }
          puVar15 = (uint *)puVar3[2];
          puVar6 = puVar3;
          puVar1 = puVar15;
        } while (puVar15 != (uint *)0x0);
      }
      puVar3[2] = (uint)puVar5;
      puVar5[2] = (uint)puVar15;
      puVar5[3] = (uint)puVar3;
LAB_0ca56be2:
      while (puVar5 = (uint *)FUN_0ca42720(puVar16), (int)puVar5 < 0) {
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
        uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        uVar10 = (uint)uVar25;
        puVar15[0xd] = uVar10;
        *(uint *)(uVar10 + 8) = uVar11;
        *(int *)(uVar10 + 0xc) = (int)((ulonglong)uVar25 >> 0x20);
      }
    }
    return puVar5;
  }
  iVar4 = FUN_0c27d97c(param_1,puVar16);
  if (iVar4 == 0) {
    iVar4 = FUN_0c27b974(puVar16,0xc9887b5,0xc9887c9);
    if (iVar4 == 0) {
      uVar10 = puVar2[0x28];
      *puVar3 = (uint)(puVar2 + 0x27);
      puVar3[1] = uVar10;
      *(uint **)puVar2[0x28] = puVar3;
      puVar2[0x28] = puVar3;
      return (uint *)0x0;
    }
    FUN_0ca4ef40(3,0,0x2ccf09c0);
    FUN_0c278508(puVar16,0);
    goto LAB_0c98890a;
  }
  if ((puVar3[0xe] & 3) == 0) {
    puVar3[0xe] = puVar3[0xe] | 1;
    puVar3[5] = 0;
    switch((char)puVar3[4]) {
    case '\x01':
      puVar15 = (uint *)FUN_0c27eac0();
      break;
    case '\x02':
      puVar15 = (uint *)FUN_0c27be68();
      break;
    case '\x03':
      puVar15 = (uint *)FUN_0c27ab5c();
      break;
    case '\x04':
      puVar15 = (uint *)FUN_0c278a10();
      if (puVar15 == (uint *)0x0) goto code_r0x0c280914;
      puVar2 = (undefined4 *)puVar3[0xf];
      if (puVar2 == (undefined4 *)0x0) {
        FUN_0ca3dfe4(0x2cbe5e1c,0x7b);
code_r0x0c280956:
        piVar7 = (int *)0x0;
        FUN_0ca3dfe4(0x2cbe5e1c,0x7c);
        puVar3 = (uint *)*extraout_r1;
        iVar4 = extraout_r1[1];
        iVar14 = extraout_r1[2];
        iVar13 = piVar7[1];
        iVar8 = piVar7[2];
        *extraout_r1 = *piVar7;
        extraout_r1[1] = iVar13;
        extraout_r1[2] = iVar8;
        *piVar7 = (int)puVar3;
        piVar7[1] = iVar4;
        piVar7[2] = iVar14;
        extraout_r1[2] = (int)piVar7;
        piVar9 = (int *)*piVar7;
        bVar23 = piVar9 == piVar7;
        if (bVar23) {
          *piVar9 = (int)extraout_r1;
          piVar9 = (int *)piVar9[1];
        }
        if (!bVar23) {
          piVar7[1] = (int)extraout_r1;
        }
        if (piVar9 != (int *)0x0) {
          piVar9[2] = (int)piVar7;
        }
        if (*extraout_r1 != 0) {
          *(int **)(*extraout_r1 + 8) = extraout_r1;
        }
        if (extraout_r1[1] != 0) {
          *(int **)(extraout_r1[1] + 8) = extraout_r1;
        }
        puVar2 = (undefined4 *)piVar7[2];
        if (puVar2 == (undefined4 *)0x0) {
          *(int **)((uint)&stack0xfffffff0 >> 0x11) = piVar7;
          return puVar3;
        }
        piVar9 = (int *)*puVar2;
        if (piVar9 == extraout_r1) {
          *puVar2 = piVar7;
        }
        if (piVar9 != extraout_r1) {
          puVar2[1] = piVar7;
        }
        return puVar3;
      }
      if (puVar16 != (uint *)*puVar2) goto code_r0x0c280956;
      iVar4 = FUN_0c278a10(puVar2 + 8);
      if (iVar4 == 0) {
        uVar10 = puVar3[0xe];
        puVar15 = (uint *)0x0;
        if (-1 < (int)(uVar10 << 0x1d)) goto code_r0x0c280914;
code_r0x0c28091a:
        puVar3[0xe] = uVar10 & 0xfffffffb;
        if (-1 < (int)(uVar10 << 0x1c)) goto code_r0x0c280914;
        *(int *)(puVar3[3] + 4) = *(int *)(puVar3[3] + 4) + -1;
        uVar10 = puVar3[0xf];
      }
      else {
        puVar15 = (uint *)FUN_0c278508(puVar2 + 8,&UNK_0c28087d);
        uVar10 = puVar3[0xe];
        if ((int)(uVar10 << 0x1d) < 0) goto code_r0x0c28091a;
code_r0x0c280914:
        uVar10 = puVar3[0xf];
      }
      if (uVar10 != 0) {
        return puVar15;
      }
      goto FUN_0c2785d8;
    default:
      goto LAB_0c2785ca;
    case '\x06':
      puVar15 = (uint *)FUN_0c27bfcc();
      break;
    case '\a':
      puVar15 = (uint *)FUN_0c27ed40();
      break;
    case '\b':
      puVar15 = (uint *)FUN_0c2795ac();
      break;
    case '\t':
      puVar15 = (uint *)FUN_0c27bd04();
      break;
    case '\n':
      puVar15 = (uint *)FUN_0c280f10();
      break;
    case '\f':
      puVar15 = (uint *)FUN_0c281098();
      break;
    case '\r':
      puVar15 = (uint *)FUN_0c280eb0();
      break;
    case '\x0e':
      puVar15 = (uint *)FUN_0c27dcf8();
      break;
    case '\x0f':
      puVar15 = (uint *)FUN_0c27bafc();
      break;
    case '\x10':
      puVar15 = (uint *)FUN_0c27cd48();
    }
    if ((~puVar3[0xe] & 1) != 0) goto code_r0x0c2785b4;
    if (-1 < (int)(puVar3[0xe] << 0x1e)) {
      puVar3[0xd] = *(uint *)(puVar3[3] + 0xec);
      *(uint **)(puVar3[3] + 0xec) = puVar16;
      return puVar15;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x95,0);
code_r0x0c2785b4:
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
LAB_0c2785ca:
  in_lr = 0xc2785d5;
  puVar16 = (uint *)FUN_0ca3dfe4(0x2cbe4fbc,0xdf,0);
  unaff_r7 = 0x4a472300;
  register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
FUN_0c2785d8:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  if ((~puVar16[0xc] & 1) == 0) {
    if (-1 < (int)(puVar16[0xc] << 0x1e)) {
      puVar16[0xb] = *(uint *)(puVar16[1] + 0xec);
      *(uint **)(puVar16[1] + 0xec) = puVar16;
      return puVar16;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
  *(undefined4 *)((int)register0x00000054 + -0xc) = 0x2004f8da;
  return (uint *)0x7fffffff;
}


