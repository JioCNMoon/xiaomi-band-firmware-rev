// FUN_0c3d867c @ 0xc3d867c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c3d867c(int *param_1,uint param_2,char *param_3,int param_4)

{
  int *piVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  uint *puVar13;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  byte *pbVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  undefined4 uVar18;
  byte *pbVar19;
  uint *unaff_r6;
  int iVar20;
  undefined1 uVar21;
  uint uVar22;
  uint *puVar23;
  uint uVar24;
  undefined4 uVar25;
  char cVar26;
  bool bVar27;
  char cVar28;
  undefined8 uVar29;
  int *piStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  byte *pbStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [4];
  uint uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined1 uStack_38;
  undefined2 uStack_37;
  undefined1 uStack_35;
  undefined4 uStack_34;
  byte *pbStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  iVar9 = 0x2cc18d30;
  if (param_4 != 0) {
    iVar9 = param_4;
  }
  puVar6 = (uint *)FUN_0c3d83c4(1,0x2cc18d4c,0x2cc18d38,0x82,iVar9);
  iVar20 = param_1[4];
  if (param_3 == (char *)0x0) {
    FUN_0ca3dfe4(0x2cc18cf0,0x84,0);
LAB_0c3d8782:
    puVar6 = (uint *)FUN_0c3d83c4(1,0x2cc18d88,0x2cc18d38,0x86,iVar9);
    if (*param_3 != '\x02') {
      return puVar6;
    }
    piVar11 = *(int **)(param_3 + 0x10);
    puVar7 = (uint *)FUN_0c3d83c4(1,0x2cc18ddc,0x2cc18d38,0x89,*piVar11);
    puVar6 = puRam20133f48;
    if (*piVar11 != 3) {
      return puVar7;
    }
    cVar28 = SCARRY4((int)&piStack_60,0x3c);
    cVar26 = (int)&stack0xffffffdc < 0;
    uVar17 = 0x20133f48;
    if (param_1 == (int *)0x0) {
      return puRam20133f48;
    }
    puVar7 = (uint *)&stack0xfffffff0;
    iVar9 = FUN_0ca57a5c();
    if (iVar9 == 0) {
      uVar18 = 0xca56dc5;
      uVar29 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar9 = (int)((ulonglong)uVar29 >> 0x20);
      puVar13 = (uint *)uVar29;
      if (cVar26 != cVar28) goto code_r0x0ca56e66;
      puVar23 = &uStack_28;
      piVar11 = (int *)(puVar13[1] & 0xfffffffc);
      uStack_28 = uVar17;
      if ((puVar13[1] & 1) == 0) {
        if ((int *)0xf < piVar11) {
          param_1 = (int *)puVar13[3];
          puVar6 = (uint *)param_1[2];
          if (puVar6 != puVar13) goto LAB_0ca56e2e;
          param_1 = (int *)param_1[1];
          if (piVar11 < (int *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
          param_1 = (int *)puVar6[2];
          if (param_1 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar9 = (int)((ulonglong)uVar29 >> 0x20);
          *(int *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + (int)piVar11;
          *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
          puVar6 = *(uint **)((int)uVar29 + 4);
          if (*(uint **)(iVar9 + 0xc) < puVar6) {
            *(int **)(iVar9 + 0xc) = piVar11;
          }
          return puVar6;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if ((int *)0x7 < piVar11) {
        puVar6 = (uint *)(*(int *)(iVar9 + 8) + 1);
        *(uint **)(iVar9 + 8) = puVar6;
        *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + (int)piVar11;
        return puVar6;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar29 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        unaff_r6 = (uint *)param_1[3];
        cVar26 = SBORROW4((int)unaff_r6,(int)puVar6);
        if (unaff_r6 == puVar6) {
          if ((uint)param_1[1] < 4) goto LAB_0ca56e04;
          param_1 = (int *)(param_1[1] & 0xfffffffc);
          cVar26 = SBORROW4((int)param_1,(int)piVar11);
          if (piVar11 <= param_1) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar28 = '\0';
        uVar18 = 0xca56e63;
        uVar29 = FUN_0ca3dfe4(0x2ccfdb94);
        puVar7 = puVar23;
        if (cVar28 != cVar26) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar9 = (int)((ulonglong)uVar29 >> 0x20);
        puVar13 = (uint *)uVar29;
        *(undefined4 *)((int)puVar7 + -4) = uVar18;
        *(uint **)((int)puVar7 + -8) = puVar7;
        *(uint **)((int)puVar7 + -0xc) = unaff_r6;
        *(uint **)((int)puVar7 + -0x10) = puVar6;
        *(int **)((int)puVar7 + -0x14) = param_1;
        param_1 = (int *)0x0;
        puVar23 = (uint *)((int)puVar7 + -0x50);
        *(undefined4 *)((int)puVar7 + -0x4c) = 0;
        *(undefined4 *)((int)puVar7 + -0x48) = 0;
        *(undefined4 *)((int)puVar7 + -0x44) = 0;
        *(undefined4 *)((int)puVar7 + -0x40) = 0;
        *(undefined4 *)((int)puVar7 + -0x3c) = 0;
        *(undefined4 *)((int)puVar7 + -0x38) = 0;
        *(undefined4 *)((int)puVar7 + -0x50) = 0;
        FUN_0ca56f38(iVar9);
        FUN_0ca572b0(iVar9,0xca56dc9,(undefined1 *)((int)puVar7 + -0x50));
        iVar20 = *(int *)(iVar9 + 0x14);
        *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) + 0x170;
        iVar12 = *(int *)(iVar9 + 0x18);
        uVar18 = *(undefined4 *)(iVar9 + 0x164);
        *(int *)((int)puVar7 + -0x50) = iVar20 + 0x170;
        *(int *)((int)puVar7 + -0x38) = iVar12 + 0x170;
        FUN_0ca56148((undefined1 *)((int)puVar7 + -0x34),uVar18);
        piVar11 = (int *)(*(int *)((int)puVar7 + -0x40) + *(int *)((int)puVar7 + -0x3c));
        cVar26 = SBORROW4((int)piVar11,(int)*(int **)((int)puVar7 + -0x50));
        *(int *)((int)puVar7 + -0x40) =
             *(int *)((int)puVar7 + -0x40) - *(int *)((int)puVar7 + -0x20);
        *(int *)((int)puVar7 + -0x3c) =
             *(int *)((int)puVar7 + -0x20) + *(int *)((int)puVar7 + -0x3c);
        if (piVar11 == *(int **)((int)puVar7 + -0x50)) {
          uVar17 = *(uint *)((int)puVar7 + -0x4c);
          uVar22 = *(uint *)((int)puVar7 + -0x48);
          uVar15 = *(uint *)((int)puVar7 + -0x44);
          *puVar13 = *(uint *)((int)puVar7 + -0x50);
          puVar13[1] = uVar17;
          puVar13[2] = uVar22;
          puVar13[3] = uVar15;
          uVar17 = *(uint *)((int)puVar7 + -0x3c);
          uVar22 = *(uint *)((int)puVar7 + -0x38);
          puVar13[4] = *(uint *)((int)puVar7 + -0x40);
          puVar13[5] = uVar17;
          puVar13[6] = uVar22;
          return puVar13;
        }
        uVar25 = 0xca56ef3;
        uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar6 = (uint *)0x0;
        if (cVar26 == '\0') {
          *(undefined4 *)((int)puVar7 + -0x54) = uVar25;
          *(undefined1 **)((int)puVar7 + -0x58) = (undefined1 *)((int)puVar7 + -0x50);
          *(undefined4 *)((int)puVar7 + -0x5c) = 0;
          FUN_0ca5553c(uVar18,(undefined1 *)((int)puVar7 + -0x7c));
          *(undefined4 *)((int)puVar7 + -0x88) = *(undefined4 *)((int)puVar7 + -0x6c);
          *(undefined4 *)((int)puVar7 + -0x8c) = *(undefined4 *)((int)puVar7 + -0x78);
          *(undefined4 *)((int)puVar7 + -0x90) = *(undefined4 *)((int)puVar7 + -0x74);
          *(undefined4 *)((int)puVar7 + -0x94) = *(undefined4 *)((int)puVar7 + -0x7c);
          *(undefined4 *)((int)puVar7 + -0x98) = *(undefined4 *)((int)puVar7 + -0x70);
          puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar6;
        }
      } while( true );
    }
    if ((puVar6[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
      iVar9 = FUN_0ca42594(puVar6);
      if (iVar9 < 0) {
        uVar22 = 0;
        piVar11 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar6,param_1);
        uVar22 = param_1[-1];
        unaff_r6 = (uint *)(uVar22 & 1);
        if (unaff_r6 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          uVar17 = 0x2ce28000;
          auStack_4c = (undefined1  [4])uStack_28;
          uStack_50 = uStack_2c;
          pbStack_54 = pbStack_30;
          uStack_58 = uStack_34;
          piStack_60 = param_1;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
          iVar9 = FUN_0ca42720(puVar6);
          if (iVar9 < 0) goto LAB_0ca56cc4;
          puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar6;
        }
        param_1[-1] = uVar22 & 0xfffffffe;
        uVar22 = uVar22 & 0xfffffffc;
        piVar11 = param_1 + -2;
        puVar6[7] = puVar6[7] - uVar22;
        puVar7 = (uint *)((int)piVar11 + uVar22);
        uVar17 = puVar7[1];
        if ((int)(uVar17 << 0x1e) < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)(uVar17 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar7 = uVar22;
          puVar7[1] = uVar17 | 2;
        }
        else {
          uVar17 = uVar17 & 0xfffffffc;
          unaff_r6 = (uint *)((int)puVar7 + uVar17);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar7 + uVar17) != uVar17) goto LAB_0ca56cd8;
          uVar15 = puVar7[3];
          if (uVar15 == 0) goto LAB_0ca56d04;
          uVar24 = puVar7[2];
          *(uint *)(uVar15 + 8) = uVar24;
          if (uVar24 != 0) {
            *(uint *)(uVar24 + 0xc) = puVar7[3];
          }
          uVar22 = uVar22 + uVar17;
          param_1[-1] = param_1[-1] & 3U | uVar22;
          *unaff_r6 = uVar22;
          puVar7 = unaff_r6;
        }
        if (param_1[-1] << 0x1e < 0) {
          piVar11 = (int *)((int)piVar11 - param_1[-2]);
          uVar17 = piVar11[1];
          unaff_r6 = (uint *)(uVar17 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (param_1[-2] != (uVar17 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar15 = piVar11[3];
          if (uVar15 == 0) goto LAB_0ca56d0c;
          iVar9 = piVar11[2];
          *(int *)(uVar15 + 8) = iVar9;
          if (iVar9 != 0) {
            *(int *)(iVar9 + 0xc) = piVar11[3];
          }
          uVar22 = uVar22 + (uVar17 & 0xfffffffc);
          piVar11[1] = piVar11[1] & 3U | uVar22;
          *puVar7 = uVar22;
        }
        uVar22 = piVar11[1];
        uVar15 = uVar22 & 0xfffffffc;
        uVar17 = uVar22;
        if (uVar15 < 0x10) goto LAB_0ca56cec;
        uVar17 = uVar22 << 0x1f;
        if ((int)uVar17 < 0) goto LAB_0ca56cf8;
        if (uVar15 < 0x400000) {
          iVar20 = (0x1f - LZCOUNT(uVar22 >> 4)) * 0x10;
          iVar9 = iVar20 + 0x2c;
        }
        else {
          iVar9 = 0x14c;
          iVar20 = 0x120;
        }
        uVar17 = iVar20 + (int)puVar6;
        uVar29 = CONCAT44(iVar9 + (int)puVar6,piVar11);
        uVar24 = iVar9 + (int)puVar6;
        uVar4 = *(uint *)(uVar17 + 0x34);
        if (*(uint *)(uVar17 + 0x34) == 0) {
          uVar15 = 0;
          goto LAB_0ca56d14;
        }
        do {
          uVar22 = uVar4;
          uVar17 = *(uint *)(uVar22 + 4);
          if ((uVar17 == 0) || (uVar17 = uVar17 & 0xfffffffc, uVar15 <= uVar17)) {
            *(int **)(uVar24 + 8) = piVar11;
            piVar11[2] = uVar22;
            piVar11[3] = uVar24;
            *(int **)(uVar22 + 0xc) = piVar11;
            goto LAB_0ca56be2;
          }
          uVar17 = *(uint *)(uVar22 + 8);
          uVar24 = uVar22;
          uVar4 = uVar17;
        } while (uVar17 != 0);
      }
      *(int **)(uVar22 + 8) = piVar11;
      piVar11[2] = uVar17;
      piVar11[3] = uVar22;
LAB_0ca56be2:
      while (puVar7 = (uint *)FUN_0ca42720(puVar6), (int)puVar7 < 0) {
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
        uVar15 = 0;
        FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
        FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
        uVar29 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar9 = (int)uVar29;
        *(int *)(uVar17 + 0x34) = iVar9;
        *(uint *)(iVar9 + 8) = uVar15;
        *(int *)(iVar9 + 0xc) = (int)((ulonglong)uVar29 >> 0x20);
      }
    }
    return puVar7;
  }
  if (iVar20 == 0) goto LAB_0c3d8782;
  if (param_2 != 0) {
    FUN_0c3d83e8(3,0x2cc18e18,0x2cc18d38,0x93,param_2);
    if (*(int *)(iVar20 + 0x2c) == -1) {
code_r0x0c3d83c4:
      puVar6 = (uint *)FUN_0ca4ef74(6,0x2cc18cb0);
      return puVar6;
    }
    if (*(int *)(iVar20 + 0x28) == 0) goto LAB_0c3d8dc4;
    FUN_0c280a18();
    uVar17 = *(uint *)(iVar20 + 0x10);
    param_1 = *(int **)(iVar20 + 0x2c);
    switch(uVar17) {
    default:
      if (7 < uVar17) goto LAB_0c3d8db8;
      uVar18 = *(undefined4 *)(uVar17 * 4 + 0x200d68e8);
LAB_0c3d89a4:
      FUN_0c3d83e8(3,0x2cc18e74,0x2cc18e5c,0x19f,uVar18);
    case 2:
    case 6:
code_r0x0c3d89b0:
      param_2 = 1000;
      break;
    case 5:
      param_2 = 0;
      break;
    case 7:
code_r0x0c3d8d5a:
      param_2 = 0x3e9;
    }
code_r0x0c3d89b4:
    uVar18 = FUN_0c3a09f4(*(undefined4 *)(iVar20 + 0x30));
    FUN_0c3a0218(&uStack_40,uVar18);
    FUN_0c3a0110(&uStack_58,uVar18,param_2);
    FUN_0c3a0240(uVar18,0x2cc2e5bc,uStack_40,uStack_3c,0x2cc2e5bc);
    FUN_0c3a0c7c(*(undefined4 *)(iVar20 + 0x30),param_1,&uStack_40);
    puVar6 = (uint *)FUN_0c3a0250(uVar18,extraout_r1,uStack_40,uStack_3c);
    *(undefined4 *)(iVar20 + 0x2c) = 0xffffffff;
    return puVar6;
  }
  if (*param_3 == '\x02') {
    param_1 = *(int **)(iVar20 + 0x10);
    uVar17 = **(uint **)(param_3 + 0x10);
    *(uint *)(iVar20 + 0x10) = uVar17;
    if (7 < uVar17) goto LAB_0c3d8db8;
    param_3 = (char *)0x200d68e8;
    pbVar14 = *(byte **)(uVar17 * 4 + 0x200d68e8);
    FUN_0c3d83c4(1,0x2cc18eb8,0x2cc18d38,0x9b,pbVar14);
    uVar17 = *(uint *)(iVar20 + 0x10);
    switch(uVar17) {
    case 2:
      puStack_44 = (undefined4 *)FUN_0c9c1e5c(0x20);
      *(undefined1 *)((int)puStack_44 + 0x15) = 0;
      uVar8 = uRam2cc18efc;
      uVar25 = uRam2cc18ef8;
      uVar18 = uRam2cc18ef4;
      auStack_4c = (undefined1  [4])0x21;
      uStack_48 = 0x15;
      *puStack_44 = uRam2cc18ef0;
      puStack_44[3] = uVar8;
      uVar21 = uRam2cc18f04;
      uVar8 = uRam2cc18f00;
      puStack_44[1] = uVar18;
      puStack_44[2] = uVar25;
      puStack_44[4] = uVar8;
      *(undefined1 *)(puStack_44 + 5) = uVar21;
      param_1 = (int *)FUN_0c3d8368();
      if (((uint)auStack_4c & 1) != 0) goto code_r0x0c3d8dd0;
      uVar17 = (uint)auStack_4c >> 1 & 0x7f;
      puVar10 = (undefined4 *)(auStack_4c + 1);
      do {
        iVar9 = FUN_0c3a05f8(uVar17 + 1,0x36);
        FUN_0ca4ee20(iVar9,puVar10,uVar17);
        *(undefined1 *)(iVar9 + uVar17) = 0;
        *param_1 = iVar9;
        param_1[1] = 1000;
        if (*(int *)(iVar20 + 0x3c) == 0) {
          FUN_0c3d83e8(3,0x2cc18f14,0x2cc18f08,0x251);
          if (*(int *)(iVar20 + 0x40) != 0) {
            FUN_0c3a067c();
          }
          *(int **)(iVar20 + 0x40) = param_1;
        }
        else {
          FUN_0c3a0bd0(*(undefined4 *)(iVar20 + 0x30),*(int *)(iVar20 + 0x3c),param_1);
          FUN_0c3a067c(param_1);
        }
        if ((int)auStack_4c << 0x1f < 0) {
          FUN_0c9c1eac(puStack_44,(uint)auStack_4c & 0xfffffffe);
        }
        if (*(int *)(iVar20 + 0x2c) == -1) goto code_r0x0c3d83c4;
        if (*(int *)(iVar20 + 0x28) != 0) {
          FUN_0c280a18();
          uVar17 = *(uint *)(iVar20 + 0x10);
          param_1 = *(int **)(iVar20 + 0x2c);
          switch(uVar17) {
          case 2:
          case 6:
            goto code_r0x0c3d89b0;
          case 5:
            goto code_r0x0c3d89b4;
          case 7:
            goto code_r0x0c3d8d5a;
          }
          if (uVar17 < 8) {
            uVar18 = *(undefined4 *)(param_3 + uVar17 * 4);
            goto LAB_0c3d89a4;
          }
LAB_0c3d8db8:
          FUN_0ca3dfe4(0x2cc18cf0,0x204,0);
        }
LAB_0c3d8dc4:
        FUN_0ca3dfe4(0x2cc18cf0,0x183,0);
code_r0x0c3d8dd0:
        uVar17 = uStack_48;
        puVar10 = puStack_44;
      } while (puStack_44 != (undefined4 *)0x0);
      while( true ) {
        uVar21 = (undefined1)param_2;
        FUN_0ca3dfe4(0x2cc18cf0,0x3f,0);
code_r0x0c3d8de6:
        puVar10 = (undefined4 *)FUN_0c9c1e5c(0x20);
        *(undefined1 *)((int)puVar10 + 0x1f) = uVar21;
        uVar8 = uRam2cc1903c;
        uVar25 = uRam2cc19038;
        uVar18 = uRam2cc19034;
        uStack_40 = 0x21;
        uStack_3c = 0x1f;
        uStack_38 = SUB41(puVar10,0);
        uStack_37 = (undefined2)((uint)puVar10 >> 8);
        uStack_35 = (undefined1)((uint)puVar10 >> 0x18);
        *puVar10 = uRam2cc19030;
        puVar10[1] = uVar18;
        puVar10[2] = uVar25;
        puVar10[3] = uVar8;
        uVar2 = uRam2cc1904c;
        uVar25 = uRam2cc19048;
        uVar18 = uRam2cc19044;
        puVar10[4] = uRam2cc19040;
        *(undefined2 *)(puVar10 + 7) = uVar2;
        uVar21 = uRam2cc1904e;
        puVar10[5] = uVar18;
        *(undefined1 *)((int)puVar10 + 0x1e) = uVar21;
        puVar10[6] = uVar25;
        piVar11 = (int *)FUN_0c3d8368();
        if (-1 < (int)(uStack_40 << 0x1f)) break;
        iVar9 = CONCAT13(uStack_35,CONCAT21(uStack_37,uStack_38));
        uVar17 = uStack_3c;
        if (iVar9 != 0) goto LAB_0c3d8e2c;
        param_2 = 0;
      }
      iVar9 = (int)&uStack_40 + 1;
      uVar17 = uStack_40 >> 1 & 0x7f;
LAB_0c3d8e2c:
      iVar12 = FUN_0c3a05f8(uVar17 + 1,0x36);
      FUN_0ca4ee20(iVar12,iVar9,uVar17);
      *(undefined1 *)(iVar12 + uVar17) = 0;
      *piVar11 = iVar12;
      piVar11[1] = 0x3ee;
      if (*(int *)(iVar20 + 0x3c) == 0) {
        FUN_0c3d83e8(3,0x2cc18f14,0x2cc18f08,0x251);
        puVar6 = *(uint **)(iVar20 + 0x40);
        if (puVar6 != (uint *)0x0) {
          puVar6 = (uint *)FUN_0c3a067c();
        }
        *(int **)(iVar20 + 0x40) = piVar11;
      }
      else {
        FUN_0c3a0bd0(*(undefined4 *)(iVar20 + 0x30),*(int *)(iVar20 + 0x3c),piVar11);
        puVar6 = (uint *)FUN_0c3a067c(piVar11);
      }
      goto LAB_0c3d8762;
    default:
      if (7 < uVar17) goto LAB_0c3d8db8;
      puVar6 = (uint *)FUN_0c3d83e8(3,0x2cc190b4,0x2cc18d38,0xc9,
                                    *(undefined4 *)(uVar17 * 4 + 0x200d68e8));
      return puVar6;
    case 5:
      if (*(int *)(iVar20 + 0x2c) == -1) {
        FUN_0c3d83c4(1,0x2cc18cb0,0x2cc18c98,0x17f,pbVar14);
      }
      else {
        if (*(int *)(iVar20 + 0x28) == 0) goto LAB_0c3d8dc4;
        FUN_0c280a18();
        uVar17 = *(uint *)(iVar20 + 0x10);
        uVar25 = *(undefined4 *)(iVar20 + 0x2c);
        uVar18 = 0;
        switch(uVar17) {
        default:
          if (7 < uVar17) goto LAB_0c3d8db8;
          FUN_0c3d83e8(3,0x2cc18e74,0x2cc18e5c,0x19f,*(undefined4 *)(uVar17 * 4 + 0x200d68e8));
        case 2:
        case 6:
          uVar18 = 1000;
          break;
        case 5:
          break;
        case 7:
          uVar18 = 0x3e9;
        }
        uVar8 = FUN_0c3a09f4(*(undefined4 *)(iVar20 + 0x30));
        FUN_0c3a0218(&uStack_40,uVar8);
        FUN_0c3a0110(&uStack_58,uVar8,uVar18);
        pbVar14 = (byte *)0x2cc2e5bc;
        FUN_0c3a0240(uVar8,extraout_r1_01,uStack_40,uStack_3c,0x2cc2e5bc);
        FUN_0c3a0c7c(*(undefined4 *)(iVar20 + 0x30),uVar25,&uStack_40);
        FUN_0c3a0250(uVar8,extraout_r1_02,uStack_40,uStack_3c);
        *(undefined4 *)(iVar20 + 0x2c) = 0xffffffff;
      }
      piVar5 = param_1;
      piVar11 = *(int **)(iVar20 + 0x1c);
      piVar1 = piStack_5c;
joined_r0x0c3d8b50:
      piStack_5c = piVar5;
      if (piVar11 != (int *)(iVar20 + 0x20)) {
        pbVar19 = (byte *)piVar11[4];
        if (*(int *)(pbVar19 + 0x10) != 0) {
          FUN_0c280a18();
          FUN_0c278508(*(undefined4 *)(pbVar19 + 0x10),0xc3d83b5);
          pbVar19[0x10] = 0;
          pbVar19[0x11] = 0;
          pbVar19[0x12] = 0;
          pbVar19[0x13] = 0;
          if (*(int *)(iVar20 + 0x10) != 5) {
            FUN_0ca3dfe4(0x2cc18cf0,0x281);
            goto code_r0x0c3d83c4;
          }
          if ((int)((uint)*pbVar19 << 0x1f) < 0) {
            uVar17 = *(uint *)(pbVar19 + 4);
            pbVar14 = *(byte **)(pbVar19 + 8);
          }
          else {
            uVar17 = (uint)(*pbVar19 >> 1);
            pbVar14 = pbVar19 + 1;
          }
          FUN_0c3d83c4(1,0x2cc18f60,0x2cc18f58,0x284,uVar17,pbVar14);
          if ((int)((uint)*pbVar19 << 0x1f) < 0) {
            pbStack_30 = *(byte **)(pbVar19 + 8);
            uStack_3c = *(uint *)(pbVar19 + 4);
          }
          else {
            pbStack_30 = pbVar19 + 1;
            uStack_3c = (uint)(*pbVar19 >> 1);
          }
          uStack_40 = CONCAT31(uStack_40._1_3_,0x83);
          FUN_0c286518(*(undefined4 *)(iVar20 + 0x18),0,&uStack_40,&UNK_0c3d936d,pbVar19);
          pbVar14 = pbVar19;
        }
        piVar16 = (int *)piVar11[1];
        piVar5 = piStack_5c;
        piVar1 = piStack_5c;
        if ((int *)piVar11[1] == (int *)0x0) {
          do {
            piVar16 = (int *)piVar11[2];
            bVar27 = piVar11 == (int *)*piVar16;
            piVar11 = piVar16;
            if (bVar27) break;
            piVar11 = (int *)piVar16[2];
          } while (piVar16 != (int *)*piVar11);
        }
        else {
          do {
            piVar11 = piVar16;
            piVar16 = (int *)*piVar11;
          } while (piVar16 != (int *)0x0);
        }
        goto joined_r0x0c3d8b50;
      }
      if (piStack_5c < (int *)0x2) {
        piStack_5c = piVar1;
        puVar6 = (uint *)FUN_0c3d83c4(1,0x2cc18fb4,0x2cc18fa4,0x2c4,pbVar14);
        if (*(int *)(iVar20 + 0x38) == 0) goto code_r0x0c3d8ecc;
        if (*(int *)(iVar20 + 0x30) == 0) goto code_r0x0c3d83e8;
        uVar18 = FUN_0c3a09f4();
        FUN_0c3a0218(&uStack_40,uVar18);
        uVar25 = 1;
      }
      else {
        piStack_5c = piVar1;
        puVar6 = (uint *)FUN_0c3d83c4(1,0x2cc18fb4,0x2cc18fa4,0x2c4,pbVar14);
        if (*(int *)(iVar20 + 0x38) == 0) {
code_r0x0c3d8ecc:
          *(undefined1 *)(iVar20 + 0x15) = 1;
          return puVar6;
        }
        if (*(int *)(iVar20 + 0x30) == 0) {
code_r0x0c3d83e8:
          puVar6 = (uint *)FUN_0ca4ef74(3,0x2cc18fe8);
          return puVar6;
        }
        uVar18 = FUN_0c3a09f4();
        FUN_0c3a0218(&uStack_40,uVar18);
        uVar25 = 0;
      }
      FUN_0c3a0140(&uStack_58,uVar18,uVar25);
      FUN_0c3a0240(uVar18,0x2cc19020,uStack_40,uStack_3c,0x2cc19020);
      FUN_0c3a0bd0(*(undefined4 *)(iVar20 + 0x30),*(undefined4 *)(iVar20 + 0x38),&uStack_40);
      puVar6 = (uint *)FUN_0c3a0250(uVar18,extraout_r1_03,uStack_40,uStack_3c);
      return puVar6;
    case 6:
      if (*(int *)(iVar20 + 0x2c) == -1) {
        FUN_0c3d83c4(1,0x2cc18cb0,0x2cc18c98,0x17f,pbVar14);
      }
      else {
        if (*(int *)(iVar20 + 0x28) == 0) goto LAB_0c3d8dc4;
        FUN_0c280a18();
        uVar17 = *(uint *)(iVar20 + 0x10);
        uVar25 = *(undefined4 *)(iVar20 + 0x2c);
        uVar18 = 0;
        switch(uVar17) {
        default:
          if (7 < uVar17) goto LAB_0c3d8db8;
          FUN_0c3d83e8(3,0x2cc18e74,0x2cc18e5c,0x19f,*(undefined4 *)(uVar17 * 4 + 0x200d68e8));
        case 2:
        case 6:
          uVar18 = 1000;
          break;
        case 5:
          break;
        case 7:
          uVar18 = 0x3e9;
        }
        uVar8 = FUN_0c3a09f4(*(undefined4 *)(iVar20 + 0x30));
        FUN_0c3a0218(&uStack_40,uVar8);
        FUN_0c3a0110(&uStack_58,uVar8,uVar18);
        pbVar14 = (byte *)0x2cc2e5bc;
        FUN_0c3a0240(uVar8,extraout_r1_04,uStack_40,uStack_3c,0x2cc2e5bc);
        FUN_0c3a0c7c(*(undefined4 *)(iVar20 + 0x30),uVar25,&uStack_40);
        FUN_0c3a0250(uVar8,extraout_r1_05,uStack_40,uStack_3c);
        *(undefined4 *)(iVar20 + 0x2c) = 0xffffffff;
      }
      uVar21 = 0;
      *(undefined1 *)(iVar20 + 0x15) = 0;
      if (param_1 < (int *)0x2) goto code_r0x0c3d8de6;
      uStack_38 = (undefined1)((uint)uRam2cce188c >> 0x18);
      uStack_37 = uRam2cce1890;
      uStack_40._1_3_ = (undefined3)uRam2cce1888;
      uStack_40 = CONCAT31(uStack_40._1_3_,0x14);
      uStack_3c._0_1_ = (undefined1)((uint)uRam2cce1888 >> 0x18);
      uStack_3c = CONCAT31((int3)uRam2cce188c,(undefined1)uStack_3c);
      uStack_35 = 0;
      FUN_0c3d83c4(1,0x2cc19064,0x2cc19050,0x2db,pbVar14);
      if ((int)(uStack_40 << 0x1f) < 0) {
        auStack_4c = (undefined1  [4])CONCAT13(uStack_35,CONCAT21(uStack_37,uStack_38));
      }
      else {
        auStack_4c = (undefined1  [4])((int)&uStack_40 + 1);
      }
      uStack_48 = 1000;
      break;
    case 7:
      if (*(int *)(iVar20 + 0x2c) == -1) {
        FUN_0c3d83c4(1,0x2cc18cb0,0x2cc18c98,0x17f,pbVar14);
      }
      else {
        if (*(int *)(iVar20 + 0x28) == 0) goto LAB_0c3d8dc4;
        FUN_0c280a18();
        uVar17 = *(uint *)(iVar20 + 0x10);
        param_1 = *(int **)(iVar20 + 0x2c);
        uVar18 = 0;
        switch(uVar17) {
        default:
          if (7 < uVar17) goto LAB_0c3d8db8;
          FUN_0c3d83e8(3,0x2cc18e74,0x2cc18e5c,0x19f,*(undefined4 *)(uVar17 * 4 + 0x200d68e8));
        case 2:
        case 6:
          uVar18 = 1000;
          break;
        case 5:
          break;
        case 7:
          uVar18 = 0x3e9;
        }
        uVar25 = FUN_0c3a09f4(*(undefined4 *)(iVar20 + 0x30));
        FUN_0c3a0218(&uStack_40,uVar25);
        FUN_0c3a0110(&uStack_58,uVar25,uVar18);
        pbVar14 = (byte *)0x2cc2e5bc;
        FUN_0c3a0240(uVar25,0x2cc2e5bc,uStack_40,uStack_3c,0x2cc2e5bc);
        FUN_0c3a0c7c(*(undefined4 *)(iVar20 + 0x30),param_1,&uStack_40);
        FUN_0c3a0250(uVar25,extraout_r1_00,uStack_40,uStack_3c);
        *(undefined4 *)(iVar20 + 0x2c) = 0xffffffff;
      }
      puVar10 = (undefined4 *)FUN_0c9c1e5c(0x20);
      *(undefined1 *)((int)puVar10 + 0x15) = 0;
      uVar8 = uRam2cc190a8;
      uVar25 = uRam2cc190a4;
      uVar18 = uRam2cc190a0;
      uStack_40 = 0x21;
      uStack_3c = 0x15;
      uStack_38 = SUB41(puVar10,0);
      uStack_37 = (undefined2)((uint)puVar10 >> 8);
      uStack_35 = (undefined1)((uint)puVar10 >> 0x18);
      *puVar10 = uRam2cc1909c;
      uVar21 = uRam2cc190b0;
      uVar3 = uRam2cc190ac;
      puVar10[1] = uVar18;
      puVar10[2] = uVar25;
      puVar10[3] = uVar8;
      puVar10[4] = uVar3;
      *(undefined1 *)(puVar10 + 5) = uVar21;
      FUN_0c3d83c4(1,0x2cc19064,0x2cc19050,0x2db,pbVar14);
      if ((int)(uStack_40 << 0x1f) < 0) {
        auStack_4c = (undefined1  [4])CONCAT13(uStack_35,CONCAT21(uStack_37,uStack_38));
      }
      else {
        auStack_4c = (undefined1  [4])((int)&uStack_40 + 1);
      }
      uStack_48 = 0x3e9;
    }
    uVar18 = *(undefined4 *)(iVar20 + 0x44);
  }
  else {
    if (*param_3 != -0x7d) {
      return puVar6;
    }
    uVar18 = *(undefined4 *)(param_3 + 0x10);
    uVar17 = *(uint *)(param_3 + 4);
    if (*(int *)(iVar20 + 0x34) == 0) {
      return puVar6;
    }
    auStack_4c = (undefined1  [4])param_2;
    if (uVar17 < 0xfffffff0) {
      if (uVar17 < 0xb) {
        uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar17 << 1));
        iVar9 = (int)&uStack_40 + 1;
        if (uVar17 != 0) goto LAB_0c3d8da0;
      }
      else {
        uVar22 = uVar17 + 0x10 & 0xfffffff0;
        iVar9 = FUN_0c9c1e5c(uVar22);
        uStack_40 = uVar22 | 1;
        uStack_38 = (undefined1)iVar9;
        uStack_37 = (undefined2)((uint)iVar9 >> 8);
        uStack_35 = (undefined1)((uint)iVar9 >> 0x18);
        uStack_3c = uVar17;
LAB_0c3d8da0:
        iVar9 = func_0x0c595c58(iVar9,uVar18,uVar17);
      }
      *(undefined1 *)(iVar9 + uVar17) = 0;
      if ((int)(uStack_40 << 0x1f) < 0) {
        auStack_4c = (undefined1  [4])CONCAT13(uStack_35,CONCAT21(uStack_37,uStack_38));
      }
      else {
        auStack_4c = (undefined1  [4])((int)&uStack_40 + 1);
      }
      FUN_0c3d83c4(1,0x2cc190f8,0x2cc190ec,0x2fa,uVar17,auStack_4c);
      puVar6 = (uint *)FUN_0c3a0bd0(*(undefined4 *)(iVar20 + 0x30),*(undefined4 *)(iVar20 + 0x34),
                                    auStack_4c);
LAB_0c3d8762:
      if (-1 < (int)(uStack_40 << 0x1f)) {
        return puVar6;
      }
      goto LAB_0c3d876a;
    }
    FUN_0ca47fd4();
    uVar18 = extraout_r1_06;
  }
  puVar6 = (uint *)FUN_0c3a0bd0(*(undefined4 *)(iVar20 + 0x30),uVar18);
  if (-1 < (int)(uStack_40 << 0x1f)) {
    return puVar6;
  }
LAB_0c3d876a:
  puVar6 = (uint *)FUN_0c9c1eac(CONCAT13(uStack_35,CONCAT21(uStack_37,uStack_38)),
                                uStack_40 & 0xfffffffe);
  return puVar6;
}


