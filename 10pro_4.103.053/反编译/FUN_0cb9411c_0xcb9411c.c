// FUN_0cb9411c @ 0xcb9411c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb9411c(undefined4 param_1,undefined4 param_2,int param_3,uint *param_4)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  short sVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  uint uVar15;
  undefined4 unaff_r4;
  uint *unaff_r6;
  byte bVar16;
  uint *puVar17;
  uint *puVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  char cVar21;
  char cVar22;
  undefined8 uVar23;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  
  puStack_20 = param_4;
  iVar5 = FUN_0cb9916c(param_4,param_3);
  if (iVar5 == 0) {
    if (*(char *)((int)param_4 + 0xf) == '\x06') {
      iVar12 = FUN_0cb92ac0(param_1);
      if ((iVar12 == 0) ||
         (pbVar6 = (byte *)FUN_0cb9359c(iVar12,0,(short)param_4[3]), pbVar6 == (byte *)0x0)) {
        bVar16 = 0;
      }
      else {
        bVar16 = *pbVar6;
      }
      if (param_3 == 0xf1) {
        *(undefined2 *)(param_4 + 1) = 1;
        puVar7 = (undefined1 *)FUN_0cbb5f3c();
        *param_4 = (uint)puVar7;
        *puVar7 = 0;
        *(byte *)*param_4 = bVar16;
      }
      else {
        iVar12 = FUN_0cb99474(param_4,param_3);
        if (iVar12 != 0) {
          sVar10 = (short)param_4[1];
          if (sVar10 == 0) {
            iVar5 = 0xd;
          }
          else {
            bVar1 = *(byte *)*param_4;
            if (((bVar16 & ~bVar1) == 0) && (bVar1 < 8)) {
              if (bVar1 == 0) {
                *(undefined2 *)(param_4 + 1) = 0;
                sVar10 = 0;
              }
              FUN_0cb9976c(param_1,(short)param_4[3],(byte *)*param_4,sVar10);
            }
            else {
              iVar5 = 0x13;
            }
          }
        }
      }
    }
    else {
      iVar5 = FUN_0cb996a4(param_4,param_3,param_1,2);
    }
  }
  if ((short)param_4[2] != 0) {
    *(char *)((int)param_4 + 0xe) = (char)iVar5;
    puVar4 = (uint *)FUN_0cb609e4(uRam2014fa64,&UNK_0cb95d59,&UNK_0cb95d59,param_4);
    return puVar4;
  }
  cVar22 = SBORROW4(param_3,0xf0);
  cVar21 = param_3 + -0xf0 < 0;
  if (param_3 != 0xf0) {
    FUN_0cbb5f4c(*param_4);
  }
  puVar4 = puRam20133f48;
  uVar15 = 0x20133f48;
  if (param_4 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar19 = 0xca56dc5;
    uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar23 >> 0x20);
    puVar17 = (uint *)uVar23;
    if (cVar21 != cVar22) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    puVar18 = &uStack_28;
    puVar13 = (uint *)(puVar17[1] & 0xfffffffc);
    uStack_28 = uVar15;
    puStack_24 = param_4;
    if ((puVar17[1] & 1) == 0) {
      if ((uint *)0xf < puVar13) {
        param_4 = (uint *)puVar17[3];
        puVar4 = (uint *)param_4[2];
        if (puVar4 != puVar17) goto LAB_0ca56e2e;
        param_4 = (uint *)param_4[1];
        if (puVar13 < (uint *)((uint)param_4 & 0xfffffffc)) goto LAB_0ca56e36;
        param_4 = (uint *)puVar4[2];
        if (param_4 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar23 >> 0x20);
        *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)puVar13;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar4 = *(uint **)((int)uVar23 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar4) {
          *(uint **)(iVar5 + 0xc) = puVar13;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar13) {
      puVar4 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar4;
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)puVar13;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_4[3];
      cVar21 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (param_4[1] < 4) goto LAB_0ca56e04;
        param_4 = (uint *)(param_4[1] & 0xfffffffc);
        cVar21 = SBORROW4((int)param_4,(int)puVar13);
        if (puVar13 <= param_4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar22 = '\0';
      uVar19 = 0xca56e63;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar18;
      if (cVar22 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar23 >> 0x20);
      puVar17 = (uint *)uVar23;
      *(undefined4 *)((int)puVar3 + -4) = uVar19;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar4;
      *(uint **)((int)puVar3 + -0x14) = param_4;
      puVar18 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar12 = *(int *)(iVar5 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar14 = *(int *)(iVar5 + 0x18);
      uVar19 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar12 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar14 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar19);
      puVar13 = (uint *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar21 = SBORROW4((int)puVar13,(int)*(uint **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (puVar13 == *(uint **)((int)puVar3 + -0x50)) {
        uVar15 = *(uint *)((int)puVar3 + -0x4c);
        uVar8 = *(uint *)((int)puVar3 + -0x48);
        uVar9 = *(uint *)((int)puVar3 + -0x44);
        *puVar17 = *(uint *)((int)puVar3 + -0x50);
        puVar17[1] = uVar15;
        puVar17[2] = uVar8;
        puVar17[3] = uVar9;
        uVar15 = *(uint *)((int)puVar3 + -0x3c);
        uVar8 = *(uint *)((int)puVar3 + -0x38);
        puVar17[4] = *(uint *)((int)puVar3 + -0x40);
        puVar17[5] = uVar15;
        puVar17[6] = uVar8;
        return puVar17;
      }
      uVar20 = 0xca56ef3;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      param_4 = (uint *)0x0;
      if (cVar21 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar20;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar19,(undefined1 *)((int)puVar3 + -0x7c));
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
      uVar8 = 0;
      puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,param_4);
      uVar8 = param_4[-1];
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar15 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_4,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,unaff_r4);
        iVar5 = FUN_0ca42720(puVar4);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      param_4[-1] = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      puVar3 = param_4 + -2;
      puVar4[7] = puVar4[7] - uVar8;
      puVar17 = (uint *)((int)puVar3 + uVar8);
      uVar15 = puVar17[1];
      if ((int)(uVar15 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar15 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar17 = uVar8;
        puVar17[1] = uVar15 | 2;
      }
      else {
        uVar15 = uVar15 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar17 + uVar15);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar17 + uVar15) != uVar15) goto LAB_0ca56cd8;
        uVar9 = puVar17[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar11 = puVar17[2];
        *(uint *)(uVar9 + 8) = uVar11;
        if (uVar11 != 0) {
          *(uint *)(uVar11 + 0xc) = puVar17[3];
        }
        uVar8 = uVar8 + uVar15;
        param_4[-1] = param_4[-1] & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar17 = unaff_r6;
      }
      if ((int)(param_4[-1] << 0x1e) < 0) {
        puVar3 = (uint *)((int)puVar3 - param_4[-2]);
        uVar15 = puVar3[1];
        unaff_r6 = (uint *)(uVar15 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_4[-2] != (uVar15 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = puVar3[3];
        if (uVar9 == 0) goto LAB_0ca56d0c;
        uVar11 = puVar3[2];
        *(uint *)(uVar9 + 8) = uVar11;
        if (uVar11 != 0) {
          *(uint *)(uVar11 + 0xc) = puVar3[3];
        }
        uVar8 = uVar8 + (uVar15 & 0xfffffffc);
        puVar3[1] = puVar3[1] & 3 | uVar8;
        *puVar17 = uVar8;
      }
      uVar8 = puVar3[1];
      uVar9 = uVar8 & 0xfffffffc;
      uVar15 = uVar8;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      uVar15 = uVar8 << 0x1f;
      if ((int)uVar15 < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar5 = iVar12 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar12 = 0x120;
      }
      uVar15 = iVar12 + (int)puVar4;
      uVar23 = CONCAT44(iVar5 + (int)puVar4,puVar3);
      uVar11 = iVar5 + (int)puVar4;
      uVar2 = *(uint *)(uVar15 + 0x34);
      if (*(uint *)(uVar15 + 0x34) == 0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar2;
        uVar15 = *(uint *)(uVar8 + 4);
        if ((uVar15 == 0) || (uVar15 = uVar15 & 0xfffffffc, uVar9 <= uVar15)) {
          *(uint **)(uVar11 + 8) = puVar3;
          puVar3[2] = uVar8;
          puVar3[3] = uVar11;
          *(uint **)(uVar8 + 0xc) = puVar3;
          goto LAB_0ca56be2;
        }
        uVar15 = *(uint *)(uVar8 + 8);
        uVar11 = uVar8;
        uVar2 = uVar15;
      } while (uVar15 != 0);
    }
    *(uint **)(uVar8 + 8) = puVar3;
    puVar3[2] = uVar15;
    puVar3[3] = uVar8;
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
      uVar9 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar23;
      *(int *)(uVar15 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar9;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
    }
  }
  return puVar3;
}


