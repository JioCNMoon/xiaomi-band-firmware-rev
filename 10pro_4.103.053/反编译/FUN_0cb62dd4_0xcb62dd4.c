// FUN_0cb62dd4 @ 0xcb62dd4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb62dd4(int param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  byte bVar2;
  uint *puVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  undefined2 *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  int iVar12;
  undefined2 uVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  FUN_0cb6610c(param_3,0x2ccbfe54);
  if ((param_1 == 0) || (iVar6 = FUN_0cb698cc((char)param_3[4]), iVar6 == 0)) {
    while (iVar6 = FUN_0cb5fca8(param_3), iVar6 != 0) {
      if (*param_3 == 0) {
        if (param_3[2] != 0) {
          iVar12 = *(int *)(iVar6 + 4);
          uVar13 = *(undefined2 *)(iVar6 + 0x14);
          if (iVar12 == 0) {
            puVar7 = (undefined2 *)FUN_0cbb5f3c(4);
            uVar11 = 4;
            *puVar7 = 0x103;
            puVar7[1] = uVar13;
          }
          else {
            uVar11 = *(uint *)(iVar6 + 0x10) & 0xffff;
            if (-1 < (int)((uint)*(byte *)(iVar6 + 0x17) << 0x1f)) {
              bVar2 = FUN_0cb6a508(iVar12,iVar12 + 0xffff,uVar11 + 0x2ce9ca28,3);
              uVar11 = (uint)bVar2;
            }
            uStack_2c = uVar11;
            puVar7 = (undefined2 *)FUN_0cbb5f3c(uVar11 + 4);
            puVar7[1] = uVar13;
            *puVar7 = 0x103;
            func_0x0cbbb388(puVar7 + 2,iVar12,uStack_2c);
            uVar11 = uVar11 + 4 & 0xffff;
          }
          (*(code *)param_3[2])((char)param_3[4],param_3[3],puVar7,uVar11);
        }
        iVar12 = *(int *)(iVar6 + 4);
        uVar13 = *(undefined2 *)(iVar6 + 0x14);
        uVar11 = *(uint *)(iVar6 + 0x10);
        if (iVar12 == 0) goto LAB_0cb62f06;
LAB_0cb62e88:
        uVar11 = uVar11 & 0xffff;
        if ((int)((uint)*(byte *)(iVar6 + 0x17) << 0x1f) < 0) {
          uStack_2c = uVar11;
          puVar7 = (undefined2 *)FUN_0cbb5f3c(uVar11 + 4);
          uVar11 = uVar11 + 4 & 0xffff;
          *puVar7 = 0x104;
          puVar7[1] = uVar13;
        }
        else {
          bVar2 = FUN_0cb6a508(iVar12,iVar12 + 0xffff,uVar11 + 0x2ce9ca28,3);
          uStack_2c = (uint)bVar2;
          uVar11 = uStack_2c + 4;
          puVar7 = (undefined2 *)FUN_0cbb5f3c(uVar11);
          puVar7[1] = uVar13;
          *puVar7 = 0x104;
        }
        func_0x0cbbb388(puVar7 + 2,iVar12,uStack_2c);
      }
      else {
        iVar12 = *(int *)(iVar6 + 4);
        uVar13 = *(undefined2 *)(iVar6 + 0x14);
        uVar11 = *(uint *)(iVar6 + 0x10);
        if (iVar12 != 0) goto LAB_0cb62e88;
LAB_0cb62f06:
        puVar7 = (undefined2 *)FUN_0cbb5f3c(4);
        uVar11 = 4;
        *puVar7 = 0x104;
        puVar7[1] = uVar13;
      }
      uStack_38 = (uint)*(ushort *)(iVar6 + 0x14) << 0x10 | 0x70;
      FUN_0cb6ab18(0,*(undefined4 *)(iVar6 + 8),puVar7,uVar11);
      FUN_0cbb5f4c(*(undefined4 *)(iVar6 + 4));
      FUN_0cbb5f4c(iVar6 + -8);
    }
  }
  else if (*param_3 == 0) {
    iVar12 = param_3[3];
    if (iVar12 != 0) {
      while (iVar9 = *(int *)(iVar6 + 0x48), iVar9 != 0) {
        while (iVar12 != *(int *)(iVar9 + 8)) {
          iVar9 = *(int *)(iVar9 + -8);
          if (iVar9 == 0) goto FUN_0ca56d98;
        }
        uStack_38 = 0x103;
        uStack_34 = 0x70;
        FUN_0cb62414(iVar6,iVar9,0);
      }
    }
  }
  else {
    while (iVar12 = FUN_0cb5fca8(param_3), iVar12 != 0) {
      *(int *)(iVar12 + 8) = param_3[3];
      if (*param_3 == 0) {
        *(int *)(iVar12 + 0xc) = param_3[2];
      }
      FUN_0cb62c20(iVar6,iVar12);
    }
  }
FUN_0ca56d98:
  puVar5 = puRam20133f48;
  cVar20 = SCARRY4((int)&uStack_30,0xc);
  cVar19 = (int)&stack0xffffffdc < 0;
  uVar11 = 0x20133f48;
  if (param_3 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar17 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar21 >> 0x20);
    puVar14 = (uint *)uVar21;
    if (cVar19 != cVar20) goto code_r0x0ca56e66;
    puVar15 = &uStack_28;
    piVar4 = (int *)(puVar14[1] & 0xfffffffc);
    uStack_28 = uVar11;
    if ((puVar14[1] & 1) == 0) {
      if ((int *)0xf < piVar4) {
        param_3 = (int *)puVar14[3];
        puVar5 = (uint *)param_3[2];
        if (puVar5 != puVar14) goto LAB_0ca56e2e;
        param_3 = (int *)param_3[1];
        if (piVar4 < (int *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = (int *)puVar5[2];
        if (param_3 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar21 >> 0x20);
        *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)piVar4;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar5 = *(uint **)((int)uVar21 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar5) {
          *(int **)(iVar6 + 0xc) = piVar4;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar4) {
      puVar5 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar5;
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)piVar4;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_3[3];
      cVar19 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if ((uint)param_3[1] < 4) goto LAB_0ca56e04;
        param_3 = (int *)(param_3[1] & 0xfffffffc);
        cVar19 = SBORROW4((int)param_3,(int)piVar4);
        if (piVar4 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      uVar17 = 0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar15;
      if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar21 >> 0x20);
      puVar14 = (uint *)uVar21;
      *(undefined4 *)((int)puVar3 + -4) = uVar17;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar5;
      *(int **)((int)puVar3 + -0x14) = param_3;
      param_3 = (int *)0x0;
      puVar15 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar12 = *(int *)(iVar6 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar9 = *(int *)(iVar6 + 0x18);
      uVar17 = *(undefined4 *)(iVar6 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar12 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar9 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar17);
      piVar4 = (int *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar19 = SBORROW4((int)piVar4,(int)*(int **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (piVar4 == *(int **)((int)puVar3 + -0x50)) {
        uVar11 = *(uint *)((int)puVar3 + -0x4c);
        uVar8 = *(uint *)((int)puVar3 + -0x48);
        uVar10 = *(uint *)((int)puVar3 + -0x44);
        *puVar14 = *(uint *)((int)puVar3 + -0x50);
        puVar14[1] = uVar11;
        puVar14[2] = uVar8;
        puVar14[3] = uVar10;
        uVar11 = *(uint *)((int)puVar3 + -0x3c);
        uVar8 = *(uint *)((int)puVar3 + -0x38);
        puVar14[4] = *(uint *)((int)puVar3 + -0x40);
        puVar14[5] = uVar11;
        puVar14[6] = uVar8;
        return puVar14;
      }
      uVar18 = 0xca56ef3;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar18;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar17,(undefined1 *)((int)puVar3 + -0x7c));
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
    iVar6 = FUN_0ca42594(puVar5);
    if (iVar6 < 0) {
      uVar8 = 0;
      piVar4 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,param_3);
      uVar8 = param_3[-1];
      puVar3 = (uint *)(uVar8 & 1);
      if (puVar3 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar11 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar6 = FUN_0ca42720(puVar5);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      param_3[-1] = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      piVar4 = param_3 + -2;
      puVar5[7] = puVar5[7] - uVar8;
      puVar14 = (uint *)((int)piVar4 + uVar8);
      uVar11 = puVar14[1];
      unaff_r6 = puVar3;
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar14 = uVar8;
        puVar14[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar14 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar14 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar10 = puVar14[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar16 = puVar14[2];
        *(uint *)(uVar10 + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar14[3];
        }
        uVar8 = uVar8 + uVar11;
        param_3[-1] = param_3[-1] & 3U | uVar8;
        *unaff_r6 = uVar8;
        puVar14 = unaff_r6;
      }
      if (param_3[-1] << 0x1e < 0) {
        piVar4 = (int *)((int)piVar4 - param_3[-2]);
        uVar11 = piVar4[1];
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_3[-2] != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = piVar4[3];
        if (uVar10 == 0) goto LAB_0ca56d0c;
        iVar6 = piVar4[2];
        *(int *)(uVar10 + 8) = iVar6;
        if (iVar6 != 0) {
          *(int *)(iVar6 + 0xc) = piVar4[3];
        }
        uVar8 = uVar8 + (uVar11 & 0xfffffffc);
        piVar4[1] = piVar4[1] & 3U | uVar8;
        *puVar14 = uVar8;
      }
      uVar8 = piVar4[1];
      uVar10 = uVar8 & 0xfffffffc;
      uVar11 = uVar8;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar8 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar6 = iVar12 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar12 = 0x120;
      }
      uVar11 = iVar12 + (int)puVar5;
      uVar21 = CONCAT44(iVar6 + (int)puVar5,piVar4);
      uVar16 = iVar6 + (int)puVar5;
      uVar1 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar1;
        uVar11 = *(uint *)(uVar8 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar10 <= uVar11)) {
          *(int **)(uVar16 + 8) = piVar4;
          piVar4[2] = uVar8;
          piVar4[3] = uVar16;
          *(int **)(uVar8 + 0xc) = piVar4;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar8 + 8);
        uVar16 = uVar8;
        uVar1 = uVar11;
      } while (uVar11 != 0);
    }
    *(int **)(uVar8 + 8) = piVar4;
    piVar4[2] = uVar11;
    piVar4[3] = uVar8;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar5), (int)puVar3 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar3 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar3);
      unaff_r6 = puVar3;
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar10 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar6 = (int)uVar21;
      *(int *)(uVar11 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar10;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return puVar3;
}


