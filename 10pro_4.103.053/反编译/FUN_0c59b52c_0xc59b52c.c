// FUN_0c59b52c @ 0xc59b52c  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c59b52c(undefined4 param_1,char *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *******pppppppiVar7;
  byte *pbVar8;
  int *piVar9;
  int ******ppppppiVar10;
  uint uVar11;
  undefined4 *puVar12;
  int *piVar13;
  int iVar14;
  int *******pppppppiVar15;
  byte bVar16;
  undefined1 uVar17;
  int *piVar18;
  int ******ppppppiVar19;
  int *******pppppppiVar20;
  int *******pppppppiVar21;
  int *******pppppppiVar22;
  int ****ppppiVar23;
  byte bVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  int *piVar27;
  int *piVar28;
  byte bVar29;
  bool bVar30;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  uint uStack_220;
  int iStack_21c;
  int iStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  int *******pppppppiStack_200;
  int *******pppppppiStack_1fc;
  int iStack_1f8;
  uint uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined2 uStack_188;
  short asStack_180 [4];
  uint uStack_178;
  undefined4 uStack_174;
  int iStack_f8;
  undefined1 auStack_ec [12];
  int iStack_e0;
  char acStack_dc [4];
  undefined1 auStack_d8 [180];
  
  if (*param_2 != '\n') {
    if (*param_2 != '\v') {
      return;
    }
    FUN_0caa8730(auStack_ec,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 4));
    iVar4 = FUN_0caa9494(auStack_ec,0x2ce07a58,acStack_dc);
    if (iVar4 != 0) {
      if (acStack_dc[0] == '\x05') {
        FUN_0c564498(param_3 + 0x230,auStack_d8);
      }
      FUN_0caa95fc(0x2ce07a58,acStack_dc);
      return;
    }
    if (iStack_e0 == 0) {
      iStack_e0 = 0x2cbccee8;
    }
    iStack_f8 = iStack_e0;
    FUN_0ca4ef40(3,0,0x2cc36020,0x2cc35ea8);
    return;
  }
  FUN_0caa8730(&uStack_230,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 4));
  uStack_210 = uStack_230;
  uStack_20c = uStack_22c;
  uStack_208 = uStack_228;
  uStack_204 = uStack_224;
  func_0x0c596e18(&uStack_188,0,0x160);
  iVar4 = FUN_0caa9494(&uStack_210,0x2ce42a40,&uStack_188);
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc363fc,0x2cc35ea8);
    return;
  }
  if ((byte)uStack_188 == 8) {
    switch(uStack_188._1_1_) {
    case 1:
      FUN_0c5989fc(param_3,&uStack_188);
    default:
FUN_0c59ab7a:
      bVar24 = (byte)uStack_188;
      bVar29 = uStack_188._1_1_;
      break;
    case 2:
      FUN_0c598df8(param_3,&uStack_188);
      bVar24 = (byte)uStack_188;
      bVar29 = uStack_188._1_1_;
      break;
    case 3:
    case 4:
      FUN_0c5991e0(param_3,&uStack_188);
      bVar24 = (byte)uStack_188;
      bVar29 = uStack_188._1_1_;
      break;
    case 5:
      if (1 < (ushort)(asStack_180[0] - 2U)) goto FUN_0c59ab7a;
      FUN_0c59a7a4(param_3,&uStack_188);
      bVar24 = (byte)uStack_188;
      bVar29 = uStack_188._1_1_;
      break;
    case 0x30:
      pppppppiStack_200 = (int *******)0x0;
      pppppppiStack_1fc = (int *******)0x0;
      iStack_1f8 = 0;
      uStack_1f4 = 0;
      FUN_0ca61a5c(1,&pppppppiStack_200);
      uVar1 = (int)pppppppiStack_200 * 0x3e01;
      iVar4 = (int)pppppppiStack_1fc +
              (((((int)pppppppiStack_1fc << 5 | (uint)pppppppiStack_200 >> 0x1b) -
                (int)pppppppiStack_1fc) -
               (uint)((int ******)((int)pppppppiStack_200 * 0x20) < pppppppiStack_200)) * 0x200 |
              (uint)((int)pppppppiStack_200 * 0x1f) >> 0x17) +
              (uint)CARRY4((int)pppppppiStack_200 * 0x3e00,(uint)pppppppiStack_200);
      uVar2 = iStack_1f8 / 1000;
      uVar11 = (int)pppppppiStack_200 * 0xf8040;
      bVar30 = CARRY4((int)pppppppiStack_200 * 999999,(uint)pppppppiStack_200);
      uVar3 = (int)pppppppiStack_200 * 1000000;
      pppppppiStack_200 = (int *******)(uVar3 + uVar2);
      pppppppiStack_1fc =
           (int *******)
           ((int)pppppppiStack_1fc +
           ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2) +
           (((iVar4 * 0x40 | uVar1 >> 0x1a) - iVar4) - (uint)(uVar11 < uVar1)) + (uint)bVar30);
      func_0x0c595e30(&iStack_1f8,&uStack_178,0x48);
      FUN_0c287554(*(undefined4 *)(param_3 + 0x80),&pppppppiStack_200,uRam2cdbc310);
      bVar24 = (byte)uStack_188;
      bVar29 = uStack_188._1_1_;
      break;
    case 0x31:
      pppppppiStack_200 = (int *******)0x0;
      pppppppiStack_1fc = (int *******)0x0;
      iStack_1f8 = 0;
      uStack_1f4 = 0;
      FUN_0ca61a5c(1,&pppppppiStack_200);
      uVar1 = (int)pppppppiStack_200 * 0x3e01;
      iVar4 = (int)pppppppiStack_1fc +
              (((((int)pppppppiStack_1fc << 5 | (uint)pppppppiStack_200 >> 0x1b) -
                (int)pppppppiStack_1fc) -
               (uint)((int ******)((int)pppppppiStack_200 * 0x20) < pppppppiStack_200)) * 0x200 |
              (uint)((int)pppppppiStack_200 * 0x1f) >> 0x17) +
              (uint)CARRY4((int)pppppppiStack_200 * 0x3e00,(uint)pppppppiStack_200);
      uVar2 = iStack_1f8 / 1000;
      uVar11 = (int)pppppppiStack_200 * 0xf8040;
      bVar30 = CARRY4((int)pppppppiStack_200 * 999999,(uint)pppppppiStack_200);
      uVar3 = (int)pppppppiStack_200 * 1000000;
      pppppppiStack_200 = (int *******)(uVar3 + uVar2);
      pppppppiStack_1fc =
           (int *******)
           ((int)pppppppiStack_1fc +
           ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2) +
           (((iVar4 * 0x40 | uVar1 >> 0x1a) - iVar4) - (uint)(uVar11 < uVar1)) + (uint)bVar30);
      func_0x0c595e30(&iStack_1f8,&uStack_178,0x70);
      FUN_0c287554(*(undefined4 *)(param_3 + 0x84),&pppppppiStack_200,uRam2cdbc308);
      bVar24 = (byte)uStack_188;
      bVar29 = uStack_188._1_1_;
      break;
    case 0x47:
      FUN_0c598c0c(param_3,&uStack_188);
      bVar24 = (byte)uStack_188;
      bVar29 = uStack_188._1_1_;
      break;
    case 0x48:
      FUN_0c598fc8(param_3,&uStack_188);
      bVar24 = (byte)uStack_188;
      bVar29 = uStack_188._1_1_;
      break;
    case 0x49:
    case 0x4a:
      FUN_0c599398(param_3,&uStack_188);
      bVar24 = (byte)uStack_188;
      bVar29 = uStack_188._1_1_;
      break;
    case 0x4b:
      FUN_0c59aa18(param_3,&uStack_188);
      bVar24 = (byte)uStack_188;
      bVar29 = uStack_188._1_1_;
      break;
    case 0x62:
      FUN_0c599714(param_3,&uStack_188);
      bVar24 = (byte)uStack_188;
      bVar29 = uStack_188._1_1_;
    }
  }
  else {
    if (uStack_188 != 0x210) {
      if ((byte)uStack_188 == 0x17) {
        if (uStack_188._1_1_ == 0x34) {
          if (asStack_180[0] == 0x28) {
            FUN_0ca4ef40(6,0,0x2cc36410,0x2cc35ea8,uStack_178 & 0xffff,uStack_174);
            pppppppiStack_200 = (int *******)0x0;
            pppppppiStack_1fc = (int *******)0x0;
            iStack_1f8 = 0;
            uStack_1f4 = 0;
            uStack_1f0 = 0;
            uStack_1ec = 0;
            uStack_220 = 0;
            iStack_21c = 0;
            iStack_218 = 0;
            uStack_214 = 0;
            FUN_0ca61a5c(1,&uStack_220);
            uVar1 = iStack_218 / 1000;
            iVar4 = iStack_21c +
                    ((((iStack_21c << 5 | uStack_220 >> 0x1b) - iStack_21c) -
                     (uint)(uStack_220 * 0x20 < uStack_220)) * 0x200 | uStack_220 * 0x1f >> 0x17) +
                    (uint)CARRY4(uStack_220 * 0x3e00,uStack_220);
            pppppppiStack_200 = (int *******)(uStack_220 * 1000000 + uVar1);
            pppppppiStack_1fc =
                 (int *******)
                 (iStack_21c +
                  (((iVar4 * 0x40 | uStack_220 * 0x3e01 >> 0x1a) - iVar4) -
                  (uint)(uStack_220 * 0xf8040 < uStack_220 * 0x3e01)) +
                  (uint)CARRY4(uStack_220 * 999999,uStack_220) +
                 ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_220 * 1000000,uVar1));
            uStack_1f4 = uStack_178;
            uStack_1f0 = uStack_174;
            goto LAB_0c59b19a;
          }
        }
        else if ((uStack_188._1_1_ == 0x36) && (asStack_180[0] == 0x2a)) {
          FUN_0ca4ef40(6,0,0x2cc36440,0x2cc35ea8,uStack_178 & 0xff,uStack_178 >> 8 & 0xff);
          pppppppiStack_200 = (int *******)0x0;
          pppppppiStack_1fc = (int *******)0x0;
          uStack_1f4 = 0;
          uStack_1f0 = 0;
          uStack_1ec = 0;
          iStack_1f8 = 1;
          uStack_220 = 0;
          iStack_21c = 0;
          iStack_218 = 0;
          uStack_214 = 0;
          FUN_0ca61a5c(1,&uStack_220);
          uVar1 = iStack_218 / 1000;
          iVar4 = iStack_21c +
                  ((((iStack_21c << 5 | uStack_220 >> 0x1b) - iStack_21c) -
                   (uint)(uStack_220 * 0x20 < uStack_220)) * 0x200 | uStack_220 * 0x1f >> 0x17) +
                  (uint)CARRY4(uStack_220 * 0x3e00,uStack_220);
          pppppppiStack_200 = (int *******)(uStack_220 * 1000000 + uVar1);
          pppppppiStack_1fc =
               (int *******)
               (iStack_21c +
                (((iVar4 * 0x40 | uStack_220 * 0x3e01 >> 0x1a) - iVar4) -
                (uint)(uStack_220 * 0xf8040 < uStack_220 * 0x3e01)) +
                (uint)CARRY4(uStack_220 * 999999,uStack_220) +
               ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_220 * 1000000,uVar1));
          uStack_1f4 = CONCAT22(uStack_1f4._2_2_,(undefined2)uStack_178);
LAB_0c59b19a:
          FUN_0c287554(*(undefined4 *)(param_3 + 0x90),&pppppppiStack_200,uRam2cdbc2f8);
          bVar24 = (byte)uStack_188;
          bVar29 = uStack_188._1_1_;
          goto LAB_0c59ab7e;
        }
      }
      goto FUN_0c59ab7a;
    }
    FUN_0c56308c(param_3 + 0x230,asStack_180);
    bVar24 = (byte)uStack_188;
    bVar29 = uStack_188._1_1_;
  }
LAB_0c59ab7e:
  puVar12 = *(undefined4 **)(param_3 + 0x228);
  puVar25 = (undefined4 *)(param_3 + 0x228);
  puVar26 = puVar25;
  if (puVar12 != (undefined4 *)0x0) {
    bVar16 = *(byte *)(puVar12 + 4);
    pbVar8 = (byte *)(puVar12 + 4);
    bVar30 = bVar16 == bVar24;
    if (bVar30) goto LAB_0c59abb0;
LAB_0c59ab92:
    puVar25 = puVar12;
    if (bVar16 < bVar24 || bVar30) {
      bVar30 = false;
    }
    else {
      bVar30 = true;
    }
    do {
      if (bVar30) {
        puVar12 = (undefined4 *)*puVar25;
        puVar26 = puVar25;
        if (puVar12 == (undefined4 *)0x0) break;
      }
      else {
        if (*pbVar8 == bVar24) {
          if (bVar29 <= pbVar8[1]) goto LAB_0c59acc6;
        }
        else if (bVar24 <= *pbVar8) {
LAB_0c59acc6:
          piVar5 = (int *)*puVar26;
          if (piVar5 == (int *)0x0) break;
          piVar28 = piVar5 + 4;
          goto LAB_0c59acd6;
        }
        puVar12 = (undefined4 *)puVar25[1];
        if (puVar12 == (undefined4 *)0x0) {
          puVar26 = puVar25 + 1;
          break;
        }
        puVar25 = puVar25 + 1;
      }
      bVar16 = *(byte *)(puVar12 + 4);
      pbVar8 = (byte *)(puVar12 + 4);
      bVar30 = bVar16 == bVar24;
      puVar26 = puVar25;
      if (!bVar30) goto LAB_0c59ab92;
LAB_0c59abb0:
      bVar30 = bVar29 < pbVar8[1];
      puVar25 = puVar12;
    } while( true );
  }
  piVar5 = (int *)FUN_0c9c1e5c(0x20);
  piVar28 = piVar5 + 4;
  if (piVar28 != (int *)0x0) {
    *(byte *)(piVar5 + 4) = bVar24;
    piVar5[5] = (int)(piVar5 + 6);
    piVar5[6] = 0;
    *(byte *)((int)piVar5 + 0x11) = bVar29;
    piVar5[7] = 0;
  }
  piVar5[2] = (int)puVar25;
  *piVar5 = 0;
  piVar5[1] = 0;
  *puVar26 = piVar5;
  iVar4 = **(int **)(param_3 + 0x224);
  piVar6 = piVar5;
  if (iVar4 != 0) {
    *(int *)(param_3 + 0x224) = iVar4;
    piVar6 = (int *)*puVar26;
  }
  piVar27 = *(int **)(param_3 + 0x228);
  bVar30 = piVar27 == piVar6;
  if (bVar30) {
    iVar4 = 1;
  }
  uVar17 = (undefined1)iVar4;
  if (!bVar30) {
    uVar17 = 0;
  }
  *(undefined1 *)(piVar6 + 3) = uVar17;
  if (!bVar30) {
    do {
      piVar13 = (int *)piVar6[2];
      if ((char)piVar13[3] != '\0') break;
      piVar18 = (int *)piVar13[2];
      piVar9 = (int *)*piVar18;
      if (piVar13 == piVar9) {
        piVar9 = (int *)piVar18[1];
        if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if (piVar6 != (int *)*piVar13) {
            piVar6 = (int *)piVar13[1];
            iVar4 = *piVar6;
            piVar13[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar13;
              piVar18 = (int *)piVar13[2];
            }
            piVar6[2] = (int)piVar18;
            piVar27 = (int *)*piVar18;
            if (piVar13 == piVar27) {
              *piVar18 = (int)piVar6;
            }
            if (piVar13 != piVar27) {
              piVar18[1] = (int)piVar6;
            }
            *piVar6 = (int)piVar13;
            piVar13[2] = (int)piVar6;
            piVar18 = (int *)piVar6[2];
            piVar13 = piVar6;
          }
          *(undefined1 *)(piVar13 + 3) = 1;
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar14 = *piVar18;
          iVar4 = *(int *)(iVar14 + 4);
          *piVar18 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar18;
          }
          piVar6 = (int *)piVar18[2];
          *(int **)(iVar14 + 8) = piVar6;
          piVar27 = (int *)*piVar6;
          if (piVar27 == piVar18) {
            *piVar6 = iVar14;
          }
          if (piVar27 != piVar18) {
            piVar6[1] = iVar14;
          }
          *(int **)(iVar14 + 4) = piVar18;
          piVar18[2] = iVar14;
          break;
        }
      }
      else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
        piVar27 = (int *)*piVar13;
        if (piVar6 == piVar27) {
          iVar4 = piVar27[1];
          *piVar13 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar13;
            piVar18 = (int *)piVar13[2];
          }
          piVar27[2] = (int)piVar18;
          piVar6 = (int *)*piVar18;
          if (piVar13 == piVar6) {
            *piVar18 = (int)piVar27;
          }
          if (piVar13 != piVar6) {
            piVar18[1] = (int)piVar27;
          }
          piVar27[1] = (int)piVar13;
          piVar13[2] = (int)piVar27;
          piVar18 = (int *)piVar27[2];
          piVar13 = piVar27;
        }
        *(undefined1 *)(piVar13 + 3) = 1;
        *(undefined1 *)(piVar18 + 3) = 0;
        piVar6 = (int *)piVar18[1];
        iVar4 = *piVar6;
        piVar18[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar18;
        }
        puVar25 = (undefined4 *)piVar18[2];
        piVar6[2] = (int)puVar25;
        piVar27 = (int *)*puVar25;
        if (piVar27 == piVar18) {
          *puVar25 = piVar6;
        }
        if (piVar27 != piVar18) {
          puVar25[1] = piVar6;
        }
        *piVar6 = (int)piVar18;
        piVar18[2] = (int)piVar6;
        break;
      }
      *(undefined1 *)(piVar13 + 3) = 1;
      *(bool *)(piVar18 + 3) = piVar27 == piVar18;
      *(undefined1 *)(piVar9 + 3) = 1;
      piVar6 = piVar18;
    } while (piVar27 != piVar18);
  }
  *(int *)(param_3 + 0x22c) = *(int *)(param_3 + 0x22c) + 1;
LAB_0c59acd6:
  pppppppiStack_1fc = (int *******)0x0;
  iStack_1f8 = 0;
  piVar28 = (int *)piVar28[1];
  pppppppiVar21 = (int *******)&pppppppiStack_1fc;
  pppppppiStack_200 = (int *******)&pppppppiStack_1fc;
  if (piVar28 != piVar5 + 6) {
LAB_0c59ae3a:
    pppppppiVar15 = (int *******)&pppppppiStack_1fc;
    pppppppiVar7 = pppppppiVar21;
    pppppppiVar22 = (int *******)&pppppppiStack_1fc;
    if (pppppppiStack_1fc == (int *******)0x0) goto LAB_0c59ad38;
LAB_0c59b02e:
    ppppppiVar10 = pppppppiVar21[1];
    pppppppiVar15 = pppppppiVar21 + 1;
LAB_0c59b032:
    pppppppiVar22 = pppppppiVar21;
    if (ppppppiVar10 != (int ******)0x0) goto LAB_0c59ae1a;
LAB_0c59ad38:
    do {
      do {
        pppppppiVar7 = (int *******)FUN_0c9c1e5c(0x14);
        pppppppiVar21 = pppppppiStack_200;
        pppppppiVar7[4] = (int ******)piVar28[4];
        *pppppppiVar7 = (int ******)0x0;
        pppppppiVar7[1] = (int ******)0x0;
        pppppppiVar7[2] = (int ******)pppppppiVar22;
        *pppppppiVar15 = (int ******)pppppppiVar7;
        if ((int *******)*pppppppiStack_200 != (int *******)0x0) {
          pppppppiVar7 = (int *******)*pppppppiVar15;
          pppppppiStack_200 = (int *******)*pppppppiStack_200;
        }
        bVar30 = pppppppiStack_1fc == pppppppiVar7;
        if (bVar30) {
          pppppppiVar21 = (int *******)0x1;
        }
        uVar17 = SUB41(pppppppiVar21,0);
        if (!bVar30) {
          uVar17 = 0;
        }
        *(undefined1 *)(pppppppiVar7 + 3) = uVar17;
        if (!bVar30) {
          do {
            pppppppiVar21 = (int *******)pppppppiVar7[2];
            if (*(char *)(pppppppiVar21 + 3) != '\0') break;
            pppppppiVar22 = (int *******)pppppppiVar21[2];
            pppppppiVar15 = (int *******)*pppppppiVar22;
            if (pppppppiVar21 == pppppppiVar15) {
              pppppppiVar15 = (int *******)pppppppiVar22[1];
              if ((pppppppiVar15 == (int *******)0x0) || (*(char *)(pppppppiVar15 + 3) != '\0')) {
                if ((int *******)*pppppppiVar21 != pppppppiVar7) {
                  pppppppiVar7 = (int *******)pppppppiVar21[1];
                  ppppppiVar10 = *pppppppiVar7;
                  pppppppiVar21[1] = ppppppiVar10;
                  if (ppppppiVar10 != (int ******)0x0) {
                    ppppppiVar10[2] = (int *****)pppppppiVar21;
                    pppppppiVar22 = (int *******)pppppppiVar21[2];
                  }
                  pppppppiVar7[2] = (int ******)pppppppiVar22;
                  pppppppiVar15 = (int *******)*pppppppiVar22;
                  if (pppppppiVar21 == pppppppiVar15) {
                    *pppppppiVar22 = (int ******)pppppppiVar7;
                  }
                  if (pppppppiVar21 != pppppppiVar15) {
                    pppppppiVar22[1] = (int ******)pppppppiVar7;
                  }
                  *pppppppiVar7 = (int ******)pppppppiVar21;
                  pppppppiVar21[2] = (int ******)pppppppiVar7;
                  pppppppiVar22 = (int *******)pppppppiVar7[2];
                  pppppppiVar21 = pppppppiVar7;
                }
                *(undefined1 *)(pppppppiVar21 + 3) = 1;
                ppppppiVar10 = *pppppppiVar22;
                *(undefined1 *)(pppppppiVar22 + 3) = 0;
                ppppppiVar19 = (int ******)ppppppiVar10[1];
                *pppppppiVar22 = ppppppiVar19;
                if (ppppppiVar19 != (int ******)0x0) {
                  ppppppiVar19[2] = (int *****)pppppppiVar22;
                }
                ppppppiVar19 = pppppppiVar22[2];
                ppppppiVar10[2] = (int *****)ppppppiVar19;
                pppppppiVar21 = (int *******)*ppppppiVar19;
                if (pppppppiVar21 == pppppppiVar22) {
                  *ppppppiVar19 = (int *****)ppppppiVar10;
                }
                if (pppppppiVar21 != pppppppiVar22) {
                  ppppppiVar19[1] = (int *****)ppppppiVar10;
                }
                ppppppiVar10[1] = (int *****)pppppppiVar22;
                pppppppiVar22[2] = ppppppiVar10;
                break;
              }
            }
            else if ((pppppppiVar15 == (int *******)0x0) || (*(char *)(pppppppiVar15 + 3) != '\0'))
            {
              if ((int *******)*pppppppiVar21 == pppppppiVar7) {
                ppppppiVar10 = pppppppiVar7[1];
                *pppppppiVar21 = ppppppiVar10;
                if (ppppppiVar10 != (int ******)0x0) {
                  ppppppiVar10[2] = (int *****)pppppppiVar21;
                  pppppppiVar22 = (int *******)pppppppiVar21[2];
                }
                pppppppiVar7[2] = (int ******)pppppppiVar22;
                pppppppiVar15 = (int *******)*pppppppiVar22;
                if (pppppppiVar21 == pppppppiVar15) {
                  *pppppppiVar22 = (int ******)pppppppiVar7;
                }
                if (pppppppiVar21 != pppppppiVar15) {
                  pppppppiVar22[1] = (int ******)pppppppiVar7;
                }
                pppppppiVar7[1] = (int ******)pppppppiVar21;
                pppppppiVar21[2] = (int ******)pppppppiVar7;
                pppppppiVar22 = (int *******)pppppppiVar7[2];
                pppppppiVar21 = pppppppiVar7;
              }
              *(undefined1 *)(pppppppiVar21 + 3) = 1;
              ppppppiVar10 = pppppppiVar22[1];
              *(undefined1 *)(pppppppiVar22 + 3) = 0;
              ppppppiVar19 = (int ******)*ppppppiVar10;
              pppppppiVar22[1] = ppppppiVar19;
              if (ppppppiVar19 != (int ******)0x0) {
                ppppppiVar19[2] = (int *****)pppppppiVar22;
              }
              ppppppiVar19 = pppppppiVar22[2];
              ppppppiVar10[2] = (int *****)ppppppiVar19;
              pppppppiVar21 = (int *******)*ppppppiVar19;
              if (pppppppiVar21 == pppppppiVar22) {
                *ppppppiVar19 = (int *****)ppppppiVar10;
              }
              if (pppppppiVar21 != pppppppiVar22) {
                ppppppiVar19[1] = (int *****)ppppppiVar10;
              }
              *ppppppiVar10 = (int *****)pppppppiVar22;
              pppppppiVar22[2] = ppppppiVar10;
              break;
            }
            *(undefined1 *)(pppppppiVar21 + 3) = 1;
            *(bool *)(pppppppiVar22 + 3) = pppppppiStack_1fc == pppppppiVar22;
            *(undefined1 *)(pppppppiVar15 + 3) = 1;
            pppppppiVar7 = pppppppiVar22;
          } while (pppppppiStack_1fc != pppppppiVar22);
        }
        iStack_1f8 = iStack_1f8 + 1;
        pppppppiVar7 = pppppppiStack_200;
LAB_0c59ae1a:
        piVar6 = (int *)piVar28[1];
        if ((int *)piVar28[1] == (int *)0x0) {
          do {
            piVar6 = (int *)piVar28[2];
            bVar30 = piVar28 == (int *)*piVar6;
            piVar28 = piVar6;
            if (bVar30) break;
            piVar28 = (int *)piVar6[2];
          } while (piVar6 != (int *)*piVar28);
        }
        else {
          do {
            piVar28 = piVar6;
            piVar6 = (int *)*piVar28;
          } while (piVar6 != (int *)0x0);
        }
        if (piVar28 == piVar5 + 6) goto joined_r0x0c59b03e;
        pppppppiVar21 = pppppppiVar7;
        if ((int ********)pppppppiVar7 == &pppppppiStack_1fc) goto LAB_0c59ae3a;
        pppppppiVar15 = (int *******)&pppppppiStack_1fc;
        pppppppiVar20 = pppppppiStack_1fc;
        pppppppiVar22 = (int *******)&pppppppiStack_1fc;
      } while (pppppppiStack_1fc == (int *******)0x0);
      do {
        pppppppiVar21 = pppppppiVar20;
        pppppppiVar20 = (int *******)pppppppiVar21[1];
      } while ((int *******)pppppppiVar21[1] != (int *******)0x0);
      ppppppiVar10 = (int ******)piVar28[4];
      if (pppppppiVar21[4] < ppppppiVar10) goto LAB_0c59b02e;
      ppppppiVar19 = pppppppiStack_1fc[4];
      bVar30 = ppppppiVar19 <= ppppppiVar10;
      pppppppiVar20 = pppppppiStack_1fc;
      pppppppiVar21 = pppppppiStack_1fc;
      if (bVar30) goto LAB_0c59ad2a;
      while (pppppppiVar15 = pppppppiVar20, pppppppiVar20 = (int *******)*pppppppiVar15,
            pppppppiVar22 = pppppppiVar15, pppppppiVar20 != (int *******)0x0) {
        while( true ) {
          ppppppiVar19 = pppppppiVar20[4];
          bVar30 = ppppppiVar19 <= ppppppiVar10;
          pppppppiVar21 = pppppppiVar20;
          if (!bVar30) break;
LAB_0c59ad2a:
          if (!bVar30 || ppppppiVar10 == ppppppiVar19) {
            ppppppiVar10 = *pppppppiVar15;
            goto LAB_0c59b032;
          }
          pppppppiVar20 = (int *******)pppppppiVar21[1];
          pppppppiVar15 = pppppppiVar21 + 1;
          if (pppppppiVar20 == (int *******)0x0) {
            pppppppiVar15 = pppppppiVar21 + 1;
            pppppppiVar22 = pppppppiVar21;
            goto LAB_0c59ad38;
          }
        }
      }
    } while( true );
  }
LAB_0c59b05c:
  FUN_0caa95fc(0x2ce42a40,&uStack_188);
  if (pppppppiStack_1fc == (int *******)0x0) {
    return;
  }
  FUN_0c595064();
  return;
joined_r0x0c59b03e:
  if ((int ********)pppppppiVar7 != &pppppppiStack_1fc) {
    ppppiVar23 = (*pppppppiVar7[4])[0xc];
    if (ppppiVar23 != (int ****)&UNK_0c566e1d) {
      (*(code *)ppppiVar23)(pppppppiVar7[4],&uStack_188);
    }
    pppppppiVar21 = (int *******)pppppppiVar7[1];
    if ((int *******)pppppppiVar7[1] == (int *******)0x0) {
      do {
        pppppppiVar21 = (int *******)pppppppiVar7[2];
        bVar30 = pppppppiVar7 == (int *******)*pppppppiVar21;
        pppppppiVar7 = pppppppiVar21;
        if (bVar30) break;
        pppppppiVar7 = (int *******)pppppppiVar21[2];
      } while (pppppppiVar21 != (int *******)*pppppppiVar7);
    }
    else {
      do {
        pppppppiVar7 = pppppppiVar21;
        pppppppiVar21 = (int *******)*pppppppiVar7;
      } while (pppppppiVar21 != (int *******)0x0);
    }
    goto joined_r0x0c59b03e;
  }
  goto LAB_0c59b05c;
}


