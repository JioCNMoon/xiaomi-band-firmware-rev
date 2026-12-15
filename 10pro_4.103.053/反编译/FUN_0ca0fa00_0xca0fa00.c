// FUN_0ca0fa00 @ 0xca0fa00  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint ***** FUN_0ca0fa00(uint ******param_1,undefined4 param_2,undefined4 param_3,uint *****param_4)

{
  uint ****ppppuVar1;
  uint *****pppppuVar2;
  uint *****pppppuVar3;
  uint *****pppppuVar4;
  int iVar5;
  uint ****ppppuVar6;
  undefined4 uVar7;
  uint ****ppppuVar8;
  uint uVar9;
  uint ****ppppuVar10;
  int iVar11;
  int iVar12;
  uint ****ppppuVar13;
  uint *****unaff_r6;
  uint ****unaff_r8;
  uint ***pppuVar14;
  uint *****pppppuVar15;
  uint ******ppppppuVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint ***pppuStack_38;
  uint ****ppppuStack_34;
  uint ****ppppuStack_30;
  uint ****ppppuStack_2c;
  uint *****pppppuStack_28;
  uint *****pppppuStack_20;
  uint ******ppppppuVar20;
  
  FUN_0ca0f9a4();
  pppppuVar2 = (uint *****)FUN_0ca109e4(param_1);
  if ((int)pppppuVar2 < 0) {
LAB_0ca0fa1c:
    FUN_0ca0f9cc();
    return pppppuVar2;
  }
  pppppuVar3 = param_1[1];
  if (pppppuVar3 != (uint *****)0x0) {
    FUN_0ca0f9e0();
    goto LAB_0ca0fa1c;
  }
  pppppuVar4 = (uint *****)FUN_0ca3dfe4(0x2ccf8714,0x43);
  *(short *)(pppppuVar3 + 0xe) = (short)pppppuVar2;
  if (pppppuVar4 == (uint *****)0x0) {
    return (uint *****)0x0;
  }
  ppppuVar13 = pppppuVar4[1];
  ppppuStack_30 = (uint ****)param_4;
  ppppuStack_2c = (uint ****)pppppuVar2;
  pppppuStack_28 = (uint *****)param_1;
  pppppuStack_20 = (uint *****)&stack0xfffffff0;
  if (((uint)pppppuVar4[4] & 0xf) == 8) {
    pppppuVar2 = unaff_r6;
    if (ppppuVar13 != (uint ****)0x0) goto LAB_0ca0feb4;
    if (pppppuVar4[2] != (uint ****)0x0) goto LAB_0ca0feb4;
  }
  else {
    if (ppppuVar13 == (uint ****)0x0) {
      ppppuVar13 = pppppuVar4[2];
      cVar17 = (int)ppppuVar13 < 0;
      cVar18 = '\0';
      if (ppppuVar13 == (uint ****)0x0) goto FUN_0ca56d98;
LAB_0ca0fbba:
      pppppuVar2 = (uint *****)ppppuVar13[1];
      if (((uint)ppppuVar13[4] & 0xf) == 8) {
        if (pppppuVar2 != (uint *****)0x0) goto LAB_0ca0feb4;
        if (ppppuVar13[2] != (uint ***)0x0) goto LAB_0ca0feb4;
LAB_0ca0fe60:
        if (ppppuVar13[5] != (uint ***)0x0) {
          FUN_0ca57f88();
        }
      }
      else if (pppppuVar2 == (uint *****)0x0) {
        pppppuVar2 = (uint *****)ppppuVar13[2];
        if (pppppuVar2 != (uint *****)0x0) goto LAB_0ca0fc6c;
      }
      else {
        unaff_r8 = pppppuVar2[1];
        if (((uint)pppppuVar2[4] & 0xf) == 8) {
          if (unaff_r8 != (uint ****)0x0) goto LAB_0ca0feb4;
          if (pppppuVar2[2] != (uint ****)0x0) goto LAB_0ca0feb4;
LAB_0ca0fdd4:
          if (pppppuVar2[5] != (uint ****)0x0) {
            FUN_0ca57f88();
          }
        }
        else if (unaff_r8 == (uint ****)0x0) {
          unaff_r8 = pppppuVar2[2];
          if (unaff_r8 != (uint ****)0x0) goto LAB_0ca0fc22;
        }
        else {
          if (((uint)unaff_r8[4] & 0xf) == 8) {
            if (unaff_r8[1] != (uint ***)0x0) goto LAB_0ca0feb4;
            if (unaff_r8[2] != (uint ***)0x0) goto LAB_0ca0feb4;
          }
          FUN_0ca0fa34();
          FUN_0ca0fa34(unaff_r8[2]);
          if ((((uint)unaff_r8[4] & 0xf) == 8) && (unaff_r8[5] != (uint ***)0x0)) {
            FUN_0ca57f88();
          }
          FUN_0ca57f88(unaff_r8);
          unaff_r8 = pppppuVar2[2];
          if (unaff_r8 != (uint ****)0x0) {
LAB_0ca0fc22:
            if (((uint)unaff_r8[4] & 0xf) == 8) {
              if (unaff_r8[1] != (uint ***)0x0) goto LAB_0ca0feb4;
              if (unaff_r8[2] != (uint ***)0x0) goto LAB_0ca0feb4;
            }
            FUN_0ca0fa34();
            FUN_0ca0fa34(unaff_r8[2]);
            if ((((uint)unaff_r8[4] & 0xf) == 8) && (unaff_r8[5] != (uint ***)0x0)) {
              FUN_0ca57f88();
            }
            FUN_0ca57f88(unaff_r8);
          }
          if (((uint)pppppuVar2[4] & 0xf) == 8) goto LAB_0ca0fdd4;
        }
        FUN_0ca57f88(pppppuVar2);
        pppppuVar2 = (uint *****)ppppuVar13[2];
        if (pppppuVar2 != (uint *****)0x0) {
LAB_0ca0fc6c:
          unaff_r8 = pppppuVar2[1];
          if (((uint)pppppuVar2[4] & 0xf) == 8) {
            if (unaff_r8 != (uint ****)0x0) goto LAB_0ca0feb4;
            if (pppppuVar2[2] != (uint ****)0x0) goto LAB_0ca0feb4;
LAB_0ca0fe82:
            if (pppppuVar2[5] != (uint ****)0x0) {
              FUN_0ca57f88();
            }
          }
          else if (unaff_r8 == (uint ****)0x0) {
            unaff_r8 = pppppuVar2[2];
            if (unaff_r8 != (uint ****)0x0) goto LAB_0ca0fcf4;
          }
          else {
            pppuVar14 = unaff_r8[1];
            if (((uint)unaff_r8[4] & 0xf) == 8) {
              if (pppuVar14 != (uint ***)0x0) goto LAB_0ca0feb4;
              pppuVar14 = unaff_r8[2];
              if (pppuVar14 != (uint ***)0x0) goto LAB_0ca0feb4;
            }
            else {
              if (pppuVar14 != (uint ***)0x0) {
                if (((uint)pppuVar14[4] & 0xf) == 8) {
                  if (pppuVar14[1] != (uint **)0x0) goto LAB_0ca0feb4;
                  if (pppuVar14[2] != (uint **)0x0) goto LAB_0ca0feb4;
                }
                FUN_0ca0fa34();
                FUN_0ca0fa34(pppuVar14[2]);
                if ((((uint)pppuVar14[4] & 0xf) == 8) && (pppuVar14[5] != (uint **)0x0)) {
                  FUN_0ca57f88();
                }
                FUN_0ca57f88(pppuVar14);
              }
              pppuVar14 = unaff_r8[2];
            }
            FUN_0ca0fa34(pppuVar14);
            if (((uint)unaff_r8[4] & 0xf) == 8) goto LAB_0ca0febe;
            while( true ) {
              FUN_0ca57f88(unaff_r8);
              unaff_r8 = pppppuVar2[2];
              if (unaff_r8 == (uint ****)0x0) break;
LAB_0ca0fcf4:
              if ((((uint)unaff_r8[4] & 0xf) != 8) ||
                 ((unaff_r8[1] == (uint ***)0x0 && (unaff_r8[2] == (uint ***)0x0)))) {
                FUN_0ca0fa34();
                FUN_0ca0fa34(unaff_r8[2]);
                if ((((uint)unaff_r8[4] & 0xf) == 8) && (unaff_r8[5] != (uint ***)0x0)) {
                  FUN_0ca57f88();
                }
                FUN_0ca57f88(unaff_r8);
                break;
              }
LAB_0ca0feb4:
              FUN_0ca3dfe4(0x2ccf8738,0x3b,0);
LAB_0ca0febe:
              if (unaff_r8[5] != (uint ***)0x0) {
                FUN_0ca57f88();
              }
            }
            if (((uint)pppppuVar2[4] & 0xf) == 8) goto LAB_0ca0fe82;
          }
          FUN_0ca57f88(pppppuVar2);
        }
        if (((uint)ppppuVar13[4] & 0xf) == 8) goto LAB_0ca0fe60;
      }
      FUN_0ca57f88(ppppuVar13);
    }
    else {
      pppppuVar2 = (uint *****)ppppuVar13[1];
      if (((uint)ppppuVar13[4] & 0xf) == 8) {
        if (pppppuVar2 != (uint *****)0x0) goto LAB_0ca0feb4;
        if (ppppuVar13[2] != (uint ***)0x0) goto LAB_0ca0feb4;
LAB_0ca0fe4c:
        if (ppppuVar13[5] != (uint ***)0x0) {
          FUN_0ca57f88();
        }
      }
      else if (pppppuVar2 == (uint *****)0x0) {
        pppppuVar2 = (uint *****)ppppuVar13[2];
        if (pppppuVar2 != (uint *****)0x0) goto LAB_0ca0fb08;
      }
      else {
        unaff_r8 = pppppuVar2[1];
        if (((uint)pppppuVar2[4] & 0xf) == 8) {
          if (unaff_r8 != (uint ****)0x0) goto LAB_0ca0feb4;
          if (pppppuVar2[2] != (uint ****)0x0) goto LAB_0ca0feb4;
LAB_0ca0fda0:
          if (pppppuVar2[5] != (uint ****)0x0) {
            FUN_0ca57f88();
          }
        }
        else if (unaff_r8 == (uint ****)0x0) {
          unaff_r8 = pppppuVar2[2];
          if (unaff_r8 != (uint ****)0x0) goto LAB_0ca0fabe;
        }
        else {
          if (((uint)unaff_r8[4] & 0xf) == 8) {
            if (unaff_r8[1] != (uint ***)0x0) goto LAB_0ca0feb4;
            if (unaff_r8[2] != (uint ***)0x0) goto LAB_0ca0feb4;
          }
          FUN_0ca0fa34();
          FUN_0ca0fa34(unaff_r8[2]);
          if ((((uint)unaff_r8[4] & 0xf) == 8) && (unaff_r8[5] != (uint ***)0x0)) {
            FUN_0ca57f88();
          }
          FUN_0ca57f88(unaff_r8);
          unaff_r8 = pppppuVar2[2];
          if (unaff_r8 != (uint ****)0x0) {
LAB_0ca0fabe:
            if (((uint)unaff_r8[4] & 0xf) == 8) {
              if (unaff_r8[1] != (uint ***)0x0) goto LAB_0ca0feb4;
              if (unaff_r8[2] != (uint ***)0x0) goto LAB_0ca0feb4;
            }
            FUN_0ca0fa34();
            FUN_0ca0fa34(unaff_r8[2]);
            if ((((uint)unaff_r8[4] & 0xf) == 8) && (unaff_r8[5] != (uint ***)0x0)) {
              FUN_0ca57f88();
            }
            FUN_0ca57f88(unaff_r8);
          }
          if (((uint)pppppuVar2[4] & 0xf) == 8) goto LAB_0ca0fda0;
        }
        FUN_0ca57f88(pppppuVar2);
        pppppuVar2 = (uint *****)ppppuVar13[2];
        if (pppppuVar2 != (uint *****)0x0) {
LAB_0ca0fb08:
          unaff_r8 = pppppuVar2[1];
          if (((uint)pppppuVar2[4] & 0xf) == 8) {
            if (unaff_r8 != (uint ****)0x0) goto LAB_0ca0feb4;
            if (pppppuVar2[2] != (uint ****)0x0) goto LAB_0ca0feb4;
LAB_0ca0fdba:
            if (pppppuVar2[5] != (uint ****)0x0) {
              FUN_0ca57f88();
            }
          }
          else if (unaff_r8 == (uint ****)0x0) {
            unaff_r8 = pppppuVar2[2];
            if (unaff_r8 != (uint ****)0x0) goto LAB_0ca0fb5c;
          }
          else {
            if (((uint)unaff_r8[4] & 0xf) == 8) {
              if (unaff_r8[1] != (uint ***)0x0) goto LAB_0ca0feb4;
              if (unaff_r8[2] != (uint ***)0x0) goto LAB_0ca0feb4;
            }
            FUN_0ca0fa34();
            FUN_0ca0fa34(unaff_r8[2]);
            if ((((uint)unaff_r8[4] & 0xf) == 8) && (unaff_r8[5] != (uint ***)0x0)) {
              FUN_0ca57f88();
            }
            FUN_0ca57f88(unaff_r8);
            unaff_r8 = pppppuVar2[2];
            if (unaff_r8 != (uint ****)0x0) {
LAB_0ca0fb5c:
              if (((uint)unaff_r8[4] & 0xf) == 8) {
                if (unaff_r8[1] != (uint ***)0x0) goto LAB_0ca0feb4;
                if (unaff_r8[2] != (uint ***)0x0) goto LAB_0ca0feb4;
              }
              FUN_0ca0fa34();
              FUN_0ca0fa34(unaff_r8[2]);
              if ((((uint)unaff_r8[4] & 0xf) == 8) && (unaff_r8[5] != (uint ***)0x0)) {
                FUN_0ca57f88();
              }
              FUN_0ca57f88(unaff_r8);
            }
            if (((uint)pppppuVar2[4] & 0xf) == 8) goto LAB_0ca0fdba;
          }
          FUN_0ca57f88(pppppuVar2);
        }
        if (((uint)ppppuVar13[4] & 0xf) == 8) goto LAB_0ca0fe4c;
      }
      FUN_0ca57f88(ppppuVar13);
      ppppuVar13 = pppppuVar4[2];
      if (ppppuVar13 != (uint ****)0x0) goto LAB_0ca0fbba;
    }
    uVar9 = *(ushort *)(pppppuVar4 + 4) & 0xf;
    cVar18 = SBORROW4(uVar9,8);
    cVar17 = (int)(uVar9 - 8) < 0;
    if (uVar9 != 8) goto FUN_0ca56d98;
  }
  cVar17 = (int)pppppuVar4[5] < 0;
  cVar18 = '\0';
  if (pppppuVar4[5] != (uint ****)0x0) {
    FUN_0ca57f88();
  }
FUN_0ca56d98:
  pppppuVar2 = pppppuRam20133f48;
  ppppuVar13 = (uint ****)0x20133f48;
  if (pppppuVar4 == (uint *****)0x0) {
    return pppppuRam20133f48;
  }
  ppppppuVar20 = (uint ******)pppppuStack_28;
  ppppppuVar16 = &pppppuStack_20;
  pppppuStack_20 = (uint *****)ppppuStack_2c;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    pppppuVar15 = (uint *****)0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar19 >> 0x20);
    pppppuVar3 = (uint *****)uVar19;
    if (cVar17 != cVar18) goto code_r0x0ca56e66;
    ppppuStack_30 = (uint ****)pppppuVar2;
    ppppppuVar20 = (uint ******)&pppuStack_38;
    pppppuVar15 = (uint *****)((uint)pppppuVar3[1] & 0xfffffffc);
    pppuStack_38 = (uint ***)ppppuVar13;
    ppppuStack_34 = (uint ****)pppppuVar4;
    ppppuStack_2c = (uint ****)unaff_r6;
    pppppuStack_28 = (uint *****)ppppppuVar16;
    if (((uint)pppppuVar3[1] & 1) == 0) {
      if ((uint *****)0xf < pppppuVar15) {
        pppppuVar4 = (uint *****)pppppuVar3[3];
        pppppuVar2 = (uint *****)pppppuVar4[2];
        if (pppppuVar2 != pppppuVar3) goto LAB_0ca56e2e;
        pppppuVar4 = (uint *****)pppppuVar4[1];
        if (pppppuVar15 < (uint *****)((uint)pppppuVar4 & 0xfffffffc)) goto LAB_0ca56e36;
        pppppuVar4 = (uint *****)pppppuVar2[2];
        if (pppppuVar4 != (uint *****)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)pppppuVar15;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        pppppuVar2 = *(uint ******)((int)uVar19 + 4);
        if (*(uint ******)(iVar5 + 0xc) < pppppuVar2) {
          *(uint ******)(iVar5 + 0xc) = pppppuVar15;
        }
        return pppppuVar2;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *****)0x7 < pppppuVar15) {
      pppppuVar2 = (uint *****)(*(int *)(iVar5 + 8) + 1);
      *(uint ******)(iVar5 + 8) = pppppuVar2;
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)pppppuVar15;
      return pppppuVar2;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *****)pppppuVar4[3];
      cVar17 = SBORROW4((int)unaff_r6,(int)pppppuVar2);
      if (unaff_r6 == pppppuVar2) {
        if (pppppuVar4[1] < (uint ****)0x4) goto LAB_0ca56e04;
        pppppuVar4 = (uint *****)((uint)pppppuVar4[1] & 0xfffffffc);
        cVar17 = SBORROW4((int)pppppuVar4,(int)pppppuVar15);
        if (pppppuVar15 <= pppppuVar4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      pppppuVar15 = (uint *****)0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      ppppppuVar16 = ppppppuVar20;
      if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar19 >> 0x20);
      pppppuVar3 = (uint *****)uVar19;
      ppppppuVar16[-1] = pppppuVar15;
      ppppppuVar16[-2] = (uint *****)ppppppuVar16;
      ppppppuVar16[-3] = unaff_r6;
      ppppppuVar16[-4] = pppppuVar2;
      ppppppuVar16[-5] = pppppuVar4;
      ppppppuVar20 = ppppppuVar16 + -0x14;
      ppppppuVar16[-0x13] = (uint *****)0x0;
      ppppppuVar16[-0x12] = (uint *****)0x0;
      ppppppuVar16[-0x11] = (uint *****)0x0;
      ppppppuVar16[-0x10] = (uint *****)0x0;
      ppppppuVar16[-0xf] = (uint *****)0x0;
      ppppppuVar16[-0xe] = (uint *****)0x0;
      ppppppuVar16[-0x14] = (uint *****)0x0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,ppppppuVar16 + -0x14);
      iVar11 = *(int *)(iVar5 + 0x14);
      ppppppuVar16[-0x10] = ppppppuVar16[-0x10] + 0x5c;
      iVar12 = *(int *)(iVar5 + 0x18);
      uVar7 = *(undefined4 *)(iVar5 + 0x164);
      ppppppuVar16[-0x14] = (uint *****)(iVar11 + 0x170);
      ppppppuVar16[-0xe] = (uint *****)(iVar12 + 0x170);
      FUN_0ca56148(ppppppuVar16 + -0xd,uVar7);
      pppppuVar15 = (uint *****)((int)ppppppuVar16[-0x10] + (int)ppppppuVar16[-0xf]);
      cVar17 = SBORROW4((int)pppppuVar15,(int)ppppppuVar16[-0x14]);
      ppppppuVar16[-0x10] = (uint *****)((int)ppppppuVar16[-0x10] - (int)ppppppuVar16[-8]);
      ppppppuVar16[-0xf] = (uint *****)((int)ppppppuVar16[-8] + (int)ppppppuVar16[-0xf]);
      if (pppppuVar15 == ppppppuVar16[-0x14]) {
        pppppuVar2 = ppppppuVar16[-0x13];
        pppppuVar4 = ppppppuVar16[-0x12];
        pppppuVar15 = ppppppuVar16[-0x11];
        *pppppuVar3 = (uint ****)ppppppuVar16[-0x14];
        pppppuVar3[1] = (uint ****)pppppuVar2;
        pppppuVar3[2] = (uint ****)pppppuVar4;
        pppppuVar3[3] = (uint ****)pppppuVar15;
        pppppuVar2 = ppppppuVar16[-0xf];
        pppppuVar4 = ppppppuVar16[-0xe];
        pppppuVar3[4] = (uint ****)ppppppuVar16[-0x10];
        pppppuVar3[5] = (uint ****)pppppuVar2;
        pppppuVar3[6] = (uint ****)pppppuVar4;
        return pppppuVar3;
      }
      pppppuVar3 = (uint *****)0xca56ef3;
      uVar7 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      pppppuVar2 = (uint *****)0x0;
      pppppuVar4 = (uint *****)0x0;
      if (cVar17 == '\0') {
        ppppppuVar16[-0x15] = pppppuVar3;
        ppppppuVar16[-0x16] = (uint *****)(ppppppuVar16 + -0x14);
        ppppppuVar16[-0x17] = (uint *****)0x0;
        FUN_0ca5553c(uVar7,ppppppuVar16 + -0x1f);
        ppppppuVar16[-0x22] = ppppppuVar16[-0x1b];
        ppppppuVar16[-0x23] = ppppppuVar16[-0x1e];
        ppppppuVar16[-0x24] = ppppppuVar16[-0x1d];
        ppppppuVar16[-0x25] = ppppppuVar16[-0x1f];
        ppppppuVar16[-0x26] = ppppppuVar16[-0x1c];
        pppppuVar2 = (uint *****)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return pppppuVar2;
      }
    } while( true );
  }
  pppppuStack_20 = (uint *****)ppppppuVar20;
  if ((pppppuVar2[0x59] == (uint ****)0x0) ||
     (pppppuVar3 = (uint *****)FUN_0ca55ee0(), (int)pppppuVar3 < 0)) {
    iVar5 = FUN_0ca42594(pppppuVar2);
    if (iVar5 < 0) {
      ppppuVar6 = (uint ****)0x0;
      pppppuVar3 = (uint *****)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(pppppuVar2,pppppuVar4);
      ppppuVar6 = pppppuVar4[-1];
      unaff_r6 = (uint *****)((uint)ppppuVar6 & 1);
      if (unaff_r6 == (uint *****)0x0) {
        func_0x0cbbb510(&uStack_48,0,0x20);
        FUN_0c9e8620(0,&uStack_48,8,0);
        ppppuVar13 = (uint ****)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,pppppuVar4,uStack_48,uStack_44,uStack_40,
                     uStack_3c,pppuStack_38,ppppuStack_34,ppppuStack_30,ppppuStack_2c);
        iVar5 = FUN_0ca42720(pppppuVar2);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        pppppuVar2 = (uint *****)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return pppppuVar2;
      }
      pppppuVar4[-1] = (uint ****)((uint)ppppuVar6 & 0xfffffffe);
      ppppuVar6 = (uint ****)((uint)ppppuVar6 & 0xfffffffc);
      pppppuVar3 = pppppuVar4 + -2;
      pppppuVar2[7] = (uint ****)((int)pppppuVar2[7] - (int)ppppuVar6);
      pppppuVar15 = (uint *****)((int)pppppuVar3 + (int)ppppuVar6);
      ppppuVar13 = pppppuVar15[1];
      if ((int)ppppuVar13 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *****)((int)ppppuVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *pppppuVar15 = ppppuVar6;
        pppppuVar15[1] = (uint ****)((uint)ppppuVar13 | 2);
      }
      else {
        ppppuVar13 = (uint ****)((uint)ppppuVar13 & 0xfffffffc);
        unaff_r6 = (uint *****)((int)pppppuVar15 + (int)ppppuVar13);
        if (-1 < (int)unaff_r6[1] << 0x1e) goto LAB_0ca56cd8;
        if (*(uint *****)((int)pppppuVar15 + (int)ppppuVar13) != ppppuVar13) goto LAB_0ca56cd8;
        ppppuVar8 = pppppuVar15[3];
        if (ppppuVar8 == (uint ****)0x0) goto LAB_0ca56d04;
        ppppuVar10 = pppppuVar15[2];
        ppppuVar8[2] = (uint ***)ppppuVar10;
        if (ppppuVar10 != (uint ****)0x0) {
          ppppuVar10[3] = (uint ***)pppppuVar15[3];
        }
        ppppuVar6 = (uint ****)((int)ppppuVar6 + (int)ppppuVar13);
        pppppuVar4[-1] = (uint ****)((uint)pppppuVar4[-1] & 3 | (uint)ppppuVar6);
        *unaff_r6 = ppppuVar6;
        pppppuVar15 = unaff_r6;
      }
      if ((int)pppppuVar4[-1] << 0x1e < 0) {
        pppppuVar3 = (uint *****)((int)pppppuVar3 - (int)pppppuVar4[-2]);
        ppppuVar13 = pppppuVar3[1];
        unaff_r6 = (uint *****)((int)ppppuVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (pppppuVar4[-2] != (uint ****)((uint)ppppuVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        ppppuVar8 = pppppuVar3[3];
        if (ppppuVar8 == (uint ****)0x0) goto LAB_0ca56d0c;
        ppppuVar10 = pppppuVar3[2];
        ppppuVar8[2] = (uint ***)ppppuVar10;
        if (ppppuVar10 != (uint ****)0x0) {
          ppppuVar10[3] = (uint ***)pppppuVar3[3];
        }
        ppppuVar6 = (uint ****)((int)ppppuVar6 + (int)((uint)ppppuVar13 & 0xfffffffc));
        pppppuVar3[1] = (uint ****)((uint)pppppuVar3[1] & 3 | (uint)ppppuVar6);
        *pppppuVar15 = ppppuVar6;
      }
      ppppuVar6 = pppppuVar3[1];
      ppppuVar8 = (uint ****)((uint)ppppuVar6 & 0xfffffffc);
      ppppuVar13 = ppppuVar6;
      if (ppppuVar8 < (uint ****)0x10) goto LAB_0ca56cec;
      ppppuVar13 = (uint ****)((int)ppppuVar6 << 0x1f);
      if ((int)ppppuVar13 < 0) goto LAB_0ca56cf8;
      if (ppppuVar8 < (uint ****)0x400000) {
        iVar11 = (0x1f - LZCOUNT((uint)ppppuVar6 >> 4)) * 0x10;
        iVar5 = iVar11 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar11 = 0x120;
      }
      ppppuVar13 = (uint ****)(iVar11 + (int)pppppuVar2);
      uVar19 = CONCAT44((uint ****)(iVar5 + (int)pppppuVar2),pppppuVar3);
      ppppuVar10 = (uint ****)(iVar5 + (int)pppppuVar2);
      ppppuVar1 = (uint ****)ppppuVar13[0xd];
      if ((uint ****)ppppuVar13[0xd] == (uint ****)0x0) {
        ppppuVar8 = (uint ****)0x0;
        goto LAB_0ca56d14;
      }
      do {
        ppppuVar6 = ppppuVar1;
        ppppuVar13 = (uint ****)ppppuVar6[1];
        if ((ppppuVar13 == (uint ****)0x0) ||
           (ppppuVar13 = (uint ****)((uint)ppppuVar13 & 0xfffffffc), ppppuVar8 <= ppppuVar13)) {
          ppppuVar10[2] = (uint ***)pppppuVar3;
          pppppuVar3[2] = ppppuVar6;
          pppppuVar3[3] = ppppuVar10;
          ppppuVar6[3] = (uint ***)pppppuVar3;
          goto LAB_0ca56be2;
        }
        ppppuVar13 = (uint ****)ppppuVar6[2];
        ppppuVar10 = ppppuVar6;
        ppppuVar1 = ppppuVar13;
      } while (ppppuVar13 != (uint ****)0x0);
    }
    ppppuVar6[2] = (uint ***)pppppuVar3;
    pppppuVar3[2] = ppppuVar13;
    pppppuVar3[3] = ppppuVar6;
LAB_0ca56be2:
    while (pppppuVar3 = (uint *****)FUN_0ca42720(pppppuVar2), (int)pppppuVar3 < 0) {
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
      ppppuVar8 = (uint ****)0x0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      pppuVar14 = (uint ***)uVar19;
      ppppuVar13[0xd] = pppuVar14;
      pppuVar14[2] = (uint **)ppppuVar8;
      pppuVar14[3] = (uint **)((ulonglong)uVar19 >> 0x20);
    }
  }
  return pppppuVar3;
}


