// FUN_0c4695f8 @ 0xc4695f8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c4695f8(undefined4 param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int unaff_r4;
  uint *unaff_r6;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  int *piStack_60;
  uint uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  int *piStack_48;
  uint *puStack_44;
  int aiStack_40 [3];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int *piStack_24;
  uint *puStack_20;
  int iStack_1c;
  
  iVar5 = func_0x0c596998();
  if (iVar5 == 0x21) {
    puVar6 = (uint *)func_0x0c597408(param_1);
    if (*(char *)((int)puVar6 + 0xa9) == '\x02') {
      puVar7 = (uint *)puVar6[0x12];
      if (puVar7 == (uint *)0x0) {
        return puVar6;
      }
      uVar8 = (int)puVar7 - 1;
      puVar4 = (uint *)0x73e1cb56;
      if (((uint)puVar7 & uVar8) == 0) {
        puVar4 = (uint *)(uVar8 & 0x73e1cb56);
        iVar5 = (int)puVar4 << 2;
      }
      else if (puVar7 < (uint *)0x73e1cb57) {
        puVar4 = (uint *)(0x73e1cb56 - (int)puVar7 * (0x73e1cb56U / (uint)puVar7));
        iVar5 = (int)puVar4 * 4;
      }
      else {
        iVar5 = -0x3078d2a8;
      }
      if (*(int **)(puVar6[0x11] + iVar5) == (int *)0x0) {
        return puVar4;
      }
      piVar2 = (int *)**(int **)(puVar6[0x11] + iVar5);
      if (piVar2 == (int *)0x0) {
        return puVar4;
      }
      if (((uint)puVar7 & uVar8) != 0) {
        do {
          puVar9 = (uint *)piVar2[1];
          if (puVar9 == (uint *)0x73e1cb56) {
            if (piVar2[2] == 0x2000 && piVar2[3] == 0) {
LAB_0c469574:
              func_0x0c596e18(aiStack_40,0,0x28);
              piStack_24 = (int *)func_0x0c5972a0(puVar6[0x31]);
              puStack_20 = (uint *)func_0x0c5972a0(puVar6[0x32]);
              uStack_50 = 0x2000;
              puStack_44 = (uint *)0x0;
              piStack_48 = aiStack_40;
              puVar6 = (uint *)(*(code *)piVar2[6])(puVar6,&uStack_50);
              return puVar6;
            }
          }
          else {
            if (puVar7 <= puVar9) {
              puVar9 = (uint *)((int)puVar9 - (int)puVar7 * ((uint)puVar9 / (uint)puVar7));
            }
            if (puVar4 != puVar9) {
              return puVar4;
            }
          }
          piVar2 = (int *)*piVar2;
          if (piVar2 == (int *)0x0) {
            return puVar4;
          }
        } while( true );
      }
      do {
        if (piVar2[1] == 0x73e1cb56) {
          if (piVar2[2] == 0x2000 && piVar2[3] == 0) goto LAB_0c469574;
        }
        else if (puVar4 != (uint *)(uVar8 & piVar2[1])) {
          return puVar4;
        }
        piVar2 = (int *)*piVar2;
        if (piVar2 == (int *)0x0) {
          return puVar4;
        }
      } while( true );
    }
    if (*(char *)((int)puVar6 + 0xa9) == '\x01') {
      iStack_1c = unaff_r4;
      piVar2 = (int *)FUN_0ca57fd4(0x100);
      if (piVar2 == (int *)0x0) {
        return (uint *)0x0;
      }
      uStack_5c = func_0x0c5972a0(puVar6[0x31]);
      func_0x0c595e80(puVar6[0x31],piVar2);
      uVar8 = puVar6[0x12];
      if (uVar8 != 0) {
        uVar13 = uVar8 - 1;
        uVar3 = 0x73e1cb56;
        if ((uVar8 & uVar13) == 0) {
          uVar3 = uVar13 & 0x73e1cb56;
          iVar5 = uVar3 << 2;
        }
        else if (uVar8 < 0x73e1cb57) {
          uVar3 = 0x73e1cb56 - uVar8 * (0x73e1cb56 / uVar8);
          iVar5 = uVar3 * 4;
        }
        else {
          iVar5 = -0x3078d2a8;
        }
        if ((*(int **)(puVar6[0x11] + iVar5) != (int *)0x0) &&
           (piVar10 = (int *)**(int **)(puVar6[0x11] + iVar5), piVar10 != (int *)0x0)) {
          if ((uVar8 & uVar13) == 0) {
            do {
              if (piVar10[1] == 0x73e1cb56) {
                if (piVar10[2] == 0x2000 && piVar10[3] == 0) goto LAB_0c4693b6;
              }
              else if (uVar3 != (uVar13 & piVar10[1])) break;
              piVar10 = (int *)*piVar10;
            } while (piVar10 != (int *)0x0);
          }
          else {
            do {
              uVar13 = piVar10[1];
              if (uVar13 == 0x73e1cb56) {
                if (piVar10[2] == 0x2000 && piVar10[3] == 0) goto LAB_0c4693b6;
              }
              else {
                if (uVar8 <= uVar13) {
                  uVar13 = uVar13 - uVar8 * (uVar13 / uVar8);
                }
                if (uVar3 != uVar13) break;
              }
              piVar10 = (int *)*piVar10;
            } while (piVar10 != (int *)0x0);
          }
        }
      }
      goto LAB_0c4693f8;
    }
  }
  else {
    puVar6 = (uint *)func_0x0c596998();
    if (puVar6 == (uint *)0x18) {
      puVar6 = (uint *)(*(code *)0x2c6f9d)(param_1,2);
      return puVar6;
    }
  }
  return puVar6;
LAB_0c4693b6:
  func_0x0c596e18(&puStack_44,0,0x24);
  piStack_48 = piVar2;
  aiStack_40[0] = func_0x0c5975d8(piVar2);
  puStack_44 = &uStack_5c;
  aiStack_40[0] = aiStack_40[0] + 1;
  aiStack_40[1] = 1;
  uStack_58 = 0x2000;
  uStack_50 = ZEXT48(&piStack_48);
  (*(code *)piVar10[6])(puVar6,&uStack_58);
LAB_0c4693f8:
  puVar6 = puRam20133f48;
  cVar18 = SCARRY4((int)&piStack_60,0x44);
  cVar17 = (int)&iStack_1c < 0;
  uVar8 = 0x20133f48;
  if (piVar2 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar7 = (uint *)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar19 >> 0x20);
    puVar4 = (uint *)uVar19;
    if (cVar17 != cVar18) goto code_r0x0ca56e66;
    puStack_20 = puVar6;
    puVar9 = &uStack_28;
    piVar10 = (int *)(puVar4[1] & 0xfffffffc);
    uStack_28 = uVar8;
    piStack_24 = piVar2;
    if ((puVar4[1] & 1) == 0) {
      if ((int *)0xf < piVar10) {
        piVar2 = (int *)puVar4[3];
        puVar6 = (uint *)piVar2[2];
        if (puVar6 != puVar4) goto LAB_0ca56e2e;
        piVar2 = (int *)piVar2[1];
        if (piVar10 < (int *)((uint)piVar2 & 0xfffffffc)) goto LAB_0ca56e36;
        piVar2 = (int *)puVar6[2];
        if (piVar2 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)piVar10;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar6 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar6) {
          *(int **)(iVar5 + 0xc) = piVar10;
        }
        return puVar6;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar10) {
      puVar6 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar6;
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)piVar10;
      return puVar6;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)piVar2[3];
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar6);
      if (unaff_r6 == puVar6) {
        if ((uint)piVar2[1] < 4) goto LAB_0ca56e04;
        piVar2 = (int *)(piVar2[1] & 0xfffffffc);
        cVar17 = SBORROW4((int)piVar2,(int)piVar10);
        if (piVar10 <= piVar2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar15 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar7 = puVar9;
      if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar19 >> 0x20);
      puVar4 = (uint *)uVar19;
      *(undefined4 *)((int)puVar7 + -4) = uVar15;
      *(uint **)((int)puVar7 + -8) = puVar7;
      *(uint **)((int)puVar7 + -0xc) = unaff_r6;
      *(uint **)((int)puVar7 + -0x10) = puVar6;
      *(int **)((int)puVar7 + -0x14) = piVar2;
      puVar9 = (uint *)((int)puVar7 + -0x50);
      *(undefined4 *)((int)puVar7 + -0x4c) = 0;
      *(undefined4 *)((int)puVar7 + -0x48) = 0;
      *(undefined4 *)((int)puVar7 + -0x44) = 0;
      *(undefined4 *)((int)puVar7 + -0x40) = 0;
      *(undefined4 *)((int)puVar7 + -0x3c) = 0;
      *(undefined4 *)((int)puVar7 + -0x38) = 0;
      *(undefined4 *)((int)puVar7 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar7 + -0x50));
      iVar11 = *(int *)(iVar5 + 0x14);
      *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar5 + 0x18);
      uVar15 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)puVar7 + -0x50) = iVar11 + 0x170;
      *(int *)((int)puVar7 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar7 + -0x34),uVar15);
      piVar10 = (int *)(*(int *)((int)puVar7 + -0x40) + *(int *)((int)puVar7 + -0x3c));
      cVar17 = SBORROW4((int)piVar10,(int)*(int **)((int)puVar7 + -0x50));
      *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) - *(int *)((int)puVar7 + -0x20);
      *(int *)((int)puVar7 + -0x3c) = *(int *)((int)puVar7 + -0x20) + *(int *)((int)puVar7 + -0x3c);
      if (piVar10 == *(int **)((int)puVar7 + -0x50)) {
        uVar8 = *(uint *)((int)puVar7 + -0x4c);
        uVar3 = *(uint *)((int)puVar7 + -0x48);
        uVar13 = *(uint *)((int)puVar7 + -0x44);
        *puVar4 = *(uint *)((int)puVar7 + -0x50);
        puVar4[1] = uVar8;
        puVar4[2] = uVar3;
        puVar4[3] = uVar13;
        uVar8 = *(uint *)((int)puVar7 + -0x3c);
        uVar3 = *(uint *)((int)puVar7 + -0x38);
        puVar4[4] = *(uint *)((int)puVar7 + -0x40);
        puVar4[5] = uVar8;
        puVar4[6] = uVar3;
        return puVar4;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar6 = (uint *)0x0;
      piVar2 = (int *)0x0;
      if (cVar17 == '\0') {
        *(undefined4 *)((int)puVar7 + -0x54) = uVar16;
        *(undefined1 **)((int)puVar7 + -0x58) = (undefined1 *)((int)puVar7 + -0x50);
        *(undefined4 *)((int)puVar7 + -0x5c) = 0;
        FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar7 + -0x7c));
        *(undefined4 *)((int)puVar7 + -0x88) = *(undefined4 *)((int)puVar7 + -0x6c);
        *(undefined4 *)((int)puVar7 + -0x8c) = *(undefined4 *)((int)puVar7 + -0x78);
        *(undefined4 *)((int)puVar7 + -0x90) = *(undefined4 *)((int)puVar7 + -0x74);
        *(undefined4 *)((int)puVar7 + -0x94) = *(undefined4 *)((int)puVar7 + -0x7c);
        *(undefined4 *)((int)puVar7 + -0x98) = *(undefined4 *)((int)puVar7 + -0x70);
        puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar6;
      }
    } while( true );
  }
  if ((puVar6[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
    iVar5 = FUN_0ca42594(puVar6);
    if (iVar5 < 0) {
      uVar3 = 0;
      piVar10 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar6,piVar2);
      uVar3 = piVar2[-1];
      unaff_r6 = (uint *)(uVar3 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(aiStack_40 + 2,0,0x20);
        FUN_0c9e8620(0,aiStack_40 + 2,8,0);
        aiStack_40[0] = iStack_1c;
        puStack_44 = puStack_20;
        uVar8 = 0x2ce28000;
        piStack_48 = piStack_24;
        uStack_50 = CONCAT44(uStack_28,uStack_2c);
        uStack_58 = CONCAT44(uStack_30,uStack_34);
        uStack_5c = aiStack_40[2];
        piStack_60 = piVar2;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar5 = FUN_0ca42720(puVar6);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar6;
      }
      piVar2[-1] = uVar3 & 0xfffffffe;
      uVar3 = uVar3 & 0xfffffffc;
      piVar10 = piVar2 + -2;
      puVar6[7] = puVar6[7] - uVar3;
      puVar7 = (uint *)((int)piVar10 + uVar3);
      uVar8 = puVar7[1];
      if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar8 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar7 = uVar3;
        puVar7[1] = uVar8 | 2;
      }
      else {
        uVar8 = uVar8 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar7 + uVar8);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar7 + uVar8) != uVar8) goto LAB_0ca56cd8;
        uVar13 = puVar7[3];
        if (uVar13 == 0) goto LAB_0ca56d04;
        uVar14 = puVar7[2];
        *(uint *)(uVar13 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar7[3];
        }
        uVar3 = uVar3 + uVar8;
        piVar2[-1] = piVar2[-1] & 3U | uVar3;
        *unaff_r6 = uVar3;
        puVar7 = unaff_r6;
      }
      if (piVar2[-1] << 0x1e < 0) {
        piVar10 = (int *)((int)piVar10 - piVar2[-2]);
        uVar8 = piVar10[1];
        unaff_r6 = (uint *)(uVar8 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (piVar2[-2] != (uVar8 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar13 = piVar10[3];
        if (uVar13 == 0) goto LAB_0ca56d0c;
        iVar5 = piVar10[2];
        *(int *)(uVar13 + 8) = iVar5;
        if (iVar5 != 0) {
          *(int *)(iVar5 + 0xc) = piVar10[3];
        }
        uVar3 = uVar3 + (uVar8 & 0xfffffffc);
        piVar10[1] = piVar10[1] & 3U | uVar3;
        *puVar7 = uVar3;
      }
      uVar3 = piVar10[1];
      uVar13 = uVar3 & 0xfffffffc;
      uVar8 = uVar3;
      if (uVar13 < 0x10) goto LAB_0ca56cec;
      uVar8 = uVar3 << 0x1f;
      if ((int)uVar8 < 0) goto LAB_0ca56cf8;
      if (uVar13 < 0x400000) {
        iVar11 = (0x1f - LZCOUNT(uVar3 >> 4)) * 0x10;
        iVar5 = iVar11 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar11 = 0x120;
      }
      uVar8 = iVar11 + (int)puVar6;
      uVar19 = CONCAT44(iVar5 + (int)puVar6,piVar10);
      uVar14 = iVar5 + (int)puVar6;
      uVar1 = *(uint *)(uVar8 + 0x34);
      if (*(uint *)(uVar8 + 0x34) == 0) {
        uVar13 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar3 = uVar1;
        uVar8 = *(uint *)(uVar3 + 4);
        if ((uVar8 == 0) || (uVar8 = uVar8 & 0xfffffffc, uVar13 <= uVar8)) {
          *(int **)(uVar14 + 8) = piVar10;
          piVar10[2] = uVar3;
          piVar10[3] = uVar14;
          *(int **)(uVar3 + 0xc) = piVar10;
          goto LAB_0ca56be2;
        }
        uVar8 = *(uint *)(uVar3 + 8);
        uVar14 = uVar3;
        uVar1 = uVar8;
      } while (uVar8 != 0);
    }
    *(int **)(uVar3 + 8) = piVar10;
    piVar10[2] = uVar8;
    piVar10[3] = uVar3;
LAB_0ca56be2:
    while (puVar7 = (uint *)FUN_0ca42720(puVar6), (int)puVar7 < 0) {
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
      uVar13 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar19;
      *(int *)(uVar8 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar13;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar7;
}


