// FUN_0cb8cb68 @ 0xcb8cb68  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb8cb68(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;
  undefined4 unaff_r4;
  undefined4 *puVar10;
  undefined4 unaff_r5;
  uint uVar11;
  uint *unaff_r6;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  puVar12 = *(uint **)(param_3 + 0xc);
  if (param_1 == 0) {
    if (pcRam2014f8f4 == (code *)0x0) goto FUN_0ca56d98;
    (*pcRam2014f8f4)(param_3,puVar12,1);
  }
  else {
    iVar3 = FUN_0cb8fcec(param_3);
    if (iVar3 != 0) {
      uVar11 = *puVar12;
      for (puVar10 = *(undefined4 **)(iVar3 + 0x18); puVar10 != (undefined4 *)0x0;
          puVar10 = (undefined4 *)puVar10[-1]) {
        if ((*(ushort *)(puVar10 + 2) < uVar11) && (uVar11 <= *(ushort *)((int)puVar10 + 10))) {
          for (puVar9 = (ushort *)*puVar10; puVar9 != (ushort *)0x0;
              puVar9 = *(ushort **)(puVar9 + -2)) {
            if ((uVar11 == puVar9[1]) || (uVar11 == *puVar9)) {
              iVar7 = FUN_0cb98c4c(2);
              if ((short)puVar12[8] != 0) {
                if ((puVar12[6] & 0x10) == 0) {
                  uVar5 = 2;
                }
                else {
                  uVar5 = 1;
                }
                *(undefined1 *)(iVar7 + 4) = uVar5;
                *(undefined2 *)(puVar12 + 8) = 0;
              }
              puVar10 = (undefined4 *)FUN_0cb5fdb4(0x10);
              puVar10[3] = iVar3;
              *puVar10 = 5;
              puVar10[1] = uRam2014f7d4 & 0xff;
              puVar10[2] = puVar12;
              FUN_0cb5fdd0(0x2014f974,puVar10);
              uStack_30 = 0xcb8c78d;
              uRam2014f7d4 = uRam2014f7d4 + 1;
              puVar12 = (uint *)0x0;
              uStack_2c = (uint)CONCAT12((char)puVar10[1],*(undefined2 *)(iVar3 + 0xe));
              FUN_0cb98d54(&uStack_30,iVar7);
              *(undefined4 *)(param_3 + 0xc) = 0;
              goto FUN_0ca56d98;
            }
          }
        }
      }
    }
  }
  puVar12 = *(uint **)(param_3 + 0xc);
FUN_0ca56d98:
  FUN_0cbb5f4c(puVar12);
  puVar12 = puRam20133f48;
  cVar19 = SCARRY4((int)&uStack_30,0xc);
  cVar18 = (int)&stack0xffffffdc < 0;
  uVar11 = 0x20133f48;
  if (param_3 == 0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar16 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar20 >> 0x20);
    puVar13 = (uint *)uVar20;
    if (cVar18 != cVar19) goto code_r0x0ca56e66;
    puVar14 = &uStack_28;
    uVar4 = puVar13[1] & 0xfffffffc;
    uStack_28 = uVar11;
    if ((puVar13[1] & 1) == 0) {
      if (0xf < uVar4) {
        param_3 = puVar13[3];
        puVar12 = *(uint **)(param_3 + 8);
        if (puVar12 != puVar13) goto LAB_0ca56e2e;
        param_3 = *(uint *)(param_3 + 4);
        if (uVar4 < (param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = puVar12[2];
        if (param_3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar20 >> 0x20);
        *(uint *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + uVar4;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar12 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar12) {
          *(uint *)(iVar3 + 0xc) = uVar4;
        }
        return puVar12;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar4) {
      puVar12 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar12;
      *(uint *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + uVar4;
      return puVar12;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_3 + 0xc);
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar12);
      if (unaff_r6 == puVar12) {
        if (*(uint *)(param_3 + 4) < 4) goto LAB_0ca56e04;
        param_3 = *(uint *)(param_3 + 4) & 0xfffffffc;
        cVar18 = SBORROW4(param_3,uVar4);
        if (uVar4 <= param_3) goto LAB_0ca56e04;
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
      iVar3 = (int)((ulonglong)uVar20 >> 0x20);
      puVar13 = (uint *)uVar20;
      *(undefined4 *)((int)puVar2 + -4) = uVar16;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar12;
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
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar7 = *(int *)(iVar3 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar8 = *(int *)(iVar3 + 0x18);
      uVar16 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar7 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar8 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar16);
      uVar4 = *(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c);
      cVar18 = SBORROW4(uVar4,*(uint *)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (uVar4 == *(uint *)((int)puVar2 + -0x50)) {
        uVar11 = *(uint *)((int)puVar2 + -0x4c);
        uVar4 = *(uint *)((int)puVar2 + -0x48);
        uVar6 = *(uint *)((int)puVar2 + -0x44);
        *puVar13 = *(uint *)((int)puVar2 + -0x50);
        puVar13[1] = uVar11;
        puVar13[2] = uVar4;
        puVar13[3] = uVar6;
        uVar11 = *(uint *)((int)puVar2 + -0x3c);
        uVar4 = *(uint *)((int)puVar2 + -0x38);
        puVar13[4] = *(uint *)((int)puVar2 + -0x40);
        puVar13[5] = uVar11;
        puVar13[6] = uVar4;
        return puVar13;
      }
      uVar17 = 0xca56ef3;
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar12 = (uint *)0x0;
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
        puVar12 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar12;
      }
    } while( true );
  }
  if ((puVar12[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar3 = FUN_0ca42594(puVar12);
    if (iVar3 < 0) {
      uVar4 = 0;
      iVar3 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar12,param_3);
      uVar4 = *(uint *)(param_3 - 4);
      puVar2 = (uint *)(uVar4 & 1);
      if (puVar2 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar11 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar3 = FUN_0ca42720(puVar12);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar12 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar12;
      }
      *(uint *)(param_3 - 4) = uVar4 & 0xfffffffe;
      uVar4 = uVar4 & 0xfffffffc;
      iVar3 = param_3 - 8;
      puVar12[7] = puVar12[7] - uVar4;
      puVar13 = (uint *)(iVar3 + uVar4);
      uVar11 = puVar13[1];
      unaff_r6 = puVar2;
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar13 = uVar4;
        puVar13[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar13 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar13 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar6 = puVar13[3];
        if (uVar6 == 0) goto LAB_0ca56d04;
        uVar15 = puVar13[2];
        *(uint *)(uVar6 + 8) = uVar15;
        if (uVar15 != 0) {
          *(uint *)(uVar15 + 0xc) = puVar13[3];
        }
        uVar4 = uVar4 + uVar11;
        *(uint *)(param_3 - 4) = *(uint *)(param_3 - 4) & 3 | uVar4;
        *unaff_r6 = uVar4;
        puVar13 = unaff_r6;
      }
      if (*(int *)(param_3 - 4) << 0x1e < 0) {
        iVar3 = iVar3 - *(uint *)(param_3 - 8);
        uVar11 = *(uint *)(iVar3 + 4);
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 - 8) != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar6 = *(uint *)(iVar3 + 0xc);
        if (uVar6 == 0) goto LAB_0ca56d0c;
        iVar7 = *(int *)(iVar3 + 8);
        *(int *)(uVar6 + 8) = iVar7;
        if (iVar7 != 0) {
          *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar3 + 0xc);
        }
        uVar4 = uVar4 + (uVar11 & 0xfffffffc);
        *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 3 | uVar4;
        *puVar13 = uVar4;
      }
      uVar4 = *(uint *)(iVar3 + 4);
      uVar6 = uVar4 & 0xfffffffc;
      uVar11 = uVar4;
      if (uVar6 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar4 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar6 < 0x400000) {
        iVar8 = (0x1f - LZCOUNT(uVar4 >> 4)) * 0x10;
        iVar7 = iVar8 + 0x2c;
      }
      else {
        iVar7 = 0x14c;
        iVar8 = 0x120;
      }
      uVar11 = iVar8 + (int)puVar12;
      uVar20 = CONCAT44(iVar7 + (int)puVar12,iVar3);
      uVar15 = iVar7 + (int)puVar12;
      uVar1 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar6 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar4 = uVar1;
        uVar11 = *(uint *)(uVar4 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar6 <= uVar11)) {
          *(int *)(uVar15 + 8) = iVar3;
          *(uint *)(iVar3 + 8) = uVar4;
          *(uint *)(iVar3 + 0xc) = uVar15;
          *(int *)(uVar4 + 0xc) = iVar3;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar4 + 8);
        uVar15 = uVar4;
        uVar1 = uVar11;
      } while (uVar11 != 0);
    }
    *(int *)(uVar4 + 8) = iVar3;
    *(uint *)(iVar3 + 8) = uVar11;
    *(uint *)(iVar3 + 0xc) = uVar4;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar12), (int)puVar2 < 0) {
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
      iVar3 = (int)uVar20;
      *(int *)(uVar11 + 0x34) = iVar3;
      *(uint *)(iVar3 + 8) = uVar6;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar2;
}


