// FUN_0c7f2a0c @ 0xc7f2a0c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c7f2a0c(void)

{
  uint uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int in_r3;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  uint *unaff_r6;
  uint *puVar13;
  undefined4 in_lr;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 *puStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  undefined4 uStack_4;
  
  if ((in_r3 == 0) || (*(undefined4 **)(in_r3 + 8) == (undefined4 *)0x0)) {
    uVar15 = 0x2cca693c;
  }
  else {
    puVar12 = (uint *)**(undefined4 **)(in_r3 + 8);
    puStack_20 = (uint *)0x2cde93c8;
    puStack_1c = puVar12;
    uStack_4 = in_lr;
    FUN_0ca4ef40(6,0,0x2cca6958,0x2cca65c0);
    if (puVar12 == (uint *)0x0) {
      uVar15 = 0x2cca6978;
    }
    else {
      puVar2 = (undefined4 *)ps_record_2((int)puVar12 + 1);
      if (puVar2 != (undefined4 *)0x0) {
        cVar18 = SCARRY4(*(int *)(in_r3 + 8),4);
        iVar6 = *(int *)(in_r3 + 8) + 4;
        cVar17 = iVar6 < 0;
        func_0x0c595e30(puVar2,iVar6,puVar12);
        (**(code **)(iRam20113d40 + 0x58))(uRam20113d44,puVar2);
        puVar12 = puRam20133f48;
        uVar11 = 0x20133f48;
        if (puVar2 == (undefined4 *)0x0) {
          return puRam20133f48;
        }
        puVar3 = (uint *)&stack0xfffffff0;
        iVar6 = FUN_0ca57a5c();
        if (iVar6 == 0) {
          uVar15 = 0xca56dc5;
          uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
          iVar6 = (int)((ulonglong)uVar19 >> 0x20);
          puVar5 = (uint *)uVar19;
          if (cVar17 != cVar18) {
            uStack_4._0_3_ = CONCAT12((char)uVar19,(undefined2)uStack_4);
            goto code_r0x0ca56e66;
          }
          puStack_20 = puVar12;
          puVar13 = &uStack_28;
          puVar4 = (undefined4 *)(puVar5[1] & 0xfffffffc);
          uStack_28 = uVar11;
          puStack_24 = puVar2;
          puStack_1c = unaff_r6;
          if ((puVar5[1] & 1) == 0) {
            if ((undefined4 *)0xf < puVar4) {
              puVar2 = (undefined4 *)puVar5[3];
              puVar12 = (uint *)puVar2[2];
              if (puVar12 != puVar5) goto LAB_0ca56e2e;
              puVar2 = (undefined4 *)puVar2[1];
              if (puVar4 < (undefined4 *)((uint)puVar2 & 0xfffffffc)) goto LAB_0ca56e36;
              puVar2 = (undefined4 *)puVar12[2];
              if (puVar2 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
              iVar6 = (int)((ulonglong)uVar19 >> 0x20);
              *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar4;
              *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
              puVar12 = *(uint **)((int)uVar19 + 4);
              if (*(uint **)(iVar6 + 0xc) < puVar12) {
                *(undefined4 **)(iVar6 + 0xc) = puVar4;
              }
              return puVar12;
            }
            FUN_0ca3dfe4(0x2ccfdb94,0x49);
          }
          else if ((undefined4 *)0x7 < puVar4) {
            puVar12 = (uint *)(*(int *)(iVar6 + 8) + 1);
            *(uint **)(iVar6 + 8) = puVar12;
            *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar4;
            return puVar12;
          }
          do {
            FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
            FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
            uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
            unaff_r6 = (uint *)puVar2[3];
            cVar17 = SBORROW4((int)unaff_r6,(int)puVar12);
            if (unaff_r6 == puVar12) {
              if ((uint)puVar2[1] < 4) goto LAB_0ca56e04;
              puVar2 = (undefined4 *)(puVar2[1] & 0xfffffffc);
              cVar17 = SBORROW4((int)puVar2,(int)puVar4);
              if (puVar4 <= puVar2) goto LAB_0ca56e04;
              FUN_0ca3dfe4(0x2ccfdb94,0x50);
            }
            cVar18 = '\0';
            uVar15 = 0xca56e63;
            uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
            puVar3 = puVar13;
            if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
code_r0x0ca56e66:
            iVar6 = (int)((ulonglong)uVar19 >> 0x20);
            puVar5 = (uint *)uVar19;
            *(undefined4 *)((int)puVar3 + -4) = uVar15;
            *(uint **)((int)puVar3 + -8) = puVar3;
            *(uint **)((int)puVar3 + -0xc) = unaff_r6;
            *(uint **)((int)puVar3 + -0x10) = puVar12;
            *(undefined4 **)((int)puVar3 + -0x14) = puVar2;
            puVar13 = (uint *)((int)puVar3 + -0x50);
            *(undefined4 *)((int)puVar3 + -0x4c) = 0;
            *(undefined4 *)((int)puVar3 + -0x48) = 0;
            *(undefined4 *)((int)puVar3 + -0x44) = 0;
            *(undefined4 *)((int)puVar3 + -0x40) = 0;
            *(undefined4 *)((int)puVar3 + -0x3c) = 0;
            *(undefined4 *)((int)puVar3 + -0x38) = 0;
            *(undefined4 *)((int)puVar3 + -0x50) = 0;
            FUN_0ca56f38(iVar6);
            FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
            iVar9 = *(int *)(iVar6 + 0x14);
            *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
            iVar10 = *(int *)(iVar6 + 0x18);
            uVar15 = *(undefined4 *)(iVar6 + 0x164);
            *(int *)((int)puVar3 + -0x50) = iVar9 + 0x170;
            *(int *)((int)puVar3 + -0x38) = iVar10 + 0x170;
            FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar15);
            puVar4 = (undefined4 *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
            cVar17 = SBORROW4((int)puVar4,(int)*(undefined4 **)((int)puVar3 + -0x50));
            *(int *)((int)puVar3 + -0x40) =
                 *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
            *(int *)((int)puVar3 + -0x3c) =
                 *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
            if (puVar4 == *(undefined4 **)((int)puVar3 + -0x50)) {
              uVar11 = *(uint *)((int)puVar3 + -0x4c);
              uVar7 = *(uint *)((int)puVar3 + -0x48);
              uVar8 = *(uint *)((int)puVar3 + -0x44);
              *puVar5 = *(uint *)((int)puVar3 + -0x50);
              puVar5[1] = uVar11;
              puVar5[2] = uVar7;
              puVar5[3] = uVar8;
              uVar11 = *(uint *)((int)puVar3 + -0x3c);
              uVar7 = *(uint *)((int)puVar3 + -0x38);
              puVar5[4] = *(uint *)((int)puVar3 + -0x40);
              puVar5[5] = uVar11;
              puVar5[6] = uVar7;
              return puVar5;
            }
            uVar16 = 0xca56ef3;
            uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
            puVar12 = (uint *)0x0;
            puVar2 = (undefined4 *)0x0;
            if (cVar17 == '\0') {
              *(undefined4 *)((int)puVar3 + -0x54) = uVar16;
              *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
              *(undefined4 *)((int)puVar3 + -0x5c) = 0;
              FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar3 + -0x7c));
              *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
              *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
              *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
              *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
              *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
              puVar12 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
              return puVar12;
            }
          } while( true );
        }
        if ((puVar12[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
          iVar6 = FUN_0ca42594(puVar12);
          if (iVar6 < 0) {
            uVar7 = 0;
            puVar4 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
          }
          else {
            FUN_0ca5690c(puVar12,puVar2);
            uVar7 = puVar2[-1];
            unaff_r6 = (uint *)(uVar7 & 1);
            if (unaff_r6 == (uint *)0x0) {
              func_0x0cbbb510(&uStack_38,0,0x20);
              FUN_0c9e8620(0,&uStack_38,8,0);
              uVar11 = 0x2ce28000;
              FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar2,uStack_38,uStack_34,uStack_30,
                           uStack_2c,uStack_28,puStack_24,puStack_20,puStack_1c);
              iVar6 = FUN_0ca42720(puVar12);
              if (iVar6 < 0) goto LAB_0ca56cc4;
              puVar12 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
              return puVar12;
            }
            puVar2[-1] = uVar7 & 0xfffffffe;
            uVar7 = uVar7 & 0xfffffffc;
            puVar4 = puVar2 + -2;
            puVar12[7] = puVar12[7] - uVar7;
            puVar3 = (uint *)((int)puVar4 + uVar7);
            uVar11 = puVar3[1];
            if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
            unaff_r6 = (uint *)(uVar11 << 0x1f);
            if ((int)unaff_r6 < 0) {
              *puVar3 = uVar7;
              puVar3[1] = uVar11 | 2;
            }
            else {
              uVar11 = uVar11 & 0xfffffffc;
              unaff_r6 = (uint *)((int)puVar3 + uVar11);
              if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
              if (*(uint *)((int)puVar3 + uVar11) != uVar11) goto LAB_0ca56cd8;
              uVar8 = puVar3[3];
              if (uVar8 == 0) goto LAB_0ca56d04;
              uVar14 = puVar3[2];
              *(uint *)(uVar8 + 8) = uVar14;
              if (uVar14 != 0) {
                *(uint *)(uVar14 + 0xc) = puVar3[3];
              }
              uVar7 = uVar7 + uVar11;
              puVar2[-1] = puVar2[-1] & 3 | uVar7;
              *unaff_r6 = uVar7;
              puVar3 = unaff_r6;
            }
            if ((int)(puVar2[-1] << 0x1e) < 0) {
              puVar4 = (undefined4 *)((int)puVar4 - puVar2[-2]);
              uVar11 = puVar4[1];
              unaff_r6 = (uint *)(uVar11 << 0x1f);
              if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
              if (puVar2[-2] != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
              uVar8 = puVar4[3];
              if (uVar8 == 0) goto LAB_0ca56d0c;
              iVar6 = puVar4[2];
              *(int *)(uVar8 + 8) = iVar6;
              if (iVar6 != 0) {
                *(undefined4 *)(iVar6 + 0xc) = puVar4[3];
              }
              uVar7 = uVar7 + (uVar11 & 0xfffffffc);
              puVar4[1] = puVar4[1] & 3 | uVar7;
              *puVar3 = uVar7;
            }
            uVar7 = puVar4[1];
            uVar8 = uVar7 & 0xfffffffc;
            uVar11 = uVar7;
            if (uVar8 < 0x10) goto LAB_0ca56cec;
            uVar11 = uVar7 << 0x1f;
            if ((int)uVar11 < 0) goto LAB_0ca56cf8;
            if (uVar8 < 0x400000) {
              iVar9 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
              iVar6 = iVar9 + 0x2c;
            }
            else {
              iVar6 = 0x14c;
              iVar9 = 0x120;
            }
            uVar11 = iVar9 + (int)puVar12;
            uVar19 = CONCAT44(iVar6 + (int)puVar12,puVar4);
            uVar14 = iVar6 + (int)puVar12;
            uVar1 = *(uint *)(uVar11 + 0x34);
            if (*(uint *)(uVar11 + 0x34) == 0) {
              uVar8 = 0;
              goto LAB_0ca56d14;
            }
            do {
              uVar7 = uVar1;
              uVar11 = *(uint *)(uVar7 + 4);
              if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar8 <= uVar11)) {
                *(undefined4 **)(uVar14 + 8) = puVar4;
                puVar4[2] = uVar7;
                puVar4[3] = uVar14;
                *(undefined4 **)(uVar7 + 0xc) = puVar4;
                goto LAB_0ca56be2;
              }
              uVar11 = *(uint *)(uVar7 + 8);
              uVar14 = uVar7;
              uVar1 = uVar11;
            } while (uVar11 != 0);
          }
          *(undefined4 **)(uVar7 + 8) = puVar4;
          puVar4[2] = uVar11;
          puVar4[3] = uVar7;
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
            uVar8 = 0;
            FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
            FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
            uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
            iVar6 = (int)uVar19;
            *(int *)(uVar11 + 0x34) = iVar6;
            *(uint *)(iVar6 + 8) = uVar8;
            *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
          }
        }
        return puVar3;
      }
      uVar15 = 0x2cca6994;
    }
  }
  uStack_4 = 0x2cca65c0;
  puVar12 = (uint *)FUN_0ca4efc4();
  if (puVar12 != (uint *)0x0) {
    puStack_24 = &uStack_4;
    puVar12 = (uint *)FUN_0c9fbb04(3,0,uVar15,&puStack_24);
  }
  return puVar12;
}


