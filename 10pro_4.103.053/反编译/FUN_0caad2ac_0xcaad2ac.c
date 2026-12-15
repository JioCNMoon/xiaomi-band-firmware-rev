// FUN_0caad2ac @ 0xcaad2ac  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0ca4591a) */
/* WARNING: Removing unreachable block (ram,0x0caacab0) */
/* WARNING: Removing unreachable block (ram,0x0caacb28) */
/* WARNING: Removing unreachable block (ram,0x0caacac8) */
/* WARNING: Removing unreachable block (ram,0x0caacacc) */
/* WARNING: Removing unreachable block (ram,0x0caace54) */
/* WARNING: Removing unreachable block (ram,0x0caace32) */
/* WARNING: Removing unreachable block (ram,0x0caace3a) */
/* WARNING: Removing unreachable block (ram,0x0caacf1a) */
/* WARNING: Removing unreachable block (ram,0x0caacfd6) */
/* WARNING: Removing unreachable block (ram,0x0caacf24) */
/* WARNING: Removing unreachable block (ram,0x0caacf34) */
/* WARNING: Removing unreachable block (ram,0x0caacf3e) */
/* WARNING: Removing unreachable block (ram,0x0caacf46) */
/* WARNING: Removing unreachable block (ram,0x0caacf48) */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0caad2ac(undefined4 param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  code *extraout_r1;
  undefined1 uVar12;
  undefined4 *puVar13;
  uint uVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  uint *unaff_r4;
  undefined1 *unaff_r5;
  uint *puVar20;
  uint *unaff_r6;
  int *piVar21;
  int iVar22;
  int unaff_r7;
  uint uVar23;
  uint *puVar24;
  uint *puVar25;
  undefined1 *puVar26;
  uint uVar27;
  uint *puVar28;
  undefined4 uVar29;
  undefined4 in_lr;
  char cVar30;
  char cVar31;
  undefined4 in_cr15;
  undefined8 uVar32;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  uint uStack_2c;
  uint uStack_28;
  int *piStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  uint *puStack_18;
  uint *puStack_14;
  uint *puVar33;
  
  uVar10 = FUN_0caaf2b4(0x2cd062ec);
  if (3 < uVar10) {
    FUN_0c1e805c(0x2cd06924,param_1);
  }
  piVar11 = (int *)FUN_0caac6b8(param_1);
  if (piVar11 == (int *)0x0) {
    iVar18 = FUN_0caaf2b4(0x2cd062ec);
    if (iVar18 == 0) {
      return (uint *)0x0;
    }
    uVar5 = 0x2cd066dc;
    goto code_r0x0c1e805c;
  }
  piVar21 = (int *)piVar11[2];
  if (piVar21 == (int *)0x0) {
    iVar18 = FUN_0caaf2b4(0x2cd062ec);
    if (iVar18 == 0) {
      return (uint *)0x0;
    }
    uVar5 = 0x2cd06700;
    goto code_r0x0c1e805c;
  }
  if (param_2 < 0) {
    iVar18 = FUN_0caaf2b4(0x2cd062ec);
    if (iVar18 != 0) {
      FUN_0c1e805c(0x2cd06954,param_2);
    }
    FUN_0caac9b8(piVar11,0xffffffff);
    if (piVar21[6] != 0) {
      uVar10 = FUN_0caaf2b4(0x2cd062ec);
      if (3 < uVar10) {
        for (iVar18 = *(int *)(piVar21[5] + 4); piVar21[5] != iVar18; iVar18 = *(int *)(iVar18 + 4))
        {
        }
        FUN_0c1e805c(0x2cd06674,0x2ce46190);
      }
      iVar18 = *(int *)(piVar21[6] + 0x28);
      if (iVar18 == 0) {
        return (uint *)0x0;
      }
code_r0x0caac914:
      uVar10 = FUN_0caaf2b4(0x2cd062ec);
      if (uVar10 < 5) {
        if (*(int *)(iVar18 + 0x10) == 0) goto LAB_0caac926;
LAB_0caac944:
        uVar5 = *(undefined4 *)(iVar18 + 0xc);
        uVar10 = FUN_0caaf2b4(0x2cd062ec);
        if (4 < uVar10) {
          FUN_0c1e8080(0x2cc3c42c,uVar5);
        }
        uVar10 = FUN_0caaf2b4(0x2cd062ec);
        if (uVar10 < 5) goto LAB_0caac926;
        FUN_0c1e805c(0x2cd063f0);
        if (*(int *)(iVar18 + 0x18) != 0) goto LAB_0caac966;
LAB_0caac92a:
        puVar8 = (uint *)FUN_0caaf2b4(0x2cd062ec);
      }
      else {
        FUN_0c1e805c(0x2cd063d8,*(undefined1 *)(iVar18 + 8));
        if (*(int *)(iVar18 + 0x10) != 0) goto LAB_0caac944;
LAB_0caac926:
        if (*(int *)(iVar18 + 0x18) == 0) goto LAB_0caac92a;
LAB_0caac966:
        uVar5 = *(undefined4 *)(iVar18 + 0x14);
        uVar10 = FUN_0caaf2b4(0x2cd062ec);
        if (uVar10 < 5) goto LAB_0caac92a;
        FUN_0c1e8080(0x2cbefca4,uVar5);
        puVar8 = (uint *)FUN_0caaf2b4(0x2cd062ec);
      }
      if (puVar8 < (uint *)0x5) {
        return puVar8;
      }
      uVar5 = 0x2cd06400;
      goto code_r0x0c1e805c;
    }
  }
  else {
    *piVar11 = param_2;
    puStack_18 = unaff_r4;
    puStack_14 = (uint *)unaff_r5;
    uVar10 = FUN_0caaf2b4(0x2cd062ec);
    if (3 < uVar10) {
      FUN_0c1e805c(0x2cd067bc);
    }
    if (piVar21 == (int *)0x0) {
      iVar18 = FUN_0caaf2b4(0x2cd062ec);
      if (iVar18 == 0) {
        return (uint *)0x0;
      }
      uVar5 = 0x2cd067e0;
      goto code_r0x0c1e805c;
    }
    piVar11 = (int *)piVar21[6];
    if (piVar11 == (int *)0x0) {
      iVar18 = FUN_0caaf2b4(0x2cd062ec);
      if (iVar18 == 0) {
        return (uint *)0x0;
      }
      uVar5 = 0x2cd06814;
      goto code_r0x0c1e805c;
    }
    if ((char)piVar21[4] != '\0') {
      puVar8 = (uint *)FUN_0caaf2b4(0x2cd062ec);
      if (puVar8 != (uint *)0x0) {
        puVar8 = (uint *)FUN_0c1e805c(0x2cd06848);
      }
      *(undefined1 *)((int)piVar21 + 0x11) = 1;
      return puVar8;
    }
    iVar18 = piVar11[10];
    if (iVar18 == 0) {
      iVar18 = FUN_0caaf2b4(0x2cd062ec);
      if (iVar18 != 0) {
        FUN_0c1e805c(0x2cd06870);
      }
      unaff_r4 = puStack_18;
      if (piVar21[6] != 0) {
        uVar10 = FUN_0caaf2b4(0x2cd062ec);
        if (3 < uVar10) {
          for (iVar18 = *(int *)(piVar21[5] + 4); piVar21[5] != iVar18;
              iVar18 = *(int *)(iVar18 + 4)) {
          }
          FUN_0c1e805c(0x2cd06674,0x2ce46190);
        }
        iVar18 = *(int *)(piVar21[6] + 0x28);
        if (iVar18 == 0) {
          return (uint *)0x0;
        }
        goto code_r0x0caac914;
      }
      goto FUN_0caacba4;
    }
    switch(*(undefined1 *)(iVar18 + 8)) {
    case 0:
    case 1:
    case 6:
      sVar2 = *(short *)((int)piVar11 + 0xe);
      iVar22 = 4;
      goto joined_r0x0caad062;
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
      iVar22 = 6;
      break;
    default:
      iVar22 = 0;
    }
    sVar2 = *(short *)((int)piVar11 + 0xe);
joined_r0x0caad062:
    iVar15 = iVar22;
    if (sVar2 == 1) {
      iVar15 = *(int *)(iVar18 + 0x10) + *(int *)(iVar18 + 0x18) + iVar22;
    }
    iVar18 = *(int *)(iVar18 + 0x20);
    if ((short)piVar11[3] == sVar2) {
      iVar15 = iVar15 + 4;
    }
    uVar10 = iVar18 + iVar15;
    if ((*piVar21 == 0) || (*(char *)(*piVar21 + 0x12) == '\0')) {
      if (uVar10 < 0x1001) goto LAB_0caad182;
      iVar9 = 0x1010;
      iVar19 = 0x1000;
LAB_0caad08c:
      iVar18 = iVar19 - iVar15;
    }
    else {
      iVar19 = 0x3b6;
      if (0x3b6 < uVar10) {
        iVar9 = 0x3c6;
        goto LAB_0caad08c;
      }
LAB_0caad182:
      iVar9 = uVar10 + 0x10;
    }
    iVar15 = FUN_0c914ed4(iVar9);
    puStack_1c = puStack_18;
    piVar11[0xb] = iVar15;
    if (iVar15 == 0) {
code_r0x0caac9b8:
      puStack_18 = puStack_14;
      puVar6 = &uStack_28;
      puVar24 = &uStack_28;
      puVar25 = &uStack_28;
      puVar7 = &uStack_28;
      puStack_14 = unaff_r6;
      puVar8 = (uint *)FUN_0caaf2b4(0x2cd062ec);
      if ((uint *)0x3 < puVar8) {
        puVar8 = (uint *)FUN_0c1e805c(0x2cd06410,piVar11);
      }
      if (piVar11 == (int *)0x0) {
        return puVar8;
      }
      *(undefined1 *)(piVar11[2] + 0x11) = 0;
      if ((piVar11[2] != 0) && (*(int *)(piVar11[2] + 0xc) != 0)) {
        FUN_0c1e7488();
      }
      if ((piVar11[10] == 0) || (*(int *)(piVar11[10] + 0x24) == 0)) {
        uVar10 = FUN_0caaf2b4(0x2cd062ec);
        if (3 < uVar10) {
          FUN_0c1e805c(0x2cd064b4);
          iVar18 = piVar11[10];
          goto joined_r0x0caacafc;
        }
      }
      else {
        uVar10 = FUN_0caaf2b4(0x2cd062ec);
        if (3 < uVar10) {
          FUN_0c1e805c(0x2cd06480,0xffffffff);
        }
        iVar18 = piVar11[10];
        uStack_28 = 0xffffffff;
        (**(code **)(iVar18 + 0x24))
                  (*(undefined2 *)(*(int *)piVar11[2] + 0xe),*(undefined1 *)(iVar18 + 8),
                   *(undefined4 *)(iVar18 + 0xc),*(undefined4 *)(iVar18 + 0x10));
        *(undefined4 *)(piVar11[10] + 0x24) = 0;
      }
      iVar18 = piVar11[10];
joined_r0x0caacafc:
      if ((iVar18 == 0) || (*(int *)(iVar18 + 0x28) == 0)) {
        uVar10 = FUN_0caaf2b4(0x2cd062ec);
        if (3 < uVar10) {
          FUN_0c1e805c(0x2cd06530);
        }
      }
      else {
        uVar10 = FUN_0caaf2b4(0x2cd062ec);
        if (3 < uVar10) {
          FUN_0c1e805c(0x2cd064fc,piVar11[5],*(undefined4 *)(piVar11[10] + 0x1c),0xffffffff);
        }
        iVar18 = piVar11[10];
        uStack_28 = piVar11[5];
        piStack_24 = (int *)0xffffffff;
        (**(code **)(iVar18 + 0x28))
                  (*(undefined2 *)(*(int *)piVar11[2] + 0xe),*(undefined1 *)(iVar18 + 8),
                   *(undefined4 *)(iVar18 + 0xc),*(undefined4 *)(iVar18 + 0x10));
        *(undefined4 *)(piVar11[10] + 0x28) = 0;
      }
      cVar30 = '\0';
      if (-1 < *piVar11) {
        FUN_0c1e818c(*piVar11,0);
        *piVar11 = -1;
      }
      iVar18 = piVar11[10];
      if (iVar18 != 0) {
        if (*(int *)(iVar18 + 0xc) != 0) {
          FUN_0c914ef4();
          iVar18 = piVar11[10];
        }
        if (*(int *)(iVar18 + 0x14) != 0) {
          FUN_0c914ef4();
          iVar18 = piVar11[10];
        }
        FUN_0c914ef4(iVar18);
        piVar11[10] = 0;
      }
      if (piVar11[0xb] != 0) {
        FUN_0c914ef4();
        piVar11[0xb] = 0;
      }
      FUN_0caac65c(piVar11);
      puVar20 = puStack_14;
      cVar31 = '\0';
      *(undefined4 *)(piVar11[2] + 0x18) = 0;
      puVar8 = puRam20133f48;
      uVar10 = 0x20133f48;
      if (piVar11 == (int *)0x0) {
        return puRam20133f48;
      }
      puVar26 = &stack0xfffffff0;
      puVar33 = puStack_1c;
      iVar18 = FUN_0ca57a5c();
      if (iVar18 == 0) {
        puVar28 = (uint *)0xca56dc5;
        uVar32 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar18 = (int)((ulonglong)uVar32 >> 0x20);
        puVar33 = (uint *)uVar32;
        if (cVar31 != cVar30) goto code_r0x0ca56e66;
        puStack_1c = puVar20;
        puStack_20 = puVar8;
        piVar21 = (int *)(puVar33[1] & 0xfffffffc);
        uStack_28 = uVar10;
        piStack_24 = piVar11;
        puStack_18 = (uint *)puVar26;
        puStack_14 = puVar28;
        if ((puVar33[1] & 1) == 0) {
          if ((int *)0xf < piVar21) {
            piVar11 = (int *)puVar33[3];
            puVar8 = (uint *)piVar11[2];
            if (puVar8 != puVar33) goto LAB_0ca56e2e;
            piVar11 = (int *)piVar11[1];
            if (piVar21 < (int *)((uint)piVar11 & 0xfffffffc)) goto LAB_0ca56e36;
            piVar11 = (int *)puVar8[2];
            if (piVar11 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar18 = (int)((ulonglong)uVar32 >> 0x20);
            *(int *)(iVar18 + 0x14) = *(int *)(iVar18 + 0x14) + (int)piVar21;
            *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
            puVar8 = *(uint **)((int)uVar32 + 4);
            if (*(uint **)(iVar18 + 0xc) < puVar8) {
              *(int **)(iVar18 + 0xc) = piVar21;
            }
            return puVar8;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else {
          puVar7 = &uStack_28;
          if ((int *)0x7 < piVar21) {
            puVar8 = (uint *)(*(int *)(iVar18 + 8) + 1);
            *(uint **)(iVar18 + 8) = puVar8;
            *(int *)(iVar18 + 0x10) = *(int *)(iVar18 + 0x10) + (int)piVar21;
            return puVar8;
          }
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
          puVar6 = puVar7;
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
          puVar24 = puVar6;
LAB_0ca56e36:
          uVar32 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
          puVar25 = puVar24;
LAB_0ca56e3e:
          puVar20 = (uint *)piVar11[3];
          cVar30 = SBORROW4((int)puVar20,(int)puVar8);
          if (puVar20 == puVar8) {
            if ((uint)piVar11[1] < 4) goto LAB_0ca56e04;
            piVar11 = (int *)(piVar11[1] & 0xfffffffc);
            cVar30 = SBORROW4((int)piVar11,(int)piVar21);
            if (piVar21 <= piVar11) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar31 = '\0';
          puVar28 = (uint *)0xca56e63;
          uVar32 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar26 = (undefined1 *)puVar25;
          if (cVar31 != cVar30) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar18 = (int)((ulonglong)uVar32 >> 0x20);
          puVar6 = (uint *)uVar32;
          *(uint **)(puVar26 + -4) = puVar28;
          *(undefined1 **)(puVar26 + -8) = puVar26;
          *(uint **)(puVar26 + -0xc) = puVar20;
          *(uint **)(puVar26 + -0x10) = puVar8;
          *(int **)(puVar26 + -0x14) = piVar11;
          puVar7 = (uint *)(puVar26 + -0x50);
          *(undefined4 *)(puVar26 + -0x4c) = 0;
          *(undefined4 *)(puVar26 + -0x48) = 0;
          *(undefined4 *)(puVar26 + -0x44) = 0;
          *(undefined4 *)(puVar26 + -0x40) = 0;
          *(undefined4 *)(puVar26 + -0x3c) = 0;
          *(undefined4 *)(puVar26 + -0x38) = 0;
          *(undefined4 *)(puVar26 + -0x50) = 0;
          FUN_0ca56f38(iVar18);
          FUN_0ca572b0(iVar18,0xca56dc9,puVar26 + -0x50);
          iVar22 = *(int *)(iVar18 + 0x14);
          *(int *)(puVar26 + -0x40) = *(int *)(puVar26 + -0x40) + 0x170;
          iVar15 = *(int *)(iVar18 + 0x18);
          uVar5 = *(undefined4 *)(iVar18 + 0x164);
          *(int *)(puVar26 + -0x50) = iVar22 + 0x170;
          *(int *)(puVar26 + -0x38) = iVar15 + 0x170;
          FUN_0ca56148(puVar26 + -0x34,uVar5);
          piVar21 = (int *)(*(int *)(puVar26 + -0x40) + *(int *)(puVar26 + -0x3c));
          cVar30 = SBORROW4((int)piVar21,(int)*(int **)(puVar26 + -0x50));
          *(int *)(puVar26 + -0x40) = *(int *)(puVar26 + -0x40) - *(int *)(puVar26 + -0x20);
          *(int *)(puVar26 + -0x3c) = *(int *)(puVar26 + -0x20) + *(int *)(puVar26 + -0x3c);
          if (piVar21 == *(int **)(puVar26 + -0x50)) {
            uVar10 = *(uint *)(puVar26 + -0x4c);
            uVar14 = *(uint *)(puVar26 + -0x48);
            uVar23 = *(uint *)(puVar26 + -0x44);
            *puVar6 = *(uint *)(puVar26 + -0x50);
            puVar6[1] = uVar10;
            puVar6[2] = uVar14;
            puVar6[3] = uVar23;
            uVar10 = *(uint *)(puVar26 + -0x3c);
            uVar14 = *(uint *)(puVar26 + -0x38);
            puVar6[4] = *(uint *)(puVar26 + -0x40);
            puVar6[5] = uVar10;
            puVar6[6] = uVar14;
            return puVar6;
          }
          uVar29 = 0xca56ef3;
          uVar5 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar8 = (uint *)0x0;
          piVar11 = (int *)0x0;
          if (cVar30 == '\0') {
            *(undefined4 *)(puVar26 + -0x54) = uVar29;
            *(undefined1 **)(puVar26 + -0x58) = puVar26 + -0x50;
            *(undefined4 *)(puVar26 + -0x5c) = 0;
            FUN_0ca5553c(uVar5,puVar26 + -0x7c);
            *(undefined4 *)(puVar26 + -0x88) = *(undefined4 *)(puVar26 + -0x6c);
            *(undefined4 *)(puVar26 + -0x8c) = *(undefined4 *)(puVar26 + -0x78);
            *(undefined4 *)(puVar26 + -0x90) = *(undefined4 *)(puVar26 + -0x74);
            *(undefined4 *)(puVar26 + -0x94) = *(undefined4 *)(puVar26 + -0x7c);
            *(undefined4 *)(puVar26 + -0x98) = *(undefined4 *)(puVar26 + -0x70);
            puVar8 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar8;
          }
        } while( true );
      }
      puStack_14 = puVar33;
      if ((puVar8[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
        iVar18 = FUN_0ca42594(puVar8);
        if (iVar18 < 0) {
          uVar14 = 0;
          piVar21 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar8,piVar11);
          uVar14 = piVar11[-1];
          puVar20 = (uint *)(uVar14 & 1);
          if (puVar20 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar10 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar11,uStack_38,uStack_34,iStack_30,
                         uStack_2c,uStack_28,piStack_24,puStack_20,puStack_1c);
            iVar18 = FUN_0ca42720(puVar8);
            if (iVar18 < 0) goto LAB_0ca56cc4;
            puVar8 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar8;
          }
          piVar11[-1] = uVar14 & 0xfffffffe;
          uVar14 = uVar14 & 0xfffffffc;
          piVar21 = piVar11 + -2;
          puVar8[7] = puVar8[7] - uVar14;
          puVar7 = (uint *)((int)piVar21 + uVar14);
          uVar10 = puVar7[1];
          if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
          puVar20 = (uint *)(uVar10 << 0x1f);
          if ((int)puVar20 < 0) {
            *puVar7 = uVar14;
            puVar7[1] = uVar10 | 2;
          }
          else {
            uVar10 = uVar10 & 0xfffffffc;
            puVar20 = (uint *)((int)puVar7 + uVar10);
            if (-1 < (int)(puVar20[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar7 + uVar10) != uVar10) goto LAB_0ca56cd8;
            uVar23 = puVar7[3];
            if (uVar23 == 0) goto LAB_0ca56d04;
            uVar27 = puVar7[2];
            *(uint *)(uVar23 + 8) = uVar27;
            if (uVar27 != 0) {
              *(uint *)(uVar27 + 0xc) = puVar7[3];
            }
            uVar14 = uVar14 + uVar10;
            piVar11[-1] = piVar11[-1] & 3U | uVar14;
            *puVar20 = uVar14;
            puVar7 = puVar20;
          }
          if (piVar11[-1] << 0x1e < 0) {
            piVar21 = (int *)((int)piVar21 - piVar11[-2]);
            uVar10 = piVar21[1];
            puVar20 = (uint *)(uVar10 << 0x1f);
            if ((int)puVar20 < 0) goto LAB_0ca56ce2;
            if (piVar11[-2] != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar23 = piVar21[3];
            if (uVar23 == 0) goto LAB_0ca56d0c;
            iVar18 = piVar21[2];
            *(int *)(uVar23 + 8) = iVar18;
            if (iVar18 != 0) {
              *(int *)(iVar18 + 0xc) = piVar21[3];
            }
            uVar14 = uVar14 + (uVar10 & 0xfffffffc);
            piVar21[1] = piVar21[1] & 3U | uVar14;
            *puVar7 = uVar14;
          }
          uVar14 = piVar21[1];
          uVar23 = uVar14 & 0xfffffffc;
          uVar10 = uVar14;
          if (uVar23 < 0x10) goto LAB_0ca56cec;
          uVar10 = uVar14 << 0x1f;
          if ((int)uVar10 < 0) goto LAB_0ca56cf8;
          if (uVar23 < 0x400000) {
            iVar22 = (0x1f - LZCOUNT(uVar14 >> 4)) * 0x10;
            iVar18 = iVar22 + 0x2c;
          }
          else {
            iVar18 = 0x14c;
            iVar22 = 0x120;
          }
          uVar10 = iVar22 + (int)puVar8;
          uVar32 = CONCAT44(iVar18 + (int)puVar8,piVar21);
          uVar27 = iVar18 + (int)puVar8;
          uVar3 = *(uint *)(uVar10 + 0x34);
          if (*(uint *)(uVar10 + 0x34) == 0) {
            uVar23 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar14 = uVar3;
            uVar10 = *(uint *)(uVar14 + 4);
            if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar23 <= uVar10)) {
              *(int **)(uVar27 + 8) = piVar21;
              piVar21[2] = uVar14;
              piVar21[3] = uVar27;
              *(int **)(uVar14 + 0xc) = piVar21;
              goto LAB_0ca56be2;
            }
            uVar10 = *(uint *)(uVar14 + 8);
            uVar27 = uVar14;
            uVar3 = uVar10;
          } while (uVar10 != 0);
        }
        *(int **)(uVar14 + 8) = piVar21;
        piVar21[2] = uVar10;
        piVar21[3] = uVar14;
LAB_0ca56be2:
        while (puVar7 = (uint *)FUN_0ca42720(puVar8), (int)puVar7 < 0) {
          FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
          FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar20);
LAB_0ca56cce:
          FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
          FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
          FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
          FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
          uVar23 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar32 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar18 = (int)uVar32;
          *(int *)(uVar10 + 0x34) = iVar18;
          *(uint *)(iVar18 + 8) = uVar23;
          *(int *)(iVar18 + 0xc) = (int)((ulonglong)uVar32 >> 0x20);
        }
      }
      return puVar7;
    }
    *(int *)(iVar15 + 4) = iVar22;
    *(undefined4 *)(piVar11[0xb] + 8) = 0;
    *(int **)piVar11[0xb] = piVar11;
    iVar22 = piVar11[0xb];
    switch(*(undefined1 *)(piVar11[10] + 8)) {
    case 0:
    case 1:
    case 6:
      *(short *)(iVar22 + 0x10) = (short)piVar11[3];
      *(undefined2 *)(iVar22 + 0x12) = *(undefined2 *)((int)piVar11 + 0xe);
      iVar22 = piVar11[0xb];
      break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
      *(undefined1 *)(iVar22 + 0x10) = 0;
      uVar10 = *(byte *)(piVar11[10] + 8) - 2 & 0xff;
      if ((10 < uVar10) || (cVar30 = *(char *)(uVar10 + 0x2ce46110), cVar30 == '\0'))
      goto code_r0x0caac9b8;
      *(char *)(iVar22 + 0x11) = cVar30;
      *(short *)(iVar22 + 0x12) = (short)piVar11[3];
      *(undefined2 *)(iVar22 + 0x14) = *(undefined2 *)((int)piVar11 + 0xe);
      iVar22 = piVar11[0xb];
    }
    iVar22 = *(int *)(iVar22 + 4) + iVar22 + 0x10;
    if (*(short *)((int)piVar11 + 0xe) == 1) {
      uVar10 = FUN_0caaf2b4(0x2cd062ec);
      if (4 < uVar10) {
        FUN_0c1e805c(0x2cd068a4,*(undefined4 *)(piVar11[10] + 0x10));
      }
      if (*(int *)(piVar11[10] + 0x10) != 0) {
        func_0x0cbbb388(*(int *)(piVar11[0xb] + 8) + iVar22,*(undefined4 *)(piVar11[10] + 0xc));
        *(int *)(piVar11[0xb] + 8) = *(int *)(piVar11[0xb] + 8) + *(int *)(piVar11[10] + 0x10);
      }
      uVar10 = FUN_0caaf2b4(0x2cd062ec);
      if (4 < uVar10) {
        FUN_0c1e805c(0x2cd068c4,*(undefined4 *)(piVar11[10] + 0x18));
      }
      if (*(int *)(piVar11[10] + 0x18) != 0) {
        func_0x0cbbb388(*(int *)(piVar11[0xb] + 8) + iVar22,*(undefined4 *)(piVar11[10] + 0x14));
        *(int *)(piVar11[0xb] + 8) = *(int *)(piVar11[0xb] + 8) + *(int *)(piVar11[10] + 0x18);
      }
    }
    if (iVar18 != 0) {
      uVar10 = FUN_0caaf2b4(0x2cd062ec);
      cVar31 = SBORROW4(uVar10,3);
      cVar30 = (int)(uVar10 - 3) < 0;
      if (3 < uVar10) {
        FUN_0c1e805c(0x2cd068e8,iVar18,*piVar11);
      }
      iVar15 = *piVar11;
      if (cVar30 == cVar31) {
        software_interrupt(0xb480);
      }
      if (!(bool)cVar31) {
        in_lr = 0xc1e8186;
        iVar15 = func_0x0c3262fe(iVar15,*(int *)(piVar11[0xb] + 8) + iVar22,iVar18,0xcaace05);
      }
      iVar18 = unaff_r7;
      if (cVar30 != cVar31) {
        iVar18 = unaff_r7 + -0x3e4;
        coprocessor_storelong(7,in_cr15,iVar18);
      }
      *(int *)(unaff_r7 + -4) = iVar18;
      iVar18 = *(int *)(unaff_r7 + -4);
      *(undefined4 *)(unaff_r7 + -4) = in_lr;
      *(int *)(unaff_r7 + -8) = iVar18;
      *(uint **)(unaff_r7 + -0xc) = unaff_r6;
      *(uint **)(unaff_r7 + -0x10) = puStack_14;
      *(uint **)(unaff_r7 + -0x14) = puStack_18;
      *(undefined4 *)(unaff_r7 + -0x170) = 0x2cbcd8d8;
      *(undefined4 *)(unaff_r7 + -0x16c) = 0x2cd78b10;
      *(int *)(unaff_r7 + -0x168) = iVar15;
      FUN_0ca4ef40(6,0,0x2cbce504,0x2cbcb8a4);
      piVar11 = piRam200cec88;
      if (iVar15 != 0x3f3f3f3f) {
        uVar5 = FUN_0c1d9534();
        FUN_0c27ffe0(uVar5,unaff_r7 + -0x160,iVar15,0);
        FUN_0c27f214(unaff_r7 + -0x160);
        piVar11 = piRam200cec88;
      }
      while( true ) {
        if (piVar11 == (int *)0x200cec88) {
          return (uint *)0x0;
        }
        if (iVar15 == piVar11[10]) break;
        piVar11 = (int *)*piVar11;
      }
      if (piVar11[0xb2] != 0) {
        *(undefined2 *)(piVar11 + 0xb5) = 0x101;
        return (uint *)0x0;
      }
      *(int *)(unaff_r7 + -0x164) = piVar11[5];
      bVar1 = *(byte *)(piVar11 + 2);
      *(undefined4 *)(unaff_r7 + -0x16c) = 0x2cd78b50;
      *(uint *)(unaff_r7 + -0x168) = (uint)bVar1;
      *(undefined4 *)(unaff_r7 + -0x170) = 0x2cbcd8d8;
      FUN_0ca4ef40(6,0,0x2cbce24c,0x2cbcb8a4);
      puVar16 = (undefined4 *)piVar11[1];
      *(undefined4 **)(*piVar11 + 4) = puVar16;
      *puVar16 = *piVar11;
      FUN_0ca57f88(piVar11[3]);
      FUN_0ca57f88(piVar11[5]);
      FUN_0ca57f88(piVar11[6]);
      FUN_0ca57f88(piVar11[0xb2]);
      FUN_0ca57f88(piVar11);
      return (uint *)0x0;
    }
    iVar18 = *piVar11;
    puStack_14 = puStack_18;
    uVar10 = FUN_0caaf2b4(0x2cd062ec);
    if (3 < uVar10) {
      FUN_0c1e805c(0x2cd066b0,iVar18);
    }
    iVar18 = FUN_0caac6f8(iVar18);
    if (iVar18 == 0) {
      iVar18 = FUN_0caaf2b4(0x2cd062ec);
      if (iVar18 == 0) {
        return (uint *)0x0;
      }
      uVar5 = 0x2cd066dc;
      goto code_r0x0c1e805c;
    }
    piVar21 = *(int **)(iVar18 + 8);
    if (piVar21 == (int *)0x0) {
      iVar18 = FUN_0caaf2b4(0x2cd062ec);
      if (iVar18 == 0) {
        return (uint *)0x0;
      }
      uVar5 = 0x2cd06700;
      goto code_r0x0c1e805c;
    }
    uVar10 = FUN_0caaf2b4(0x2cd062ec);
    if (2 < uVar10) {
      FUN_0c1e805c(0x2cd06744);
    }
    iVar22 = *(int *)(iVar18 + 0x2c);
    if (iVar22 != 0) {
      *(undefined4 *)(iVar22 + 0xc) = 0;
      iVar22 = iVar22 + 0x10 + *(int *)(iVar22 + 4);
      *(undefined4 *)(*(int *)(iVar18 + 0x28) + 0x20) =
           *(undefined4 *)(*(int *)(iVar18 + 0x28) + 0x20);
      uStack_34 = FUN_0caae814(iVar22,*(undefined4 *)(*(int *)(iVar18 + 0x2c) + 8),
                               *(undefined4 *)(iVar18 + 0x1c));
      *(uint *)(iVar18 + 0x1c) = uStack_34;
      if ((*(short *)(iVar18 + 0xe) == *(short *)(iVar18 + 0xc)) &&
         (*(char *)(iVar18 + 0x24) == '\0')) {
        uStack_34 = ~uStack_34;
        func_0x0cbbb388(*(int *)(*(int *)(iVar18 + 0x2c) + 8) + iVar22,&uStack_34,4);
        *(int *)(*(int *)(iVar18 + 0x2c) + 8) = *(int *)(*(int *)(iVar18 + 0x2c) + 8) + 4;
      }
      uVar10 = (uint)*(byte *)(*(int *)(iVar18 + 0x28) + 8);
      if (uVar10 < 7) {
        uVar12 = *(undefined1 *)(uVar10 + 0x2ce46108);
      }
      else {
        uVar12 = 2;
      }
      uStack_34 = (uint)CONCAT11(2,uVar12);
      iVar22 = *(int *)(iVar18 + 0x2c);
      iStack_30 = iVar22 + 0x10;
      puStack_20 = (uint *)&UNK_0caad4bd;
      uStack_2c = (uint)(ushort)((short)*(undefined4 *)(iVar22 + 4) +
                                (short)*(undefined4 *)(iVar22 + 8));
      puStack_1c = (uint *)iVar18;
      puVar8 = (uint *)FUN_0cab207c(*piVar21);
      return puVar8;
    }
    iVar22 = FUN_0caaf2b4(0x2cd062ec);
    if (iVar22 != 0) {
      FUN_0c1e805c(0x2cd06794);
    }
    FUN_0caac9b8(iVar18,0xffffffff);
    unaff_r4 = puStack_14;
    if (piVar21[6] != 0) {
      uVar10 = FUN_0caaf2b4(0x2cd062ec);
      if (3 < uVar10) {
        for (iVar18 = *(int *)(piVar21[5] + 4); piVar21[5] != iVar18; iVar18 = *(int *)(iVar18 + 4))
        {
        }
        FUN_0c1e805c(0x2cd06674,0x2ce46190);
      }
      iVar18 = *(int *)(piVar21[6] + 0x28);
      if (iVar18 == 0) {
        return (uint *)0x0;
      }
      goto code_r0x0caac914;
    }
  }
FUN_0caacba4:
  if (piVar21 != (int *)0x0) {
    puStack_18 = unaff_r4;
    FUN_0c1e80b8(piVar21[1]);
    piVar11 = (int *)((int *)piVar21[5])[1];
    if ((int *)piVar21[5] != piVar11) {
      iVar18 = *piVar11;
      *(int *)piVar11[1] = iVar18;
      *(int *)(iVar18 + 4) = piVar11[1];
      *piVar11 = 0;
      piVar11[1] = 0;
      FUN_0c1e80ec(piVar21[1]);
      switch((char)piVar11[2]) {
      case '\0':
      case '\x01':
      case '\x06':
        uVar10 = 0xffc;
        uVar14 = 0x3b2;
        break;
      case '\x02':
      case '\x03':
      case '\x04':
      case '\x05':
      case '\a':
      case '\b':
      case '\t':
      case '\n':
      case '\v':
      case '\f':
        uVar10 = 0xffa;
        uVar14 = 0x3b0;
        break;
      default:
        uVar10 = 0x1000;
        uVar14 = 0x3b6;
      }
      if ((*piVar21 != 0) && (*(char *)(*piVar21 + 0x12) != '\0')) {
        uVar10 = uVar14;
      }
      uVar14 = piVar11[7] + piVar11[4] + 4 + piVar11[6];
      uVar23 = uVar14 / uVar10;
      if (uVar14 != uVar10 * uVar23) {
        uVar23 = uVar23 + 1;
      }
      puVar8 = (uint *)FUN_0c914f04(1,0x30);
      if (puVar8 != (uint *)0x0) {
        puVar7 = puVar8;
        if (puVar8 != puRam2013af74) {
LAB_0caacc36:
          *(undefined2 *)((int)puVar7 + 0xe) = 1;
          *(undefined2 *)(puVar7 + 4) = 1;
          puVar7[5] = 0;
          puVar7[7] = 0xffffffff;
          puVar7[2] = (uint)piVar21;
          puVar7[10] = (uint)piVar11;
          *(short *)(puVar7 + 3) = (short)uVar23;
          puRam2013af74 = puVar7;
          uVar10 = FUN_0c1e8138();
          puVar7[8] = uVar10;
          uVar10 = FUN_0caaf2b4(0x2cd062ec);
          if (3 < uVar10) {
            puStack_20 = puVar7;
            FUN_0c1e805c(0x2cd065dc,0x2ce46190,piVar11[7],uVar23);
          }
          if (puVar7[10] != 0) {
            FUN_0caac914();
          }
          uVar10 = FUN_0caac59c();
          *puVar7 = 0xffffffff;
          puVar7[1] = uVar10;
          FUN_0caac5c0(puVar7);
          piVar21[6] = (int)puVar7;
          *(undefined1 *)((int)piVar21 + 0x11) = 0;
          if (piVar21[3] != 0) {
            FUN_0c1e73e0(piVar21[3],30000,piVar21);
          }
          puStack_20 = (uint *)0xcaad2ad;
          puVar8 = (uint *)FUN_0c1e816c((char)piVar11[2],piVar11[3],piVar11[4],puVar7[1]);
          return puVar8;
        }
        puVar7 = (uint *)FUN_0c914f04(1,0x30);
        FUN_0c914ef4(puVar8);
        if (puVar7 != (uint *)0x0) goto LAB_0caacc36;
      }
      iVar18 = FUN_0caaf2b4(0x2cd062ec);
      if (iVar18 != 0) {
        FUN_0c1e805c(0x2cd065b0,0x2ce46190);
      }
      FUN_0c1e80b8(piVar21[1]);
      iVar22 = piVar21[5];
      iVar18 = *(int *)(iVar22 + 4);
      *piVar11 = iVar22;
      piVar11[1] = iVar18;
      **(undefined4 **)(iVar22 + 4) = piVar11;
      *(int **)(iVar22 + 4) = piVar11;
      puVar16 = (undefined4 *)piVar21[1];
      if (puVar16 == (undefined4 *)0x0) {
        puStack_18 = (uint *)0x2cbf0ffc;
        puStack_14 = (uint *)0x2cd7a1d0;
        puVar8 = (uint *)FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4);
        return puVar8;
      }
      if (puVar16 == (undefined4 *)0x0) {
        uVar4 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
        *(undefined2 *)((int)puStack_18 + 2) = uVar4;
        puStack_1c = (uint *)unaff_r6[1];
        puStack_18 = (uint *)unaff_r6[2];
        puStack_14 = unaff_r6 + 4;
        if (extraout_r1 == (code *)0x0) {
          return (uint *)0x16;
        }
        if (cRam0000000b == '\0') {
          puStack_20 = (uint *)iVar22;
          FUN_0ca4584c(0xf,extraout_r1,*unaff_r6);
          if (cRam0000000b == '\0') {
            (*extraout_r1)();
            cRam0000000b = '\x01';
          }
          FUN_0ca458a8(0xf);
        }
        return (uint *)0x0;
      }
      if ((puVar16[2] & 0x7fffffff) == 0x7fffffff) {
        return (uint *)0x1;
      }
      uVar10 = puVar16[2] & 0x7fffffff;
      if (uVar10 == 0x7fffffff) {
        uVar10 = 0xffffffff;
      }
      if (*(uint *)(iRam200b8060 + 0x34) != uVar10) {
        return (uint *)0x1;
      }
      if (puVar16 == (undefined4 *)0x0) {
        puVar13 = puVar16;
        puVar16 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122);
LAB_0ca456ce:
        puVar13[0x12] = *puVar16;
      }
      else {
        if ((1 < (uint)puVar16[6]) || (-1 < (int)((uint)*(byte *)(puVar16 + 1) << 0x1f)))
        goto LAB_0ca456b8;
        puVar13 = *(undefined4 **)(iRam200b8060 + 0x74);
        puVar17 = (undefined4 *)puVar13[0x12];
        if (puVar17 == (undefined4 *)0x0) {
LAB_0ca456a6:
          puVar13 = (undefined4 *)0x0;
          puVar16 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71);
        }
        else {
          if (puVar17 == puVar16) goto LAB_0ca456ce;
          do {
            puVar13 = puVar17;
            puVar17 = (undefined4 *)*puVar13;
            if (puVar17 == (undefined4 *)0x0) goto LAB_0ca456a6;
          } while (puVar16 != puVar17);
        }
        *puVar13 = *puVar16;
      }
      *puVar16 = 0;
LAB_0ca456b8:
      iVar18 = FUN_0ca42720(puVar16 + 2);
      return (uint *)-iVar18;
    }
    FUN_0c1e80ec(piVar21[1]);
    FUN_0cab4460(*(undefined2 *)(*piVar21 + 0xe),0x2cd063c8);
  }
  puVar8 = (uint *)FUN_0caaf2b4(0x2cd062ec);
  if (puVar8 < (uint *)0x4) {
    return puVar8;
  }
  uVar5 = 0x2cd0657c;
code_r0x0c1e805c:
  puStack_1c = (uint *)&stack0xfffffff4;
  puVar8 = (uint *)FUN_0ca4ef74(6,uVar5);
  return puVar8;
}


