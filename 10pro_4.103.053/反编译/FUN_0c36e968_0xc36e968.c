// FUN_0c36e968 @ 0xc36e968  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c36e968(uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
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
  
  if (param_1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  uVar10 = *param_1;
  switch(*(undefined4 *)(uVar10 + 0x13c)) {
  case 1:
  case 3:
    *(undefined4 *)(uVar10 + 0x13c) = 4;
    puStack_20 = (uint *)0x37;
    FUN_0ca4ef40(6,0,0x2cc05d6c,0x2cda1f44);
    puVar1 = puRam20133f48;
    cVar16 = SCARRY4((int)&puStack_18,4);
    cVar15 = (int)&stack0xffffffec < 0;
    uVar9 = 0x20133f48;
    if (uVar10 == 0) {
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
      puStack_20 = puVar1;
      puVar11 = &uStack_28;
      uVar5 = puVar4[1] & 0xfffffffc;
      uStack_28 = uVar9;
      uStack_24 = uVar10;
      puStack_18 = (undefined1 *)puVar2;
      if ((puVar4[1] & 1) == 0) {
        if (0xf < uVar5) {
          uVar10 = puVar4[3];
          puVar1 = *(uint **)(uVar10 + 8);
          if (puVar1 != puVar4) goto LAB_0ca56e2e;
          uVar10 = *(uint *)(uVar10 + 4);
          if (uVar5 < (uVar10 & 0xfffffffc)) goto LAB_0ca56e36;
          uVar10 = puVar1[2];
          if (uVar10 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar3 = (int)((ulonglong)uVar17 >> 0x20);
          *(uint *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + uVar5;
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
          puVar1 = *(uint **)((int)uVar17 + 4);
          if (*(uint **)(iVar3 + 0xc) < puVar1) {
            *(uint *)(iVar3 + 0xc) = uVar5;
          }
          return puVar1;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if (7 < uVar5) {
        puVar1 = (uint *)(*(int *)(iVar3 + 8) + 1);
        *(uint **)(iVar3 + 8) = puVar1;
        *(uint *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + uVar5;
        return puVar1;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        unaff_r6 = *(uint **)(uVar10 + 0xc);
        cVar15 = SBORROW4((int)unaff_r6,(int)puVar1);
        if (unaff_r6 == puVar1) {
          if (*(uint *)(uVar10 + 4) < 4) goto LAB_0ca56e04;
          uVar10 = *(uint *)(uVar10 + 4) & 0xfffffffc;
          cVar15 = SBORROW4(uVar10,uVar5);
          if (uVar5 <= uVar10) goto LAB_0ca56e04;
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
        *(uint **)((int)puVar2 + -0x10) = puVar1;
        *(uint *)((int)puVar2 + -0x14) = uVar10;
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
        iVar7 = *(int *)(iVar3 + 0x14);
        *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
        iVar8 = *(int *)(iVar3 + 0x18);
        uVar13 = *(undefined4 *)(iVar3 + 0x164);
        *(int *)((int)puVar2 + -0x50) = iVar7 + 0x170;
        *(int *)((int)puVar2 + -0x38) = iVar8 + 0x170;
        FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar13);
        uVar5 = *(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c);
        cVar15 = SBORROW4(uVar5,*(uint *)((int)puVar2 + -0x50));
        *(int *)((int)puVar2 + -0x40) =
             *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
        *(int *)((int)puVar2 + -0x3c) =
             *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
        if (uVar5 == *(uint *)((int)puVar2 + -0x50)) {
          uVar10 = *(uint *)((int)puVar2 + -0x4c);
          uVar9 = *(uint *)((int)puVar2 + -0x48);
          uVar5 = *(uint *)((int)puVar2 + -0x44);
          *puVar4 = *(uint *)((int)puVar2 + -0x50);
          puVar4[1] = uVar10;
          puVar4[2] = uVar9;
          puVar4[3] = uVar5;
          uVar10 = *(uint *)((int)puVar2 + -0x3c);
          uVar9 = *(uint *)((int)puVar2 + -0x38);
          puVar4[4] = *(uint *)((int)puVar2 + -0x40);
          puVar4[5] = uVar10;
          puVar4[6] = uVar9;
          return puVar4;
        }
        uVar14 = 0xca56ef3;
        uVar13 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar1 = (uint *)0x0;
        uVar10 = 0;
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
          puVar1 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar1;
        }
      } while( true );
    }
    if ((puVar1[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
      iVar3 = FUN_0ca42594(puVar1);
      if (iVar3 < 0) {
        uVar10 = 0;
        iVar3 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar1,uVar10);
        uVar5 = *(uint *)(uVar10 - 4);
        unaff_r6 = (uint *)(uVar5 & 1);
        if (unaff_r6 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          uVar9 = 0x2ce28000;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar10,uStack_38,uStack_34,uStack_30,uStack_2c
                       ,uStack_28,uStack_24,puStack_20,uStack_1c);
          iVar3 = FUN_0ca42720(puVar1);
          if (iVar3 < 0) goto LAB_0ca56cc4;
          puVar1 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar1;
        }
        *(uint *)(uVar10 - 4) = uVar5 & 0xfffffffe;
        uVar5 = uVar5 & 0xfffffffc;
        iVar3 = uVar10 - 8;
        puVar1[7] = puVar1[7] - uVar5;
        puVar2 = (uint *)(iVar3 + uVar5);
        uVar9 = puVar2[1];
        if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)(uVar9 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar2 = uVar5;
          puVar2[1] = uVar9 | 2;
        }
        else {
          uVar9 = uVar9 & 0xfffffffc;
          unaff_r6 = (uint *)((int)puVar2 + uVar9);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar2 + uVar9) != uVar9) goto LAB_0ca56cd8;
          uVar6 = puVar2[3];
          if (uVar6 == 0) goto LAB_0ca56d04;
          uVar12 = puVar2[2];
          *(uint *)(uVar6 + 8) = uVar12;
          if (uVar12 != 0) {
            *(uint *)(uVar12 + 0xc) = puVar2[3];
          }
          uVar5 = uVar5 + uVar9;
          *(uint *)(uVar10 - 4) = *(uint *)(uVar10 - 4) & 3 | uVar5;
          *unaff_r6 = uVar5;
          puVar2 = unaff_r6;
        }
        if (*(int *)(uVar10 - 4) << 0x1e < 0) {
          iVar3 = iVar3 - *(uint *)(uVar10 - 8);
          uVar9 = *(uint *)(iVar3 + 4);
          unaff_r6 = (uint *)(uVar9 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (*(uint *)(uVar10 - 8) != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar6 = *(uint *)(iVar3 + 0xc);
          if (uVar6 == 0) goto LAB_0ca56d0c;
          iVar7 = *(int *)(iVar3 + 8);
          *(int *)(uVar6 + 8) = iVar7;
          if (iVar7 != 0) {
            *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar3 + 0xc);
          }
          uVar5 = uVar5 + (uVar9 & 0xfffffffc);
          *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 3 | uVar5;
          *puVar2 = uVar5;
        }
        uVar10 = *(uint *)(iVar3 + 4);
        uVar5 = uVar10 & 0xfffffffc;
        uVar9 = uVar10;
        if (uVar5 < 0x10) goto LAB_0ca56cec;
        uVar9 = uVar10 << 0x1f;
        if ((int)uVar9 < 0) goto LAB_0ca56cf8;
        if (uVar5 < 0x400000) {
          iVar8 = (0x1f - LZCOUNT(uVar10 >> 4)) * 0x10;
          iVar7 = iVar8 + 0x2c;
        }
        else {
          iVar7 = 0x14c;
          iVar8 = 0x120;
        }
        uVar9 = iVar8 + (int)puVar1;
        uVar17 = CONCAT44(iVar7 + (int)puVar1,iVar3);
        uVar6 = iVar7 + (int)puVar1;
        uVar12 = *(uint *)(uVar9 + 0x34);
        if (*(uint *)(uVar9 + 0x34) == 0) {
          uVar6 = 0;
          goto LAB_0ca56d14;
        }
        do {
          uVar10 = uVar12;
          uVar9 = *(uint *)(uVar10 + 4);
          if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar5 <= uVar9)) {
            *(int *)(uVar6 + 8) = iVar3;
            *(uint *)(iVar3 + 8) = uVar10;
            *(uint *)(iVar3 + 0xc) = uVar6;
            *(int *)(uVar10 + 0xc) = iVar3;
            goto LAB_0ca56be2;
          }
          uVar9 = *(uint *)(uVar10 + 8);
          uVar6 = uVar10;
          uVar12 = uVar9;
        } while (uVar9 != 0);
      }
      *(int *)(uVar10 + 8) = iVar3;
      *(uint *)(iVar3 + 8) = uVar9;
      *(uint *)(iVar3 + 0xc) = uVar10;
LAB_0ca56be2:
      while (puVar2 = (uint *)FUN_0ca42720(puVar1), (int)puVar2 < 0) {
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
        *(int *)(uVar9 + 0x34) = iVar3;
        *(uint *)(iVar3 + 8) = uVar6;
        *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar17 >> 0x20);
      }
    }
    return puVar2;
  case 2:
    *(undefined4 *)(uVar10 + 0x13c) = 3;
    break;
  case 4:
    puStack_20 = (uint *)0x3b;
    puVar1 = (uint *)FUN_0ca4ef40(4,0,0x2cc05d94,0x2cda1f44);
    return puVar1;
  default:
    puStack_20 = (uint *)0x3f;
    param_1 = (uint *)FUN_0ca4ef40(4,0,0x2cc05df8,0x2cda1f44);
  }
  return param_1;
}


