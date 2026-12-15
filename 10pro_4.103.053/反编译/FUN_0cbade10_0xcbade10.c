// FUN_0cbade10 @ 0xcbade10  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbade10(undefined4 param_1,int param_2,int *param_3)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  uint *unaff_r6;
  int *piVar13;
  int iVar14;
  uint *puVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int *piStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  
  piVar12 = piRam2014fb2c;
  if (*(char *)((int)param_3 + 0x17) != '\0') {
    piVar13 = (int *)*piRam2014fb2c;
    for (piVar11 = (int *)*piVar13; piVar11 != (int *)0x0; piVar11 = (int *)piVar11[-2]) {
      if (*param_3 == *piVar11) {
        switch(*(char *)((int)param_3 + 0x17)) {
        case '\x01':
          FUN_0cbadc3c(piVar11);
          break;
        case '\x02':
          if ((int)((uint)*(byte *)((int)param_3 + 0x16) << 0x1e) < 0) {
            piVar11[8] = piVar11[8] | 0x40;
            *(short *)(piVar11 + 9) = (short)param_3[1];
LAB_0cbadf4a:
            uVar6 = 0xb;
          }
          else {
            *(short *)(piVar11 + 9) = (short)param_3[1];
            if (piVar11[8] << 0x19 < 0) goto LAB_0cbadf4a;
            uVar6 = 1;
          }
          *(undefined1 *)((int)piVar11 + 0x26) = uVar6;
          iVar14 = *(int *)((int)param_3 + 10);
          piVar11[4] = *(int *)((int)param_3 + 6);
          piVar11[5] = iVar14;
          FUN_0cb6b6b8(*piVar12 + 0x1c);
          break;
        case '\x03':
          if (-1 < piVar11[8] << 0x18) {
            piVar11[8] = piVar11[8] | 4;
            piVar13 = (int *)*piVar12;
          }
          iVar14 = piVar13[2];
          if (iVar14 == 0) goto LAB_0cbadf06;
          goto LAB_0cbadf00;
        case '\x04':
          iVar14 = *(int *)((int)param_3 + 10);
          piVar11[4] = *(int *)((int)param_3 + 6);
          piVar11[5] = iVar14;
        }
        break;
      }
    }
    goto FUN_0ca56d98;
  }
  iVar14 = (int)param_3 + 0xe;
  if (param_2 == 0x65) {
    *(undefined1 *)((int)param_3 + 0x15) = 2;
    iVar4 = FUN_0cb69da0(iVar14);
    if (iVar4 == 0) {
      iVar4 = *piRam2014fb2c;
      piVar12 = (int *)FUN_0cb5fbec(0x28);
      FUN_0cb5fc0c(iVar4,piVar12);
      *(undefined2 *)(piVar12 + 9) = 0xffff;
    }
    else {
      puVar8 = (uint *)*piRam2014fb2c;
      piVar12 = (int *)*puVar8;
      if (piVar12 != (int *)0x0) {
        do {
          if ((piVar12[3] == iVar4) && (piVar12[8] << 0x18 < 0)) goto LAB_0cbadec2;
          piVar12 = (int *)piVar12[-2];
        } while (piVar12 != (int *)0x0);
        goto LAB_0cbadfb8;
      }
      puStack_1c = puVar8;
      piVar12 = (int *)FUN_0cb5fbec(0x28);
      FUN_0cb5fc0c(puStack_1c,piVar12);
      *(undefined2 *)(piVar12 + 9) = 0xffff;
    }
LAB_0cbadf92:
    piVar12[8] = piVar12[8] | 0x80;
  }
  else {
    *(undefined1 *)((int)param_3 + 0x15) = 1;
    iVar4 = FUN_0cb69da0(iVar14);
    if (iVar4 == 0) {
      iVar4 = *piRam2014fb2c;
      piVar12 = (int *)FUN_0cb5fbec(0x28);
      FUN_0cb5fc0c(iVar4,piVar12);
      *(undefined2 *)(piVar12 + 9) = 0xffff;
    }
    else {
      puVar8 = (uint *)*piRam2014fb2c;
      piVar12 = (int *)*puVar8;
      if (piVar12 == (int *)0x0) {
        puStack_1c = puVar8;
        piVar12 = (int *)FUN_0cb5fbec(0x28);
        FUN_0cb5fc0c(puStack_1c,piVar12);
        *(undefined2 *)(piVar12 + 9) = 0xffff;
      }
      else {
        do {
          if ((piVar12[3] == iVar4) && (-1 < piVar12[8] << 0x18)) goto LAB_0cbadec2;
          piVar12 = (int *)piVar12[-2];
        } while (piVar12 != (int *)0x0);
LAB_0cbadfb8:
        puStack_1c = puVar8;
        piVar12 = (int *)FUN_0cb5fbec(0x28);
        FUN_0cb5fc0c(puStack_1c,piVar12);
        *(undefined2 *)(piVar12 + 9) = 0xffff;
        if (param_2 == 0x65) goto LAB_0cbadf92;
      }
    }
  }
LAB_0cbadec2:
  *piVar12 = *param_3;
  iVar14 = FUN_0cb69da0(iVar14);
  piVar12[3] = iVar14;
  FUN_0cb6a2a0();
FUN_0ca56d98:
  puVar8 = puRam20133f48;
  cVar20 = SCARRY4((int)&puStack_20,8);
  cVar19 = (int)&stack0xffffffe8 < 0;
  uVar10 = 0x20133f48;
  if (param_3 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar14 = FUN_0ca57a5c();
  if (iVar14 == 0) {
    uVar17 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar14 = (int)((ulonglong)uVar21 >> 0x20);
    puVar3 = (uint *)uVar21;
    if (cVar19 != cVar20) goto code_r0x0ca56e66;
    puStack_20 = puVar8;
    puVar15 = &uStack_28;
    piVar12 = (int *)(puVar3[1] & 0xfffffffc);
    uStack_28 = uVar10;
    piStack_24 = param_3;
    puStack_1c = unaff_r6;
    if ((puVar3[1] & 1) == 0) {
      if ((int *)0xf < piVar12) {
        param_3 = (int *)puVar3[3];
        puVar8 = (uint *)param_3[2];
        if (puVar8 != puVar3) goto LAB_0ca56e2e;
        param_3 = (int *)param_3[1];
        if (piVar12 < (int *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = (int *)puVar8[2];
        if (param_3 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar14 = (int)((ulonglong)uVar21 >> 0x20);
        *(int *)(iVar14 + 0x14) = *(int *)(iVar14 + 0x14) + (int)piVar12;
        *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
        puVar8 = *(uint **)((int)uVar21 + 4);
        if (*(uint **)(iVar14 + 0xc) < puVar8) {
          *(int **)(iVar14 + 0xc) = piVar12;
        }
        return puVar8;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar12) {
      puVar8 = (uint *)(*(int *)(iVar14 + 8) + 1);
      *(uint **)(iVar14 + 8) = puVar8;
      *(int *)(iVar14 + 0x10) = *(int *)(iVar14 + 0x10) + (int)piVar12;
      return puVar8;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_3[3];
      cVar19 = SBORROW4((int)unaff_r6,(int)puVar8);
      if (unaff_r6 == puVar8) {
        if ((uint)param_3[1] < 4) goto LAB_0ca56e04;
        param_3 = (int *)(param_3[1] & 0xfffffffc);
        cVar19 = SBORROW4((int)param_3,(int)piVar12);
        if (piVar12 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      uVar17 = 0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar15;
      if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar14 = (int)((ulonglong)uVar21 >> 0x20);
      puVar3 = (uint *)uVar21;
      *(undefined4 *)((int)puVar2 + -4) = uVar17;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar8;
      *(int **)((int)puVar2 + -0x14) = param_3;
      puVar15 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar14);
      FUN_0ca572b0(iVar14,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar4 = *(int *)(iVar14 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar9 = *(int *)(iVar14 + 0x18);
      uVar17 = *(undefined4 *)(iVar14 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar4 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar9 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar17);
      piVar12 = (int *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar19 = SBORROW4((int)piVar12,(int)*(int **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (piVar12 == *(int **)((int)puVar2 + -0x50)) {
        uVar10 = *(uint *)((int)puVar2 + -0x4c);
        uVar5 = *(uint *)((int)puVar2 + -0x48);
        uVar7 = *(uint *)((int)puVar2 + -0x44);
        *puVar3 = *(uint *)((int)puVar2 + -0x50);
        puVar3[1] = uVar10;
        puVar3[2] = uVar5;
        puVar3[3] = uVar7;
        uVar10 = *(uint *)((int)puVar2 + -0x3c);
        uVar5 = *(uint *)((int)puVar2 + -0x38);
        puVar3[4] = *(uint *)((int)puVar2 + -0x40);
        puVar3[5] = uVar10;
        puVar3[6] = uVar5;
        return puVar3;
      }
      uVar18 = 0xca56ef3;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar8 = (uint *)0x0;
      param_3 = (int *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar18;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar17,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar8 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar8;
      }
    } while( true );
  }
  if ((puVar8[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar14 = FUN_0ca42594(puVar8);
    if (iVar14 < 0) {
      uVar5 = 0;
      piVar12 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar8,param_3);
      uVar5 = param_3[-1];
      unaff_r6 = (uint *)(uVar5 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar10 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,piStack_24,puStack_20,puStack_1c);
        iVar14 = FUN_0ca42720(puVar8);
        if (iVar14 < 0) goto LAB_0ca56cc4;
        puVar8 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar8;
      }
      param_3[-1] = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      piVar12 = param_3 + -2;
      puVar8[7] = puVar8[7] - uVar5;
      puVar2 = (uint *)((int)piVar12 + uVar5);
      uVar10 = puVar2[1];
      if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar10 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar5;
        puVar2[1] = uVar10 | 2;
      }
      else {
        uVar10 = uVar10 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar10);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar10) != uVar10) goto LAB_0ca56cd8;
        uVar7 = puVar2[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar16 = puVar2[2];
        *(uint *)(uVar7 + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar2[3];
        }
        uVar5 = uVar5 + uVar10;
        param_3[-1] = param_3[-1] & 3U | uVar5;
        *unaff_r6 = uVar5;
        puVar2 = unaff_r6;
      }
      if (param_3[-1] << 0x1e < 0) {
        piVar12 = (int *)((int)piVar12 - param_3[-2]);
        uVar10 = piVar12[1];
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_3[-2] != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = piVar12[3];
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar14 = piVar12[2];
        *(int *)(uVar7 + 8) = iVar14;
        if (iVar14 != 0) {
          *(int *)(iVar14 + 0xc) = piVar12[3];
        }
        uVar5 = uVar5 + (uVar10 & 0xfffffffc);
        piVar12[1] = piVar12[1] & 3U | uVar5;
        *puVar2 = uVar5;
      }
      uVar5 = piVar12[1];
      uVar7 = uVar5 & 0xfffffffc;
      uVar10 = uVar5;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar10 = uVar5 << 0x1f;
      if ((int)uVar10 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar4 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
        iVar14 = iVar4 + 0x2c;
      }
      else {
        iVar14 = 0x14c;
        iVar4 = 0x120;
      }
      uVar10 = iVar4 + (int)puVar8;
      uVar21 = CONCAT44(iVar14 + (int)puVar8,piVar12);
      uVar16 = iVar14 + (int)puVar8;
      uVar1 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar5 = uVar1;
        uVar10 = *(uint *)(uVar5 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar7 <= uVar10)) {
          *(int **)(uVar16 + 8) = piVar12;
          piVar12[2] = uVar5;
          piVar12[3] = uVar16;
          *(int **)(uVar5 + 0xc) = piVar12;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar5 + 8);
        uVar16 = uVar5;
        uVar1 = uVar10;
      } while (uVar10 != 0);
    }
    *(int **)(uVar5 + 8) = piVar12;
    piVar12[2] = uVar10;
    piVar12[3] = uVar5;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar8), (int)puVar2 < 0) {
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
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar14 = (int)uVar21;
      *(int *)(uVar10 + 0x34) = iVar14;
      *(uint *)(iVar14 + 8) = uVar7;
      *(int *)(iVar14 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return puVar2;
  while (iVar14 = *(int *)(iVar14 + -8), iVar14 != 0) {
LAB_0cbadf00:
    if (piVar11 == *(int **)(iVar14 + 8)) break;
  }
LAB_0cbadf06:
  FUN_0cbac9b4();
  goto FUN_0ca56d98;
}


