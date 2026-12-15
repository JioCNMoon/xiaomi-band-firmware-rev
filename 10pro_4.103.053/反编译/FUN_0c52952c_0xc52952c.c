// FUN_0c52952c @ 0xc52952c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c52952c(int param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 uVar15;
  char cVar16;
  char cVar17;
  undefined4 in_cr2;
  undefined8 uVar18;
  undefined4 in_stack_00000380;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint *puStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_18 [4];
  
  iVar2 = FUN_0c27bc0c(*(undefined4 *)(param_1 + 0x24),0xc528b65);
  if (iVar2 == 0) {
    FUN_0c27b730(*(undefined4 *)(param_1 + 0x24));
    iVar2 = FUN_0c27bd70(*(undefined4 *)(param_1 + 0x1c),0xc528add);
    if (iVar2 == 0) {
      FUN_0c27b730(*(undefined4 *)(param_1 + 0x1c));
      iVar2 = FUN_0c4c0ebc(*(undefined4 *)(param_1 + 0x10));
      if (iVar2 == 0) {
        iVar2 = FUN_0c27bf2c(*(undefined4 *)(param_1 + 0x20));
        if (iVar2 == 0) {
          return (uint *)0x0;
        }
        uStack_24 = 0x2cd054b0;
        uStack_20 = 0x2cc2940c;
        uStack_2c = 0x2cc29434;
        uStack_28 = 0x2cc29370;
        uStack_30 = 0x234;
        FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc29320);
        FUN_0ca3dfe4(0x2cc293d8,0x234,0);
      }
      else {
        iVar2 = FUN_0c27bed4(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0xc));
        if (iVar2 == 0) {
          return (uint *)0x0;
        }
      }
      puVar11 = (uint *)0x2cc29370;
      uStack_24 = 0x2cd054b0;
      uStack_20 = 0x2cc29330;
      uStack_2c = 0x2cc293a0;
      uStack_28 = 0x2cc29370;
      uStack_30 = 0x232;
      FUN_0ca4ef40(3,0,0x2cc1ec64);
      iVar2 = 0;
      uVar13 = 0xc5284d1;
      uVar1 = FUN_0ca3dfe4(0x2cc293d8,0x232);
      *(char *)(iVar2 + 0x2cc29370) = (char)uVar1;
      puVar4 = puRam20133f48;
      coprocessor_storelong(0xc,in_cr2,0x232);
      cVar17 = '\0';
      cVar16 = '\x01';
      uVar10 = 0x20133f48;
      if (uVar1 == 0) {
        return puRam20133f48;
      }
      uStack_3c = 0x2cc293a0;
      puVar3 = &uStack_40;
      uStack_40 = 0xffffff2e;
      puStack_38 = auStack_18;
      uStack_34 = uVar13;
      iVar2 = FUN_0ca57a5c();
      uVar15 = uStack_3c;
      uVar13 = uStack_40;
      if (iVar2 == 0) {
        uVar13 = 0xca56dc5;
        uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar2 = (int)((ulonglong)uVar18 >> 0x20);
        puVar5 = (uint *)uVar18;
        if (cVar16 != cVar17) {
          uStack_34._0_3_ = CONCAT12((char)uVar18,(undefined2)uStack_34);
          goto code_r0x0ca56e66;
        }
        uStack_4c = 0x2cc29370;
        puStack_50 = puVar4;
        puVar12 = &uStack_58;
        uVar6 = puVar5[1] & 0xfffffffc;
        uStack_58 = uVar10;
        uStack_54 = uVar1;
        puStack_48 = puVar3;
        uStack_44 = uVar13;
        if ((puVar5[1] & 1) == 0) {
          if (0xf < uVar6) {
            uVar1 = puVar5[3];
            puVar4 = *(uint **)(uVar1 + 8);
            if (puVar4 != puVar5) goto LAB_0ca56e2e;
            uVar1 = *(uint *)(uVar1 + 4);
            if (uVar6 < (uVar1 & 0xfffffffc)) goto LAB_0ca56e36;
            uVar1 = puVar4[2];
            if (uVar1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar2 = (int)((ulonglong)uVar18 >> 0x20);
            *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar6;
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
            puVar4 = *(uint **)((int)uVar18 + 4);
            if (*(uint **)(iVar2 + 0xc) < puVar4) {
              *(uint *)(iVar2 + 0xc) = uVar6;
            }
            return puVar4;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if (7 < uVar6) {
          puVar4 = (uint *)(*(int *)(iVar2 + 8) + 1);
          *(uint **)(iVar2 + 8) = puVar4;
          *(uint *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + uVar6;
          return puVar4;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          puVar11 = *(uint **)(uVar1 + 0xc);
          cVar16 = SBORROW4((int)puVar11,(int)puVar4);
          if (puVar11 == puVar4) {
            if (*(uint *)(uVar1 + 4) < 4) goto LAB_0ca56e04;
            uVar1 = *(uint *)(uVar1 + 4) & 0xfffffffc;
            cVar16 = SBORROW4(uVar1,uVar6);
            if (uVar6 <= uVar1) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar17 = '\0';
          uVar13 = 0xca56e63;
          uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar3 = puVar12;
          if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar2 = (int)((ulonglong)uVar18 >> 0x20);
          puVar5 = (uint *)uVar18;
          puVar3[-1] = uVar13;
          puVar3[-2] = (uint)puVar3;
          puVar3[-3] = (uint)puVar11;
          puVar3[-4] = (uint)puVar4;
          puVar3[-5] = uVar1;
          puVar12 = puVar3 + -0x14;
          puVar3[-0x13] = 0;
          puVar3[-0x12] = 0;
          puVar3[-0x11] = 0;
          puVar3[-0x10] = 0;
          puVar3[-0xf] = 0;
          puVar3[-0xe] = 0;
          puVar3[-0x14] = 0;
          FUN_0ca56f38(iVar2);
          FUN_0ca572b0(iVar2,0xca56dc9,puVar3 + -0x14);
          iVar8 = *(int *)(iVar2 + 0x14);
          puVar3[-0x10] = puVar3[-0x10] + 0x170;
          iVar9 = *(int *)(iVar2 + 0x18);
          uVar13 = *(undefined4 *)(iVar2 + 0x164);
          puVar3[-0x14] = iVar8 + 0x170;
          puVar3[-0xe] = iVar9 + 0x170;
          FUN_0ca56148(puVar3 + -0xd,uVar13);
          uVar6 = puVar3[-0x10] + puVar3[-0xf];
          cVar16 = SBORROW4(uVar6,puVar3[-0x14]);
          puVar3[-0x10] = puVar3[-0x10] - puVar3[-8];
          puVar3[-0xf] = puVar3[-8] + puVar3[-0xf];
          if (uVar6 == puVar3[-0x14]) {
            uVar10 = puVar3[-0x13];
            uVar1 = puVar3[-0x12];
            uVar6 = puVar3[-0x11];
            *puVar5 = puVar3[-0x14];
            puVar5[1] = uVar10;
            puVar5[2] = uVar1;
            puVar5[3] = uVar6;
            uVar10 = puVar3[-0xf];
            uVar1 = puVar3[-0xe];
            puVar5[4] = puVar3[-0x10];
            puVar5[5] = uVar10;
            puVar5[6] = uVar1;
            return puVar5;
          }
          uVar15 = 0xca56ef3;
          uVar13 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar4 = (uint *)0x0;
          uVar1 = 0;
          if (cVar16 == '\0') {
            puVar3[-0x15] = uVar15;
            puVar3[-0x16] = (uint)(puVar3 + -0x14);
            puVar3[-0x17] = 0;
            FUN_0ca5553c(uVar13,puVar3 + -0x1f);
            puVar3[-0x22] = puVar3[-0x1b];
            puVar3[-0x23] = puVar3[-0x1e];
            puVar3[-0x24] = puVar3[-0x1d];
            puVar3[-0x25] = puVar3[-0x1f];
            puVar3[-0x26] = puVar3[-0x1c];
            puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar4;
          }
        } while( true );
      }
      uStack_3c = 0x2cc29370;
      uStack_40 = uVar15;
      uStack_44 = uVar13;
      if ((puVar4[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
        iVar2 = FUN_0ca42594(puVar4);
        if (iVar2 < 0) {
          uVar1 = 0;
          iVar2 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar4,uVar1);
          uVar6 = *(uint *)(uVar1 - 4);
          puVar11 = (uint *)(uVar6 & 1);
          if (puVar11 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_68,0,0x20);
            FUN_0c9e8620(0,&uStack_68,8,0);
            uVar10 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar1,uStack_68,uStack_64,uStack_60,
                         uStack_5c,uStack_58,uStack_54,puStack_50,uStack_4c);
            iVar2 = FUN_0ca42720(puVar4);
            if (iVar2 < 0) goto LAB_0ca56cc4;
            puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar4;
          }
          *(uint *)(uVar1 - 4) = uVar6 & 0xfffffffe;
          uVar6 = uVar6 & 0xfffffffc;
          iVar2 = uVar1 - 8;
          puVar4[7] = puVar4[7] - uVar6;
          puVar3 = (uint *)(iVar2 + uVar6);
          uVar10 = puVar3[1];
          if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
          puVar11 = (uint *)(uVar10 << 0x1f);
          if ((int)puVar11 < 0) {
            *puVar3 = uVar6;
            puVar3[1] = uVar10 | 2;
          }
          else {
            uVar10 = uVar10 & 0xfffffffc;
            puVar11 = (uint *)((int)puVar3 + uVar10);
            if (-1 < (int)(puVar11[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar3 + uVar10) != uVar10) goto LAB_0ca56cd8;
            uVar7 = puVar3[3];
            if (uVar7 == 0) goto LAB_0ca56d04;
            uVar14 = puVar3[2];
            *(uint *)(uVar7 + 8) = uVar14;
            if (uVar14 != 0) {
              *(uint *)(uVar14 + 0xc) = puVar3[3];
            }
            uVar6 = uVar6 + uVar10;
            *(uint *)(uVar1 - 4) = *(uint *)(uVar1 - 4) & 3 | uVar6;
            *puVar11 = uVar6;
            puVar3 = puVar11;
          }
          if (*(int *)(uVar1 - 4) << 0x1e < 0) {
            iVar2 = iVar2 - *(uint *)(uVar1 - 8);
            uVar10 = *(uint *)(iVar2 + 4);
            puVar11 = (uint *)(uVar10 << 0x1f);
            if ((int)puVar11 < 0) goto LAB_0ca56ce2;
            if (*(uint *)(uVar1 - 8) != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar7 = *(uint *)(iVar2 + 0xc);
            if (uVar7 == 0) goto LAB_0ca56d0c;
            iVar8 = *(int *)(iVar2 + 8);
            *(int *)(uVar7 + 8) = iVar8;
            if (iVar8 != 0) {
              *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
            }
            uVar6 = uVar6 + (uVar10 & 0xfffffffc);
            *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 3 | uVar6;
            *puVar3 = uVar6;
          }
          uVar1 = *(uint *)(iVar2 + 4);
          uVar6 = uVar1 & 0xfffffffc;
          uVar10 = uVar1;
          if (uVar6 < 0x10) goto LAB_0ca56cec;
          uVar10 = uVar1 << 0x1f;
          if ((int)uVar10 < 0) goto LAB_0ca56cf8;
          if (uVar6 < 0x400000) {
            iVar9 = (0x1f - LZCOUNT(uVar1 >> 4)) * 0x10;
            iVar8 = iVar9 + 0x2c;
          }
          else {
            iVar8 = 0x14c;
            iVar9 = 0x120;
          }
          uVar10 = iVar9 + (int)puVar4;
          uVar18 = CONCAT44(iVar8 + (int)puVar4,iVar2);
          uVar7 = iVar8 + (int)puVar4;
          uVar14 = *(uint *)(uVar10 + 0x34);
          if (*(uint *)(uVar10 + 0x34) == 0) {
            uVar7 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar1 = uVar14;
            uVar10 = *(uint *)(uVar1 + 4);
            if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar6 <= uVar10)) {
              *(int *)(uVar7 + 8) = iVar2;
              *(uint *)(iVar2 + 8) = uVar1;
              *(uint *)(iVar2 + 0xc) = uVar7;
              *(int *)(uVar1 + 0xc) = iVar2;
              goto LAB_0ca56be2;
            }
            uVar10 = *(uint *)(uVar1 + 8);
            uVar7 = uVar1;
            uVar14 = uVar10;
          } while (uVar10 != 0);
        }
        *(int *)(uVar1 + 8) = iVar2;
        *(uint *)(iVar2 + 8) = uVar10;
        *(uint *)(iVar2 + 0xc) = uVar1;
LAB_0ca56be2:
        while (puVar3 = (uint *)FUN_0ca42720(puVar4), (int)puVar3 < 0) {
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
          uVar7 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar2 = (int)uVar18;
          *(int *)(uVar10 + 0x34) = iVar2;
          *(uint *)(iVar2 + 8) = uVar7;
          *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
        }
      }
      return puVar3;
    }
  }
  else {
    uStack_24 = 0x2cd054b0;
    uStack_20 = 0x2cc29cac;
    uStack_2c = 0x2cc29d1c;
    uStack_28 = 0x2cc29cec;
    uStack_30 = 0x26c;
    FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc29c9c);
    FUN_0ca3dfe4(0x2cc293d8,0x26c,0);
  }
  uStack_24 = 0x2cd054b0;
  uStack_20 = 0x2cc29d54;
  uStack_2c = 0x2cc29d8c;
  uStack_28 = 0x2cc29cec;
  uStack_30 = 0x26f;
  FUN_0ca4ef40(3,0,0x2cc1ec64);
  uVar13 = 0xc5295bd;
  iVar2 = FUN_0ca3dfe4(0x2cc293d8,0x26f);
  uRam2cc29cec = (undefined1)iVar2;
  coprocessor_storelong(0xc,in_cr2,in_stack_00000380);
  uStack_3c = 0x2cc29cec;
  if (iVar2 != 0) {
    puVar4 = *(uint **)(iVar2 + 0x18);
    puVar4[6] = 1;
    return puVar4;
  }
  uStack_54 = 0x2cd054b0;
  puStack_50 = (uint *)0x2cc29574;
  uStack_5c = 0x2cc29df8;
  uStack_58 = 0x2cc29dd0;
  uStack_60 = 0x27c;
  puStack_38 = auStack_18;
  uStack_34 = uVar13;
  FUN_0ca4ef40(3,0,0x2cc1ec64);
  iVar8 = FUN_0ca3dfe4(0x2cc293d8,0x27c);
  *(char *)(iVar2 + 0x2cc29dd0) = (char)iVar8;
  coprocessor_storelong(0xc,in_cr2,0);
  return *(uint **)(iVar8 + 0x18);
}


