// FUN_0cbaf438 @ 0xcbaf438  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0cbb0e62) */
/* WARNING: Removing unreachable block (ram,0x0cbb0e6c) */
/* WARNING: Removing unreachable block (ram,0x0cbb0e68) */

uint * FUN_0cbaf438(int param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 unaff_r4;
  uint *unaff_r6;
  uint *puVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char cVar15;
  char cVar16;
  undefined8 uVar17;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  puStack_18 = (undefined1 *)(uint)*(ushort *)(param_1 + 0xe);
  puVar5 = (uint *)FUN_0cb5f1e4(0x2cd74e70,*(undefined4 *)(param_1 + 8),
                                *(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x14));
  *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) & 0xfeff;
  switch(*(undefined2 *)(param_1 + 0xe)) {
  case 1:
  case 2:
    if (*(short *)(param_1 + 0x1a) != 3) {
      *(undefined2 *)(param_1 + 0x1a) = 3;
      return puVar5;
    }
    break;
  case 4:
    if ((int)((uint)*(byte *)(param_1 + 0x18) << 0x19) < 0) {
      *(undefined2 *)(param_1 + 0xe) = 1;
      iVar3 = FUN_0cb5ffa4(1,0xc);
      *(undefined1 *)(iVar3 + 8) = 1;
      *(undefined1 *)(iVar3 + (uint)*(ushort *)(iVar3 + 2) + 4) = 0x15;
      puVar5 = (uint *)FUN_0cb79d5c(iVar3,*(undefined2 *)(param_1 + 0x10));
    }
  case 3:
    *(undefined2 *)(param_1 + 0x1a) = 7;
    break;
  case 5:
    *(undefined2 *)(param_1 + 0xe) = 2;
    *(undefined2 *)(param_1 + 0x1a) = 3;
    iVar3 = FUN_0cb5ffa4(1,0xc);
    *(undefined1 *)(iVar3 + 8) = 1;
    *(undefined1 *)(iVar3 + (uint)*(ushort *)(iVar3 + 2) + 4) = 0x15;
    uVar13 = uRam2014f524;
    puStack_18 = (undefined1 *)0x1;
    *(uint *)(iVar3 + 4) = (uint)*(ushort *)(param_1 + 0x10);
    puVar5 = (uint *)FUN_0cb609a0(uVar13,&UNK_0cb75e01,&UNK_0cb60d7d);
    return puVar5;
  default:
    FUN_0cbb14ac(5,param_1,*(undefined4 *)(param_1 + 8),1);
    puStack_20 = (uint *)(uint)*(ushort *)(param_1 + 0xc);
    uStack_14 = unaff_r4;
    FUN_0cb5f1e4(0x2cd756f0,1,param_1,*(undefined4 *)(param_1 + 8));
    if ((int)((uint)*(ushort *)(param_1 + 0xc) << 0x15) < 0) {
      FUN_0cb5ff10(*piRam2014fb30 + 0x28,param_1);
    }
    uVar6 = param_1 - 4;
    cVar16 = SCARRY4((int)&puStack_18,4);
    cVar15 = (int)&uStack_14 < 0;
    *(undefined4 *)(*piRam2014fb30 + (*(byte *)(param_1 + 8) + 2) * 4) = 0;
    puVar5 = puRam20133f48;
    uVar10 = 0x20133f48;
    if (uVar6 == 0) {
      return puRam20133f48;
    }
    puVar2 = (uint *)&stack0xfffffff0;
    iVar3 = FUN_0ca57a5c();
    if (iVar3 == 0) {
      uVar13 = 0xca56dc5;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar3 = (int)((ulonglong)uVar17 >> 0x20);
      puVar4 = (uint *)uVar17;
      if (cVar15 != cVar16) goto code_r0x0ca56e66;
      puStack_20 = puVar5;
      puVar11 = &uStack_28;
      uVar7 = puVar4[1] & 0xfffffffc;
      uStack_28 = uVar10;
      uStack_24 = uVar6;
      puStack_18 = (undefined1 *)puVar2;
      uStack_14 = uVar13;
      if ((puVar4[1] & 1) == 0) {
        if (0xf < uVar7) {
          uVar6 = puVar4[3];
          puVar5 = *(uint **)(uVar6 + 8);
          if (puVar5 != puVar4) goto LAB_0ca56e2e;
          uVar6 = *(uint *)(uVar6 + 4);
          if (uVar7 < (uVar6 & 0xfffffffc)) goto LAB_0ca56e36;
          uVar6 = puVar5[2];
          if (uVar6 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar3 = (int)((ulonglong)uVar17 >> 0x20);
          *(uint *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + uVar7;
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
          puVar5 = *(uint **)((int)uVar17 + 4);
          if (*(uint **)(iVar3 + 0xc) < puVar5) {
            *(uint *)(iVar3 + 0xc) = uVar7;
          }
          return puVar5;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if (7 < uVar7) {
        puVar5 = (uint *)(*(int *)(iVar3 + 8) + 1);
        *(uint **)(iVar3 + 8) = puVar5;
        *(uint *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + uVar7;
        return puVar5;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        unaff_r6 = *(uint **)(uVar6 + 0xc);
        cVar15 = SBORROW4((int)unaff_r6,(int)puVar5);
        if (unaff_r6 == puVar5) {
          if (*(uint *)(uVar6 + 4) < 4) goto LAB_0ca56e04;
          uVar6 = *(uint *)(uVar6 + 4) & 0xfffffffc;
          cVar15 = SBORROW4(uVar6,uVar7);
          if (uVar7 <= uVar6) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar16 = '\0';
        uVar13 = 0xca56e63;
        uVar17 = FUN_0ca3dfe4(0x2ccfdb94);
        puVar2 = puVar11;
        if (cVar16 != cVar15) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar3 = (int)((ulonglong)uVar17 >> 0x20);
        puVar4 = (uint *)uVar17;
        *(undefined4 *)((int)puVar2 + -4) = uVar13;
        *(uint **)((int)puVar2 + -8) = puVar2;
        *(uint **)((int)puVar2 + -0xc) = unaff_r6;
        *(uint **)((int)puVar2 + -0x10) = puVar5;
        *(uint *)((int)puVar2 + -0x14) = uVar6;
        puVar11 = (uint *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x4c) = 0;
        *(undefined4 *)((int)puVar2 + -0x48) = 0;
        *(undefined4 *)((int)puVar2 + -0x44) = 0;
        *(undefined4 *)((int)puVar2 + -0x40) = 0;
        *(undefined4 *)((int)puVar2 + -0x3c) = 0;
        *(undefined4 *)((int)puVar2 + -0x38) = 0;
        *(undefined4 *)((int)puVar2 + -0x50) = 0;
        FUN_0ca56f38(iVar3);
        FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
        iVar8 = *(int *)(iVar3 + 0x14);
        *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
        iVar9 = *(int *)(iVar3 + 0x18);
        uVar13 = *(undefined4 *)(iVar3 + 0x164);
        *(int *)((int)puVar2 + -0x50) = iVar8 + 0x170;
        *(int *)((int)puVar2 + -0x38) = iVar9 + 0x170;
        FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar13);
        uVar7 = *(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c);
        cVar15 = SBORROW4(uVar7,*(uint *)((int)puVar2 + -0x50));
        *(int *)((int)puVar2 + -0x40) =
             *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
        *(int *)((int)puVar2 + -0x3c) =
             *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
        if (uVar7 == *(uint *)((int)puVar2 + -0x50)) {
          uVar10 = *(uint *)((int)puVar2 + -0x4c);
          uVar6 = *(uint *)((int)puVar2 + -0x48);
          uVar7 = *(uint *)((int)puVar2 + -0x44);
          *puVar4 = *(uint *)((int)puVar2 + -0x50);
          puVar4[1] = uVar10;
          puVar4[2] = uVar6;
          puVar4[3] = uVar7;
          uVar10 = *(uint *)((int)puVar2 + -0x3c);
          uVar6 = *(uint *)((int)puVar2 + -0x38);
          puVar4[4] = *(uint *)((int)puVar2 + -0x40);
          puVar4[5] = uVar10;
          puVar4[6] = uVar6;
          return puVar4;
        }
        uVar14 = 0xca56ef3;
        uVar13 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar5 = (uint *)0x0;
        uVar6 = 0;
        if (cVar15 == '\0') {
          *(undefined4 *)((int)puVar2 + -0x54) = uVar14;
          *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
          *(undefined4 *)((int)puVar2 + -0x5c) = 0;
          FUN_0ca5553c(uVar13,(undefined1 *)((int)puVar2 + -0x7c));
          *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
          *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
          *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
          *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
          *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
          puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar5;
        }
      } while( true );
    }
    if ((puVar5[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
      iVar3 = FUN_0ca42594(puVar5);
      if (iVar3 < 0) {
        uVar6 = 0;
        iVar3 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar5,uVar6);
        uVar7 = *(uint *)(param_1 + -8);
        unaff_r6 = (uint *)(uVar7 & 1);
        if (unaff_r6 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          uVar10 = 0x2ce28000;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar6,uStack_38,uStack_34,uStack_30,uStack_2c,
                       uStack_28,uStack_24,puStack_20,uStack_1c);
          iVar3 = FUN_0ca42720(puVar5);
          if (iVar3 < 0) goto LAB_0ca56cc4;
          puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar5;
        }
        *(uint *)(param_1 + -8) = uVar7 & 0xfffffffe;
        uVar7 = uVar7 & 0xfffffffc;
        iVar3 = param_1 + -0xc;
        puVar5[7] = puVar5[7] - uVar7;
        puVar2 = (uint *)(iVar3 + uVar7);
        uVar10 = puVar2[1];
        if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar2 = uVar7;
          puVar2[1] = uVar10 | 2;
        }
        else {
          uVar10 = uVar10 & 0xfffffffc;
          unaff_r6 = (uint *)((int)puVar2 + uVar10);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar2 + uVar10) != uVar10) goto LAB_0ca56cd8;
          uVar6 = puVar2[3];
          if (uVar6 == 0) goto LAB_0ca56d04;
          uVar12 = puVar2[2];
          *(uint *)(uVar6 + 8) = uVar12;
          if (uVar12 != 0) {
            *(uint *)(uVar12 + 0xc) = puVar2[3];
          }
          uVar7 = uVar7 + uVar10;
          *(uint *)(param_1 + -8) = *(uint *)(param_1 + -8) & 3 | uVar7;
          *unaff_r6 = uVar7;
          puVar2 = unaff_r6;
        }
        if (*(int *)(param_1 + -8) << 0x1e < 0) {
          iVar3 = iVar3 - *(uint *)(param_1 + -0xc);
          uVar10 = *(uint *)(iVar3 + 4);
          unaff_r6 = (uint *)(uVar10 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (*(uint *)(param_1 + -0xc) != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar6 = *(uint *)(iVar3 + 0xc);
          if (uVar6 == 0) goto LAB_0ca56d0c;
          iVar8 = *(int *)(iVar3 + 8);
          *(int *)(uVar6 + 8) = iVar8;
          if (iVar8 != 0) {
            *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar3 + 0xc);
          }
          uVar7 = uVar7 + (uVar10 & 0xfffffffc);
          *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 3 | uVar7;
          *puVar2 = uVar7;
        }
        uVar6 = *(uint *)(iVar3 + 4);
        uVar7 = uVar6 & 0xfffffffc;
        uVar10 = uVar6;
        if (uVar7 < 0x10) goto LAB_0ca56cec;
        uVar10 = uVar6 << 0x1f;
        if ((int)uVar10 < 0) goto LAB_0ca56cf8;
        if (uVar7 < 0x400000) {
          iVar9 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
          iVar8 = iVar9 + 0x2c;
        }
        else {
          iVar8 = 0x14c;
          iVar9 = 0x120;
        }
        uVar10 = iVar9 + (int)puVar5;
        uVar17 = CONCAT44(iVar8 + (int)puVar5,iVar3);
        uVar12 = iVar8 + (int)puVar5;
        uVar1 = *(uint *)(uVar10 + 0x34);
        if (*(uint *)(uVar10 + 0x34) == 0) {
          uVar6 = 0;
          goto LAB_0ca56d14;
        }
        do {
          uVar6 = uVar1;
          uVar10 = *(uint *)(uVar6 + 4);
          if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar7 <= uVar10)) {
            *(int *)(uVar12 + 8) = iVar3;
            *(uint *)(iVar3 + 8) = uVar6;
            *(uint *)(iVar3 + 0xc) = uVar12;
            *(int *)(uVar6 + 0xc) = iVar3;
            goto LAB_0ca56be2;
          }
          uVar10 = *(uint *)(uVar6 + 8);
          uVar12 = uVar6;
          uVar1 = uVar10;
        } while (uVar10 != 0);
      }
      *(int *)(uVar6 + 8) = iVar3;
      *(uint *)(iVar3 + 8) = uVar10;
      *(uint *)(iVar3 + 0xc) = uVar6;
LAB_0ca56be2:
      while (puVar2 = (uint *)FUN_0ca42720(puVar5), (int)puVar2 < 0) {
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
        uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar3 = (int)uVar17;
        *(int *)(uVar10 + 0x34) = iVar3;
        *(uint *)(iVar3 + 8) = uVar6;
        *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar17 >> 0x20);
      }
    }
    return puVar2;
  }
  return puVar5;
}


