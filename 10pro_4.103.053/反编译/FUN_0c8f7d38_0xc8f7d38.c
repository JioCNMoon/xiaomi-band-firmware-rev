// FUN_0c8f7d38 @ 0xc8f7d38  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c8f7d38(void)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  uint *unaff_r6;
  uint *puVar13;
  uint *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  
  puStack_20 = (uint *)0x2ce03ff8;
  FUN_0ca4ef40(6,0,0x2ccd49e0,0x2ccd45f4);
  cVar19 = cRam20118b19;
  if (cRam20118b19 == '\0') {
    cRam20118b19 = 1;
    puVar2 = (uint *)ps_record_2(1,0xc);
    if (puVar2 == (uint *)0x0) {
      puStack_20 = (uint *)0x2ce03fa8;
      puVar3 = (uint *)FUN_0ca4ef40(3,0,0x2cc8baf8,0x2ccd45f4);
      cRam20118b19 = 0;
    }
    else {
      *puVar2 = 0;
      puVar2[1] = 0xc8f7c8d;
      *(undefined1 *)(puVar2 + 2) = 0;
      FUN_0c8f7608(0x2ccd47a0,0x2ccd4a28,0x2ccd4844);
      FUN_0c8f7608(0x2cbd6230,0x2ccd494c,0);
      FUN_0c8a60e8();
      FUN_0c8f15d8();
      puStack_20 = puVar2;
      puVar3 = (uint *)FUN_0c8fabac(100,0x2000,0x2ccd45f4,0xc8f7825);
      puVar12 = puRam20133f48;
      if (puVar3 != (uint *)0x0) {
        cVar18 = SCARRY4((int)&puStack_18,4);
        cVar17 = (int)&stack0xffffffec < 0;
        cRam20118b19 = cVar19;
        uVar11 = 0x20133f48;
        if (puVar2 == (uint *)0x0) {
          return puRam20133f48;
        }
        puVar3 = (uint *)&stack0xfffffff0;
        iVar4 = FUN_0ca57a5c();
        if (iVar4 == 0) {
          uVar15 = 0xca56dc5;
          uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
          iVar4 = (int)((ulonglong)uVar20 >> 0x20);
          puVar13 = (uint *)uVar20;
          if (cVar17 != cVar18) goto code_r0x0ca56e66;
          puStack_20 = puVar12;
          puVar14 = &uStack_28;
          puVar9 = (uint *)(puVar13[1] & 0xfffffffc);
          uStack_28 = uVar11;
          puStack_24 = puVar2;
          puStack_18 = (undefined1 *)puVar3;
          if ((puVar13[1] & 1) == 0) {
            if ((uint *)0xf < puVar9) {
              puVar2 = (uint *)puVar13[3];
              puVar12 = (uint *)puVar2[2];
              if (puVar12 != puVar13) goto LAB_0ca56e2e;
              puVar2 = (uint *)puVar2[1];
              if (puVar9 < (uint *)((uint)puVar2 & 0xfffffffc)) goto LAB_0ca56e36;
              puVar2 = (uint *)puVar12[2];
              if (puVar2 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
              iVar4 = (int)((ulonglong)uVar20 >> 0x20);
              *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + (int)puVar9;
              *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
              puVar3 = *(uint **)((int)uVar20 + 4);
              if (*(uint **)(iVar4 + 0xc) < puVar3) {
                *(uint **)(iVar4 + 0xc) = puVar9;
              }
              return puVar3;
            }
            FUN_0ca3dfe4(0x2ccfdb94,0x49);
          }
          else if ((uint *)0x7 < puVar9) {
            puVar3 = (uint *)(*(int *)(iVar4 + 8) + 1);
            *(uint **)(iVar4 + 8) = puVar3;
            *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + (int)puVar9;
            return puVar3;
          }
          do {
            FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
            FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
            uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
            unaff_r6 = (uint *)puVar2[3];
            cVar19 = SBORROW4((int)unaff_r6,(int)puVar12);
            if (unaff_r6 == puVar12) {
              if (puVar2[1] < 4) goto LAB_0ca56e04;
              puVar2 = (uint *)(puVar2[1] & 0xfffffffc);
              cVar19 = SBORROW4((int)puVar2,(int)puVar9);
              if (puVar9 <= puVar2) goto LAB_0ca56e04;
              FUN_0ca3dfe4(0x2ccfdb94,0x50);
            }
            cVar17 = '\0';
            uVar15 = 0xca56e63;
            uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
            puVar3 = puVar14;
            if (cVar17 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
code_r0x0ca56e66:
            iVar4 = (int)((ulonglong)uVar20 >> 0x20);
            puVar13 = (uint *)uVar20;
            *(undefined4 *)((int)puVar3 + -4) = uVar15;
            *(uint **)((int)puVar3 + -8) = puVar3;
            *(uint **)((int)puVar3 + -0xc) = unaff_r6;
            *(uint **)((int)puVar3 + -0x10) = puVar12;
            *(uint **)((int)puVar3 + -0x14) = puVar2;
            puVar14 = (uint *)((int)puVar3 + -0x50);
            *(undefined4 *)((int)puVar3 + -0x4c) = 0;
            *(undefined4 *)((int)puVar3 + -0x48) = 0;
            *(undefined4 *)((int)puVar3 + -0x44) = 0;
            *(undefined4 *)((int)puVar3 + -0x40) = 0;
            *(undefined4 *)((int)puVar3 + -0x3c) = 0;
            *(undefined4 *)((int)puVar3 + -0x38) = 0;
            *(undefined4 *)((int)puVar3 + -0x50) = 0;
            FUN_0ca56f38(iVar4);
            FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
            iVar8 = *(int *)(iVar4 + 0x14);
            *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
            iVar10 = *(int *)(iVar4 + 0x18);
            uVar15 = *(undefined4 *)(iVar4 + 0x164);
            *(int *)((int)puVar3 + -0x50) = iVar8 + 0x170;
            *(int *)((int)puVar3 + -0x38) = iVar10 + 0x170;
            FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar15);
            puVar9 = (uint *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
            cVar19 = SBORROW4((int)puVar9,(int)*(uint **)((int)puVar3 + -0x50));
            *(int *)((int)puVar3 + -0x40) =
                 *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
            *(int *)((int)puVar3 + -0x3c) =
                 *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
            if (puVar9 == *(uint **)((int)puVar3 + -0x50)) {
              uVar11 = *(uint *)((int)puVar3 + -0x4c);
              uVar5 = *(uint *)((int)puVar3 + -0x48);
              uVar6 = *(uint *)((int)puVar3 + -0x44);
              *puVar13 = *(uint *)((int)puVar3 + -0x50);
              puVar13[1] = uVar11;
              puVar13[2] = uVar5;
              puVar13[3] = uVar6;
              uVar11 = *(uint *)((int)puVar3 + -0x3c);
              uVar5 = *(uint *)((int)puVar3 + -0x38);
              puVar13[4] = *(uint *)((int)puVar3 + -0x40);
              puVar13[5] = uVar11;
              puVar13[6] = uVar5;
              return puVar13;
            }
            uVar16 = 0xca56ef3;
            uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
            puVar12 = (uint *)0x0;
            puVar2 = (uint *)0x0;
            if (cVar19 == '\0') {
              *(undefined4 *)((int)puVar3 + -0x54) = uVar16;
              *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
              *(undefined4 *)((int)puVar3 + -0x5c) = 0;
              FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar3 + -0x7c));
              *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
              *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
              *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
              *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
              *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
              puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
              return puVar3;
            }
          } while( true );
        }
        if ((puVar12[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
          iVar4 = FUN_0ca42594(puVar12);
          if (iVar4 < 0) {
            uVar5 = 0;
            puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
          }
          else {
            FUN_0ca5690c(puVar12,puVar2);
            uVar5 = puVar2[-1];
            unaff_r6 = (uint *)(uVar5 & 1);
            if (unaff_r6 == (uint *)0x0) {
              func_0x0cbbb510(&uStack_38,0,0x20);
              FUN_0c9e8620(0,&uStack_38,8,0);
              uVar11 = 0x2ce28000;
              FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar2,uStack_38,uStack_34,uStack_30,
                           uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
              iVar4 = FUN_0ca42720(puVar12);
              if (iVar4 < 0) goto LAB_0ca56cc4;
              puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
              return puVar3;
            }
            puVar2[-1] = uVar5 & 0xfffffffe;
            uVar5 = uVar5 & 0xfffffffc;
            puVar3 = puVar2 + -2;
            puVar12[7] = puVar12[7] - uVar5;
            puVar13 = (uint *)((int)puVar3 + uVar5);
            uVar11 = puVar13[1];
            if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
            unaff_r6 = (uint *)(uVar11 << 0x1f);
            if ((int)unaff_r6 < 0) {
              *puVar13 = uVar5;
              puVar13[1] = uVar11 | 2;
            }
            else {
              uVar11 = uVar11 & 0xfffffffc;
              unaff_r6 = (uint *)((int)puVar13 + uVar11);
              if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
              if (*(uint *)((int)puVar13 + uVar11) != uVar11) goto LAB_0ca56cd8;
              uVar6 = puVar13[3];
              if (uVar6 == 0) goto LAB_0ca56d04;
              uVar7 = puVar13[2];
              *(uint *)(uVar6 + 8) = uVar7;
              if (uVar7 != 0) {
                *(uint *)(uVar7 + 0xc) = puVar13[3];
              }
              uVar5 = uVar5 + uVar11;
              puVar2[-1] = puVar2[-1] & 3 | uVar5;
              *unaff_r6 = uVar5;
              puVar13 = unaff_r6;
            }
            if ((int)(puVar2[-1] << 0x1e) < 0) {
              puVar3 = (uint *)((int)puVar3 - puVar2[-2]);
              uVar11 = puVar3[1];
              unaff_r6 = (uint *)(uVar11 << 0x1f);
              if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
              if (puVar2[-2] != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
              uVar6 = puVar3[3];
              if (uVar6 == 0) goto LAB_0ca56d0c;
              uVar7 = puVar3[2];
              *(uint *)(uVar6 + 8) = uVar7;
              if (uVar7 != 0) {
                *(uint *)(uVar7 + 0xc) = puVar3[3];
              }
              uVar5 = uVar5 + (uVar11 & 0xfffffffc);
              puVar3[1] = puVar3[1] & 3 | uVar5;
              *puVar13 = uVar5;
            }
            uVar5 = puVar3[1];
            uVar6 = uVar5 & 0xfffffffc;
            uVar11 = uVar5;
            if (uVar6 < 0x10) goto LAB_0ca56cec;
            uVar11 = uVar5 << 0x1f;
            if ((int)uVar11 < 0) goto LAB_0ca56cf8;
            if (uVar6 < 0x400000) {
              iVar8 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
              iVar4 = iVar8 + 0x2c;
            }
            else {
              iVar4 = 0x14c;
              iVar8 = 0x120;
            }
            uVar11 = iVar8 + (int)puVar12;
            uVar20 = CONCAT44(iVar4 + (int)puVar12,puVar3);
            uVar7 = iVar4 + (int)puVar12;
            uVar1 = *(uint *)(uVar11 + 0x34);
            if (*(uint *)(uVar11 + 0x34) == 0) {
              uVar6 = 0;
              goto LAB_0ca56d14;
            }
            do {
              uVar5 = uVar1;
              uVar11 = *(uint *)(uVar5 + 4);
              if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar6 <= uVar11)) {
                *(uint **)(uVar7 + 8) = puVar3;
                puVar3[2] = uVar5;
                puVar3[3] = uVar7;
                *(uint **)(uVar5 + 0xc) = puVar3;
                goto LAB_0ca56be2;
              }
              uVar11 = *(uint *)(uVar5 + 8);
              uVar7 = uVar5;
              uVar1 = uVar11;
            } while (uVar11 != 0);
          }
          *(uint **)(uVar5 + 8) = puVar3;
          puVar3[2] = uVar11;
          puVar3[3] = uVar5;
LAB_0ca56be2:
          while (puVar3 = (uint *)FUN_0ca42720(puVar12), (int)puVar3 < 0) {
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
            uVar6 = 0;
            FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
            FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
            uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
            iVar4 = (int)uVar20;
            *(int *)(uVar11 + 0x34) = iVar4;
            *(uint *)(iVar4 + 8) = uVar6;
            *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
          }
        }
        return puVar3;
      }
    }
  }
  else {
    puStack_20 = (uint *)0x2ce03fa8;
    puVar3 = (uint *)FUN_0ca4ef40(3,0,0x2ccd4a04,0x2ccd45f4);
    cRam20118b19 = 0;
  }
  return puVar3;
}


