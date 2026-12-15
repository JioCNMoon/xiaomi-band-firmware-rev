// FUN_0ca0fa34 @ 0xca0fa34  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0ca0fa34(uint param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 unaff_r4;
  int iVar8;
  uint *unaff_r6;
  uint *puVar9;
  uint unaff_r8;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char cVar15;
  char cVar16;
  undefined8 uVar17;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  
  if (param_1 == 0) {
    return (uint *)0x0;
  }
  iVar8 = *(int *)(param_1 + 4);
  puStack_20 = param_4;
  if ((*(ushort *)(param_1 + 0x10) & 0xf) == 8) {
    puVar9 = unaff_r6;
    if (iVar8 != 0) goto LAB_0ca0feb4;
    if (*(int *)(param_1 + 8) != 0) goto LAB_0ca0feb4;
  }
  else {
    if (iVar8 == 0) {
      iVar8 = *(int *)(param_1 + 8);
      cVar15 = iVar8 < 0;
      cVar16 = '\0';
      if (iVar8 == 0) goto FUN_0ca56d98;
LAB_0ca0fbba:
      puVar9 = *(uint **)(iVar8 + 4);
      if ((*(ushort *)(iVar8 + 0x10) & 0xf) == 8) {
        if (puVar9 != (uint *)0x0) goto LAB_0ca0feb4;
        if (*(int *)(iVar8 + 8) != 0) goto LAB_0ca0feb4;
LAB_0ca0fe60:
        if (*(int *)(iVar8 + 0x14) != 0) {
          FUN_0ca57f88();
        }
      }
      else if (puVar9 == (uint *)0x0) {
        puVar9 = *(uint **)(iVar8 + 8);
        if (puVar9 != (uint *)0x0) goto LAB_0ca0fc6c;
      }
      else {
        unaff_r8 = puVar9[1];
        if ((puVar9[4] & 0xf) == 8) {
          if (unaff_r8 != 0) goto LAB_0ca0feb4;
          if (puVar9[2] != 0) goto LAB_0ca0feb4;
LAB_0ca0fdd4:
          if (puVar9[5] != 0) {
            FUN_0ca57f88();
          }
        }
        else if (unaff_r8 == 0) {
          unaff_r8 = puVar9[2];
          if (unaff_r8 != 0) goto LAB_0ca0fc22;
        }
        else {
          if ((*(ushort *)(unaff_r8 + 0x10) & 0xf) == 8) {
            if (*(int *)(unaff_r8 + 4) != 0) goto LAB_0ca0feb4;
            if (*(int *)(unaff_r8 + 8) != 0) goto LAB_0ca0feb4;
          }
          FUN_0ca0fa34();
          FUN_0ca0fa34(*(undefined4 *)(unaff_r8 + 8));
          if (((*(ushort *)(unaff_r8 + 0x10) & 0xf) == 8) && (*(int *)(unaff_r8 + 0x14) != 0)) {
            FUN_0ca57f88();
          }
          FUN_0ca57f88(unaff_r8);
          unaff_r8 = puVar9[2];
          if (unaff_r8 != 0) {
LAB_0ca0fc22:
            if ((*(ushort *)(unaff_r8 + 0x10) & 0xf) == 8) {
              if (*(int *)(unaff_r8 + 4) != 0) goto LAB_0ca0feb4;
              if (*(int *)(unaff_r8 + 8) != 0) goto LAB_0ca0feb4;
            }
            FUN_0ca0fa34();
            FUN_0ca0fa34(*(undefined4 *)(unaff_r8 + 8));
            if (((*(ushort *)(unaff_r8 + 0x10) & 0xf) == 8) && (*(int *)(unaff_r8 + 0x14) != 0)) {
              FUN_0ca57f88();
            }
            FUN_0ca57f88(unaff_r8);
          }
          if ((puVar9[4] & 0xf) == 8) goto LAB_0ca0fdd4;
        }
        FUN_0ca57f88(puVar9);
        puVar9 = *(uint **)(iVar8 + 8);
        if (puVar9 != (uint *)0x0) {
LAB_0ca0fc6c:
          unaff_r8 = puVar9[1];
          if ((puVar9[4] & 0xf) == 8) {
            if (unaff_r8 != 0) goto LAB_0ca0feb4;
            if (puVar9[2] != 0) goto LAB_0ca0feb4;
LAB_0ca0fe82:
            if (puVar9[5] != 0) {
              FUN_0ca57f88();
            }
          }
          else if (unaff_r8 == 0) {
            unaff_r8 = puVar9[2];
            if (unaff_r8 != 0) goto LAB_0ca0fcf4;
          }
          else {
            iVar10 = *(int *)(unaff_r8 + 4);
            if ((*(ushort *)(unaff_r8 + 0x10) & 0xf) == 8) {
              if (iVar10 != 0) goto LAB_0ca0feb4;
              iVar10 = *(int *)(unaff_r8 + 8);
              if (iVar10 != 0) goto LAB_0ca0feb4;
            }
            else {
              if (iVar10 != 0) {
                if ((*(ushort *)(iVar10 + 0x10) & 0xf) == 8) {
                  if (*(int *)(iVar10 + 4) != 0) goto LAB_0ca0feb4;
                  if (*(int *)(iVar10 + 8) != 0) goto LAB_0ca0feb4;
                }
                FUN_0ca0fa34();
                FUN_0ca0fa34(*(undefined4 *)(iVar10 + 8));
                if (((*(ushort *)(iVar10 + 0x10) & 0xf) == 8) && (*(int *)(iVar10 + 0x14) != 0)) {
                  FUN_0ca57f88();
                }
                FUN_0ca57f88(iVar10);
              }
              iVar10 = *(int *)(unaff_r8 + 8);
            }
            FUN_0ca0fa34(iVar10);
            if ((*(ushort *)(unaff_r8 + 0x10) & 0xf) == 8) goto LAB_0ca0febe;
            while( true ) {
              FUN_0ca57f88(unaff_r8);
              unaff_r8 = puVar9[2];
              if (unaff_r8 == 0) break;
LAB_0ca0fcf4:
              if (((*(ushort *)(unaff_r8 + 0x10) & 0xf) != 8) ||
                 ((*(int *)(unaff_r8 + 4) == 0 && (*(int *)(unaff_r8 + 8) == 0)))) {
                FUN_0ca0fa34();
                FUN_0ca0fa34(*(undefined4 *)(unaff_r8 + 8));
                if (((*(ushort *)(unaff_r8 + 0x10) & 0xf) == 8) && (*(int *)(unaff_r8 + 0x14) != 0))
                {
                  FUN_0ca57f88();
                }
                FUN_0ca57f88(unaff_r8);
                break;
              }
LAB_0ca0feb4:
              FUN_0ca3dfe4(0x2ccf8738,0x3b,0);
LAB_0ca0febe:
              if (*(int *)(unaff_r8 + 0x14) != 0) {
                FUN_0ca57f88();
              }
            }
            if ((puVar9[4] & 0xf) == 8) goto LAB_0ca0fe82;
          }
          FUN_0ca57f88(puVar9);
        }
        if ((*(ushort *)(iVar8 + 0x10) & 0xf) == 8) goto LAB_0ca0fe60;
      }
      FUN_0ca57f88(iVar8);
    }
    else {
      puVar9 = *(uint **)(iVar8 + 4);
      if ((*(ushort *)(iVar8 + 0x10) & 0xf) == 8) {
        if (puVar9 != (uint *)0x0) goto LAB_0ca0feb4;
        if (*(int *)(iVar8 + 8) != 0) goto LAB_0ca0feb4;
LAB_0ca0fe4c:
        if (*(int *)(iVar8 + 0x14) != 0) {
          FUN_0ca57f88();
        }
      }
      else if (puVar9 == (uint *)0x0) {
        puVar9 = *(uint **)(iVar8 + 8);
        if (puVar9 != (uint *)0x0) goto LAB_0ca0fb08;
      }
      else {
        unaff_r8 = puVar9[1];
        if ((puVar9[4] & 0xf) == 8) {
          if (unaff_r8 != 0) goto LAB_0ca0feb4;
          if (puVar9[2] != 0) goto LAB_0ca0feb4;
LAB_0ca0fda0:
          if (puVar9[5] != 0) {
            FUN_0ca57f88();
          }
        }
        else if (unaff_r8 == 0) {
          unaff_r8 = puVar9[2];
          if (unaff_r8 != 0) goto LAB_0ca0fabe;
        }
        else {
          if ((*(ushort *)(unaff_r8 + 0x10) & 0xf) == 8) {
            if (*(int *)(unaff_r8 + 4) != 0) goto LAB_0ca0feb4;
            if (*(int *)(unaff_r8 + 8) != 0) goto LAB_0ca0feb4;
          }
          FUN_0ca0fa34();
          FUN_0ca0fa34(*(undefined4 *)(unaff_r8 + 8));
          if (((*(ushort *)(unaff_r8 + 0x10) & 0xf) == 8) && (*(int *)(unaff_r8 + 0x14) != 0)) {
            FUN_0ca57f88();
          }
          FUN_0ca57f88(unaff_r8);
          unaff_r8 = puVar9[2];
          if (unaff_r8 != 0) {
LAB_0ca0fabe:
            if ((*(ushort *)(unaff_r8 + 0x10) & 0xf) == 8) {
              if (*(int *)(unaff_r8 + 4) != 0) goto LAB_0ca0feb4;
              if (*(int *)(unaff_r8 + 8) != 0) goto LAB_0ca0feb4;
            }
            FUN_0ca0fa34();
            FUN_0ca0fa34(*(undefined4 *)(unaff_r8 + 8));
            if (((*(ushort *)(unaff_r8 + 0x10) & 0xf) == 8) && (*(int *)(unaff_r8 + 0x14) != 0)) {
              FUN_0ca57f88();
            }
            FUN_0ca57f88(unaff_r8);
          }
          if ((puVar9[4] & 0xf) == 8) goto LAB_0ca0fda0;
        }
        FUN_0ca57f88(puVar9);
        puVar9 = *(uint **)(iVar8 + 8);
        if (puVar9 != (uint *)0x0) {
LAB_0ca0fb08:
          unaff_r8 = puVar9[1];
          if ((puVar9[4] & 0xf) == 8) {
            if (unaff_r8 != 0) goto LAB_0ca0feb4;
            if (puVar9[2] != 0) goto LAB_0ca0feb4;
LAB_0ca0fdba:
            if (puVar9[5] != 0) {
              FUN_0ca57f88();
            }
          }
          else if (unaff_r8 == 0) {
            unaff_r8 = puVar9[2];
            if (unaff_r8 != 0) goto LAB_0ca0fb5c;
          }
          else {
            if ((*(ushort *)(unaff_r8 + 0x10) & 0xf) == 8) {
              if (*(int *)(unaff_r8 + 4) != 0) goto LAB_0ca0feb4;
              if (*(int *)(unaff_r8 + 8) != 0) goto LAB_0ca0feb4;
            }
            FUN_0ca0fa34();
            FUN_0ca0fa34(*(undefined4 *)(unaff_r8 + 8));
            if (((*(ushort *)(unaff_r8 + 0x10) & 0xf) == 8) && (*(int *)(unaff_r8 + 0x14) != 0)) {
              FUN_0ca57f88();
            }
            FUN_0ca57f88(unaff_r8);
            unaff_r8 = puVar9[2];
            if (unaff_r8 != 0) {
LAB_0ca0fb5c:
              if ((*(ushort *)(unaff_r8 + 0x10) & 0xf) == 8) {
                if (*(int *)(unaff_r8 + 4) != 0) goto LAB_0ca0feb4;
                if (*(int *)(unaff_r8 + 8) != 0) goto LAB_0ca0feb4;
              }
              FUN_0ca0fa34();
              FUN_0ca0fa34(*(undefined4 *)(unaff_r8 + 8));
              if (((*(ushort *)(unaff_r8 + 0x10) & 0xf) == 8) && (*(int *)(unaff_r8 + 0x14) != 0)) {
                FUN_0ca57f88();
              }
              FUN_0ca57f88(unaff_r8);
            }
            if ((puVar9[4] & 0xf) == 8) goto LAB_0ca0fdba;
          }
          FUN_0ca57f88(puVar9);
        }
        if ((*(ushort *)(iVar8 + 0x10) & 0xf) == 8) goto LAB_0ca0fe4c;
      }
      FUN_0ca57f88(iVar8);
      iVar8 = *(int *)(param_1 + 8);
      if (iVar8 != 0) goto LAB_0ca0fbba;
    }
    uVar6 = *(ushort *)(param_1 + 0x10) & 0xf;
    cVar16 = SBORROW4(uVar6,8);
    cVar15 = (int)(uVar6 - 8) < 0;
    if (uVar6 != 8) goto FUN_0ca56d98;
  }
  cVar15 = *(int *)(param_1 + 0x14) < 0;
  cVar16 = '\0';
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_0ca57f88();
  }
FUN_0ca56d98:
  puVar9 = puRam20133f48;
  uVar6 = 0x20133f48;
  if (param_1 == 0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar8 = FUN_0ca57a5c();
  if (iVar8 == 0) {
    uVar13 = 0xca56dc5;
    uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar8 = (int)((ulonglong)uVar17 >> 0x20);
    puVar3 = (uint *)uVar17;
    if (cVar15 != cVar16) goto code_r0x0ca56e66;
    puStack_20 = puVar9;
    puVar11 = &uStack_28;
    uVar4 = puVar3[1] & 0xfffffffc;
    uStack_28 = uVar6;
    uStack_24 = param_1;
    if ((puVar3[1] & 1) == 0) {
      if (0xf < uVar4) {
        param_1 = puVar3[3];
        puVar9 = *(uint **)(param_1 + 8);
        if (puVar9 != puVar3) goto LAB_0ca56e2e;
        param_1 = *(uint *)(param_1 + 4);
        if (uVar4 < (param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = puVar9[2];
        if (param_1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar8 = (int)((ulonglong)uVar17 >> 0x20);
        *(uint *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + uVar4;
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        puVar9 = *(uint **)((int)uVar17 + 4);
        if (*(uint **)(iVar8 + 0xc) < puVar9) {
          *(uint *)(iVar8 + 0xc) = uVar4;
        }
        return puVar9;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar4) {
      puVar9 = (uint *)(*(int *)(iVar8 + 8) + 1);
      *(uint **)(iVar8 + 8) = puVar9;
      *(uint *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + uVar4;
      return puVar9;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_1 + 0xc);
      cVar15 = SBORROW4((int)unaff_r6,(int)puVar9);
      if (unaff_r6 == puVar9) {
        if (*(uint *)(param_1 + 4) < 4) goto LAB_0ca56e04;
        param_1 = *(uint *)(param_1 + 4) & 0xfffffffc;
        cVar15 = SBORROW4(param_1,uVar4);
        if (uVar4 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar16 = '\0';
      uVar13 = 0xca56e63;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar11;
      if (cVar16 != cVar15) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar8 = (int)((ulonglong)uVar17 >> 0x20);
      puVar3 = (uint *)uVar17;
      *(undefined4 *)((int)puVar2 + -4) = uVar13;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar9;
      *(uint *)((int)puVar2 + -0x14) = param_1;
      puVar11 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar8);
      FUN_0ca572b0(iVar8,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar10 = *(int *)(iVar8 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar7 = *(int *)(iVar8 + 0x18);
      uVar13 = *(undefined4 *)(iVar8 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar10 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar7 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar13);
      uVar4 = *(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c);
      cVar15 = SBORROW4(uVar4,*(uint *)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (uVar4 == *(uint *)((int)puVar2 + -0x50)) {
        uVar6 = *(uint *)((int)puVar2 + -0x4c);
        uVar4 = *(uint *)((int)puVar2 + -0x48);
        uVar5 = *(uint *)((int)puVar2 + -0x44);
        *puVar3 = *(uint *)((int)puVar2 + -0x50);
        puVar3[1] = uVar6;
        puVar3[2] = uVar4;
        puVar3[3] = uVar5;
        uVar6 = *(uint *)((int)puVar2 + -0x3c);
        uVar4 = *(uint *)((int)puVar2 + -0x38);
        puVar3[4] = *(uint *)((int)puVar2 + -0x40);
        puVar3[5] = uVar6;
        puVar3[6] = uVar4;
        return puVar3;
      }
      uVar14 = 0xca56ef3;
      uVar13 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar9 = (uint *)0x0;
      param_1 = 0;
      if (cVar15 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar14;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar13,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar9 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar9;
      }
    } while( true );
  }
  if ((puVar9[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar8 = FUN_0ca42594(puVar9);
    if (iVar8 < 0) {
      uVar4 = 0;
      iVar8 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar9,param_1);
      uVar4 = *(uint *)(param_1 - 4);
      unaff_r6 = (uint *)(uVar4 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar6 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,unaff_r4);
        iVar8 = FUN_0ca42720(puVar9);
        if (iVar8 < 0) goto LAB_0ca56cc4;
        puVar9 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar9;
      }
      *(uint *)(param_1 - 4) = uVar4 & 0xfffffffe;
      uVar4 = uVar4 & 0xfffffffc;
      iVar8 = param_1 - 8;
      puVar9[7] = puVar9[7] - uVar4;
      puVar2 = (uint *)(iVar8 + uVar4);
      uVar6 = puVar2[1];
      if ((int)(uVar6 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar6 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar4;
        puVar2[1] = uVar6 | 2;
      }
      else {
        uVar6 = uVar6 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar6);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar6) != uVar6) goto LAB_0ca56cd8;
        uVar5 = puVar2[3];
        if (uVar5 == 0) goto LAB_0ca56d04;
        uVar12 = puVar2[2];
        *(uint *)(uVar5 + 8) = uVar12;
        if (uVar12 != 0) {
          *(uint *)(uVar12 + 0xc) = puVar2[3];
        }
        uVar4 = uVar4 + uVar6;
        *(uint *)(param_1 - 4) = *(uint *)(param_1 - 4) & 3 | uVar4;
        *unaff_r6 = uVar4;
        puVar2 = unaff_r6;
      }
      if (*(int *)(param_1 - 4) << 0x1e < 0) {
        iVar8 = iVar8 - *(uint *)(param_1 - 8);
        uVar6 = *(uint *)(iVar8 + 4);
        unaff_r6 = (uint *)(uVar6 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_1 - 8) != (uVar6 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar5 = *(uint *)(iVar8 + 0xc);
        if (uVar5 == 0) goto LAB_0ca56d0c;
        iVar10 = *(int *)(iVar8 + 8);
        *(int *)(uVar5 + 8) = iVar10;
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar8 + 0xc);
        }
        uVar4 = uVar4 + (uVar6 & 0xfffffffc);
        *(uint *)(iVar8 + 4) = *(uint *)(iVar8 + 4) & 3 | uVar4;
        *puVar2 = uVar4;
      }
      uVar4 = *(uint *)(iVar8 + 4);
      uVar5 = uVar4 & 0xfffffffc;
      uVar6 = uVar4;
      if (uVar5 < 0x10) goto LAB_0ca56cec;
      uVar6 = uVar4 << 0x1f;
      if ((int)uVar6 < 0) goto LAB_0ca56cf8;
      if (uVar5 < 0x400000) {
        iVar7 = (0x1f - LZCOUNT(uVar4 >> 4)) * 0x10;
        iVar10 = iVar7 + 0x2c;
      }
      else {
        iVar10 = 0x14c;
        iVar7 = 0x120;
      }
      uVar6 = iVar7 + (int)puVar9;
      uVar17 = CONCAT44(iVar10 + (int)puVar9,iVar8);
      uVar12 = iVar10 + (int)puVar9;
      uVar1 = *(uint *)(uVar6 + 0x34);
      if (*(uint *)(uVar6 + 0x34) == 0) {
        uVar5 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar4 = uVar1;
        uVar6 = *(uint *)(uVar4 + 4);
        if ((uVar6 == 0) || (uVar6 = uVar6 & 0xfffffffc, uVar5 <= uVar6)) {
          *(int *)(uVar12 + 8) = iVar8;
          *(uint *)(iVar8 + 8) = uVar4;
          *(uint *)(iVar8 + 0xc) = uVar12;
          *(int *)(uVar4 + 0xc) = iVar8;
          goto LAB_0ca56be2;
        }
        uVar6 = *(uint *)(uVar4 + 8);
        uVar12 = uVar4;
        uVar1 = uVar6;
      } while (uVar6 != 0);
    }
    *(int *)(uVar4 + 8) = iVar8;
    *(uint *)(iVar8 + 8) = uVar6;
    *(uint *)(iVar8 + 0xc) = uVar4;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar9), (int)puVar2 < 0) {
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
      uVar5 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar8 = (int)uVar17;
      *(int *)(uVar6 + 0x34) = iVar8;
      *(uint *)(iVar8 + 8) = uVar5;
      *(int *)(iVar8 + 0xc) = (int)((ulonglong)uVar17 >> 0x20);
    }
  }
  return puVar2;
}


