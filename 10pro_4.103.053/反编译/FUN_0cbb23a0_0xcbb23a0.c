// FUN_0cbb23a0 @ 0xcbb23a0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbb23a0(undefined2 param_1,undefined4 param_2,int param_3,undefined2 *param_4)

{
  ushort uVar1;
  uint uVar2;
  uint *puVar3;
  undefined2 *puVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint *unaff_r6;
  int iVar13;
  uint *puVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined2 *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  uVar12 = (uint)(param_3 << 8) >> 0x18;
  if ((((piRam2014fb30 == (int *)0x0) ||
       (uVar9 = (uint)(param_3 << 0x10) >> 0x18, (uVar9 & 0x18) != 0)) ||
      (iVar13 = *(int *)(*piRam2014fb30 + ((uVar9 & 0x1f) + 2) * 4), iVar13 == 0)) ||
     (((*(uint *)(iVar13 + 8) & 0xff00) != 0x300 ||
      (puVar4 = *(undefined2 **)(iVar13 + 0x18), puVar4 == (undefined2 *)0x0)))) {
    if (uVar12 == 2) goto FUN_0ca56d98;
  }
  else {
    if (uVar12 == 2) {
      if (puVar4[1] == 0) {
        cVar18 = '\n';
        *(undefined1 *)(param_4 + 1) = 10;
      }
      else {
        cVar18 = *(char *)(param_4 + 1);
        if ((cVar18 == '\0') || (cVar18 == '\n')) {
          uStack_2c = CONCAT13(1,CONCAT12((char)((uint)param_3 >> 8),param_1));
          *(undefined **)(puVar4 + 0xe) = &UNK_0cbb29ed;
          puStack_30 = &UNK_0cbb29ed;
          if (puVar4[2] == 0x1812) {
            puVar4[0x14] = *puVar4;
            uVar1 = *(ushort *)(iVar13 + 0xc);
            if ((uVar1 & 2) == 0) {
              uVar16 = FUN_0cbb5f3c(0x21f);
              *(undefined4 *)(puVar4 + 0x10) = uVar16;
              func_0x0cbbb510(uVar16,uVar1 & 2,0x21f);
              **(undefined2 **)(puVar4 + 0x10) = 0x21f;
              *(undefined2 *)(*(int *)(puVar4 + 0x10) + 0x16) = 3;
              puVar4[3] = 0x200;
              *(undefined1 *)(*(int *)(puVar4 + 0x10) + 0x18) = 0x22;
            }
            else {
              puVar7 = (undefined4 *)FUN_0cbb5f3c(0x1c);
              *(undefined4 **)(puVar4 + 0x10) = puVar7;
              *puVar7 = 0;
              puVar7[1] = 0;
              puVar7[2] = 0;
              puVar7[3] = 0;
              puVar7[4] = 0;
              puVar7[5] = 0;
              puVar7[6] = 0;
              **(undefined2 **)(puVar4 + 0x10) = 0x1c;
            }
            FUN_0cb98af8(&puStack_30,*puVar4,puVar4[1]);
          }
          else {
            uStack_28 = uRam2ce9d6ec;
            puStack_24 = puRam2ce9d6f0;
            puStack_20 = puRam2ce9d6f4;
            uStack_1c = (uint *)CONCAT22((short)((uint)uRam2ce9d6f8 >> 0x10),0x2a50);
            FUN_0cb98b2c(&puStack_30,*puVar4,puVar4[1],&uStack_28);
          }
          goto FUN_0ca56d98;
        }
      }
      FUN_0cbb2158(iVar13,cVar18);
      goto FUN_0ca56d98;
    }
    if (puVar4[1] == 0) {
      *puVar4 = *param_4;
      puVar4[1] = param_4[2];
    }
  }
  param_4 = param_4 + -2;
FUN_0ca56d98:
  puVar5 = puRam20133f48;
  cVar19 = SCARRY4((int)&puStack_30,0x18);
  cVar18 = (int)&stack0xffffffe8 < 0;
  uVar12 = 0x20133f48;
  if (param_4 == (undefined2 *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar13 = FUN_0ca57a5c();
  if (iVar13 == 0) {
    uVar16 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar13 = (int)((ulonglong)uVar20 >> 0x20);
    puVar6 = (uint *)uVar20;
    if (cVar18 != cVar19) goto code_r0x0ca56e66;
    puStack_20 = puVar5;
    puVar14 = &uStack_28;
    puVar4 = (undefined2 *)(puVar6[1] & 0xfffffffc);
    uStack_28 = uVar12;
    puStack_24 = param_4;
    uStack_1c = unaff_r6;
    if ((puVar6[1] & 1) == 0) {
      if ((undefined2 *)0xf < puVar4) {
        param_4 = (undefined2 *)puVar6[3];
        puVar5 = *(uint **)(param_4 + 4);
        if (puVar5 != puVar6) goto LAB_0ca56e2e;
        param_4 = *(undefined2 **)(param_4 + 2);
        if (puVar4 < (undefined2 *)((uint)param_4 & 0xfffffffc)) goto LAB_0ca56e36;
        param_4 = (undefined2 *)puVar5[2];
        if (param_4 != (undefined2 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar13 = (int)((ulonglong)uVar20 >> 0x20);
        *(int *)(iVar13 + 0x14) = *(int *)(iVar13 + 0x14) + (int)puVar4;
        *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
        puVar5 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar13 + 0xc) < puVar5) {
          *(undefined2 **)(iVar13 + 0xc) = puVar4;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined2 *)0x7 < puVar4) {
      puVar5 = (uint *)(*(int *)(iVar13 + 8) + 1);
      *(uint **)(iVar13 + 8) = puVar5;
      *(int *)(iVar13 + 0x10) = *(int *)(iVar13 + 0x10) + (int)puVar4;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_4 + 6);
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if (*(uint *)(param_4 + 2) < 4) goto LAB_0ca56e04;
        param_4 = (undefined2 *)(*(uint *)(param_4 + 2) & 0xfffffffc);
        cVar18 = SBORROW4((int)param_4,(int)puVar4);
        if (puVar4 <= param_4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar16 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar14;
      if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar13 = (int)((ulonglong)uVar20 >> 0x20);
      puVar6 = (uint *)uVar20;
      *(undefined4 *)((int)puVar3 + -4) = uVar16;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar5;
      *(undefined2 **)((int)puVar3 + -0x14) = param_4;
      puVar14 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar13);
      FUN_0ca572b0(iVar13,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar10 = *(int *)(iVar13 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar13 + 0x18);
      uVar16 = *(undefined4 *)(iVar13 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar10 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar16);
      puVar4 = (undefined2 *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar18 = SBORROW4((int)puVar4,(int)*(undefined2 **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (puVar4 == *(undefined2 **)((int)puVar3 + -0x50)) {
        uVar12 = *(uint *)((int)puVar3 + -0x4c);
        uVar9 = *(uint *)((int)puVar3 + -0x48);
        uVar8 = *(uint *)((int)puVar3 + -0x44);
        *puVar6 = *(uint *)((int)puVar3 + -0x50);
        puVar6[1] = uVar12;
        puVar6[2] = uVar9;
        puVar6[3] = uVar8;
        uVar12 = *(uint *)((int)puVar3 + -0x3c);
        uVar9 = *(uint *)((int)puVar3 + -0x38);
        puVar6[4] = *(uint *)((int)puVar3 + -0x40);
        puVar6[5] = uVar12;
        puVar6[6] = uVar9;
        return puVar6;
      }
      uVar17 = 0xca56ef3;
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      param_4 = (undefined2 *)0x0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar17;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar16,(undefined1 *)((int)puVar3 + -0x7c));
        *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
        *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
        *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
        *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
        *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar13 = FUN_0ca42594(puVar5);
    if (iVar13 < 0) {
      uVar9 = 0;
      puVar4 = (undefined2 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,param_4);
      uVar9 = *(uint *)(param_4 + -2);
      unaff_r6 = (uint *)(uVar9 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar12 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_4,uStack_38,uStack_34,puStack_30,uStack_2c
                     ,uStack_28,puStack_24,puStack_20,uStack_1c);
        iVar13 = FUN_0ca42720(puVar5);
        if (iVar13 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      *(uint *)(param_4 + -2) = uVar9 & 0xfffffffe;
      uVar9 = uVar9 & 0xfffffffc;
      puVar4 = param_4 + -4;
      puVar5[7] = puVar5[7] - uVar9;
      puVar3 = (uint *)((int)puVar4 + uVar9);
      uVar12 = puVar3[1];
      if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar9;
        puVar3[1] = uVar12 | 2;
      }
      else {
        uVar12 = uVar12 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar12);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar12) != uVar12) goto LAB_0ca56cd8;
        uVar8 = puVar3[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar15 = puVar3[2];
        *(uint *)(uVar8 + 8) = uVar15;
        if (uVar15 != 0) {
          *(uint *)(uVar15 + 0xc) = puVar3[3];
        }
        uVar9 = uVar9 + uVar12;
        *(uint *)(param_4 + -2) = *(uint *)(param_4 + -2) & 3 | uVar9;
        *unaff_r6 = uVar9;
        puVar3 = unaff_r6;
      }
      if (*(int *)(param_4 + -2) << 0x1e < 0) {
        puVar4 = (undefined2 *)((int)puVar4 - *(uint *)(param_4 + -4));
        uVar12 = *(uint *)(puVar4 + 2);
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_4 + -4) != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = *(uint *)(puVar4 + 6);
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar13 = *(int *)(puVar4 + 4);
        *(int *)(uVar8 + 8) = iVar13;
        if (iVar13 != 0) {
          *(undefined4 *)(iVar13 + 0xc) = *(undefined4 *)(puVar4 + 6);
        }
        uVar9 = uVar9 + (uVar12 & 0xfffffffc);
        *(uint *)(puVar4 + 2) = *(uint *)(puVar4 + 2) & 3 | uVar9;
        *puVar3 = uVar9;
      }
      uVar9 = *(uint *)(puVar4 + 2);
      uVar8 = uVar9 & 0xfffffffc;
      uVar12 = uVar9;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar12 = uVar9 << 0x1f;
      if ((int)uVar12 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
        iVar13 = iVar10 + 0x2c;
      }
      else {
        iVar13 = 0x14c;
        iVar10 = 0x120;
      }
      uVar12 = iVar10 + (int)puVar5;
      uVar20 = CONCAT44(iVar13 + (int)puVar5,puVar4);
      uVar15 = iVar13 + (int)puVar5;
      uVar2 = *(uint *)(uVar12 + 0x34);
      if (*(uint *)(uVar12 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar9 = uVar2;
        uVar12 = *(uint *)(uVar9 + 4);
        if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar8 <= uVar12)) {
          *(undefined2 **)(uVar15 + 8) = puVar4;
          *(uint *)(puVar4 + 4) = uVar9;
          *(uint *)(puVar4 + 6) = uVar15;
          *(undefined2 **)(uVar9 + 0xc) = puVar4;
          goto LAB_0ca56be2;
        }
        uVar12 = *(uint *)(uVar9 + 8);
        uVar15 = uVar9;
        uVar2 = uVar12;
      } while (uVar12 != 0);
    }
    *(undefined2 **)(uVar9 + 8) = puVar4;
    *(uint *)(puVar4 + 4) = uVar12;
    *(uint *)(puVar4 + 6) = uVar9;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar5), (int)puVar3 < 0) {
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
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar13 = (int)uVar20;
      *(int *)(uVar12 + 0x34) = iVar13;
      *(uint *)(iVar13 + 8) = uVar8;
      *(int *)(iVar13 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar3;
}


