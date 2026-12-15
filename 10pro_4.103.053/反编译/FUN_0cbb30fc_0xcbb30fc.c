// FUN_0cbb30fc @ 0xcbb30fc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbb30fc(undefined4 param_1,undefined4 param_2,uint param_3,uint *param_4)

{
  short sVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  undefined4 unaff_r4;
  undefined2 uVar13;
  uint *unaff_r6;
  uint *puVar14;
  uint *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char cVar18;
  char in_NG;
  char in_OV;
  char cVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  
  puStack_20 = param_4;
  if (piRam2014fb30 != (int *)0x0) {
    uVar12 = (uint)*(byte *)((int)param_4 + 0xe);
    in_OV = SBORROW4(uVar12,1);
    in_NG = (int)(uVar12 - 1) < 0;
    if (uVar12 == 1) {
      param_3 = param_3 & 0xff;
      FUN_0cb5f1e4(0x2cd75b98,param_3);
      iVar5 = *(int *)(*piRam2014fb30 + 0x28);
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        do {
          if (((*(uint *)(iVar5 + 8) & 0xff00) == 0x300) &&
             (iVar9 = FUN_0cb73394(iVar5,param_4), iVar9 != 0)) {
            FUN_0cb5f1e4(0x2cd75c00,iVar5);
            iVar9 = FUN_0cbb0cc0(param_4,4);
            FUN_0cb5f1e4(0x2cd75c1c,iVar9);
            if (param_3 == 0xc9) {
              *(short *)(iVar5 + 0x14) = (short)param_4[2] + -3;
              goto LAB_0cbb3172;
            }
            if (param_3 != 0xca) goto LAB_0cbb31a4;
            sVar1 = *(short *)(iVar5 + 0xe);
            *(undefined2 *)(iVar5 + 0x12) = 0;
            if (sVar1 == 1) {
              uVar16 = 2;
              uVar13 = 5;
            }
            else if (sVar1 == 3) {
              uVar16 = 2;
              uVar13 = 3;
            }
            else {
              if (sVar1 == 0) goto LAB_0cbb3218;
              uVar16 = 3;
              uVar13 = 4;
            }
            FUN_0cbb3058(iVar5);
            FUN_0cbb3ed4(iVar5);
            *(undefined2 *)(iVar5 + 0xe) = 0;
            FUN_0cbb14ac(uVar16,iVar5,*(undefined4 *)(iVar5 + 8),uVar13);
            FUN_0cbb12d0(iVar5);
            goto LAB_0cbb3218;
          }
          iVar5 = *(int *)(iVar5 + -4);
        } while (iVar5 != 0);
      }
      FUN_0cb5f1e4(0x2cd75c00,iVar5);
      iVar9 = FUN_0cbb0cc0(param_4,4);
      FUN_0cb5f1e4(0x2cd75c1c,iVar9);
      if (param_3 == 0xc9) {
LAB_0cbb3172:
        in_NG = iVar9 < 0;
        in_OV = '\0';
        if (iVar9 != 0) {
          in_OV = SBORROW4((uint)(ushort)param_4[2],3);
          iVar5 = (ushort)param_4[2] - 3;
          in_NG = iVar5 < 0;
          *(short *)(iVar9 + 0x14) = (short)iVar5;
        }
      }
      else if (param_3 == 0xca) {
LAB_0cbb3218:
        in_NG = iVar9 < 0;
        in_OV = '\0';
        if (iVar9 != 0) {
          uVar12 = (uint)*(ushort *)(iVar9 + 0xe);
          *(undefined2 *)(iVar9 + 0x12) = 0;
          in_OV = SBORROW4(uVar12,1);
          if (uVar12 == 1) {
            uVar16 = 2;
            uVar17 = 5;
          }
          else {
            in_OV = SBORROW4(uVar12,3);
            if (uVar12 == 3) {
              uVar16 = 2;
              uVar17 = 3;
            }
            else {
              in_NG = '\0';
              in_OV = false;
              if (uVar12 == 0) goto FUN_0ca56d98;
              uVar16 = 3;
              uVar17 = 4;
            }
          }
          in_NG = '\0';
          FUN_0cbb3058(iVar9);
          FUN_0cbb3ed4(iVar9);
          *(undefined2 *)(iVar9 + 0xe) = 0;
          FUN_0cbb14ac(uVar16,iVar9,*(undefined4 *)(iVar9 + 8),uVar17);
          FUN_0cbb12d0(iVar9);
        }
      }
      else {
LAB_0cbb31a4:
        in_OV = SBORROW4(param_3,200);
        in_NG = (int)(param_3 - 200) < 0;
        if (param_3 == 200) {
          in_NG = iVar9 < 0;
          in_OV = '\0';
          if (iVar9 != 0) {
            *(ushort *)(iVar9 + 0x16) = (ushort)(((uint)*(ushort *)(iVar9 + 0x16) << 0x11) >> 0x11);
            FUN_0cb5f1e4(0x2cd75bc4);
            in_NG = '\0';
            in_OV = '\0';
            if ((*(ushort *)(iVar9 + 0x16) & 0x7fff) != 0) {
              iVar5 = FUN_0cbb1268(iVar9);
              in_NG = iVar5 < 0;
              in_OV = '\0';
              if (iVar5 != 0) {
                FUN_0cbb3de4();
              }
            }
          }
        }
      }
    }
  }
FUN_0ca56d98:
  puVar4 = puRam20133f48;
  uVar12 = 0x20133f48;
  if (param_4 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar16 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar20 >> 0x20);
    puVar14 = (uint *)uVar20;
    if (in_NG != in_OV) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    puVar15 = &uStack_28;
    puVar10 = (uint *)(puVar14[1] & 0xfffffffc);
    uStack_28 = uVar12;
    puStack_24 = param_4;
    if ((puVar14[1] & 1) == 0) {
      if ((uint *)0xf < puVar10) {
        param_4 = (uint *)puVar14[3];
        puVar4 = (uint *)param_4[2];
        if (puVar4 != puVar14) goto LAB_0ca56e2e;
        param_4 = (uint *)param_4[1];
        if (puVar10 < (uint *)((uint)param_4 & 0xfffffffc)) goto LAB_0ca56e36;
        param_4 = (uint *)puVar4[2];
        if (param_4 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar20 >> 0x20);
        *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)puVar10;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar4 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar4) {
          *(uint **)(iVar5 + 0xc) = puVar10;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar10) {
      puVar4 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar4;
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)puVar10;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_4[3];
      cVar19 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (param_4[1] < 4) goto LAB_0ca56e04;
        param_4 = (uint *)(param_4[1] & 0xfffffffc);
        cVar19 = SBORROW4((int)param_4,(int)puVar10);
        if (puVar10 <= param_4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar16 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar15;
      if (cVar18 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar20 >> 0x20);
      puVar14 = (uint *)uVar20;
      *(undefined4 *)((int)puVar3 + -4) = uVar16;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar4;
      *(uint **)((int)puVar3 + -0x14) = param_4;
      puVar15 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar9 = *(int *)(iVar5 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar5 + 0x18);
      uVar16 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar9 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar16);
      puVar10 = (uint *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar19 = SBORROW4((int)puVar10,(int)*(uint **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (puVar10 == *(uint **)((int)puVar3 + -0x50)) {
        uVar12 = *(uint *)((int)puVar3 + -0x4c);
        uVar6 = *(uint *)((int)puVar3 + -0x48);
        uVar7 = *(uint *)((int)puVar3 + -0x44);
        *puVar14 = *(uint *)((int)puVar3 + -0x50);
        puVar14[1] = uVar12;
        puVar14[2] = uVar6;
        puVar14[3] = uVar7;
        uVar12 = *(uint *)((int)puVar3 + -0x3c);
        uVar6 = *(uint *)((int)puVar3 + -0x38);
        puVar14[4] = *(uint *)((int)puVar3 + -0x40);
        puVar14[5] = uVar12;
        puVar14[6] = uVar6;
        return puVar14;
      }
      uVar17 = 0xca56ef3;
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      param_4 = (uint *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar17;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar16,(undefined1 *)((int)puVar3 + -0x7c));
        *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
        *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
        *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
        *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
        *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  if ((puVar4[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar5 = FUN_0ca42594(puVar4);
    if (iVar5 < 0) {
      uVar6 = 0;
      puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,param_4);
      uVar6 = param_4[-1];
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar12 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_4,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,unaff_r4);
        iVar5 = FUN_0ca42720(puVar4);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      param_4[-1] = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      puVar3 = param_4 + -2;
      puVar4[7] = puVar4[7] - uVar6;
      puVar14 = (uint *)((int)puVar3 + uVar6);
      uVar12 = puVar14[1];
      if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar14 = uVar6;
        puVar14[1] = uVar12 | 2;
      }
      else {
        uVar12 = uVar12 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar14 + uVar12);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar14 + uVar12) != uVar12) goto LAB_0ca56cd8;
        uVar7 = puVar14[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar8 = puVar14[2];
        *(uint *)(uVar7 + 8) = uVar8;
        if (uVar8 != 0) {
          *(uint *)(uVar8 + 0xc) = puVar14[3];
        }
        uVar6 = uVar6 + uVar12;
        param_4[-1] = param_4[-1] & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar14 = unaff_r6;
      }
      if ((int)(param_4[-1] << 0x1e) < 0) {
        puVar3 = (uint *)((int)puVar3 - param_4[-2]);
        uVar12 = puVar3[1];
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_4[-2] != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = puVar3[3];
        if (uVar7 == 0) goto LAB_0ca56d0c;
        uVar8 = puVar3[2];
        *(uint *)(uVar7 + 8) = uVar8;
        if (uVar8 != 0) {
          *(uint *)(uVar8 + 0xc) = puVar3[3];
        }
        uVar6 = uVar6 + (uVar12 & 0xfffffffc);
        puVar3[1] = puVar3[1] & 3 | uVar6;
        *puVar14 = uVar6;
      }
      uVar6 = puVar3[1];
      uVar7 = uVar6 & 0xfffffffc;
      uVar12 = uVar6;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar12 = uVar6 << 0x1f;
      if ((int)uVar12 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar5 = iVar9 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar9 = 0x120;
      }
      uVar12 = iVar9 + (int)puVar4;
      uVar20 = CONCAT44(iVar5 + (int)puVar4,puVar3);
      uVar8 = iVar5 + (int)puVar4;
      uVar2 = *(uint *)(uVar12 + 0x34);
      if (*(uint *)(uVar12 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar2;
        uVar12 = *(uint *)(uVar6 + 4);
        if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar7 <= uVar12)) {
          *(uint **)(uVar8 + 8) = puVar3;
          puVar3[2] = uVar6;
          puVar3[3] = uVar8;
          *(uint **)(uVar6 + 0xc) = puVar3;
          goto LAB_0ca56be2;
        }
        uVar12 = *(uint *)(uVar6 + 8);
        uVar8 = uVar6;
        uVar2 = uVar12;
      } while (uVar12 != 0);
    }
    *(uint **)(uVar6 + 8) = puVar3;
    puVar3[2] = uVar12;
    puVar3[3] = uVar6;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar4), (int)puVar3 < 0) {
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
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar20;
      *(int *)(uVar12 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar7;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar3;
}


