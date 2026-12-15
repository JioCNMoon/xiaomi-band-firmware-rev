// FUN_0cbb40f4 @ 0xcbb40f4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbb40f4(int *param_1,int param_2,int param_3,undefined1 *param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint *unaff_r6;
  uint *puVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char cVar16;
  bool bVar17;
  char cVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = param_4;
  FUN_0cb5fd00();
  uVar8 = 0;
  bVar17 = (*(uint *)(param_2 + 0x14) & 0xffff00) == 0x10100;
  if (bVar17) {
    uVar8 = 3;
  }
  if (bVar17) {
    *(undefined1 *)(param_2 + 0x16) = uVar8;
  }
  FUN_0cbb5bd0(param_1,param_2);
  cVar18 = SBORROW4((uint)*(byte *)(param_2 + 0x15),4);
  if (*(byte *)(param_2 + 0x15) == 4) {
    FUN_0cbb5b40(param_2,(short)param_1[4],1);
  }
  cVar16 = param_3 << 0x18 < 0;
  if (((!(bool)cVar16) &&
      (cVar16 = (int)((uint)*(ushort *)(param_2 + 10) << 0x17) < 0, (bool)cVar16)) &&
     (*param_1 == 0)) {
    cVar18 = SBORROW4((uint)*(byte *)(param_1 + 5),3);
    if (*(byte *)(param_1 + 5) == 3) {
      FUN_0cbb55f4(param_1,0x53);
      cVar16 = '\0';
      *(undefined1 *)(param_1 + 5) = 4;
    }
    else {
      cVar16 = '\0';
      FUN_0cbb4028(param_1);
    }
  }
  puVar3 = puRam20133f48;
  uVar6 = param_2 - 8;
  uVar11 = 0x20133f48;
  if (uVar6 == 0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar14 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar19 >> 0x20);
    puVar5 = (uint *)uVar19;
    if (cVar16 != cVar18) goto code_r0x0ca56e66;
    puStack_20 = puVar3;
    puVar12 = &uStack_28;
    uVar7 = puVar5[1] & 0xfffffffc;
    uStack_28 = uVar11;
    uStack_24 = uVar6;
    puStack_18 = (undefined1 *)puVar2;
    if ((puVar5[1] & 1) == 0) {
      if (0xf < uVar7) {
        uVar6 = puVar5[3];
        puVar3 = *(uint **)(uVar6 + 8);
        if (puVar3 != puVar5) goto LAB_0ca56e2e;
        uVar6 = *(uint *)(uVar6 + 4);
        if (uVar7 < (uVar6 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar6 = puVar3[2];
        if (uVar6 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar19 >> 0x20);
        *(uint *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + uVar7;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar3 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar3) {
          *(uint *)(iVar4 + 0xc) = uVar7;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar7) {
      puVar3 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar3;
      *(uint *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + uVar7;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar6 + 0xc);
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if (*(uint *)(uVar6 + 4) < 4) goto LAB_0ca56e04;
        uVar6 = *(uint *)(uVar6 + 4) & 0xfffffffc;
        cVar18 = SBORROW4(uVar6,uVar7);
        if (uVar7 <= uVar6) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar16 = '\0';
      uVar14 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar12;
      if (cVar16 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar19 >> 0x20);
      puVar5 = (uint *)uVar19;
      *(undefined4 *)((int)puVar2 + -4) = uVar14;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar3;
      *(uint *)((int)puVar2 + -0x14) = uVar6;
      puVar12 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar9 = *(int *)(iVar4 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar4 + 0x18);
      uVar14 = *(undefined4 *)(iVar4 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar9 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar14);
      uVar7 = *(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c);
      cVar18 = SBORROW4(uVar7,*(uint *)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (uVar7 == *(uint *)((int)puVar2 + -0x50)) {
        uVar11 = *(uint *)((int)puVar2 + -0x4c);
        uVar6 = *(uint *)((int)puVar2 + -0x48);
        uVar7 = *(uint *)((int)puVar2 + -0x44);
        *puVar5 = *(uint *)((int)puVar2 + -0x50);
        puVar5[1] = uVar11;
        puVar5[2] = uVar6;
        puVar5[3] = uVar7;
        uVar11 = *(uint *)((int)puVar2 + -0x3c);
        uVar6 = *(uint *)((int)puVar2 + -0x38);
        puVar5[4] = *(uint *)((int)puVar2 + -0x40);
        puVar5[5] = uVar11;
        puVar5[6] = uVar6;
        return puVar5;
      }
      uVar15 = 0xca56ef3;
      uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      uVar6 = 0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar15;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar14,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  if ((puVar3[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar4 = FUN_0ca42594(puVar3);
    if (iVar4 < 0) {
      uVar6 = 0;
      iVar4 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,uVar6);
      uVar7 = *(uint *)(param_2 + -0xc);
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar11 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar6,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,uStack_1c);
        iVar4 = FUN_0ca42720(puVar3);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      *(uint *)(param_2 + -0xc) = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      iVar4 = param_2 + -0x10;
      puVar3[7] = puVar3[7] - uVar7;
      puVar2 = (uint *)(iVar4 + uVar7);
      uVar11 = puVar2[1];
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar7;
        puVar2[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar6 = puVar2[3];
        if (uVar6 == 0) goto LAB_0ca56d04;
        uVar13 = puVar2[2];
        *(uint *)(uVar6 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar2[3];
        }
        uVar7 = uVar7 + uVar11;
        *(uint *)(param_2 + -0xc) = *(uint *)(param_2 + -0xc) & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar2 = unaff_r6;
      }
      if (*(int *)(param_2 + -0xc) << 0x1e < 0) {
        iVar4 = iVar4 - *(uint *)(param_2 + -0x10);
        uVar11 = *(uint *)(iVar4 + 4);
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_2 + -0x10) != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar6 = *(uint *)(iVar4 + 0xc);
        if (uVar6 == 0) goto LAB_0ca56d0c;
        iVar9 = *(int *)(iVar4 + 8);
        *(int *)(uVar6 + 8) = iVar9;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
        }
        uVar7 = uVar7 + (uVar11 & 0xfffffffc);
        *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 3 | uVar7;
        *puVar2 = uVar7;
      }
      uVar6 = *(uint *)(iVar4 + 4);
      uVar7 = uVar6 & 0xfffffffc;
      uVar11 = uVar6;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar6 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar9 = iVar10 + 0x2c;
      }
      else {
        iVar9 = 0x14c;
        iVar10 = 0x120;
      }
      uVar11 = iVar10 + (int)puVar3;
      uVar19 = CONCAT44(iVar9 + (int)puVar3,iVar4);
      uVar13 = iVar9 + (int)puVar3;
      uVar1 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar6 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar1;
        uVar11 = *(uint *)(uVar6 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar7 <= uVar11)) {
          *(int *)(uVar13 + 8) = iVar4;
          *(uint *)(iVar4 + 8) = uVar6;
          *(uint *)(iVar4 + 0xc) = uVar13;
          *(int *)(uVar6 + 0xc) = iVar4;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar6 + 8);
        uVar13 = uVar6;
        uVar1 = uVar11;
      } while (uVar11 != 0);
    }
    *(int *)(uVar6 + 8) = iVar4;
    *(uint *)(iVar4 + 8) = uVar11;
    *(uint *)(iVar4 + 0xc) = uVar6;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar3), (int)puVar2 < 0) {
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
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar4 = (int)uVar19;
      *(int *)(uVar11 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar6;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar2;
}


