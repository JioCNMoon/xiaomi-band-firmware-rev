// FUN_0cad413c @ 0xcad413c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cad413c(int param_1,uint *param_2,undefined1 *param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint *unaff_r6;
  uint *puVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char cVar16;
  char cVar17;
  float fVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  undefined1 *puStack_18;
  
  puStack_20 = (uint *)0x2ce1953a;
  puStack_1c = param_2;
  puStack_18 = param_3;
  puVar3 = (uint *)FUN_0c561638(2,0x2ce1953a,0x2ce195ce,(int)cRam2ce47c6a);
  if (1 < *(ushort *)(param_1 + 2)) {
    if (param_2 != (uint *)0x0) {
      uVar4 = *(uint *)(param_1 + 4);
      iVar10 = *(int *)(uVar4 + 0x1c);
      sVar6 = *(short *)(iVar10 + 0x10) + *(short *)(uVar4 + 0x10);
      *(short *)(iVar10 + 0x10) = sVar6;
      uVar11 = *(int *)(iVar10 + 4) + *(int *)(uVar4 + 4);
      fVar18 = ((float)uVar11 * 100.0) / (float)(longlong)(int)param_2;
      *(ushort *)(iVar10 + 10) = (ushort)(0.0 < fVar18) * (short)(int)fVar18;
      *(uint *)(iVar10 + 4) = uVar11;
      *(short *)(iVar10 + 0xc) = sVar6 + (short)uVar11;
      *(float *)(iVar10 + 0x18) = *(float *)(iVar10 + 0x18) + *(float *)(uVar4 + 0x18);
      *(float *)(iVar10 + 0x14) = *(float *)(iVar10 + 0x14) + *(float *)(uVar4 + 0x14);
      if (uVar11 != 0) {
        *(char *)(iVar10 + 0x12) = (char)(0x3c / uVar11) * (char)sVar6;
      }
      *(int *)(param_1 + 4) = iVar10;
      cVar17 = SBORROW4((uint)*(ushort *)(param_1 + 2),1);
      iVar10 = *(ushort *)(param_1 + 2) - 1;
      cVar16 = iVar10 < 0;
      *(short *)(param_1 + 2) = (short)iVar10;
      puVar3 = puRam20133f48;
      uVar11 = 0x20133f48;
      if (uVar4 == 0) {
        return puRam20133f48;
      }
      puVar1 = (uint *)&stack0xfffffff0;
      iVar10 = FUN_0ca57a5c();
      if (iVar10 == 0) {
        uVar14 = 0xca56dc5;
        uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar10 = (int)((ulonglong)uVar19 >> 0x20);
        puVar2 = (uint *)uVar19;
        if (cVar16 != cVar17) goto code_r0x0ca56e66;
        puStack_20 = puVar3;
        puVar12 = &uStack_28;
        uVar5 = puVar2[1] & 0xfffffffc;
        uStack_28 = uVar11;
        uStack_24 = uVar4;
        puStack_1c = unaff_r6;
        puStack_18 = (undefined1 *)puVar1;
        if ((puVar2[1] & 1) == 0) {
          if (0xf < uVar5) {
            uVar4 = puVar2[3];
            puVar3 = *(uint **)(uVar4 + 8);
            if (puVar3 != puVar2) goto LAB_0ca56e2e;
            uVar4 = *(uint *)(uVar4 + 4);
            if (uVar5 < (uVar4 & 0xfffffffc)) goto LAB_0ca56e36;
            uVar4 = puVar3[2];
            if (uVar4 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar10 = (int)((ulonglong)uVar19 >> 0x20);
            *(uint *)(iVar10 + 0x14) = *(int *)(iVar10 + 0x14) + uVar5;
            *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
            puVar3 = *(uint **)((int)uVar19 + 4);
            if (*(uint **)(iVar10 + 0xc) < puVar3) {
              *(uint *)(iVar10 + 0xc) = uVar5;
            }
            return puVar3;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if (7 < uVar5) {
          puVar3 = (uint *)(*(int *)(iVar10 + 8) + 1);
          *(uint **)(iVar10 + 8) = puVar3;
          *(uint *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + uVar5;
          return puVar3;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = *(uint **)(uVar4 + 0xc);
          cVar16 = SBORROW4((int)unaff_r6,(int)puVar3);
          if (unaff_r6 == puVar3) {
            if (*(uint *)(uVar4 + 4) < 4) goto LAB_0ca56e04;
            uVar4 = *(uint *)(uVar4 + 4) & 0xfffffffc;
            cVar16 = SBORROW4(uVar4,uVar5);
            if (uVar5 <= uVar4) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar17 = '\0';
          uVar14 = 0xca56e63;
          uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar1 = puVar12;
          if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar10 = (int)((ulonglong)uVar19 >> 0x20);
          puVar2 = (uint *)uVar19;
          *(undefined4 *)((int)puVar1 + -4) = uVar14;
          *(uint **)((int)puVar1 + -8) = puVar1;
          *(uint **)((int)puVar1 + -0xc) = unaff_r6;
          *(uint **)((int)puVar1 + -0x10) = puVar3;
          *(uint *)((int)puVar1 + -0x14) = uVar4;
          puVar12 = (uint *)((int)puVar1 + -0x50);
          *(undefined4 *)((int)puVar1 + -0x4c) = 0;
          *(undefined4 *)((int)puVar1 + -0x48) = 0;
          *(undefined4 *)((int)puVar1 + -0x44) = 0;
          *(undefined4 *)((int)puVar1 + -0x40) = 0;
          *(undefined4 *)((int)puVar1 + -0x3c) = 0;
          *(undefined4 *)((int)puVar1 + -0x38) = 0;
          *(undefined4 *)((int)puVar1 + -0x50) = 0;
          FUN_0ca56f38(iVar10);
          FUN_0ca572b0(iVar10,0xca56dc9,(undefined1 *)((int)puVar1 + -0x50));
          iVar8 = *(int *)(iVar10 + 0x14);
          *(int *)((int)puVar1 + -0x40) = *(int *)((int)puVar1 + -0x40) + 0x170;
          iVar9 = *(int *)(iVar10 + 0x18);
          uVar14 = *(undefined4 *)(iVar10 + 0x164);
          *(int *)((int)puVar1 + -0x50) = iVar8 + 0x170;
          *(int *)((int)puVar1 + -0x38) = iVar9 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar1 + -0x34),uVar14);
          uVar5 = *(int *)((int)puVar1 + -0x40) + *(int *)((int)puVar1 + -0x3c);
          cVar16 = SBORROW4(uVar5,*(uint *)((int)puVar1 + -0x50));
          *(int *)((int)puVar1 + -0x40) =
               *(int *)((int)puVar1 + -0x40) - *(int *)((int)puVar1 + -0x20);
          *(int *)((int)puVar1 + -0x3c) =
               *(int *)((int)puVar1 + -0x20) + *(int *)((int)puVar1 + -0x3c);
          if (uVar5 == *(uint *)((int)puVar1 + -0x50)) {
            uVar4 = *(uint *)((int)puVar1 + -0x4c);
            uVar11 = *(uint *)((int)puVar1 + -0x48);
            uVar5 = *(uint *)((int)puVar1 + -0x44);
            *puVar2 = *(uint *)((int)puVar1 + -0x50);
            puVar2[1] = uVar4;
            puVar2[2] = uVar11;
            puVar2[3] = uVar5;
            uVar4 = *(uint *)((int)puVar1 + -0x3c);
            uVar11 = *(uint *)((int)puVar1 + -0x38);
            puVar2[4] = *(uint *)((int)puVar1 + -0x40);
            puVar2[5] = uVar4;
            puVar2[6] = uVar11;
            return puVar2;
          }
          uVar15 = 0xca56ef3;
          uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar3 = (uint *)0x0;
          uVar4 = 0;
          if (cVar16 == '\0') {
            *(undefined4 *)((int)puVar1 + -0x54) = uVar15;
            *(undefined1 **)((int)puVar1 + -0x58) = (undefined1 *)((int)puVar1 + -0x50);
            *(undefined4 *)((int)puVar1 + -0x5c) = 0;
            FUN_0ca5553c(uVar14,(undefined1 *)((int)puVar1 + -0x7c));
            *(undefined4 *)((int)puVar1 + -0x88) = *(undefined4 *)((int)puVar1 + -0x6c);
            *(undefined4 *)((int)puVar1 + -0x8c) = *(undefined4 *)((int)puVar1 + -0x78);
            *(undefined4 *)((int)puVar1 + -0x90) = *(undefined4 *)((int)puVar1 + -0x74);
            *(undefined4 *)((int)puVar1 + -0x94) = *(undefined4 *)((int)puVar1 + -0x7c);
            *(undefined4 *)((int)puVar1 + -0x98) = *(undefined4 *)((int)puVar1 + -0x70);
            puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar3;
          }
        } while( true );
      }
      if ((puVar3[0x59] == 0) || (puVar1 = (uint *)FUN_0ca55ee0(), (int)puVar1 < 0)) {
        iVar10 = FUN_0ca42594(puVar3);
        if (iVar10 < 0) {
          uVar4 = 0;
          iVar10 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar3,uVar4);
          uVar5 = *(uint *)(uVar4 - 4);
          unaff_r6 = (uint *)(uVar5 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar11 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar4,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,uStack_24,puStack_20,puStack_1c);
            iVar10 = FUN_0ca42720(puVar3);
            if (iVar10 < 0) goto LAB_0ca56cc4;
            puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar3;
          }
          *(uint *)(uVar4 - 4) = uVar5 & 0xfffffffe;
          uVar5 = uVar5 & 0xfffffffc;
          iVar10 = uVar4 - 8;
          puVar3[7] = puVar3[7] - uVar5;
          puVar1 = (uint *)(iVar10 + uVar5);
          uVar11 = puVar1[1];
          if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar11 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar1 = uVar5;
            puVar1[1] = uVar11 | 2;
          }
          else {
            uVar11 = uVar11 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar1 + uVar11);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar1 + uVar11) != uVar11) goto LAB_0ca56cd8;
            uVar7 = puVar1[3];
            if (uVar7 == 0) goto LAB_0ca56d04;
            uVar13 = puVar1[2];
            *(uint *)(uVar7 + 8) = uVar13;
            if (uVar13 != 0) {
              *(uint *)(uVar13 + 0xc) = puVar1[3];
            }
            uVar5 = uVar5 + uVar11;
            *(uint *)(uVar4 - 4) = *(uint *)(uVar4 - 4) & 3 | uVar5;
            *unaff_r6 = uVar5;
            puVar1 = unaff_r6;
          }
          if (*(int *)(uVar4 - 4) << 0x1e < 0) {
            iVar10 = iVar10 - *(uint *)(uVar4 - 8);
            uVar11 = *(uint *)(iVar10 + 4);
            unaff_r6 = (uint *)(uVar11 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (*(uint *)(uVar4 - 8) != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar7 = *(uint *)(iVar10 + 0xc);
            if (uVar7 == 0) goto LAB_0ca56d0c;
            iVar8 = *(int *)(iVar10 + 8);
            *(int *)(uVar7 + 8) = iVar8;
            if (iVar8 != 0) {
              *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar10 + 0xc);
            }
            uVar5 = uVar5 + (uVar11 & 0xfffffffc);
            *(uint *)(iVar10 + 4) = *(uint *)(iVar10 + 4) & 3 | uVar5;
            *puVar1 = uVar5;
          }
          uVar4 = *(uint *)(iVar10 + 4);
          uVar5 = uVar4 & 0xfffffffc;
          uVar11 = uVar4;
          if (uVar5 < 0x10) goto LAB_0ca56cec;
          uVar11 = uVar4 << 0x1f;
          if ((int)uVar11 < 0) goto LAB_0ca56cf8;
          if (uVar5 < 0x400000) {
            iVar9 = (0x1f - LZCOUNT(uVar4 >> 4)) * 0x10;
            iVar8 = iVar9 + 0x2c;
          }
          else {
            iVar8 = 0x14c;
            iVar9 = 0x120;
          }
          uVar11 = iVar9 + (int)puVar3;
          uVar19 = CONCAT44(iVar8 + (int)puVar3,iVar10);
          uVar7 = iVar8 + (int)puVar3;
          uVar13 = *(uint *)(uVar11 + 0x34);
          if (*(uint *)(uVar11 + 0x34) == 0) {
            uVar7 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar4 = uVar13;
            uVar11 = *(uint *)(uVar4 + 4);
            if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar5 <= uVar11)) {
              *(int *)(uVar7 + 8) = iVar10;
              *(uint *)(iVar10 + 8) = uVar4;
              *(uint *)(iVar10 + 0xc) = uVar7;
              *(int *)(uVar4 + 0xc) = iVar10;
              goto LAB_0ca56be2;
            }
            uVar11 = *(uint *)(uVar4 + 8);
            uVar7 = uVar4;
            uVar13 = uVar11;
          } while (uVar11 != 0);
        }
        *(int *)(uVar4 + 8) = iVar10;
        *(uint *)(iVar10 + 8) = uVar11;
        *(uint *)(iVar10 + 0xc) = uVar4;
LAB_0ca56be2:
        while (puVar1 = (uint *)FUN_0ca42720(puVar3), (int)puVar1 < 0) {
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
          uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar10 = (int)uVar19;
          *(int *)(uVar11 + 0x34) = iVar10;
          *(uint *)(iVar10 + 8) = uVar7;
          *(int *)(iVar10 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
        }
      }
      return puVar1;
    }
    puStack_20 = (uint *)0x2ce1953a;
    puVar3 = (uint *)FUN_0c561638(3,0x2ce1953a,0x2ce195e6,(int)cRam2ce47c6b);
  }
  return puVar3;
}


