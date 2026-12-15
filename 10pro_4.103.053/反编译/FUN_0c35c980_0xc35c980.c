// FUN_0c35c980 @ 0xc35c980  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c35c980(undefined4 *param_1)

{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  code *pcVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  uint *unaff_r6;
  uint *puVar16;
  uint uVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  piVar15 = (int *)*param_1;
  if (piVar15 == (int *)0x0) {
    uVar8 = 1;
    piVar2 = piRam00000008;
LAB_0c35cb52:
    pcVar11 = *(code **)(piVar15[9] + 8);
    if (piVar2 == (int *)0x0) {
      piVar2 = piVar15;
    }
LAB_0c35c9cc:
    (*pcVar11)(piVar2,uVar8);
LAB_0c35c9ce:
    cVar19 = *(char *)((int)piVar15 + 0xd);
  }
  else {
    if (cRam20101f84 == '\x02') {
      uVar8 = 3;
      piVar2 = (int *)piVar15[2];
      goto LAB_0c35cb52;
    }
    if (iRam20101f48 != 0) {
      piVar2 = (int *)piVar15[2];
      if (piVar2 == (int *)0x0) {
        if (*(int *)(iRam20101f48 + 0x24) != piVar15[9]) goto LAB_0c35c9b0;
        uVar8 = 4;
        pcVar11 = *(code **)(*(int *)(iRam20101f48 + 0x24) + 8);
        piVar2 = piVar15;
      }
      else {
        if (*(int **)(iRam20101f48 + 8) != piVar2) {
LAB_0c35c9b0:
          if (iRam20101f4c != 0) goto joined_r0x0c35c9ba;
          iVar6 = 1;
          goto LAB_0c35ca2e;
        }
LAB_0c35c9f0:
        uVar8 = 4;
        pcVar11 = *(code **)(piVar15[9] + 8);
      }
      goto LAB_0c35c9cc;
    }
    iVar6 = iRam20101f4c;
    if (iRam20101f4c != 0) {
      piVar2 = (int *)piVar15[2];
joined_r0x0c35c9ba:
      iVar6 = iRam20101f48;
      if (piVar2 == (int *)0x0) {
        if (*(int *)(iRam20101f4c + 0x24) == piVar15[9]) {
          uVar8 = 4;
          pcVar11 = *(code **)(*(int *)(iRam20101f4c + 0x24) + 8);
          piVar2 = piVar15;
        }
        else {
          if (iRam20101f48 == 0) goto LAB_0c35ca2e;
          uVar8 = 1;
          pcVar11 = *(code **)(piVar15[9] + 8);
          piVar2 = piVar15;
        }
      }
      else {
        if (piVar2 == *(int **)(iRam20101f4c + 8)) goto LAB_0c35c9f0;
        if (iRam20101f48 == 0) goto LAB_0c35ca2e;
        uVar8 = 1;
        pcVar11 = *(code **)(piVar15[9] + 8);
      }
      goto LAB_0c35c9cc;
    }
LAB_0c35ca2e:
    *(char *)(piVar15 + 3) = (char)iVar6;
    *(int **)(iVar6 * 4 + 0x20101f48) = piVar15;
    cRam20101f84 = cRam20101f84 + '\x01';
    if (*(char *)(param_1 + 1) != '\0') {
      if (*(byte *)((int)piVar15 + 0x13) < 2) {
        *(undefined4 *)((int)piVar15 + 0xf) = *(undefined4 *)((int)param_1 + 5);
        *(undefined1 *)((int)piVar15 + 0x13) = *(undefined1 *)((int)param_1 + 9);
        goto LAB_0c35ca84;
      }
      piVar2 = (int *)piVar15[2];
      if ((int *)piVar15[2] == (int *)0x0) {
        piVar2 = piVar15;
      }
      (**(code **)(piVar15[9] + 8))(piVar2,0xff);
      iVar6 = FUN_0c367338(4);
      if (iVar6 != 0) {
        FUN_0ca4ef40(4,0,0x2cbfdf14);
      }
      goto LAB_0c35c9ce;
    }
    *(undefined1 *)((int)piVar15 + 0x13) = 0;
    *(undefined4 *)((int)piVar15 + 0xf) = 2;
    iVar6 = FUN_0c367338(7);
    if (iVar6 != 0) {
      FUN_0ca4ef40(7,0,0x2cbfdf38);
    }
LAB_0c35ca84:
    FUN_0c35c4ec(&uStack_2c,piVar15);
    uVar14 = uStack_2c & 0xff;
    uStack_1c._0_3_ = CONCAT12((undefined1)uStack_28,uStack_2c._2_2_);
    if (uVar14 == 1) {
      puStack_24 = (undefined4 *)0x80;
      puStack_20 = (uint *)0x20;
    }
    else if (uVar14 == 2) {
      puStack_24 = (undefined4 *)0xa0;
      puStack_20 = (uint *)0xa0;
    }
    else if (uVar14 == 0) {
      puStack_24 = (undefined4 *)0x3c0;
      puStack_20 = (uint *)0x18;
    }
    FUN_0c35cf40(&puStack_24);
    if (cRam20101f86 != '\0') {
      if (piRam20101f50 != (int *)0x20101f50) {
        iVar6 = 0;
        piVar2 = piRam20101f50;
        do {
          piVar2 = (int *)*piVar2;
          iVar6 = iVar6 + 1;
        } while (piVar2 != (int *)0x20101f50);
        if (iVar6 != 0) {
          FUN_0c35ef04(0);
          FUN_0c35ee78(0,&puStack_24);
          iVar6 = FUN_0c35eecc(0);
          if (iVar6 != 0) {
            cRam20101f86 = '\0';
            uVar8 = 1;
            piVar2 = (int *)piVar15[2];
            if ((int *)piVar15[2] == (int *)0x0) {
              piVar2 = piVar15;
            }
            pcVar11 = *(code **)(piVar15[9] + 8);
            goto LAB_0c35c9cc;
          }
        }
      }
LAB_0c35cad0:
      *(undefined1 *)((int)piVar15 + 0xd) = 1;
      piVar2 = piRam20101f54;
      *piVar15 = 0x20101f50;
      piVar15[1] = (int)piVar2;
      *piRam20101f54 = (int)piVar15;
      piVar2 = (int *)piVar15[2];
      if ((int *)piVar15[2] == (int *)0x0) {
        piVar2 = piVar15;
      }
      piRam20101f54 = piVar15;
      (**(code **)(piVar15[9] + 8))(piVar2);
      goto FUN_0ca56d98;
    }
    iVar6 = 0;
    piVar2 = piRam20101f50;
    if (piRam20101f50 != (int *)0x20101f50) {
      do {
        piVar2 = (int *)*piVar2;
        iVar6 = iVar6 + 1;
      } while (piVar2 != (int *)0x20101f50);
      if (iVar6 != 0) goto LAB_0c35cad0;
    }
    FUN_0c35ee78(0,&puStack_24);
    if (*(char *)(param_1 + 1) == '\0') {
      uRam20101f85 = 2;
    }
    else {
      uRam20101f85 = *(undefined1 *)((int)param_1 + 5);
    }
    iVar6 = FUN_0c35eecc(0);
    if (iVar6 == 0) {
      cRam20101f86 = '\x01';
      FUN_0c35d18c();
      goto LAB_0c35cad0;
    }
    piVar2 = (int *)piVar15[2];
    if ((int *)piVar15[2] == (int *)0x0) {
      piVar2 = piVar15;
    }
    (**(code **)(piVar15[9] + 8))(piVar2,1);
    cVar19 = *(char *)((int)piVar15 + 0xd);
  }
  if (cVar19 != '\0') {
    piVar2 = (int *)piVar15[1];
    *(int **)(*piVar15 + 4) = piVar2;
    *piVar2 = *piVar15;
  }
  FUN_0ca57f88(piVar15);
FUN_0ca56d98:
  puVar5 = puRam20133f48;
  cVar20 = SCARRY4((int)&uStack_30,0x18);
  cVar19 = (int)&stack0xffffffe8 < 0;
  uVar14 = 0x20133f48;
  if (param_1 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar8 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar21 >> 0x20);
    puVar7 = (uint *)uVar21;
    if (cVar19 != cVar20) goto code_r0x0ca56e66;
    puStack_20 = puVar5;
    puVar16 = &uStack_28;
    puVar4 = (undefined4 *)(puVar7[1] & 0xfffffffc);
    uStack_28 = uVar14;
    puStack_24 = param_1;
    uStack_1c = unaff_r6;
    if ((puVar7[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar4) {
        param_1 = (undefined4 *)puVar7[3];
        puVar5 = (uint *)param_1[2];
        if (puVar5 != puVar7) goto LAB_0ca56e2e;
        param_1 = (undefined4 *)param_1[1];
        if (puVar4 < (undefined4 *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = (undefined4 *)puVar5[2];
        if (param_1 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar21 >> 0x20);
        *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar4;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar5 = *(uint **)((int)uVar21 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar5) {
          *(undefined4 **)(iVar6 + 0xc) = puVar4;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar4) {
      puVar5 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar5;
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar4;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_1[3];
      cVar19 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if ((uint)param_1[1] < 4) goto LAB_0ca56e04;
        param_1 = (undefined4 *)(param_1[1] & 0xfffffffc);
        cVar19 = SBORROW4((int)param_1,(int)puVar4);
        if (puVar4 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      uVar8 = 0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar16;
      if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar21 >> 0x20);
      puVar7 = (uint *)uVar21;
      *(undefined4 *)((int)puVar3 + -4) = uVar8;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar5;
      *(undefined4 **)((int)puVar3 + -0x14) = param_1;
      puVar16 = (uint *)((int)puVar3 + -0x50);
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
      iVar13 = *(int *)(iVar6 + 0x18);
      uVar8 = *(undefined4 *)(iVar6 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar12 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar13 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar8);
      puVar4 = (undefined4 *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar19 = SBORROW4((int)puVar4,(int)*(undefined4 **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (puVar4 == *(undefined4 **)((int)puVar3 + -0x50)) {
        uVar14 = *(uint *)((int)puVar3 + -0x4c);
        uVar9 = *(uint *)((int)puVar3 + -0x48);
        uVar10 = *(uint *)((int)puVar3 + -0x44);
        *puVar7 = *(uint *)((int)puVar3 + -0x50);
        puVar7[1] = uVar14;
        puVar7[2] = uVar9;
        puVar7[3] = uVar10;
        uVar14 = *(uint *)((int)puVar3 + -0x3c);
        uVar9 = *(uint *)((int)puVar3 + -0x38);
        puVar7[4] = *(uint *)((int)puVar3 + -0x40);
        puVar7[5] = uVar14;
        puVar7[6] = uVar9;
        return puVar7;
      }
      uVar18 = 0xca56ef3;
      uVar8 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      param_1 = (undefined4 *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar18;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar8,(undefined1 *)((int)puVar3 + -0x7c));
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
      uVar9 = 0;
      puVar4 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,param_1);
      uVar9 = param_1[-1];
      unaff_r6 = (uint *)(uVar9 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar14 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,uStack_1c);
        iVar6 = FUN_0ca42720(puVar5);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      param_1[-1] = uVar9 & 0xfffffffe;
      uVar9 = uVar9 & 0xfffffffc;
      puVar4 = param_1 + -2;
      puVar5[7] = puVar5[7] - uVar9;
      puVar3 = (uint *)((int)puVar4 + uVar9);
      uVar14 = puVar3[1];
      if ((int)(uVar14 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar14 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar9;
        puVar3[1] = uVar14 | 2;
      }
      else {
        uVar14 = uVar14 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar14);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar14) != uVar14) goto LAB_0ca56cd8;
        uVar10 = puVar3[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar17 = puVar3[2];
        *(uint *)(uVar10 + 8) = uVar17;
        if (uVar17 != 0) {
          *(uint *)(uVar17 + 0xc) = puVar3[3];
        }
        uVar9 = uVar9 + uVar14;
        param_1[-1] = param_1[-1] & 3 | uVar9;
        *unaff_r6 = uVar9;
        puVar3 = unaff_r6;
      }
      if ((int)(param_1[-1] << 0x1e) < 0) {
        puVar4 = (undefined4 *)((int)puVar4 - param_1[-2]);
        uVar14 = puVar4[1];
        unaff_r6 = (uint *)(uVar14 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-2] != (uVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = puVar4[3];
        if (uVar10 == 0) goto LAB_0ca56d0c;
        iVar6 = puVar4[2];
        *(int *)(uVar10 + 8) = iVar6;
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0xc) = puVar4[3];
        }
        uVar9 = uVar9 + (uVar14 & 0xfffffffc);
        puVar4[1] = puVar4[1] & 3 | uVar9;
        *puVar3 = uVar9;
      }
      uVar9 = puVar4[1];
      uVar10 = uVar9 & 0xfffffffc;
      uVar14 = uVar9;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      uVar14 = uVar9 << 0x1f;
      if ((int)uVar14 < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
        iVar6 = iVar12 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar12 = 0x120;
      }
      uVar14 = iVar12 + (int)puVar5;
      uVar21 = CONCAT44(iVar6 + (int)puVar5,puVar4);
      uVar17 = iVar6 + (int)puVar5;
      uVar1 = *(uint *)(uVar14 + 0x34);
      if (*(uint *)(uVar14 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar9 = uVar1;
        uVar14 = *(uint *)(uVar9 + 4);
        if ((uVar14 == 0) || (uVar14 = uVar14 & 0xfffffffc, uVar10 <= uVar14)) {
          *(undefined4 **)(uVar17 + 8) = puVar4;
          puVar4[2] = uVar9;
          puVar4[3] = uVar17;
          *(undefined4 **)(uVar9 + 0xc) = puVar4;
          goto LAB_0ca56be2;
        }
        uVar14 = *(uint *)(uVar9 + 8);
        uVar17 = uVar9;
        uVar1 = uVar14;
      } while (uVar14 != 0);
    }
    *(undefined4 **)(uVar9 + 8) = puVar4;
    puVar4[2] = uVar14;
    puVar4[3] = uVar9;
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
      uVar10 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar6 = (int)uVar21;
      *(int *)(uVar14 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar10;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return puVar3;
}


