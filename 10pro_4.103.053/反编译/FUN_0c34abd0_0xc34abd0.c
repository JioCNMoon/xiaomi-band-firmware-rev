// FUN_0c34abd0 @ 0xc34abd0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0c34855c) */

uint * FUN_0c34abd0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint unaff_r5;
  uint *unaff_r6;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  uint *puVar15;
  uint uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined1 auStack_2f4 [12];
  char cStack_2e8;
  uint uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint *puStack_84;
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint *puStack_60;
  undefined4 uStack_5c;
  uint *puStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint *puStack_48;
  undefined4 uStack_44;
  uint auStack_40 [3];
  undefined4 *puStack_34;
  undefined4 auStack_20 [3];
  
  if (param_1 != 0) {
    pcVar12 = *(char **)(param_1 + 0x7c);
    if (pcVar12 != (char *)0x0) {
      auStack_20[0] = param_4;
      if (pcVar12 != (char *)0x0) {
        pcVar13 = pcVar12 + 8;
        FUN_0ca4584c(pcVar13);
        if ((pcVar12[1] != *pcVar12) &&
           (iVar3 = FUN_0c348094(*(undefined4 *)(pcVar12 + 4),&UNK_0c3484a5,param_2), iVar3 == 0)) {
          puVar1 = (uint *)FUN_0ca57fd4(8);
          uVar2 = *(undefined4 *)(pcVar12 + 4);
          *puVar1 = 0;
          puVar1[1] = param_2;
          FUN_0c347f98(uVar2,puVar1);
          pcVar12[1] = pcVar12[1] + '\x01';
          FUN_0ca458a8(pcVar13);
          return puVar1;
        }
        FUN_0ca458a8(pcVar13);
        return (uint *)0x0;
      }
      uVar19 = FUN_0ca3dfe4(0x2cbfa3e8,0x52);
      puVar8 = (undefined4 *)((ulonglong)uVar19 >> 0x20);
      iVar3 = (int)uVar19;
      *(short *)(((uint)unaff_r6 >> 0x10) + 0x24) = (short)unaff_r5;
      uVar11 = (uint)unaff_r6 >> 0x10;
      auStack_40[0] = uVar11;
      puStack_34 = auStack_20;
      if (iVar3 != 0) {
        uVar2 = *(undefined4 *)(iVar3 + 4);
        iVar14 = iVar3 + 8;
        FUN_0ca4584c(iVar14);
        iVar4 = FUN_0c347f3c(uVar2);
        while( true ) {
          if (iVar4 == 0) {
            FUN_0ca458a8(iVar14);
            return (uint *)0x0;
          }
          pcVar13 = (char *)FUN_0c347f80(iVar4);
          if (pcVar12 == pcVar13) break;
          iVar4 = FUN_0c347f5c(uVar2,iVar4);
        }
        *(char *)(iVar3 + 1) = *(char *)(iVar3 + 1) + -1;
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = *(undefined4 *)pcVar12;
        }
        FUN_0c347fd8(uVar2,iVar4);
        FUN_0ca458a8(iVar14);
        return (uint *)0x1;
      }
      uVar2 = 0xc34863b;
      uVar5 = FUN_0ca3dfe4(0x2cbfa3e8,0x74,0,&UNK_0c34895c);
      cVar18 = SBORROW4(uVar11,0xbf);
      cVar17 = (int)(uVar11 - 0xbf) < 0;
      if (uVar5 == 0) {
        return (uint *)0x0;
      }
      iVar3 = uVar5 + 8;
      uStack_50 = uVar11;
      uStack_4c = unaff_r5;
      puStack_48 = auStack_40;
      uStack_44 = uVar2;
      FUN_0ca4584c(iVar3);
      FUN_0c347e50(*(undefined4 *)(uVar5 + 4));
      FUN_0ca458a8(iVar3);
      FUN_0ca45784(iVar3);
      puVar1 = puRam20133f48;
      uVar11 = 0x20133f48;
      if (uVar5 == 0) {
        return puRam20133f48;
      }
      puVar6 = &uStack_50;
      iVar3 = FUN_0ca57a5c();
      uVar9 = uStack_50;
      if (iVar3 == 0) {
        uVar9 = 0xca56dc5;
        uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar3 = (int)((ulonglong)uVar19 >> 0x20);
        puVar7 = (uint *)uVar19;
        if (cVar17 != cVar18) {
          uStack_44._0_3_ = CONCAT12((char)uVar19,(undefined2)uStack_44);
          goto code_r0x0ca56e66;
        }
        puStack_60 = puVar1;
        puVar15 = &uStack_68;
        uVar10 = puVar7[1] & 0xfffffffc;
        uStack_68 = uVar11;
        uStack_64 = uVar5;
        puStack_58 = puVar6;
        uStack_54 = uVar9;
        if ((puVar7[1] & 1) == 0) {
          if (0xf < uVar10) {
            uVar5 = puVar7[3];
            puVar1 = *(uint **)(uVar5 + 8);
            if (puVar1 != puVar7) goto LAB_0ca56e2e;
            uVar5 = *(uint *)(uVar5 + 4);
            if (uVar10 < (uVar5 & 0xfffffffc)) goto LAB_0ca56e36;
            uVar5 = puVar1[2];
            if (uVar5 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar3 = (int)((ulonglong)uVar19 >> 0x20);
            *(uint *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + uVar10;
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
            puVar1 = *(uint **)((int)uVar19 + 4);
            if (*(uint **)(iVar3 + 0xc) < puVar1) {
              *(uint *)(iVar3 + 0xc) = uVar10;
            }
            return puVar1;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if (7 < uVar10) {
          puVar1 = (uint *)(*(int *)(iVar3 + 8) + 1);
          *(uint **)(iVar3 + 8) = puVar1;
          *(uint *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + uVar10;
          return puVar1;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = *(uint **)(uVar5 + 0xc);
          cVar17 = SBORROW4((int)unaff_r6,(int)puVar1);
          if (unaff_r6 == puVar1) {
            if (*(uint *)(uVar5 + 4) < 4) goto LAB_0ca56e04;
            uVar5 = *(uint *)(uVar5 + 4) & 0xfffffffc;
            cVar17 = SBORROW4(uVar5,uVar10);
            if (uVar10 <= uVar5) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar18 = '\0';
          uVar9 = 0xca56e63;
          uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar6 = puVar15;
          if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar3 = (int)((ulonglong)uVar19 >> 0x20);
          puVar7 = (uint *)uVar19;
          puVar6[-1] = uVar9;
          puVar6[-2] = (uint)puVar6;
          puVar6[-3] = (uint)unaff_r6;
          puVar6[-4] = (uint)puVar1;
          puVar6[-5] = uVar5;
          puVar15 = puVar6 + -0x14;
          puVar6[-0x13] = 0;
          puVar6[-0x12] = 0;
          puVar6[-0x11] = 0;
          puVar6[-0x10] = 0;
          puVar6[-0xf] = 0;
          puVar6[-0xe] = 0;
          puVar6[-0x14] = 0;
          FUN_0ca56f38(iVar3);
          FUN_0ca572b0(iVar3,0xca56dc9,puVar6 + -0x14);
          iVar4 = *(int *)(iVar3 + 0x14);
          puVar6[-0x10] = puVar6[-0x10] + 0x170;
          iVar14 = *(int *)(iVar3 + 0x18);
          uVar2 = *(undefined4 *)(iVar3 + 0x164);
          puVar6[-0x14] = iVar4 + 0x170;
          puVar6[-0xe] = iVar14 + 0x170;
          FUN_0ca56148(puVar6 + -0xd,uVar2);
          uVar10 = puVar6[-0x10] + puVar6[-0xf];
          cVar17 = SBORROW4(uVar10,puVar6[-0x14]);
          puVar6[-0x10] = puVar6[-0x10] - puVar6[-8];
          puVar6[-0xf] = puVar6[-8] + puVar6[-0xf];
          if (uVar10 == puVar6[-0x14]) {
            uVar11 = puVar6[-0x13];
            uVar5 = puVar6[-0x12];
            uVar9 = puVar6[-0x11];
            *puVar7 = puVar6[-0x14];
            puVar7[1] = uVar11;
            puVar7[2] = uVar5;
            puVar7[3] = uVar9;
            uVar11 = puVar6[-0xf];
            uVar5 = puVar6[-0xe];
            puVar7[4] = puVar6[-0x10];
            puVar7[5] = uVar11;
            puVar7[6] = uVar5;
            return puVar7;
          }
          uVar11 = 0xca56ef3;
          uVar2 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar1 = (uint *)0x0;
          uVar5 = 0;
          if (cVar17 == '\0') {
            puVar6[-0x15] = uVar11;
            puVar6[-0x16] = (uint)(puVar6 + -0x14);
            puVar6[-0x17] = 0;
            FUN_0ca5553c(uVar2,puVar6 + -0x1f);
            puVar6[-0x22] = puVar6[-0x1b];
            puVar6[-0x23] = puVar6[-0x1e];
            puVar6[-0x24] = puVar6[-0x1d];
            puVar6[-0x25] = puVar6[-0x1f];
            puVar6[-0x26] = puVar6[-0x1c];
            puVar1 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar1;
          }
        } while( true );
      }
      uStack_50 = uStack_4c;
      uStack_54 = uVar9;
      if ((puVar1[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
        iVar3 = FUN_0ca42594(puVar1);
        if (iVar3 < 0) {
          uVar5 = 0;
          iVar3 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar1,uVar5);
          uVar9 = *(uint *)(uVar5 - 4);
          unaff_r6 = (uint *)(uVar9 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_78,0,0x20);
            FUN_0c9e8620(0,&uStack_78,8,0);
            uStack_80 = uStack_5c;
            puStack_84 = puStack_60;
            uVar11 = 0x2ce28000;
            uStack_88 = uStack_64;
            uStack_8c = uStack_68;
            uStack_90 = uStack_6c;
            uStack_94 = uStack_70;
            uStack_98 = uStack_74;
            uStack_9c = uStack_78;
            uStack_a0 = uVar5;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
            iVar3 = FUN_0ca42720(puVar1);
            if (iVar3 < 0) goto LAB_0ca56cc4;
            puVar1 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar1;
          }
          *(uint *)(uVar5 - 4) = uVar9 & 0xfffffffe;
          uVar9 = uVar9 & 0xfffffffc;
          iVar3 = uVar5 - 8;
          puVar1[7] = puVar1[7] - uVar9;
          puVar6 = (uint *)(iVar3 + uVar9);
          uVar11 = puVar6[1];
          if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar11 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar6 = uVar9;
            puVar6[1] = uVar11 | 2;
          }
          else {
            uVar11 = uVar11 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar6 + uVar11);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar6 + uVar11) != uVar11) goto LAB_0ca56cd8;
            uVar10 = puVar6[3];
            if (uVar10 == 0) goto LAB_0ca56d04;
            uVar16 = puVar6[2];
            *(uint *)(uVar10 + 8) = uVar16;
            if (uVar16 != 0) {
              *(uint *)(uVar16 + 0xc) = puVar6[3];
            }
            uVar9 = uVar9 + uVar11;
            *(uint *)(uVar5 - 4) = *(uint *)(uVar5 - 4) & 3 | uVar9;
            *unaff_r6 = uVar9;
            puVar6 = unaff_r6;
          }
          if (*(int *)(uVar5 - 4) << 0x1e < 0) {
            iVar3 = iVar3 - *(uint *)(uVar5 - 8);
            uVar11 = *(uint *)(iVar3 + 4);
            unaff_r6 = (uint *)(uVar11 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (*(uint *)(uVar5 - 8) != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar10 = *(uint *)(iVar3 + 0xc);
            if (uVar10 == 0) goto LAB_0ca56d0c;
            iVar4 = *(int *)(iVar3 + 8);
            *(int *)(uVar10 + 8) = iVar4;
            if (iVar4 != 0) {
              *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar3 + 0xc);
            }
            uVar9 = uVar9 + (uVar11 & 0xfffffffc);
            *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 3 | uVar9;
            *puVar6 = uVar9;
          }
          uVar5 = *(uint *)(iVar3 + 4);
          uVar9 = uVar5 & 0xfffffffc;
          uVar11 = uVar5;
          if (uVar9 < 0x10) goto LAB_0ca56cec;
          uVar11 = uVar5 << 0x1f;
          if ((int)uVar11 < 0) goto LAB_0ca56cf8;
          if (uVar9 < 0x400000) {
            iVar14 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
            iVar4 = iVar14 + 0x2c;
          }
          else {
            iVar4 = 0x14c;
            iVar14 = 0x120;
          }
          uVar11 = iVar14 + (int)puVar1;
          uVar19 = CONCAT44(iVar4 + (int)puVar1,iVar3);
          uVar10 = iVar4 + (int)puVar1;
          uVar16 = *(uint *)(uVar11 + 0x34);
          if (*(uint *)(uVar11 + 0x34) == 0) {
            uVar10 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar5 = uVar16;
            uVar11 = *(uint *)(uVar5 + 4);
            if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar9 <= uVar11)) {
              *(int *)(uVar10 + 8) = iVar3;
              *(uint *)(iVar3 + 8) = uVar5;
              *(uint *)(iVar3 + 0xc) = uVar10;
              *(int *)(uVar5 + 0xc) = iVar3;
              goto LAB_0ca56be2;
            }
            uVar11 = *(uint *)(uVar5 + 8);
            uVar10 = uVar5;
            uVar16 = uVar11;
          } while (uVar11 != 0);
        }
        *(int *)(uVar5 + 8) = iVar3;
        *(uint *)(iVar3 + 8) = uVar11;
        *(uint *)(iVar3 + 0xc) = uVar5;
LAB_0ca56be2:
        while (puVar6 = (uint *)FUN_0ca42720(puVar1), (int)puVar6 < 0) {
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
          uVar10 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar3 = (int)uVar19;
          *(int *)(uVar11 + 0x34) = iVar3;
          *(uint *)(iVar3 + 8) = uVar10;
          *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
        }
      }
      return puVar6;
    }
    iVar3 = FUN_0c3484d4(6);
    *(int *)(param_1 + 0x7c) = iVar3;
    if (iVar3 != 0) {
      puVar1 = (uint *)FUN_0c348538(iVar3,0,param_2);
      if (puVar1 == (uint *)0x0) {
        FUN_0c348640(*(undefined4 *)(param_1 + 0x7c));
        *(undefined4 *)(param_1 + 0x7c) = 0;
      }
      else {
        cVar17 = FUN_0c34ba98(param_1,auStack_2f4,0x32);
        if (cStack_2e8 == '\0' && cVar17 == '\0') {
          return puVar1;
        }
        FUN_0c348640(*(undefined4 *)(param_1 + 0x7c));
        *(undefined4 *)(param_1 + 0x7c) = 0;
      }
    }
  }
  return (uint *)0x0;
}


