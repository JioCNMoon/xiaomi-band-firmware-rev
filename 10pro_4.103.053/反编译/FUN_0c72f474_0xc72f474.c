// FUN_0c72f474 @ 0xc72f474  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c72f474(int param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  int iVar15;
  uint *unaff_r4;
  undefined4 unaff_r5;
  char *pcVar16;
  uint *unaff_r6;
  uint *puVar17;
  char cVar18;
  char cVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined4 uStack_e0;
  uint uStack_dc;
  uint uStack_d8;
  undefined1 uStack_d4;
  undefined2 uStack_d3;
  uint *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  uint *puStack_48;
  uint *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  uint *puStack_18;
  
  puVar4 = (uint *)FUN_0c72d6f8();
  if (puVar4 == (uint *)0x0) {
    return (uint *)0x0;
  }
  pcVar16 = *(char **)(param_1 + 0x114);
  if (*pcVar16 != '\x1d') {
    return puVar4;
  }
  puVar5 = puVar4;
  switch(pcVar16[4]) {
  case '\a':
    if (pcVar16[5] != '\0') {
      func_0x0c596e18(0x2010c944,0,0x20);
      FUN_0ca46938(0x2010c944,0x20,0x2cbfa08c,pcVar16[0xb],pcVar16[10],pcVar16[9],pcVar16[8],
                   pcVar16[7],pcVar16[6]);
      FUN_0ca4ef40(6,0,0x2cc83cf4,0x2cc83358,0x2cdd858c,0x2010c944);
      func_0x0c596e18(&uStack_e0,0,200);
      uStack_e0 = CONCAT13(6,(undefined3)uStack_e0);
      uStack_d8._1_3_ = (undefined3)*(undefined4 *)(pcVar16 + 6);
      uStack_d8 = CONCAT31(uStack_d8._1_3_,1);
      uStack_d4 = (undefined1)((uint)*(undefined4 *)(pcVar16 + 6) >> 0x18);
      uStack_d3 = *(undefined2 *)(pcVar16 + 10);
      puVar5 = (uint *)FUN_0c72eb08(puVar4,&uStack_e0);
    }
    break;
  case '\b':
    if (pcVar16[5] != '\0') {
      func_0x0c596e18(0x2010c944,0,0x20);
      FUN_0ca46938(0x2010c944,0x20,0x2cbfa08c,pcVar16[0xb],pcVar16[10],pcVar16[9],pcVar16[8],
                   pcVar16[7],pcVar16[6]);
      cVar18 = pcVar16[0x1b];
      if (cVar18 != '\0') {
        cVar18 = pcVar16[0x1c];
      }
      FUN_0ca4ef40(6,0,0x2cc83d10,0x2cc83358,0x2cdd858c,0x2010c944,cVar18);
      func_0x0c596e18(&uStack_e0,0,200);
      uStack_e0 = CONCAT13(4,(undefined3)uStack_e0);
      uStack_58 = CONCAT22(uStack_58._2_2_,*(undefined2 *)(pcVar16 + 0x1b));
      uStack_d8._1_3_ = (undefined3)*(undefined4 *)(pcVar16 + 6);
      uStack_d8 = CONCAT31(uStack_d8._1_3_,1);
      uStack_d4 = (undefined1)((uint)*(undefined4 *)(pcVar16 + 6) >> 0x18);
      uStack_d3 = *(undefined2 *)(pcVar16 + 10);
      puVar5 = (uint *)FUN_0c72eb08(puVar4,&uStack_e0);
    }
    break;
  case '\t':
    FUN_0ca4ef40(6,0,0x2cc83c70,0x2cc83358,0x2cdd858c,pcVar16[0x15],pcVar16[0x16]);
    *(char *)(puVar4 + 0x19d) = pcVar16[0x15];
    *(char *)((int)puVar4 + 0x675) = pcVar16[0x16];
    goto code_r0x0c72d710;
  case '\n':
    if (pcVar16[0xc] != '\0') {
      FUN_0ca9d35c(*(undefined4 *)(pcVar16 + 0x10));
      puVar5 = (uint *)FUN_0ca4ef40(6,0,0x2cc83ca0,0x2cc83358,0x2cdd858c);
      *(char *)((int)puVar4 + 0x676) = pcVar16[0xc];
      puVar4[0x19e] = *(uint *)(pcVar16 + 0x10);
    }
    if (pcVar16[0x19] != '\0') {
      uStack_e0 = puVar4[0x19e];
      uStack_dc = (uint)(byte)pcVar16[4];
      uStack_d8 = (uint)(byte)pcVar16[0x1a];
      puVar5 = (uint *)FUN_0c72d710(5,&uStack_e0);
    }
    break;
  case '\v':
    if (pcVar16[0x19] == '\0') {
      uVar9 = 0xffffffff;
    }
    else {
      uVar9 = (uint)(byte)pcVar16[0x1a];
    }
    FUN_0ca4ef40(6,0,0x2cc83cbc,0x2cc83358,0x2cdd858c,uVar9);
    uStack_e0 = puVar4[0x19e];
    uStack_dc = (uint)(byte)pcVar16[4];
    uStack_d8 = (uint)(byte)pcVar16[0x19];
    if (uStack_d8 != 0) {
      uStack_d8 = (uint)(byte)pcVar16[0x1a];
    }
    puVar5 = (uint *)FUN_0c72d710(5,&uStack_e0);
    break;
  case '\f':
    FUN_0ca4ef40(6,0,0x2cc83cdc,0x2cc83358,0x2cdd858c,pcVar16[0x18]);
    *(char *)(puVar4 + 0x19f) = pcVar16[0x18];
code_r0x0c72d710:
    puVar4 = puRam2010c8fc;
    if (puRam2010c8fc == (uint *)0x0) {
      return (uint *)0x3;
    }
    if (puRam2010c8fc == (uint *)0x0) {
      return puRam2010c8fc;
    }
    uVar9 = puRam2010c8fc[5];
    puRam2010c8fc[5] = uVar9 + 1;
    puVar5 = puVar4 + 3;
    puVar11 = (uint *)*puVar5;
    puVar2 = puVar4;
    puVar3 = (uint *)*puVar11;
    puStack_20 = unaff_r4;
    uStack_1c = unaff_r5;
    puStack_18 = unaff_r6;
    if (puVar11 != puVar5) {
      do {
        if (((char)puVar11[4] == '\0') && ((code *)puVar11[2] != (code *)0x0)) {
          puVar2 = (uint *)(*(code *)puVar11[2])(3,0,puVar11[3]);
        }
        bVar20 = puVar3 != puVar5;
        puVar11 = puVar3;
        puVar3 = (uint *)*puVar3;
      } while (bVar20);
      uVar9 = puVar4[5] - 1;
    }
    puVar4[5] = uVar9;
    if ((int)uVar9 < 1) {
      if ((char)puVar4[6] != '\0') {
        puVar2 = (uint *)puVar4[3];
        puVar3 = (uint *)*puVar2;
        puVar11 = puVar2;
        while (puVar14 = puVar3, puVar11 != puVar5) {
          if ((char)puVar11[4] == '\0') {
            puVar2 = puVar11;
            puVar3 = (uint *)*puVar14;
            puVar11 = puVar14;
          }
          else {
            puVar2 = (uint *)puVar11[1];
            puVar14[1] = (uint)puVar2;
            *puVar2 = *puVar11;
            puVar2 = (uint *)FUN_0ca57f88();
            puVar3 = (uint *)*puVar14;
            puVar11 = puVar14;
          }
        }
        *(undefined1 *)(puVar4 + 6) = 0;
      }
      if (*(char *)((int)puVar4 + 0x19) != '\0') {
        if ((code *)puVar4[2] != (code *)0x0) {
          (*(code *)puVar4[2])(puVar4);
        }
        puVar3 = (uint *)puVar4[3];
        iVar6 = (int)puVar3 - (int)puVar5;
        puVar14 = (uint *)*puVar3;
        puVar2 = puRam20133f48;
        puVar11 = puStack_18;
        while (puVar17 = puVar14, puRam20133f48 = puVar2, puStack_18 = puVar11, puVar3 != puVar5) {
          puVar2 = (uint *)puVar3[1];
          puVar17[1] = (uint)puVar2;
          *puVar2 = *puVar3;
          FUN_0ca57f88();
          iVar6 = (int)puVar17 - (int)puVar5;
          puVar14 = (uint *)*puVar17;
          puVar2 = puRam20133f48;
          puVar11 = puStack_18;
          puVar3 = puVar17;
        }
        cVar19 = SBORROW4((int)puVar3,(int)puVar5);
        cVar18 = iVar6 < 0;
        uVar9 = 0x20133f48;
        if (puVar4 == (uint *)0x0) {
          return puVar2;
        }
        puVar5 = (uint *)&stack0xfffffff0;
        iVar6 = FUN_0ca57a5c();
        if (iVar6 == 0) {
          uVar7 = 0xca56dc5;
          uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
          iVar6 = (int)((ulonglong)uVar21 >> 0x20);
          puVar3 = (uint *)uVar21;
          if (cVar18 != cVar19) goto code_r0x0ca56e66;
          puStack_24 = puVar4;
          puVar17 = &uStack_28;
          puVar14 = (uint *)(puVar3[1] & 0xfffffffc);
          uStack_28 = uVar9;
          puStack_20 = puVar2;
          puStack_18 = puVar5;
          if ((puVar3[1] & 1) == 0) {
            if ((uint *)0xf < puVar14) {
              puVar4 = (uint *)puVar3[3];
              puVar2 = (uint *)puVar4[2];
              if (puVar2 != puVar3) goto LAB_0ca56e2e;
              puVar4 = (uint *)puVar4[1];
              if (puVar14 < (uint *)((uint)puVar4 & 0xfffffffc)) goto LAB_0ca56e36;
              puVar4 = (uint *)puVar2[2];
              if (puVar4 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
              iVar6 = (int)((ulonglong)uVar21 >> 0x20);
              *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar14;
              *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
              puVar4 = *(uint **)((int)uVar21 + 4);
              if (*(uint **)(iVar6 + 0xc) < puVar4) {
                *(uint **)(iVar6 + 0xc) = puVar14;
              }
              return puVar4;
            }
            FUN_0ca3dfe4(0x2ccfdb94,0x49);
          }
          else if ((uint *)0x7 < puVar14) {
            puVar4 = (uint *)(*(int *)(iVar6 + 8) + 1);
            *(uint **)(iVar6 + 8) = puVar4;
            *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar14;
            return puVar4;
          }
          do {
            FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
            FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
            uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
            puVar11 = (uint *)puVar4[3];
            cVar18 = SBORROW4((int)puVar11,(int)puVar2);
            if (puVar11 == puVar2) {
              if (puVar4[1] < 4) goto LAB_0ca56e04;
              puVar4 = (uint *)(puVar4[1] & 0xfffffffc);
              cVar18 = SBORROW4((int)puVar4,(int)puVar14);
              if (puVar14 <= puVar4) goto LAB_0ca56e04;
              FUN_0ca3dfe4(0x2ccfdb94,0x50);
            }
            cVar19 = '\0';
            uVar7 = 0xca56e63;
            uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
            puVar5 = puVar17;
            if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
code_r0x0ca56e66:
            iVar6 = (int)((ulonglong)uVar21 >> 0x20);
            puVar3 = (uint *)uVar21;
            puVar5[-1] = uVar7;
            puVar5[-2] = (uint)puVar5;
            puVar5[-3] = (uint)puVar11;
            puVar5[-4] = (uint)puVar2;
            puVar5[-5] = (uint)puVar4;
            puVar4 = (uint *)0x0;
            puVar17 = puVar5 + -0x14;
            puVar5[-0x13] = 0;
            puVar5[-0x12] = 0;
            puVar5[-0x11] = 0;
            puVar5[-0x10] = 0;
            puVar5[-0xf] = 0;
            puVar5[-0xe] = 0;
            puVar5[-0x14] = 0;
            FUN_0ca56f38(iVar6);
            FUN_0ca572b0(iVar6,0xca56dc9,puVar5 + -0x14);
            iVar13 = *(int *)(iVar6 + 0x14);
            puVar5[-0x10] = puVar5[-0x10] + 0x170;
            iVar15 = *(int *)(iVar6 + 0x18);
            uVar8 = *(undefined4 *)(iVar6 + 0x164);
            puVar5[-0x14] = iVar13 + 0x170;
            puVar5[-0xe] = iVar15 + 0x170;
            FUN_0ca56148(puVar5 + -0xd,uVar8);
            puVar14 = (uint *)(puVar5[-0x10] + puVar5[-0xf]);
            cVar18 = SBORROW4((int)puVar14,(int)puVar5[-0x14]);
            puVar5[-0x10] = puVar5[-0x10] - puVar5[-8];
            puVar5[-0xf] = puVar5[-8] + puVar5[-0xf];
            if (puVar14 == (uint *)puVar5[-0x14]) {
              uVar9 = puVar5[-0x13];
              uVar7 = puVar5[-0x12];
              uVar10 = puVar5[-0x11];
              *puVar3 = puVar5[-0x14];
              puVar3[1] = uVar9;
              puVar3[2] = uVar7;
              puVar3[3] = uVar10;
              uVar9 = puVar5[-0xf];
              uVar7 = puVar5[-0xe];
              puVar3[4] = puVar5[-0x10];
              puVar3[5] = uVar9;
              puVar3[6] = uVar7;
              return puVar3;
            }
            uVar9 = 0xca56ef3;
            uVar8 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
            puVar2 = (uint *)0x0;
            if (cVar18 == '\0') {
              puVar5[-0x15] = uVar9;
              puVar5[-0x16] = (uint)(puVar5 + -0x14);
              puVar5[-0x17] = 0;
              FUN_0ca5553c(uVar8,puVar5 + -0x1f);
              puVar5[-0x22] = puVar5[-0x1b];
              puVar5[-0x23] = puVar5[-0x1e];
              puVar5[-0x24] = puVar5[-0x1d];
              puVar5[-0x25] = puVar5[-0x1f];
              puVar5[-0x26] = puVar5[-0x1c];
              puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
              return puVar4;
            }
          } while( true );
        }
        if ((puVar2[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
          iVar6 = FUN_0ca42594(puVar2);
          if (iVar6 < 0) {
            uVar7 = 0;
            puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
          }
          else {
            FUN_0ca5690c(puVar2,puVar4);
            uVar7 = puVar4[-1];
            puVar11 = (uint *)(uVar7 & 1);
            if (puVar11 == (uint *)0x0) {
              func_0x0cbbb510(&uStack_38,0,0x20);
              FUN_0c9e8620(0,&uStack_38,8,0);
              puStack_60 = puVar4;
              uStack_40 = uStack_1c;
              puStack_44 = puStack_20;
              uVar9 = 0x2ce28000;
              puStack_48 = puStack_24;
              uStack_4c = uStack_28;
              uStack_50 = uStack_2c;
              uStack_54 = uStack_30;
              uStack_58 = uStack_34;
              uStack_5c = uStack_38;
              FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
              iVar6 = FUN_0ca42720(puVar2);
              if (iVar6 < 0) goto LAB_0ca56cc4;
              puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
              return puVar4;
            }
            puVar4[-1] = uVar7 & 0xfffffffe;
            uVar7 = uVar7 & 0xfffffffc;
            puVar5 = puVar4 + -2;
            puVar2[7] = puVar2[7] - uVar7;
            puVar3 = (uint *)((int)puVar5 + uVar7);
            uVar9 = puVar3[1];
            if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
            puVar11 = (uint *)(uVar9 << 0x1f);
            if ((int)puVar11 < 0) {
              *puVar3 = uVar7;
              puVar3[1] = uVar9 | 2;
            }
            else {
              uVar9 = uVar9 & 0xfffffffc;
              puVar11 = (uint *)((int)puVar3 + uVar9);
              if (-1 < (int)(puVar11[1] << 0x1e)) goto LAB_0ca56cd8;
              if (*(uint *)((int)puVar3 + uVar9) != uVar9) goto LAB_0ca56cd8;
              uVar10 = puVar3[3];
              if (uVar10 == 0) goto LAB_0ca56d04;
              uVar12 = puVar3[2];
              *(uint *)(uVar10 + 8) = uVar12;
              if (uVar12 != 0) {
                *(uint *)(uVar12 + 0xc) = puVar3[3];
              }
              uVar7 = uVar7 + uVar9;
              puVar4[-1] = puVar4[-1] & 3 | uVar7;
              *puVar11 = uVar7;
              puVar3 = puVar11;
            }
            if ((int)(puVar4[-1] << 0x1e) < 0) {
              puVar5 = (uint *)((int)puVar5 - puVar4[-2]);
              uVar9 = puVar5[1];
              puVar11 = (uint *)(uVar9 << 0x1f);
              if ((int)puVar11 < 0) goto LAB_0ca56ce2;
              if (puVar4[-2] != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
              uVar10 = puVar5[3];
              if (uVar10 == 0) goto LAB_0ca56d0c;
              uVar12 = puVar5[2];
              *(uint *)(uVar10 + 8) = uVar12;
              if (uVar12 != 0) {
                *(uint *)(uVar12 + 0xc) = puVar5[3];
              }
              uVar7 = uVar7 + (uVar9 & 0xfffffffc);
              puVar5[1] = puVar5[1] & 3 | uVar7;
              *puVar3 = uVar7;
            }
            uVar7 = puVar5[1];
            uVar10 = uVar7 & 0xfffffffc;
            uVar9 = uVar7;
            if (uVar10 < 0x10) goto LAB_0ca56cec;
            uVar9 = uVar7 << 0x1f;
            if ((int)uVar9 < 0) goto LAB_0ca56cf8;
            if (uVar10 < 0x400000) {
              iVar13 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
              iVar6 = iVar13 + 0x2c;
            }
            else {
              iVar6 = 0x14c;
              iVar13 = 0x120;
            }
            uVar9 = iVar13 + (int)puVar2;
            uVar21 = CONCAT44(iVar6 + (int)puVar2,puVar5);
            uVar12 = iVar6 + (int)puVar2;
            uVar1 = *(uint *)(uVar9 + 0x34);
            if (*(uint *)(uVar9 + 0x34) == 0) {
              uVar10 = 0;
              goto LAB_0ca56d14;
            }
            do {
              uVar7 = uVar1;
              uVar9 = *(uint *)(uVar7 + 4);
              if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar10 <= uVar9)) {
                *(uint **)(uVar12 + 8) = puVar5;
                puVar5[2] = uVar7;
                puVar5[3] = uVar12;
                *(uint **)(uVar7 + 0xc) = puVar5;
                goto LAB_0ca56be2;
              }
              uVar9 = *(uint *)(uVar7 + 8);
              uVar12 = uVar7;
              uVar1 = uVar9;
            } while (uVar9 != 0);
          }
          *(uint **)(uVar7 + 8) = puVar5;
          puVar5[2] = uVar9;
          puVar5[3] = uVar7;
LAB_0ca56be2:
          while (puVar5 = (uint *)FUN_0ca42720(puVar2), (int)puVar5 < 0) {
            FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
            FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar11);
LAB_0ca56cce:
            FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
            FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
            FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
            FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
            uVar10 = 0;
            FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
            FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
            uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
            iVar6 = (int)uVar21;
            *(int *)(uVar9 + 0x34) = iVar6;
            *(uint *)(iVar6 + 8) = uVar10;
            *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
          }
        }
        return puVar5;
      }
    }
    return puVar2;
  }
  return puVar5;
}


