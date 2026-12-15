// FUN_0cbb04e4 @ 0xcbb04e4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbb04e4(int param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  ushort uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  ushort uVar14;
  uint *unaff_r6;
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
  undefined1 *puStack_18;
  
  piVar3 = piRam2014fb30;
  if (param_1 == 0) goto FUN_0ca56d98;
  piVar8 = (int *)*piRam2014fb30;
  uVar9 = *(ushort *)((int)piVar8 + 6);
  if (param_3[2] == 0) {
    if ((uVar9 & 1) == 0) goto LAB_0cbb0538;
    *(ushort *)((int)piVar8 + 6) = uVar9 & 0xfffe;
    iVar6 = *piVar3;
    if (*(int *)(iVar6 + 0x30) != 0) {
      FUN_0cb7e810();
      piVar3 = piRam2014fb30;
      *(undefined4 *)(*piRam2014fb30 + 0x30) = 0;
      iVar6 = *piVar3;
    }
    if (*(int *)(iVar6 + 0x34) != 0) {
      FUN_0cb7e810();
      *(undefined4 *)(*piRam2014fb30 + 0x34) = 0;
    }
    FUN_0cbb1394(2);
    piVar3 = piRam2014fb30;
LAB_0cbb05c6:
    piVar8 = (int *)*piVar3;
    iVar6 = param_3[3];
    uVar9 = *(ushort *)((int)piVar8 + 6);
    uVar14 = uVar9 & 2;
    if (iVar6 != 0) goto LAB_0cbb0542;
LAB_0cbb05d4:
    if (uVar14 != 0) {
      *(ushort *)((int)piVar8 + 6) = uVar9 & 0xfffd;
      *param_3 = *(int *)(*piVar3 + 0x38);
      piVar3 = piRam2014fb30;
      param_3[1] = *(int *)(*piRam2014fb30 + 0x3c);
      *(int *)(*piVar3 + 0x38) = iVar6;
      *(int *)(*piVar3 + 0x3c) = iVar6;
      FUN_0cbb3d18();
      FUN_0cbb1394(4);
      piVar8 = (int *)*piRam2014fb30;
      piVar3 = piRam2014fb30;
    }
  }
  else {
    if ((uVar9 & 1) == 0) {
      *(ushort *)((int)piVar8 + 6) = uVar9 | 1;
      if (*param_3 != 0) {
        FUN_0cb7ea6c(0x2cd7558c);
        piVar3 = piRam2014fb30;
        *(undefined4 *)(*piRam2014fb30 + 0x30) = *(undefined4 *)(*param_3 + 4);
      }
      if (param_3[1] == 0) goto LAB_0cbb05c6;
      FUN_0cb7e93c(0);
      piVar3 = piRam2014fb30;
      *(undefined4 *)(*piRam2014fb30 + 0x34) = *(undefined4 *)(param_3[1] + 4);
      piVar8 = (int *)*piVar3;
      uVar9 = *(ushort *)((int)piVar8 + 6);
    }
LAB_0cbb0538:
    iVar6 = param_3[3];
    uVar14 = uVar9 & 2;
    if (iVar6 == 0) goto LAB_0cbb05d4;
LAB_0cbb0542:
    if (uVar14 == 0) {
      if (*param_3 == 0) {
        param_3[3] = 0;
        piVar8 = (int *)*piVar3;
      }
      else {
        *(ushort *)((int)piVar8 + 6) = uVar9 | 2;
        *(int *)(*piVar3 + 0x38) = *param_3;
        *(int *)(*piVar3 + 0x3c) = param_3[1];
        *param_3 = 0;
        param_3[1] = 0;
        FUN_0cbb3840();
        piVar8 = (int *)*piRam2014fb30;
        piVar3 = piRam2014fb30;
      }
    }
  }
  if (*piVar8 != 0) {
    uStack_28 = param_3[2];
    piStack_24 = (int *)param_3[3];
    puStack_20 = *(uint **)(*piVar3 + 0x30);
    puStack_1c = *(uint **)(*piVar3 + 0x34);
    (**(code **)*piVar3)(0xffffffff,0xd,&uStack_28);
  }
FUN_0ca56d98:
  FUN_0cbb5f4c(*param_3);
  FUN_0cbb5f4c(param_3[1]);
  puVar4 = puRam20133f48;
  cVar20 = SCARRY4((int)&uStack_28,0x14);
  cVar19 = (int)&stack0xffffffec < 0;
  uVar13 = 0x20133f48;
  if (param_3 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar17 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar21 >> 0x20);
    puVar5 = (uint *)uVar21;
    if (cVar19 != cVar20) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    puVar15 = &uStack_28;
    piVar3 = (int *)(puVar5[1] & 0xfffffffc);
    uStack_28 = uVar13;
    piStack_24 = param_3;
    puStack_1c = unaff_r6;
    puStack_18 = (undefined1 *)puVar2;
    if ((puVar5[1] & 1) == 0) {
      if ((int *)0xf < piVar3) {
        param_3 = (int *)puVar5[3];
        puVar4 = (uint *)param_3[2];
        if (puVar4 != puVar5) goto LAB_0ca56e2e;
        param_3 = (int *)param_3[1];
        if (piVar3 < (int *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = (int *)puVar4[2];
        if (param_3 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar21 >> 0x20);
        *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)piVar3;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar4 = *(uint **)((int)uVar21 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar4) {
          *(int **)(iVar6 + 0xc) = piVar3;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar3) {
      puVar4 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar4;
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)piVar3;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_3[3];
      cVar19 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if ((uint)param_3[1] < 4) goto LAB_0ca56e04;
        param_3 = (int *)(param_3[1] & 0xfffffffc);
        cVar19 = SBORROW4((int)param_3,(int)piVar3);
        if (piVar3 <= param_3) goto LAB_0ca56e04;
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
      iVar6 = (int)((ulonglong)uVar21 >> 0x20);
      puVar5 = (uint *)uVar21;
      *(undefined4 *)((int)puVar2 + -4) = uVar17;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar4;
      *(int **)((int)puVar2 + -0x14) = param_3;
      puVar15 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar11 = *(int *)(iVar6 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar6 + 0x18);
      uVar17 = *(undefined4 *)(iVar6 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar11 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar17);
      piVar3 = (int *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar19 = SBORROW4((int)piVar3,(int)*(int **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (piVar3 == *(int **)((int)puVar2 + -0x50)) {
        uVar13 = *(uint *)((int)puVar2 + -0x4c);
        uVar7 = *(uint *)((int)puVar2 + -0x48);
        uVar10 = *(uint *)((int)puVar2 + -0x44);
        *puVar5 = *(uint *)((int)puVar2 + -0x50);
        puVar5[1] = uVar13;
        puVar5[2] = uVar7;
        puVar5[3] = uVar10;
        uVar13 = *(uint *)((int)puVar2 + -0x3c);
        uVar7 = *(uint *)((int)puVar2 + -0x38);
        puVar5[4] = *(uint *)((int)puVar2 + -0x40);
        puVar5[5] = uVar13;
        puVar5[6] = uVar7;
        return puVar5;
      }
      uVar18 = 0xca56ef3;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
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
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  if ((puVar4[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar6 = FUN_0ca42594(puVar4);
    if (iVar6 < 0) {
      uVar7 = 0;
      piVar3 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,param_3);
      uVar7 = param_3[-1];
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar13 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,piStack_24,puStack_20,puStack_1c);
        iVar6 = FUN_0ca42720(puVar4);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      param_3[-1] = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      piVar3 = param_3 + -2;
      puVar4[7] = puVar4[7] - uVar7;
      puVar2 = (uint *)((int)piVar3 + uVar7);
      uVar13 = puVar2[1];
      if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar7;
        puVar2[1] = uVar13 | 2;
      }
      else {
        uVar13 = uVar13 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar13);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar13) != uVar13) goto LAB_0ca56cd8;
        uVar10 = puVar2[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar16 = puVar2[2];
        *(uint *)(uVar10 + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar2[3];
        }
        uVar7 = uVar7 + uVar13;
        param_3[-1] = param_3[-1] & 3U | uVar7;
        *unaff_r6 = uVar7;
        puVar2 = unaff_r6;
      }
      if (param_3[-1] << 0x1e < 0) {
        piVar3 = (int *)((int)piVar3 - param_3[-2]);
        uVar13 = piVar3[1];
        unaff_r6 = (uint *)(uVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_3[-2] != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = piVar3[3];
        if (uVar10 == 0) goto LAB_0ca56d0c;
        iVar6 = piVar3[2];
        *(int *)(uVar10 + 8) = iVar6;
        if (iVar6 != 0) {
          *(int *)(iVar6 + 0xc) = piVar3[3];
        }
        uVar7 = uVar7 + (uVar13 & 0xfffffffc);
        piVar3[1] = piVar3[1] & 3U | uVar7;
        *puVar2 = uVar7;
      }
      uVar7 = piVar3[1];
      uVar10 = uVar7 & 0xfffffffc;
      uVar13 = uVar7;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      uVar13 = uVar7 << 0x1f;
      if ((int)uVar13 < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar11 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar6 = iVar11 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar11 = 0x120;
      }
      uVar13 = iVar11 + (int)puVar4;
      uVar21 = CONCAT44(iVar6 + (int)puVar4,piVar3);
      uVar16 = iVar6 + (int)puVar4;
      uVar1 = *(uint *)(uVar13 + 0x34);
      if (*(uint *)(uVar13 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar1;
        uVar13 = *(uint *)(uVar7 + 4);
        if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar10 <= uVar13)) {
          *(int **)(uVar16 + 8) = piVar3;
          piVar3[2] = uVar7;
          piVar3[3] = uVar16;
          *(int **)(uVar7 + 0xc) = piVar3;
          goto LAB_0ca56be2;
        }
        uVar13 = *(uint *)(uVar7 + 8);
        uVar16 = uVar7;
        uVar1 = uVar13;
      } while (uVar13 != 0);
    }
    *(int **)(uVar7 + 8) = piVar3;
    piVar3[2] = uVar13;
    piVar3[3] = uVar7;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar4), (int)puVar2 < 0) {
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
      *(int *)(uVar13 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar10;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return puVar2;
}


