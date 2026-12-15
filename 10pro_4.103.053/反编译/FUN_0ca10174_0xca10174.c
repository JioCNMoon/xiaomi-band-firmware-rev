// FUN_0ca10174 @ 0xca10174  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0ca10174(uint *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint *puVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined1 *puVar14;
  undefined4 unaff_r4;
  int *piVar15;
  uint *unaff_r6;
  uint unaff_r8;
  int iVar16;
  uint *puVar17;
  undefined1 **ppuVar18;
  undefined1 **ppuVar19;
  undefined1 *puVar20;
  char cVar21;
  char cVar22;
  undefined8 uVar23;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined1 *puStack_10;
  
  if (param_1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  uVar4 = param_1[3];
  param_1[3] = uVar4 - 1;
  if (1 < (int)uVar4) {
    return param_1;
  }
  puVar9 = (uint *)param_1[1];
  if (puVar9 != (uint *)0x0) {
    iStack_34 = FUN_0ca3dfe4(0x2ccf875c,0x3b,0);
    *(short *)((int)puVar9 + 0x3a) = (short)unaff_r4;
    if (iStack_34 == 0) {
      return (uint *)0xfffffffe;
    }
    puStack_30 = (undefined4 *)0x0;
    iStack_2c = 0;
    uStack_28 = 0;
    puStack_24 = (uint *)0x0;
    puStack_20 = (uint *)0x0;
    puStack_10 = &stack0xfffffff8;
    iVar16 = FUN_0ca109e4(&iStack_34);
    puVar1 = puStack_30;
    if (iVar16 < 0) {
      if (puStack_20 != (uint *)0x0) {
        FUN_0ca42c48();
      }
      return (uint *)0xfffffffe;
    }
    if (puStack_30 == (undefined4 *)0x0) goto LAB_0ca1027e;
    if (iStack_2c == 0) {
      if (uStack_28 != 0) {
        *(undefined4 *)(uStack_28 + 8) = puStack_30[1];
        goto LAB_0ca101f0;
      }
LAB_0ca10298:
      FUN_0ca3dfe4(0x2ccf8784,0x60);
    }
    else {
      *(undefined4 *)(iStack_2c + 4) = puStack_30[1];
LAB_0ca101f0:
      *puStack_30 = 0;
      puStack_30[1] = 0;
      piVar15 = puStack_30 + 3;
      *piVar15 = *piVar15 + -1;
      if ((*(ushort *)(puStack_30 + 4) & 0xf) == 0xc) {
        piVar10 = (int *)(puStack_30[8] + 0xc);
        if (puStack_30[8] == 0) {
          FUN_0ca3dfe4(0x2ccf8784,0x74,0);
          goto LAB_0ca10298;
        }
        iVar16 = *piVar10 + -0x10000;
        *piVar10 = iVar16;
        if (iVar16 == 0) {
          FUN_0ca0fa34();
        }
      }
      if (puStack_20 != (uint *)0x0) {
        FUN_0ca42c48();
      }
      if (*piVar15 == 0) {
        if (puVar1[1] == 0) {
          FUN_0ca0fa34(puVar1);
          return (uint *)0x0;
        }
        FUN_0ca3dfe4(0x2ccf8784,0xb5);
LAB_0ca1027e:
        FUN_0ca3dfe4(0x2ccf8784,0x51,puVar1);
        return (uint *)0xfffffffe;
      }
    }
    return (uint *)0xfffffff0;
  }
  if (param_1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  uVar4 = param_1[1];
  puStack_20 = puVar9;
  if ((param_1[4] & 0xf) == 8) {
    puVar9 = unaff_r6;
    if (uVar4 != 0) goto LAB_0ca0feb4;
    if (param_1[2] != 0) goto LAB_0ca0feb4;
  }
  else {
    if (uVar4 == 0) {
      uVar4 = param_1[2];
      cVar21 = (int)uVar4 < 0;
      cVar22 = '\0';
      if (uVar4 == 0) goto FUN_0ca56d98;
LAB_0ca0fbba:
      puVar9 = *(uint **)(uVar4 + 4);
      if ((*(ushort *)(uVar4 + 0x10) & 0xf) == 8) {
        if (puVar9 != (uint *)0x0) goto LAB_0ca0feb4;
        if (*(int *)(uVar4 + 8) != 0) goto LAB_0ca0feb4;
LAB_0ca0fe60:
        if (*(int *)(uVar4 + 0x14) != 0) {
          FUN_0ca57f88();
        }
      }
      else if (puVar9 == (uint *)0x0) {
        puVar9 = *(uint **)(uVar4 + 8);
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
        puVar9 = *(uint **)(uVar4 + 8);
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
            iVar16 = *(int *)(unaff_r8 + 4);
            if ((*(ushort *)(unaff_r8 + 0x10) & 0xf) == 8) {
              if (iVar16 != 0) goto LAB_0ca0feb4;
              iVar16 = *(int *)(unaff_r8 + 8);
              if (iVar16 != 0) goto LAB_0ca0feb4;
            }
            else {
              if (iVar16 != 0) {
                if ((*(ushort *)(iVar16 + 0x10) & 0xf) == 8) {
                  if (*(int *)(iVar16 + 4) != 0) goto LAB_0ca0feb4;
                  if (*(int *)(iVar16 + 8) != 0) goto LAB_0ca0feb4;
                }
                FUN_0ca0fa34();
                FUN_0ca0fa34(*(undefined4 *)(iVar16 + 8));
                if (((*(ushort *)(iVar16 + 0x10) & 0xf) == 8) && (*(int *)(iVar16 + 0x14) != 0)) {
                  FUN_0ca57f88();
                }
                FUN_0ca57f88(iVar16);
              }
              iVar16 = *(int *)(unaff_r8 + 8);
            }
            FUN_0ca0fa34(iVar16);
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
        if ((*(ushort *)(uVar4 + 0x10) & 0xf) == 8) goto LAB_0ca0fe60;
      }
      FUN_0ca57f88(uVar4);
    }
    else {
      puVar9 = *(uint **)(uVar4 + 4);
      if ((*(ushort *)(uVar4 + 0x10) & 0xf) == 8) {
        if (puVar9 != (uint *)0x0) goto LAB_0ca0feb4;
        if (*(int *)(uVar4 + 8) != 0) goto LAB_0ca0feb4;
LAB_0ca0fe4c:
        if (*(int *)(uVar4 + 0x14) != 0) {
          FUN_0ca57f88();
        }
      }
      else if (puVar9 == (uint *)0x0) {
        puVar9 = *(uint **)(uVar4 + 8);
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
        puVar9 = *(uint **)(uVar4 + 8);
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
        if ((*(ushort *)(uVar4 + 0x10) & 0xf) == 8) goto LAB_0ca0fe4c;
      }
      FUN_0ca57f88(uVar4);
      uVar4 = param_1[2];
      if (uVar4 != 0) goto LAB_0ca0fbba;
    }
    uVar4 = (ushort)param_1[4] & 0xf;
    cVar22 = SBORROW4(uVar4,8);
    cVar21 = (int)(uVar4 - 8) < 0;
    if (uVar4 != 8) goto FUN_0ca56d98;
  }
  cVar21 = (int)param_1[5] < 0;
  cVar22 = '\0';
  if (param_1[5] != 0) {
    FUN_0ca57f88();
  }
FUN_0ca56d98:
  puVar9 = puRam20133f48;
  uVar4 = 0x20133f48;
  if (param_1 == (uint *)0x0) {
    return puRam20133f48;
  }
  ppuVar19 = &puStack_10;
  iVar16 = FUN_0ca57a5c();
  if (iVar16 == 0) {
    puVar20 = (undefined1 *)0xca56dc5;
    uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar16 = (int)((ulonglong)uVar23 >> 0x20);
    puVar3 = (uint *)uVar23;
    if (cVar21 != cVar22) goto code_r0x0ca56e66;
    puStack_20 = puVar9;
    ppuVar18 = (undefined1 **)&uStack_28;
    puVar17 = (uint *)(puVar3[1] & 0xfffffffc);
    uStack_28 = uVar4;
    puStack_24 = param_1;
    if ((puVar3[1] & 1) == 0) {
      if ((uint *)0xf < puVar17) {
        param_1 = (uint *)puVar3[3];
        puVar9 = (uint *)param_1[2];
        if (puVar9 != puVar3) goto LAB_0ca56e2e;
        param_1 = (uint *)param_1[1];
        if (puVar17 < (uint *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = (uint *)puVar9[2];
        if (param_1 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar16 = (int)((ulonglong)uVar23 >> 0x20);
        *(undefined1 **)(iVar16 + 0x14) = (undefined1 *)(*(int *)(iVar16 + 0x14) + (int)puVar17);
        *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
        puVar9 = *(uint **)((int)uVar23 + 4);
        if (*(uint **)(iVar16 + 0xc) < puVar9) {
          *(uint **)(iVar16 + 0xc) = puVar17;
        }
        return puVar9;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar17) {
      puVar9 = (uint *)(*(int *)(iVar16 + 8) + 1);
      *(uint **)(iVar16 + 8) = puVar9;
      *(undefined1 **)(iVar16 + 0x10) = (undefined1 *)(*(int *)(iVar16 + 0x10) + (int)puVar17);
      return puVar9;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_1[3];
      cVar21 = SBORROW4((int)unaff_r6,(int)puVar9);
      if (unaff_r6 == puVar9) {
        if (param_1[1] < 4) goto LAB_0ca56e04;
        param_1 = (uint *)(param_1[1] & 0xfffffffc);
        cVar21 = SBORROW4((int)param_1,(int)puVar17);
        if (puVar17 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar22 = '\0';
      puVar20 = (undefined1 *)0xca56e63;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar19 = ppuVar18;
      if (cVar22 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar16 = (int)((ulonglong)uVar23 >> 0x20);
      puVar3 = (uint *)uVar23;
      ppuVar19[-1] = puVar20;
      ppuVar19[-2] = (undefined1 *)ppuVar19;
      ppuVar19[-3] = (undefined1 *)unaff_r6;
      ppuVar19[-4] = (undefined1 *)puVar9;
      ppuVar19[-5] = (undefined1 *)param_1;
      ppuVar18 = ppuVar19 + -0x14;
      ppuVar19[-0x13] = (undefined1 *)0x0;
      ppuVar19[-0x12] = (undefined1 *)0x0;
      ppuVar19[-0x11] = (undefined1 *)0x0;
      ppuVar19[-0x10] = (undefined1 *)0x0;
      ppuVar19[-0xf] = (undefined1 *)0x0;
      ppuVar19[-0xe] = (undefined1 *)0x0;
      ppuVar19[-0x14] = (undefined1 *)0x0;
      FUN_0ca56f38(iVar16);
      FUN_0ca572b0(iVar16,0xca56dc9,ppuVar19 + -0x14);
      iVar12 = *(int *)(iVar16 + 0x14);
      ppuVar19[-0x10] = ppuVar19[-0x10] + 0x170;
      iVar13 = *(int *)(iVar16 + 0x18);
      uVar6 = *(undefined4 *)(iVar16 + 0x164);
      ppuVar19[-0x14] = (undefined1 *)(iVar12 + 0x170);
      ppuVar19[-0xe] = (undefined1 *)(iVar13 + 0x170);
      FUN_0ca56148(ppuVar19 + -0xd,uVar6);
      puVar17 = (uint *)(ppuVar19[-0x10] + (int)ppuVar19[-0xf]);
      cVar21 = SBORROW4((int)puVar17,(int)ppuVar19[-0x14]);
      ppuVar19[-0x10] = ppuVar19[-0x10] + -(int)ppuVar19[-8];
      ppuVar19[-0xf] = ppuVar19[-8] + (int)ppuVar19[-0xf];
      if (puVar17 == (uint *)ppuVar19[-0x14]) {
        puVar20 = ppuVar19[-0x13];
        puVar8 = ppuVar19[-0x12];
        puVar14 = ppuVar19[-0x11];
        *puVar3 = (uint)ppuVar19[-0x14];
        puVar3[1] = (uint)puVar20;
        puVar3[2] = (uint)puVar8;
        puVar3[3] = (uint)puVar14;
        puVar20 = ppuVar19[-0xf];
        puVar8 = ppuVar19[-0xe];
        puVar3[4] = (uint)ppuVar19[-0x10];
        puVar3[5] = (uint)puVar20;
        puVar3[6] = (uint)puVar8;
        return puVar3;
      }
      puVar20 = (undefined1 *)0xca56ef3;
      uVar6 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar9 = (uint *)0x0;
      param_1 = (uint *)0x0;
      if (cVar21 == '\0') {
        ppuVar19[-0x15] = puVar20;
        ppuVar19[-0x16] = (undefined1 *)(ppuVar19 + -0x14);
        ppuVar19[-0x17] = (undefined1 *)0x0;
        FUN_0ca5553c(uVar6,ppuVar19 + -0x1f);
        ppuVar19[-0x22] = ppuVar19[-0x1b];
        ppuVar19[-0x23] = ppuVar19[-0x1e];
        ppuVar19[-0x24] = ppuVar19[-0x1d];
        ppuVar19[-0x25] = ppuVar19[-0x1f];
        ppuVar19[-0x26] = ppuVar19[-0x1c];
        puVar9 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar9;
      }
    } while( true );
  }
  if ((puVar9[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar16 = FUN_0ca42594(puVar9);
    if (iVar16 < 0) {
      uVar5 = 0;
      puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar9,param_1);
      uVar5 = param_1[-1];
      unaff_r6 = (uint *)(uVar5 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar4 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,iStack_34,puStack_30,iStack_2c
                     ,uStack_28,puStack_24,puStack_20,unaff_r4);
        iVar16 = FUN_0ca42720(puVar9);
        if (iVar16 < 0) goto LAB_0ca56cc4;
        puVar9 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar9;
      }
      param_1[-1] = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      puVar3 = param_1 + -2;
      puVar9[7] = puVar9[7] - uVar5;
      puVar17 = (uint *)((int)puVar3 + uVar5);
      uVar4 = puVar17[1];
      if ((int)(uVar4 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar4 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar17 = uVar5;
        puVar17[1] = uVar4 | 2;
      }
      else {
        uVar4 = uVar4 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar17 + uVar4);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar17 + uVar4) != uVar4) goto LAB_0ca56cd8;
        uVar7 = puVar17[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar11 = puVar17[2];
        *(uint *)(uVar7 + 8) = uVar11;
        if (uVar11 != 0) {
          *(uint *)(uVar11 + 0xc) = puVar17[3];
        }
        uVar5 = uVar5 + uVar4;
        param_1[-1] = param_1[-1] & 3 | uVar5;
        *unaff_r6 = uVar5;
        puVar17 = unaff_r6;
      }
      if ((int)(param_1[-1] << 0x1e) < 0) {
        puVar3 = (uint *)((int)puVar3 - param_1[-2]);
        uVar4 = puVar3[1];
        unaff_r6 = (uint *)(uVar4 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-2] != (uVar4 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = puVar3[3];
        if (uVar7 == 0) goto LAB_0ca56d0c;
        uVar11 = puVar3[2];
        *(uint *)(uVar7 + 8) = uVar11;
        if (uVar11 != 0) {
          *(uint *)(uVar11 + 0xc) = puVar3[3];
        }
        uVar5 = uVar5 + (uVar4 & 0xfffffffc);
        puVar3[1] = puVar3[1] & 3 | uVar5;
        *puVar17 = uVar5;
      }
      uVar5 = puVar3[1];
      uVar7 = uVar5 & 0xfffffffc;
      uVar4 = uVar5;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar4 = uVar5 << 0x1f;
      if ((int)uVar4 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
        iVar16 = iVar12 + 0x2c;
      }
      else {
        iVar16 = 0x14c;
        iVar12 = 0x120;
      }
      uVar4 = iVar12 + (int)puVar9;
      uVar23 = CONCAT44(iVar16 + (int)puVar9,puVar3);
      uVar11 = iVar16 + (int)puVar9;
      uVar2 = *(uint *)(uVar4 + 0x34);
      if (*(uint *)(uVar4 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar5 = uVar2;
        uVar4 = *(uint *)(uVar5 + 4);
        if ((uVar4 == 0) || (uVar4 = uVar4 & 0xfffffffc, uVar7 <= uVar4)) {
          *(uint **)(uVar11 + 8) = puVar3;
          puVar3[2] = uVar5;
          puVar3[3] = uVar11;
          *(uint **)(uVar5 + 0xc) = puVar3;
          goto LAB_0ca56be2;
        }
        uVar4 = *(uint *)(uVar5 + 8);
        uVar11 = uVar5;
        uVar2 = uVar4;
      } while (uVar4 != 0);
    }
    *(uint **)(uVar5 + 8) = puVar3;
    puVar3[2] = uVar4;
    puVar3[3] = uVar5;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar9), (int)puVar3 < 0) {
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
      uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar16 = (int)uVar23;
      *(int *)(uVar4 + 0x34) = iVar16;
      *(uint *)(iVar16 + 8) = uVar7;
      *(int *)(iVar16 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
    }
  }
  return puVar3;
}


