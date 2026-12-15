// FUN_0cb93910 @ 0xcb93910  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb93910(int param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  short *psVar12;
  uint *unaff_r6;
  uint *puVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char in_NG;
  char in_OV;
  char cVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int *piStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  if (param_1 != 0) {
    uVar7 = (uint)*(byte *)((int)param_3 + 0x17);
    psVar12 = *(short **)(*piRam2014fa64 + 8);
    if (uVar7 == 0) {
      for (; psVar12 != (short *)0x0; psVar12 = *(short **)(psVar12 + -2)) {
        if ((char)psVar12[5] == '\x01') {
          for (iVar9 = *(int *)*piRam2014fa64;
              (iVar9 != 0 && (*(short *)(iVar9 + 0x28) != *psVar12)); iVar9 = *(int *)(iVar9 + -4))
          {
          }
          iVar9 = FUN_0cb73394(iVar9 + 0x20,(int)param_3 + 0xeU);
          if (iVar9 != 0) goto LAB_0cb93990;
        }
      }
      psVar12 = (short *)FUN_0cb93764((int)param_3 + 0xeU,1);
LAB_0cb93990:
      *(int *)(psVar12 + 8) = *param_3;
      uVar7 = (uint)*(byte *)((int)param_3 + 0x17);
joined_r0x0cb93998:
      if (uVar7 == 2) {
        in_OV = '\0';
        in_NG = '\0';
        psVar12[7] = (short)param_3[1];
      }
      else if (uVar7 == 3) {
        if ((int)((uint)*(byte *)((int)param_3 + 0x16) << 0x1f) < 0) {
          *(byte *)(psVar12 + 4) = *(byte *)(psVar12 + 4) | 4;
        }
        uVar7 = (uint)*(byte *)((int)psVar12 + 9);
        in_OV = SBORROW4(uVar7,1);
        in_NG = (int)(uVar7 - 1) < 0;
        if (uVar7 == 1) {
          FUN_0cb92dc8(psVar12);
        }
      }
      else {
        in_OV = SBORROW4(uVar7,1);
        in_NG = (int)(uVar7 - 1) < 0;
        if (uVar7 == 1) {
          in_NG = '\0';
          psVar12[8] = 0;
          psVar12[9] = 0;
          FUN_0cb92f80(psVar12);
        }
      }
    }
    else {
      iVar9 = *param_3;
      for (; psVar12 != (short *)0x0; psVar12 = *(short **)(psVar12 + -2)) {
        iVar10 = *(int *)(psVar12 + 8);
        in_OV = SBORROW4(iVar9,iVar10);
        in_NG = iVar9 - iVar10 < 0;
        if (iVar9 == iVar10) goto joined_r0x0cb93998;
      }
    }
  }
  puVar4 = puRam20133f48;
  uVar7 = 0x20133f48;
  if (param_3 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar9 = FUN_0ca57a5c();
  if (iVar9 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar9 = (int)((ulonglong)uVar19 >> 0x20);
    puVar5 = (uint *)uVar19;
    if (in_NG != in_OV) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    puVar13 = &uStack_28;
    piVar3 = (int *)(puVar5[1] & 0xfffffffc);
    uStack_28 = uVar7;
    piStack_24 = param_3;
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
        iVar9 = (int)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + (int)piVar3;
        *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
        puVar4 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar9 + 0xc) < puVar4) {
          *(int **)(iVar9 + 0xc) = piVar3;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar3) {
      puVar4 = (uint *)(*(int *)(iVar9 + 8) + 1);
      *(uint **)(iVar9 + 8) = puVar4;
      *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + (int)piVar3;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_3[3];
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if ((uint)param_3[1] < 4) goto LAB_0ca56e04;
        param_3 = (int *)(param_3[1] & 0xfffffffc);
        cVar18 = SBORROW4((int)param_3,(int)piVar3);
        if (piVar3 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar15 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar13;
      if (cVar17 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar9 = (int)((ulonglong)uVar19 >> 0x20);
      puVar5 = (uint *)uVar19;
      *(undefined4 *)((int)puVar2 + -4) = uVar15;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar4;
      *(int **)((int)puVar2 + -0x14) = param_3;
      puVar13 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar9);
      FUN_0ca572b0(iVar9,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar10 = *(int *)(iVar9 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar9 + 0x18);
      uVar15 = *(undefined4 *)(iVar9 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar10 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar15);
      piVar3 = (int *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar18 = SBORROW4((int)piVar3,(int)*(int **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (piVar3 == *(int **)((int)puVar2 + -0x50)) {
        uVar7 = *(uint *)((int)puVar2 + -0x4c);
        uVar6 = *(uint *)((int)puVar2 + -0x48);
        uVar8 = *(uint *)((int)puVar2 + -0x44);
        *puVar5 = *(uint *)((int)puVar2 + -0x50);
        puVar5[1] = uVar7;
        puVar5[2] = uVar6;
        puVar5[3] = uVar8;
        uVar7 = *(uint *)((int)puVar2 + -0x3c);
        uVar6 = *(uint *)((int)puVar2 + -0x38);
        puVar5[4] = *(uint *)((int)puVar2 + -0x40);
        puVar5[5] = uVar7;
        puVar5[6] = uVar6;
        return puVar5;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      param_3 = (int *)0x0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar16;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar2 + -0x7c));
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
    iVar9 = FUN_0ca42594(puVar4);
    if (iVar9 < 0) {
      uVar6 = 0;
      piVar3 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,param_3);
      uVar6 = param_3[-1];
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar7 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,piStack_24,puStack_20,uStack_1c);
        iVar9 = FUN_0ca42720(puVar4);
        if (iVar9 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      param_3[-1] = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      piVar3 = param_3 + -2;
      puVar4[7] = puVar4[7] - uVar6;
      puVar2 = (uint *)((int)piVar3 + uVar6);
      uVar7 = puVar2[1];
      if ((int)(uVar7 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar7 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar6;
        puVar2[1] = uVar7 | 2;
      }
      else {
        uVar7 = uVar7 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar7);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar7) != uVar7) goto LAB_0ca56cd8;
        uVar8 = puVar2[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar14 = puVar2[2];
        *(uint *)(uVar8 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar2[3];
        }
        uVar6 = uVar6 + uVar7;
        param_3[-1] = param_3[-1] & 3U | uVar6;
        *unaff_r6 = uVar6;
        puVar2 = unaff_r6;
      }
      if (param_3[-1] << 0x1e < 0) {
        piVar3 = (int *)((int)piVar3 - param_3[-2]);
        uVar7 = piVar3[1];
        unaff_r6 = (uint *)(uVar7 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_3[-2] != (uVar7 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = piVar3[3];
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar9 = piVar3[2];
        *(int *)(uVar8 + 8) = iVar9;
        if (iVar9 != 0) {
          *(int *)(iVar9 + 0xc) = piVar3[3];
        }
        uVar6 = uVar6 + (uVar7 & 0xfffffffc);
        piVar3[1] = piVar3[1] & 3U | uVar6;
        *puVar2 = uVar6;
      }
      uVar6 = piVar3[1];
      uVar8 = uVar6 & 0xfffffffc;
      uVar7 = uVar6;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar7 = uVar6 << 0x1f;
      if ((int)uVar7 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar9 = iVar10 + 0x2c;
      }
      else {
        iVar9 = 0x14c;
        iVar10 = 0x120;
      }
      uVar7 = iVar10 + (int)puVar4;
      uVar19 = CONCAT44(iVar9 + (int)puVar4,piVar3);
      uVar14 = iVar9 + (int)puVar4;
      uVar1 = *(uint *)(uVar7 + 0x34);
      if (*(uint *)(uVar7 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar1;
        uVar7 = *(uint *)(uVar6 + 4);
        if ((uVar7 == 0) || (uVar7 = uVar7 & 0xfffffffc, uVar8 <= uVar7)) {
          *(int **)(uVar14 + 8) = piVar3;
          piVar3[2] = uVar6;
          piVar3[3] = uVar14;
          *(int **)(uVar6 + 0xc) = piVar3;
          goto LAB_0ca56be2;
        }
        uVar7 = *(uint *)(uVar6 + 8);
        uVar14 = uVar6;
        uVar1 = uVar7;
      } while (uVar7 != 0);
    }
    *(int **)(uVar6 + 8) = piVar3;
    piVar3[2] = uVar7;
    piVar3[3] = uVar6;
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
      uVar8 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar9 = (int)uVar19;
      *(int *)(uVar7 + 0x34) = iVar9;
      *(uint *)(iVar9 + 8) = uVar8;
      *(int *)(iVar9 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar2;
}


