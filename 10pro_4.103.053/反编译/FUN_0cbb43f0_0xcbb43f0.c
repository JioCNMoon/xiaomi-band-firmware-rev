// FUN_0cbb43f0 @ 0xcbb43f0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

undefined4 *
FUN_0cbb43f0(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined1 *param_4)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined4 unaff_r4;
  int iVar14;
  undefined1 *puVar15;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  int *piVar16;
  int *piVar17;
  undefined4 *puVar18;
  undefined1 **ppuVar19;
  undefined1 **ppuVar20;
  undefined4 uVar21;
  char cVar22;
  char cVar23;
  undefined8 uVar24;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  
  puStack_28 = param_4;
  pbVar4 = (byte *)FUN_0cbb55cc(*param_3);
  cVar23 = (int)pbVar4 < 0;
  cVar22 = '\0';
  if (pbVar4 != (byte *)0x0) {
    puVar5 = (undefined4 *)*piRam2014fb34;
    piVar16 = (int *)*puVar5;
    if ((int *)*puVar5 != (int *)0x0) {
      do {
        iVar14 = *piVar16;
        piVar17 = (int *)piVar16[-2];
LAB_0cbb441a:
        iVar10 = iVar14;
        if (iVar14 != 0) {
          do {
            iVar14 = *(int *)(iVar10 + -8);
            if (((int)((uint)*(ushort *)(iVar10 + 10) << 0x1f) < 0) ||
               (*pbVar4 != *(byte *)(iVar10 + 0x14) >> 1)) goto LAB_0cbb441a;
            uVar6 = (uint)*(byte *)(iVar10 + 0x15);
            *(ushort *)(iVar10 + 10) = *(ushort *)(iVar10 + 10) | 0x100;
            if (uVar6 < 5) {
              if (2 < uVar6) {
                FUN_0cbb55f4(piVar16,0x1f);
              }
            }
            else if (uVar6 - 5 < 2) {
              FUN_0cbb55f4(piVar16,0x53);
              *(undefined1 *)(iVar10 + 0x15) = 7;
              goto LAB_0cbb441a;
            }
            FUN_0cbb40f4(piVar16,iVar10,10);
            iVar10 = iVar14;
            if (iVar14 == 0) break;
          } while( true );
        }
        piVar16 = piVar17;
      } while (piVar17 != (int *)0x0);
      puVar5 = (undefined4 *)*piRam2014fb34;
    }
    cVar22 = SCARRY4((int)puVar5,8);
    cVar23 = (int)(puVar5 + 2) < 0;
    FUN_0cb5fd00(puVar5 + 2,pbVar4);
    FUN_0cbb5f4c(pbVar4 + -8);
  }
  puVar5 = puRam20133f48;
  puVar13 = (undefined1 *)0x20133f48;
  if (param_3 == (undefined1 *)0x0) {
    return puRam20133f48;
  }
  ppuVar20 = (undefined1 **)&stack0xfffffff0;
  iVar14 = FUN_0ca57a5c();
  if (iVar14 == 0) {
    uVar21 = 0xca56dc5;
    uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar14 = (int)((ulonglong)uVar24 >> 0x20);
    puVar2 = (undefined4 *)uVar24;
    if (cVar23 != cVar22) goto code_r0x0ca56e66;
    ppuVar19 = &puStack_28;
    puVar3 = (undefined1 *)(puVar2[1] & 0xfffffffc);
    puStack_28 = puVar13;
    if ((puVar2[1] & 1) == 0) {
      if ((undefined1 *)0xf < puVar3) {
        param_3 = (undefined1 *)puVar2[3];
        puVar5 = *(undefined4 **)(param_3 + 8);
        if (puVar5 != puVar2) goto LAB_0ca56e2e;
        param_3 = *(undefined1 **)(param_3 + 4);
        if (puVar3 < (undefined1 *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = (undefined1 *)puVar5[2];
        if (param_3 != (undefined1 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar14 = (int)((ulonglong)uVar24 >> 0x20);
        *(undefined1 **)(iVar14 + 0x14) = puVar3 + *(int *)(iVar14 + 0x14);
        *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
        puVar5 = *(undefined4 **)((int)uVar24 + 4);
        if (*(undefined4 **)(iVar14 + 0xc) < puVar5) {
          *(undefined1 **)(iVar14 + 0xc) = puVar3;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined1 *)0x7 < puVar3) {
      puVar5 = (undefined4 *)(*(int *)(iVar14 + 8) + 1);
      *(undefined4 **)(iVar14 + 8) = puVar5;
      *(undefined1 **)(iVar14 + 0x10) = puVar3 + *(int *)(iVar14 + 0x10);
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(undefined4 **)(param_3 + 0xc);
      cVar23 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if (*(uint *)(param_3 + 4) < 4) goto LAB_0ca56e04;
        param_3 = (undefined1 *)(*(uint *)(param_3 + 4) & 0xfffffffc);
        cVar23 = SBORROW4((int)param_3,(int)puVar3);
        if (puVar3 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar22 = '\0';
      uVar21 = 0xca56e63;
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar20 = ppuVar19;
      if (cVar22 != cVar23) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar14 = (int)((ulonglong)uVar24 >> 0x20);
      puVar2 = (undefined4 *)uVar24;
      *(undefined4 *)((int)ppuVar20 + -4) = uVar21;
      *(undefined1 ***)((int)ppuVar20 + -8) = ppuVar20;
      *(undefined4 **)((int)ppuVar20 + -0xc) = unaff_r6;
      *(undefined4 **)((int)ppuVar20 + -0x10) = puVar5;
      *(undefined1 **)((int)ppuVar20 + -0x14) = param_3;
      param_3 = (undefined1 *)0x0;
      ppuVar19 = (undefined1 **)((int)ppuVar20 + -0x50);
      *(undefined4 *)((int)ppuVar20 + -0x4c) = 0;
      *(undefined4 *)((int)ppuVar20 + -0x48) = 0;
      *(undefined4 *)((int)ppuVar20 + -0x44) = 0;
      *(undefined4 *)((int)ppuVar20 + -0x40) = 0;
      *(undefined4 *)((int)ppuVar20 + -0x3c) = 0;
      *(undefined4 *)((int)ppuVar20 + -0x38) = 0;
      *(undefined4 *)((int)ppuVar20 + -0x50) = 0;
      FUN_0ca56f38(iVar14);
      FUN_0ca572b0(iVar14,0xca56dc9,(undefined1 *)((int)ppuVar20 + -0x50));
      iVar10 = *(int *)(iVar14 + 0x14);
      *(int *)((int)ppuVar20 + -0x40) = *(int *)((int)ppuVar20 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar14 + 0x18);
      uVar21 = *(undefined4 *)(iVar14 + 0x164);
      *(int *)((int)ppuVar20 + -0x50) = iVar10 + 0x170;
      *(int *)((int)ppuVar20 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppuVar20 + -0x34),uVar21);
      puVar3 = (undefined1 *)(*(int *)((int)ppuVar20 + -0x40) + *(int *)((int)ppuVar20 + -0x3c));
      cVar23 = SBORROW4((int)puVar3,(int)*(undefined1 **)((int)ppuVar20 + -0x50));
      *(int *)((int)ppuVar20 + -0x40) =
           *(int *)((int)ppuVar20 + -0x40) - *(int *)((int)ppuVar20 + -0x20);
      *(int *)((int)ppuVar20 + -0x3c) =
           *(int *)((int)ppuVar20 + -0x20) + *(int *)((int)ppuVar20 + -0x3c);
      if (puVar3 == *(undefined1 **)((int)ppuVar20 + -0x50)) {
        uVar21 = *(undefined4 *)((int)ppuVar20 + -0x4c);
        uVar9 = *(undefined4 *)((int)ppuVar20 + -0x48);
        uVar12 = *(undefined4 *)((int)ppuVar20 + -0x44);
        *puVar2 = *(undefined4 *)((int)ppuVar20 + -0x50);
        puVar2[1] = uVar21;
        puVar2[2] = uVar9;
        puVar2[3] = uVar12;
        uVar21 = *(undefined4 *)((int)ppuVar20 + -0x3c);
        uVar9 = *(undefined4 *)((int)ppuVar20 + -0x38);
        puVar2[4] = *(undefined4 *)((int)ppuVar20 + -0x40);
        puVar2[5] = uVar21;
        puVar2[6] = uVar9;
        return puVar2;
      }
      uVar9 = 0xca56ef3;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (undefined4 *)0x0;
      if (cVar23 == '\0') {
        *(undefined4 *)((int)ppuVar20 + -0x54) = uVar9;
        *(undefined1 **)((int)ppuVar20 + -0x58) = (undefined1 *)((int)ppuVar20 + -0x50);
        *(undefined4 *)((int)ppuVar20 + -0x5c) = 0;
        FUN_0ca5553c(uVar21,(undefined1 *)((int)ppuVar20 + -0x7c));
        *(undefined4 *)((int)ppuVar20 + -0x88) = *(undefined4 *)((int)ppuVar20 + -0x6c);
        *(undefined4 *)((int)ppuVar20 + -0x8c) = *(undefined4 *)((int)ppuVar20 + -0x78);
        *(undefined4 *)((int)ppuVar20 + -0x90) = *(undefined4 *)((int)ppuVar20 + -0x74);
        *(undefined4 *)((int)ppuVar20 + -0x94) = *(undefined4 *)((int)ppuVar20 + -0x7c);
        *(undefined4 *)((int)ppuVar20 + -0x98) = *(undefined4 *)((int)ppuVar20 + -0x70);
        puVar5 = (undefined4 *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar2 = (undefined4 *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar14 = FUN_0ca42594(puVar5);
    if (iVar14 < 0) {
      puVar7 = (undefined1 *)0x0;
      puVar3 = (undefined1 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,param_3);
      uVar6 = *(uint *)(param_3 + -4);
      puVar2 = (undefined4 *)(uVar6 & 1);
      if (puVar2 == (undefined4 *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        puVar13 = (undefined1 *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     puStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar14 = FUN_0ca42720(puVar5);
        if (iVar14 < 0) goto LAB_0ca56cc4;
        puVar5 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      *(uint *)(param_3 + -4) = uVar6 & 0xfffffffe;
      puVar7 = (undefined1 *)(uVar6 & 0xfffffffc);
      puVar3 = param_3 + -8;
      puVar5[7] = puVar5[7] - (int)puVar7;
      puVar18 = (undefined4 *)(puVar3 + (int)puVar7);
      puVar13 = (undefined1 *)puVar18[1];
      unaff_r6 = puVar2;
      if ((int)puVar13 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (undefined4 *)((int)puVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar18 = puVar7;
        puVar18[1] = (uint)puVar13 | 2;
      }
      else {
        puVar13 = (undefined1 *)((uint)puVar13 & 0xfffffffc);
        unaff_r6 = (undefined4 *)((int)puVar18 + (int)puVar13);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(undefined1 **)((int)puVar18 + (int)puVar13) != puVar13) goto LAB_0ca56cd8;
        iVar14 = puVar18[3];
        if (iVar14 == 0) goto LAB_0ca56d04;
        iVar10 = puVar18[2];
        *(int *)(iVar14 + 8) = iVar10;
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0xc) = puVar18[3];
        }
        puVar7 = puVar7 + (int)puVar13;
        *(uint *)(param_3 + -4) = *(uint *)(param_3 + -4) & 3 | (uint)puVar7;
        *unaff_r6 = puVar7;
        puVar18 = unaff_r6;
      }
      if (*(int *)(param_3 + -4) << 0x1e < 0) {
        puVar3 = puVar3 + -*(uint *)(param_3 + -8);
        puVar13 = *(undefined1 **)(puVar3 + 4);
        unaff_r6 = (undefined4 *)((int)puVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 + -8) != ((uint)puVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar14 = *(int *)(puVar3 + 0xc);
        if (iVar14 == 0) goto LAB_0ca56d0c;
        iVar10 = *(int *)(puVar3 + 8);
        *(int *)(iVar14 + 8) = iVar10;
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(puVar3 + 0xc);
        }
        *(uint *)(puVar3 + 4) =
             *(uint *)(puVar3 + 4) & 3 | (uint)(puVar7 + ((uint)puVar13 & 0xfffffffc));
        *puVar18 = puVar7 + ((uint)puVar13 & 0xfffffffc);
      }
      puVar7 = *(undefined1 **)(puVar3 + 4);
      puVar15 = (undefined1 *)((uint)puVar7 & 0xfffffffc);
      puVar13 = puVar7;
      if (puVar15 < (undefined1 *)0x10) goto LAB_0ca56cec;
      puVar13 = (undefined1 *)((int)puVar7 << 0x1f);
      if ((int)puVar13 < 0) goto LAB_0ca56cf8;
      if (puVar15 < (undefined1 *)0x400000) {
        iVar10 = (0x1f - LZCOUNT((uint)puVar7 >> 4)) * 0x10;
        iVar14 = iVar10 + 0x2c;
      }
      else {
        iVar14 = 0x14c;
        iVar10 = 0x120;
      }
      puVar13 = (undefined1 *)(iVar10 + (int)puVar5);
      uVar24 = CONCAT44((undefined1 *)(iVar14 + (int)puVar5),puVar3);
      puVar8 = (undefined1 *)(iVar14 + (int)puVar5);
      puVar1 = *(undefined1 **)(puVar13 + 0x34);
      if (*(undefined1 **)(puVar13 + 0x34) == (undefined1 *)0x0) {
        iVar14 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar7 = puVar1;
        puVar13 = *(undefined1 **)(puVar7 + 4);
        if ((puVar13 == (undefined1 *)0x0) ||
           (puVar13 = (undefined1 *)((uint)puVar13 & 0xfffffffc), puVar15 <= puVar13)) {
          *(undefined1 **)(puVar8 + 8) = puVar3;
          *(undefined1 **)(puVar3 + 8) = puVar7;
          *(undefined1 **)(puVar3 + 0xc) = puVar8;
          *(undefined1 **)(puVar7 + 0xc) = puVar3;
          goto LAB_0ca56be2;
        }
        puVar13 = *(undefined1 **)(puVar7 + 8);
        puVar8 = puVar7;
        puVar1 = puVar13;
      } while (puVar13 != (undefined1 *)0x0);
    }
    *(undefined1 **)(puVar7 + 8) = puVar3;
    *(undefined1 **)(puVar3 + 8) = puVar13;
    *(undefined1 **)(puVar3 + 0xc) = puVar7;
LAB_0ca56be2:
    while (puVar2 = (undefined4 *)FUN_0ca42720(puVar5), (int)puVar2 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar2 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar2);
      unaff_r6 = puVar2;
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      iVar14 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar10 = (int)uVar24;
      *(int *)(puVar13 + 0x34) = iVar10;
      *(int *)(iVar10 + 8) = iVar14;
      *(int *)(iVar10 + 0xc) = (int)((ulonglong)uVar24 >> 0x20);
    }
  }
  return puVar2;
}


