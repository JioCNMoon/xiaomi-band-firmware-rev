// FUN_0cb6ab18 @ 0xcb6ab18  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb6ab18(uint *param_1,uint *param_2,uint param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 unaff_r4;
  ushort *puVar11;
  undefined4 unaff_r5;
  undefined4 *puVar12;
  uint *unaff_r6;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  uint *puStack_40;
  uint *puStack_3c;
  uint *puStack_38;
  uint *puStack_34;
  uint *puStack_30;
  int iStack_2c;
  uint uStack_28;
  
  puVar12 = *(undefined4 **)(*piRam2014f51c + 0x18);
  if (puVar12 != (undefined4 *)0x0) {
    iStack_2c = (int)param_4 << 0x10;
    if ((uint)param_5 >> 0x10 == 0) {
      puStack_38 = param_5;
      uVar16 = 0;
      puStack_3c = param_1;
      puStack_34 = param_4;
      puStack_30 = param_2;
      do {
        puVar11 = (ushort *)*puVar12;
        puVar7 = puVar11 + (puVar12[1] + 0x1fffffff) * 4;
        for (; puVar11 <= puVar7; puVar11 = puVar11 + 4) {
          if ((uint)*puVar11 == ((uint)param_5 & 0xffff)) {
            if (*(undefined4 **)(*piRam2014f51c + 0x18) == puVar12) {
              (**(code **)(puVar11 + 2))(puStack_3c,param_3);
            }
            else {
              if (param_3 != 0) {
                uVar16 = FUN_0cbb5f3c(puStack_34);
                func_0x0cbbb388(uVar16,param_3,puStack_34);
              }
              (**(code **)(puVar11 + 2))(iStack_2c,puStack_30,uVar16,puStack_38);
            }
            break;
          }
        }
        puVar12 = (undefined4 *)puVar12[-2];
      } while (puVar12 != (undefined4 *)0x0);
    }
    else {
      puStack_30 = (uint *)0x0;
      puStack_3c = param_5;
      puStack_40 = param_1;
      puStack_38 = param_4;
      puStack_34 = param_2;
      do {
        puVar11 = (ushort *)*puVar12;
        puVar7 = puVar11 + (puVar12[1] + 0x1fffffff) * 4;
        for (; puVar11 <= puVar7; puVar11 = puVar11 + 4) {
          if (((uint)*puVar11 == ((uint)param_5 & 0xffff)) ||
             ((uint)param_5 >> 0x10 == (uint)*puVar11)) {
            if (puVar12 == *(undefined4 **)(*piRam2014f51c + 0x18)) {
              (**(code **)(puVar11 + 2))(puStack_40,param_3);
            }
            else {
              if (param_3 != 0) {
                puStack_30 = (uint *)FUN_0cbb5f3c(puStack_38);
                func_0x0cbbb388(puStack_30,param_3,puStack_38);
              }
              (**(code **)(puVar11 + 2))(iStack_2c,puStack_34,puStack_30,puStack_3c);
            }
            break;
          }
        }
        puVar12 = (undefined4 *)puVar12[-2];
      } while (puVar12 != (undefined4 *)0x0);
    }
  }
  puVar3 = puRam20133f48;
  cVar19 = SCARRY4((int)&puStack_40,0x1c);
  cVar18 = (int)&stack0xffffffdc < 0;
  uVar10 = 0x20133f48;
  if (param_3 == 0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar16 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar20 >> 0x20);
    puVar13 = (uint *)uVar20;
    if (cVar18 != cVar19) goto code_r0x0ca56e66;
    puVar14 = &uStack_28;
    uVar5 = puVar13[1] & 0xfffffffc;
    uStack_28 = uVar10;
    if ((puVar13[1] & 1) == 0) {
      if (0xf < uVar5) {
        param_3 = puVar13[3];
        puVar3 = *(uint **)(param_3 + 8);
        if (puVar3 != puVar13) goto LAB_0ca56e2e;
        param_3 = *(uint *)(param_3 + 4);
        if (uVar5 < (param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = puVar3[2];
        if (param_3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar20 >> 0x20);
        *(uint *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + uVar5;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar3 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar3) {
          *(uint *)(iVar4 + 0xc) = uVar5;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar5) {
      puVar3 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar3;
      *(uint *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + uVar5;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_3 + 0xc);
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if (*(uint *)(param_3 + 4) < 4) goto LAB_0ca56e04;
        param_3 = *(uint *)(param_3 + 4) & 0xfffffffc;
        cVar18 = SBORROW4(param_3,uVar5);
        if (uVar5 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar16 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar14;
      if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar20 >> 0x20);
      puVar13 = (uint *)uVar20;
      *(undefined4 *)((int)puVar2 + -4) = uVar16;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar3;
      *(uint *)((int)puVar2 + -0x14) = param_3;
      param_3 = 0;
      puVar14 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar8 = *(int *)(iVar4 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar9 = *(int *)(iVar4 + 0x18);
      uVar16 = *(undefined4 *)(iVar4 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar8 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar9 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar16);
      uVar5 = *(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c);
      cVar18 = SBORROW4(uVar5,*(uint *)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (uVar5 == *(uint *)((int)puVar2 + -0x50)) {
        uVar10 = *(uint *)((int)puVar2 + -0x4c);
        uVar5 = *(uint *)((int)puVar2 + -0x48);
        uVar6 = *(uint *)((int)puVar2 + -0x44);
        *puVar13 = *(uint *)((int)puVar2 + -0x50);
        puVar13[1] = uVar10;
        puVar13[2] = uVar5;
        puVar13[3] = uVar6;
        uVar10 = *(uint *)((int)puVar2 + -0x3c);
        uVar5 = *(uint *)((int)puVar2 + -0x38);
        puVar13[4] = *(uint *)((int)puVar2 + -0x40);
        puVar13[5] = uVar10;
        puVar13[6] = uVar5;
        return puVar13;
      }
      uVar17 = 0xca56ef3;
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar17;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar16,(undefined1 *)((int)puVar2 + -0x7c));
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
      uVar5 = 0;
      iVar4 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,param_3);
      uVar5 = *(uint *)(param_3 - 4);
      puVar2 = (uint *)(uVar5 & 1);
      if (puVar2 == (uint *)0x0) {
        func_0x0cbbb510(&puStack_38,0,0x20);
        FUN_0c9e8620(0,&puStack_38,8,0);
        uVar10 = 0x2ce28000;
        puStack_40 = unaff_r6;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,puStack_38,puStack_34,puStack_30,
                     iStack_2c,uStack_28,unaff_r4,unaff_r5);
        iVar4 = FUN_0ca42720(puVar3);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      *(uint *)(param_3 - 4) = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      iVar4 = param_3 - 8;
      puVar3[7] = puVar3[7] - uVar5;
      puVar13 = (uint *)(iVar4 + uVar5);
      uVar10 = puVar13[1];
      unaff_r6 = puVar2;
      if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar10 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar13 = uVar5;
        puVar13[1] = uVar10 | 2;
      }
      else {
        uVar10 = uVar10 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar13 + uVar10);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar13 + uVar10) != uVar10) goto LAB_0ca56cd8;
        uVar6 = puVar13[3];
        if (uVar6 == 0) goto LAB_0ca56d04;
        uVar15 = puVar13[2];
        *(uint *)(uVar6 + 8) = uVar15;
        if (uVar15 != 0) {
          *(uint *)(uVar15 + 0xc) = puVar13[3];
        }
        uVar5 = uVar5 + uVar10;
        *(uint *)(param_3 - 4) = *(uint *)(param_3 - 4) & 3 | uVar5;
        *unaff_r6 = uVar5;
        puVar13 = unaff_r6;
      }
      if (*(int *)(param_3 - 4) << 0x1e < 0) {
        iVar4 = iVar4 - *(uint *)(param_3 - 8);
        uVar10 = *(uint *)(iVar4 + 4);
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 - 8) != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar6 = *(uint *)(iVar4 + 0xc);
        if (uVar6 == 0) goto LAB_0ca56d0c;
        iVar8 = *(int *)(iVar4 + 8);
        *(int *)(uVar6 + 8) = iVar8;
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
        }
        uVar5 = uVar5 + (uVar10 & 0xfffffffc);
        *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 3 | uVar5;
        *puVar13 = uVar5;
      }
      uVar5 = *(uint *)(iVar4 + 4);
      uVar6 = uVar5 & 0xfffffffc;
      uVar10 = uVar5;
      if (uVar6 < 0x10) goto LAB_0ca56cec;
      uVar10 = uVar5 << 0x1f;
      if ((int)uVar10 < 0) goto LAB_0ca56cf8;
      if (uVar6 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
        iVar8 = iVar9 + 0x2c;
      }
      else {
        iVar8 = 0x14c;
        iVar9 = 0x120;
      }
      uVar10 = iVar9 + (int)puVar3;
      uVar20 = CONCAT44(iVar8 + (int)puVar3,iVar4);
      uVar15 = iVar8 + (int)puVar3;
      uVar1 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar6 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar5 = uVar1;
        uVar10 = *(uint *)(uVar5 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar6 <= uVar10)) {
          *(int *)(uVar15 + 8) = iVar4;
          *(uint *)(iVar4 + 8) = uVar5;
          *(uint *)(iVar4 + 0xc) = uVar15;
          *(int *)(uVar5 + 0xc) = iVar4;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar5 + 8);
        uVar15 = uVar5;
        uVar1 = uVar10;
      } while (uVar10 != 0);
    }
    *(int *)(uVar5 + 8) = iVar4;
    *(uint *)(iVar4 + 8) = uVar10;
    *(uint *)(iVar4 + 0xc) = uVar5;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar3), (int)puVar2 < 0) {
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
      uVar6 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar4 = (int)uVar20;
      *(int *)(uVar10 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar6;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar2;
}


