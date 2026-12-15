// FUN_0c36bbf0 @ 0xc36bbf0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint *****
FUN_0c36bbf0(uint ****param_1,uint *param_2,int param_3,undefined2 param_4,undefined2 param_5,
            undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint *****pppppuVar5;
  uint ****ppppuVar6;
  uint *****pppppuVar7;
  uint *****pppppuVar8;
  uint ****ppppuVar9;
  uint *****pppppuVar10;
  uint ***pppuVar11;
  uint ****ppppuVar12;
  int iVar13;
  uint ****ppppuVar14;
  uint ****ppppuVar15;
  int iVar16;
  int *piVar17;
  undefined4 uVar18;
  uint *****pppppuVar19;
  undefined4 uVar20;
  uint ****ppppuVar21;
  char cVar22;
  char cVar23;
  undefined8 uVar24;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint ***pppuStack_78;
  uint ***pppuStack_74;
  uint ****ppppuStack_70;
  uint ****ppppuStack_6c;
  uint ****ppppuStack_68;
  uint ****ppppuStack_64;
  uint ****ppppuStack_60;
  uint ****ppppuStack_5c;
  uint ***pppuStack_58;
  undefined4 uStack_54;
  uint **ppuStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [20];
  int *piStack_34;
  int iStack_30;
  uint ****ppppuStack_2c;
  undefined1 *puStack_28;
  
  pppppuVar5 = (uint *****)FUN_0ca57fd4(0x30);
  pppppuVar7 = pppppuVar5;
  if (pppppuVar5 != (uint *****)0x0) {
    uVar1 = param_2[1];
    ppppuVar6 = (uint ****)*param_2;
    *pppppuVar5 = param_1;
    pppppuVar5[1] = ppppuVar6;
    *(short *)(pppppuVar5 + 2) = (short)uVar1;
    *(undefined2 *)(pppppuVar5 + 3) = param_4;
    *(undefined2 *)((int)pppppuVar5 + 10) = param_5;
    pppppuVar7 = (uint *****)FUN_0ca4e878(param_6);
    pppppuVar5[7] = (uint ****)pppppuVar7;
    iVar2 = iRam20103018;
    if (param_3 == 0) {
      piVar3 = (int *)FUN_0ca57fd4(0x10);
      if (piVar3 != (int *)0x0) {
        piVar3[2] = 0xc36b6f5;
        piVar3[3] = (int)pppppuVar5;
        FUN_0c2799f4(iVar2 + 0x88);
        iVar13 = *(int *)(iVar2 + 0xcc);
        *piVar3 = iVar2 + 200;
        piVar3[1] = iVar13;
        **(int **)(iVar2 + 0xcc) = (int)piVar3;
        *(int **)(iVar2 + 0xcc) = piVar3;
        FUN_0c279a10(iVar2 + 0x88);
        piVar3 = (int *)(iVar2 + 0x80);
        if (*piVar3 != 0) {
          return (uint *****)0x0;
        }
        piVar17 = (int *)(iVar2 + 0x58);
        *piVar17 = *piVar17 + 1;
        iVar13 = *piVar3;
        *piVar3 = 1;
        if (iVar13 == 0) {
          uVar18 = *(undefined4 *)(*(int *)(iVar2 + 0x44) + 0x144);
          do {
            iVar2 = FUN_0ca2a76c(uVar18,0x2ccef414,1);
            if (iVar2 != -1) {
              if (iVar2 != 1) goto LAB_0c27ea96;
              goto LAB_0c27ea5e;
            }
            piVar3 = (int *)FUN_0ca40254();
          } while (*piVar3 == 4);
          while ((piVar3 = (int *)FUN_0ca40254(), *piVar3 != 0xb &&
                 (piVar3 = (int *)FUN_0ca40254(), *piVar3 != 0xb))) {
LAB_0c27ea96:
            FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
          }
        }
LAB_0c27ea5e:
        *piVar17 = *piVar17 + -1;
        return (uint *****)0x0;
      }
      piVar17 = piVar3;
      puVar4 = (undefined4 *)FUN_0ca3dfe4(0x2cbfa92c,0x140);
      pppuVar11 = (uint ***)&stack0x00000090;
      iStack_30 = iVar2;
      ppuStack_50 = (uint **)pppuVar11;
      piStack_4c = piVar17;
      piStack_34 = piVar3;
      ppppuStack_2c = (uint ****)pppppuVar5;
      puStack_28 = &stack0xffffffe0;
      FUN_0c279ae4(auStack_48,0);
      pppppuVar7 = (uint *****)*puVar4;
      ppppuVar6 = (uint ****)FUN_0ca57fd4(0x10);
      if (ppppuVar6 != (uint ****)0x0) {
        ppppuVar6[2] = (uint ***)&UNK_0c3490a5;
        ppppuVar6[3] = &ppuStack_50;
        FUN_0c2799f4(pppppuVar7 + 0x22);
        ppppuVar14 = pppppuVar7[0x33];
        *ppppuVar6 = (uint ***)(pppppuVar7 + 0x32);
        ppppuVar6[1] = (uint ***)ppppuVar14;
        *pppppuVar7[0x33] = (uint ***)ppppuVar6;
        pppppuVar7[0x33] = ppppuVar6;
        FUN_0c279a10(pppppuVar7 + 0x22);
        FUN_0c27ea2c(pppppuVar7 + 0x10);
        FUN_0c279b38(auStack_48);
        pppppuVar7 = (uint *****)FUN_0c279b00(auStack_48);
        return pppppuVar7;
      }
      uVar20 = 0xc349693;
      uVar18 = FUN_0ca3dfe4(0x2cbfa92c,0x140);
      ppppuStack_70 = (uint ****)((uint)pppppuVar5 >> 0x10);
      cVar23 = SBORROW4((int)ppppuStack_70,0xbf);
      ppppuStack_60 = (uint ****)0xc36b6f5;
      ppppuStack_6c = (uint ****)pppppuVar7;
      ppppuStack_68 = (uint ****)pppppuVar5;
      ppppuStack_64 = (uint ****)&ppuStack_50;
      uStack_54 = uVar20;
      ppppuVar14 = (uint ****)ps_record_2(1,0x5c);
      if (ppppuVar14 == (uint ****)0x0) {
        return (uint *****)0x0;
      }
      ppppuVar9 = ppppuVar14 + 0x13;
      ppppuVar14[0x12] = (uint ***)&stack0x00000060;
      ppppuVar14[0x10] = (uint ***)ppppuVar6;
      cVar22 = '\0';
      ppppuVar14[0x11] = pppuVar11;
      *ppppuVar14 = (uint ***)ppppuVar14;
      FUN_0c279ae4(ppppuVar9);
      iVar2 = FUN_0c27e734(uVar18,ppppuVar14,&UNK_0c349175,&UNK_0c349135);
      if (iVar2 == 0) {
        FUN_0c279b38(ppppuVar9);
      }
      else {
        cVar22 = '\0';
        FUN_0ca4ef40(7,0,0x2cbfaa24,0x2cd9f918);
      }
      FUN_0c279b00(ppppuVar9);
      pppppuVar5 = (uint *****)ppppuStack_68;
      pppppuVar7 = pppppuRam20133f48;
      ppppuVar6 = (uint ****)0x20133f48;
      if (ppppuVar14 == (uint ****)0x0) {
        return pppppuRam20133f48;
      }
      pppuStack_58 = (uint ***)ppppuStack_64;
      ppppuStack_5c = ppppuStack_6c;
      pppppuVar8 = &ppppuStack_60;
      ppppuStack_60 = ppppuStack_70;
      iVar2 = FUN_0ca57a5c();
      ppppuVar12 = ppppuStack_5c;
      ppppuVar9 = ppppuStack_60;
      if (iVar2 == 0) {
        ppppuVar9 = (uint ****)0xca56dc5;
        uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar2 = (int)((ulonglong)uVar24 >> 0x20);
        pppppuVar10 = (uint *****)uVar24;
        if (cVar22 != cVar23) {
          uStack_54._0_3_ = CONCAT12((char)uVar24,(undefined2)uStack_54);
          goto code_r0x0ca56e66;
        }
        ppppuStack_6c = (uint ****)pppppuVar5;
        ppppuStack_70 = (uint ****)pppppuVar7;
        pppppuVar19 = (uint *****)&pppuStack_78;
        ppppuVar12 = (uint ****)((uint)pppppuVar10[1] & 0xfffffffc);
        pppuStack_78 = (uint ***)ppppuVar6;
        pppuStack_74 = (uint ***)ppppuVar14;
        ppppuStack_68 = (uint ****)pppppuVar8;
        ppppuStack_64 = ppppuVar9;
        if (((uint)pppppuVar10[1] & 1) == 0) {
          if ((uint ****)0xf < ppppuVar12) {
            ppppuVar14 = pppppuVar10[3];
            pppppuVar7 = (uint *****)ppppuVar14[2];
            if (pppppuVar7 != pppppuVar10) goto LAB_0ca56e2e;
            ppppuVar14 = (uint ****)ppppuVar14[1];
            if (ppppuVar12 < (uint ****)((uint)ppppuVar14 & 0xfffffffc)) goto LAB_0ca56e36;
            ppppuVar14 = pppppuVar7[2];
            if (ppppuVar14 != (uint ****)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar2 = (int)((ulonglong)uVar24 >> 0x20);
            *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + (int)ppppuVar12;
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
            pppppuVar7 = *(uint ******)((int)uVar24 + 4);
            if (*(uint ******)(iVar2 + 0xc) < pppppuVar7) {
              *(uint *****)(iVar2 + 0xc) = ppppuVar12;
            }
            return pppppuVar7;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint ****)0x7 < ppppuVar12) {
          pppppuVar7 = (uint *****)(*(int *)(iVar2 + 8) + 1);
          *(uint ******)(iVar2 + 8) = pppppuVar7;
          *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + (int)ppppuVar12;
          return pppppuVar7;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          pppppuVar5 = (uint *****)ppppuVar14[3];
          cVar23 = SBORROW4((int)pppppuVar5,(int)pppppuVar7);
          if (pppppuVar5 == pppppuVar7) {
            if (ppppuVar14[1] < (uint ***)0x4) goto LAB_0ca56e04;
            ppppuVar14 = (uint ****)((uint)ppppuVar14[1] & 0xfffffffc);
            cVar23 = SBORROW4((int)ppppuVar14,(int)ppppuVar12);
            if (ppppuVar12 <= ppppuVar14) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar22 = '\0';
          ppppuVar9 = (uint ****)0xca56e63;
          uVar24 = FUN_0ca3dfe4(0x2ccfdb94);
          pppppuVar8 = pppppuVar19;
          if (cVar22 != cVar23) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar2 = (int)((ulonglong)uVar24 >> 0x20);
          pppppuVar10 = (uint *****)uVar24;
          pppppuVar8[-1] = ppppuVar9;
          pppppuVar8[-2] = (uint ****)pppppuVar8;
          pppppuVar8[-3] = (uint ****)pppppuVar5;
          pppppuVar8[-4] = (uint ****)pppppuVar7;
          pppppuVar8[-5] = ppppuVar14;
          pppppuVar19 = pppppuVar8 + -0x14;
          pppppuVar8[-0x13] = (uint ****)0x0;
          pppppuVar8[-0x12] = (uint ****)0x0;
          pppppuVar8[-0x11] = (uint ****)0x0;
          pppppuVar8[-0x10] = (uint ****)0x0;
          pppppuVar8[-0xf] = (uint ****)0x0;
          pppppuVar8[-0xe] = (uint ****)0x0;
          pppppuVar8[-0x14] = (uint ****)0x0;
          FUN_0ca56f38(iVar2);
          FUN_0ca572b0(iVar2,0xca56dc9,pppppuVar8 + -0x14);
          iVar13 = *(int *)(iVar2 + 0x14);
          pppppuVar8[-0x10] = pppppuVar8[-0x10] + 0x5c;
          iVar16 = *(int *)(iVar2 + 0x18);
          uVar18 = *(undefined4 *)(iVar2 + 0x164);
          pppppuVar8[-0x14] = (uint ****)(iVar13 + 0x170);
          pppppuVar8[-0xe] = (uint ****)(iVar16 + 0x170);
          FUN_0ca56148(pppppuVar8 + -0xd,uVar18);
          ppppuVar12 = (uint ****)((int)pppppuVar8[-0x10] + (int)pppppuVar8[-0xf]);
          cVar23 = SBORROW4((int)ppppuVar12,(int)pppppuVar8[-0x14]);
          pppppuVar8[-0x10] = (uint ****)((int)pppppuVar8[-0x10] - (int)pppppuVar8[-8]);
          pppppuVar8[-0xf] = (uint ****)((int)pppppuVar8[-8] + (int)pppppuVar8[-0xf]);
          if (ppppuVar12 == pppppuVar8[-0x14]) {
            ppppuVar6 = pppppuVar8[-0x13];
            ppppuVar14 = pppppuVar8[-0x12];
            ppppuVar9 = pppppuVar8[-0x11];
            *pppppuVar10 = pppppuVar8[-0x14];
            pppppuVar10[1] = ppppuVar6;
            pppppuVar10[2] = ppppuVar14;
            pppppuVar10[3] = ppppuVar9;
            ppppuVar6 = pppppuVar8[-0xf];
            ppppuVar14 = pppppuVar8[-0xe];
            pppppuVar10[4] = pppppuVar8[-0x10];
            pppppuVar10[5] = ppppuVar6;
            pppppuVar10[6] = ppppuVar14;
            return pppppuVar10;
          }
          ppppuVar6 = (uint ****)0xca56ef3;
          uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          pppppuVar7 = (uint *****)0x0;
          ppppuVar14 = (uint ****)0x0;
          if (cVar23 == '\0') {
            pppppuVar8[-0x15] = ppppuVar6;
            pppppuVar8[-0x16] = (uint ****)(pppppuVar8 + -0x14);
            pppppuVar8[-0x17] = (uint ****)0x0;
            FUN_0ca5553c(uVar18,pppppuVar8 + -0x1f);
            pppppuVar8[-0x22] = pppppuVar8[-0x1b];
            pppppuVar8[-0x23] = pppppuVar8[-0x1e];
            pppppuVar8[-0x24] = pppppuVar8[-0x1d];
            pppppuVar8[-0x25] = pppppuVar8[-0x1f];
            pppppuVar8[-0x26] = pppppuVar8[-0x1c];
            pppppuVar7 = (uint *****)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return pppppuVar7;
          }
        } while( true );
      }
      ppppuStack_5c = (uint ****)pppppuVar5;
      ppppuStack_60 = ppppuVar12;
      ppppuStack_64 = ppppuVar9;
      if ((pppppuVar7[0x59] == (uint ****)0x0) ||
         (pppppuVar8 = (uint *****)FUN_0ca55ee0(), (int)pppppuVar8 < 0)) {
        iVar2 = FUN_0ca42594(pppppuVar7);
        if (iVar2 < 0) {
          ppppuVar14 = (uint ****)0x0;
          ppppuVar9 = (uint ****)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(pppppuVar7,ppppuVar14);
          pppuVar11 = ppppuVar14[-1];
          pppppuVar5 = (uint *****)((uint)pppuVar11 & 1);
          if (pppppuVar5 == (uint *****)0x0) {
            func_0x0cbbb510(&uStack_88,0,0x20);
            FUN_0c9e8620(0,&uStack_88,8,0);
            ppppuVar6 = (uint ****)0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,ppppuVar14,uStack_88,uStack_84,uStack_80,
                         uStack_7c,pppuStack_78,pppuStack_74,ppppuStack_70,ppppuStack_6c);
            iVar2 = FUN_0ca42720(pppppuVar7);
            if (iVar2 < 0) goto LAB_0ca56cc4;
            pppppuVar7 = (uint *****)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return pppppuVar7;
          }
          ppppuVar14[-1] = (uint ***)((uint)pppuVar11 & 0xfffffffe);
          ppppuVar12 = (uint ****)((uint)pppuVar11 & 0xfffffffc);
          ppppuVar9 = ppppuVar14 + -2;
          pppppuVar7[7] = (uint ****)((int)pppppuVar7[7] - (int)ppppuVar12);
          pppppuVar8 = (uint *****)((int)ppppuVar9 + (int)ppppuVar12);
          ppppuVar6 = pppppuVar8[1];
          if ((int)ppppuVar6 << 0x1e < 0) goto LAB_0ca56cce;
          pppppuVar5 = (uint *****)((int)ppppuVar6 << 0x1f);
          if ((int)pppppuVar5 < 0) {
            *pppppuVar8 = ppppuVar12;
            pppppuVar8[1] = (uint ****)((uint)ppppuVar6 | 2);
          }
          else {
            ppppuVar6 = (uint ****)((uint)ppppuVar6 & 0xfffffffc);
            pppppuVar5 = (uint *****)((int)pppppuVar8 + (int)ppppuVar6);
            if (-1 < (int)pppppuVar5[1] << 0x1e) goto LAB_0ca56cd8;
            if (*(uint *****)((int)pppppuVar8 + (int)ppppuVar6) != ppppuVar6) goto LAB_0ca56cd8;
            ppppuVar15 = pppppuVar8[3];
            if (ppppuVar15 == (uint ****)0x0) goto LAB_0ca56d04;
            ppppuVar21 = pppppuVar8[2];
            ppppuVar15[2] = (uint ***)ppppuVar21;
            if (ppppuVar21 != (uint ****)0x0) {
              ppppuVar21[3] = (uint ***)pppppuVar8[3];
            }
            ppppuVar12 = (uint ****)((int)ppppuVar12 + (int)ppppuVar6);
            ppppuVar14[-1] = (uint ***)((uint)ppppuVar14[-1] & 3 | (uint)ppppuVar12);
            *pppppuVar5 = ppppuVar12;
            pppppuVar8 = pppppuVar5;
          }
          if ((int)ppppuVar14[-1] << 0x1e < 0) {
            ppppuVar9 = (uint ****)((int)ppppuVar9 - (int)ppppuVar14[-2]);
            ppppuVar6 = (uint ****)ppppuVar9[1];
            pppppuVar5 = (uint *****)((int)ppppuVar6 << 0x1f);
            if ((int)pppppuVar5 < 0) goto LAB_0ca56ce2;
            if (ppppuVar14[-2] != (uint ***)((uint)ppppuVar6 & 0xfffffffc)) goto LAB_0ca56ce2;
            ppppuVar15 = (uint ****)ppppuVar9[3];
            if (ppppuVar15 == (uint ****)0x0) goto LAB_0ca56d0c;
            pppuVar11 = ppppuVar9[2];
            ppppuVar15[2] = pppuVar11;
            if (pppuVar11 != (uint ***)0x0) {
              pppuVar11[3] = (uint **)ppppuVar9[3];
            }
            ppppuVar12 = (uint ****)((int)ppppuVar12 + (int)((uint)ppppuVar6 & 0xfffffffc));
            ppppuVar9[1] = (uint ***)((uint)ppppuVar9[1] & 3 | (uint)ppppuVar12);
            *pppppuVar8 = ppppuVar12;
          }
          ppppuVar14 = (uint ****)ppppuVar9[1];
          ppppuVar12 = (uint ****)((uint)ppppuVar14 & 0xfffffffc);
          ppppuVar6 = ppppuVar14;
          if (ppppuVar12 < (uint ****)0x10) goto LAB_0ca56cec;
          ppppuVar6 = (uint ****)((int)ppppuVar14 << 0x1f);
          if ((int)ppppuVar6 < 0) goto LAB_0ca56cf8;
          if (ppppuVar12 < (uint ****)0x400000) {
            iVar13 = (0x1f - LZCOUNT((uint)ppppuVar14 >> 4)) * 0x10;
            iVar2 = iVar13 + 0x2c;
          }
          else {
            iVar2 = 0x14c;
            iVar13 = 0x120;
          }
          ppppuVar6 = (uint ****)(iVar13 + (int)pppppuVar7);
          uVar24 = CONCAT44((uint ****)(iVar2 + (int)pppppuVar7),ppppuVar9);
          ppppuVar15 = (uint ****)(iVar2 + (int)pppppuVar7);
          ppppuVar21 = (uint ****)ppppuVar6[0xd];
          if ((uint ****)ppppuVar6[0xd] == (uint ****)0x0) {
            ppppuVar15 = (uint ****)0x0;
            goto LAB_0ca56d14;
          }
          do {
            ppppuVar14 = ppppuVar21;
            ppppuVar6 = (uint ****)ppppuVar14[1];
            if ((ppppuVar6 == (uint ****)0x0) ||
               (ppppuVar6 = (uint ****)((uint)ppppuVar6 & 0xfffffffc), ppppuVar12 <= ppppuVar6)) {
              ppppuVar15[2] = (uint ***)ppppuVar9;
              ppppuVar9[2] = (uint ***)ppppuVar14;
              ppppuVar9[3] = (uint ***)ppppuVar15;
              ppppuVar14[3] = (uint ***)ppppuVar9;
              goto LAB_0ca56be2;
            }
            ppppuVar6 = (uint ****)ppppuVar14[2];
            ppppuVar15 = ppppuVar14;
            ppppuVar21 = ppppuVar6;
          } while (ppppuVar6 != (uint ****)0x0);
        }
        ppppuVar14[2] = (uint ***)ppppuVar9;
        ppppuVar9[2] = (uint ***)ppppuVar6;
        ppppuVar9[3] = (uint ***)ppppuVar14;
LAB_0ca56be2:
        while (pppppuVar8 = (uint *****)FUN_0ca42720(pppppuVar7), (int)pppppuVar8 < 0) {
          FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
          FUN_0ca3dfe4(0x2ccfdb70,0xad,pppppuVar5);
LAB_0ca56cce:
          FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
          FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
          FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
          FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
          ppppuVar15 = (uint ****)0x0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          pppuVar11 = (uint ***)uVar24;
          ppppuVar6[0xd] = pppuVar11;
          pppuVar11[2] = (uint **)ppppuVar15;
          pppuVar11[3] = (uint **)((ulonglong)uVar24 >> 0x20);
        }
      }
      return pppppuVar8;
    }
    if (param_3 == 1) {
      pppppuVar7 = (uint *****)FUN_0ca4efc4();
      if (pppppuVar7 != (uint *****)0x0) {
        pppppuVar7 = (uint *****)FUN_0c9fbb04(6,0,0x2cc04210,&stack0xffffffdc);
      }
      return pppppuVar7;
    }
  }
  return pppppuVar7;
}


