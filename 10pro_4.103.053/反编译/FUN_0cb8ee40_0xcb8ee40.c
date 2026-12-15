// FUN_0cb8ee40 @ 0xcb8ee40  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb8ee40(undefined4 param_1,char param_2,undefined4 *param_3)

{
  code *pcVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined2 uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  undefined4 *puVar15;
  undefined4 *puVar16;
  uint *puVar17;
  uint *puVar18;
  uint uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  char cVar22;
  char cVar23;
  undefined8 uVar24;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  if (iRam2014f950 << 0x15 < 0) {
    uStack_2c = CONCAT13(1,(undefined3)uStack_2c);
    if (puRam2014f97c != (undefined4 *)0x0) {
      puVar4 = puRam2014f97c;
      puVar8 = (undefined4 *)0x0;
      iVar6 = 0;
      do {
        iVar13 = FUN_0cb88ec4(param_3,puVar4);
        puVar15 = puVar8;
        iVar12 = iVar6;
        if (iVar13 != 0) {
          if (uStack_2c._3_1_ == '\0') {
            iVar7 = puVar4[4];
          }
          else {
            iVar7 = FUN_0cb5ff6c(puVar4 + 4,2,1,(int)&uStack_2c + 3);
          }
          if ((iVar7 != 0) &&
             ((puVar16 = puVar4, iVar13 == 1 ||
              (puVar15 = puVar4, puVar16 = puVar8, iVar12 = iVar7, iVar7 = iVar6,
              puVar8 != (undefined4 *)0x0)))) goto LAB_0cb8eeae;
        }
        puVar4 = (undefined4 *)puVar4[-1];
        puVar8 = puVar15;
        iVar6 = iVar12;
      } while (puVar4 != (undefined4 *)0x0);
      puVar16 = puVar15;
      iVar7 = iVar12;
      puVar4 = puRam2014f97c;
      if (puVar15 != (undefined4 *)0x0) {
LAB_0cb8eeae:
        if (param_2 == '\x01') {
          cVar22 = *(char *)(iVar7 + 3);
          pcVar1 = pcRam2014f8bc;
        }
        else {
          *(byte *)(puVar16 + 3) = *(byte *)(puVar16 + 3) | 2;
          cVar22 = *(char *)(iVar7 + 3);
          pcVar1 = pcRam2014f8e8;
        }
        if ((cVar22 == '\x02') && (pcVar1 != (code *)0x0)) {
          (*pcVar1)(puVar16);
        }
        goto FUN_0ca56d98;
      }
      for (; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[-1]) {
        if (-1 < (int)((uint)*(byte *)(puVar4 + 3) << 0x1d)) goto LAB_0cb8eeec;
      }
    }
    puVar4 = (undefined4 *)0x0;
LAB_0cb8eeec:
    puVar8 = (undefined4 *)FUN_0cb5fdb4(0x20);
    uVar20 = param_3[1];
    *puVar8 = *param_3;
    puVar8[1] = uVar20;
    *(undefined2 *)(puVar8 + 2) = 0;
    if (param_2 == '\x01') {
      *(undefined1 *)(puVar8 + 3) = 5;
      FUN_0cb5f1e4(0x2cd73eb8,puVar8);
      FUN_0cb5fe14(0x2014f97c,puVar4,puVar8);
      iVar6 = FUN_0cb5fdb4(8);
      uVar11 = 1;
      *(undefined2 *)(iVar6 + 4) = 1;
    }
    else {
      *(undefined1 *)(puVar8 + 3) = 7;
      FUN_0cb5f1e4(0x2cd73eb8,puVar8);
      FUN_0cb5fe14(0x2014f97c,puVar4,puVar8);
      iVar6 = FUN_0cb5fdb4(8);
      uVar11 = 3;
      *(undefined2 *)(iVar6 + 4) = 1;
    }
    *(undefined2 *)(iVar6 + 4) = uVar11;
    *(undefined1 *)(iVar6 + 2) = 1;
    FUN_0cb5f1e4(0x2cd73ee8,iVar6,1,puVar8);
    FUN_0cb5fdd0(puVar8 + 4,iVar6);
    if (puRam2014f97c == puVar8) {
      FUN_0cb8e494();
    }
  }
FUN_0ca56d98:
  puVar5 = puRam20133f48;
  cVar23 = SCARRY4((int)&uStack_30,0xc);
  cVar22 = (int)&stack0xffffffdc < 0;
  uVar14 = 0x20133f48;
  if (param_3 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar20 = 0xca56dc5;
    uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar24 >> 0x20);
    puVar17 = (uint *)uVar24;
    if (cVar22 != cVar23) goto code_r0x0ca56e66;
    puVar18 = &uStack_28;
    puVar4 = (undefined4 *)(puVar17[1] & 0xfffffffc);
    uStack_28 = uVar14;
    if ((puVar17[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar4) {
        param_3 = (undefined4 *)puVar17[3];
        puVar5 = (uint *)param_3[2];
        if (puVar5 != puVar17) goto LAB_0ca56e2e;
        param_3 = (undefined4 *)param_3[1];
        if (puVar4 < (undefined4 *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = (undefined4 *)puVar5[2];
        if (param_3 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar24 >> 0x20);
        *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar4;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar5 = *(uint **)((int)uVar24 + 4);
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
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_3[3];
      cVar22 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if ((uint)param_3[1] < 4) goto LAB_0ca56e04;
        param_3 = (undefined4 *)(param_3[1] & 0xfffffffc);
        cVar22 = SBORROW4((int)param_3,(int)puVar4);
        if (puVar4 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar23 = '\0';
      uVar20 = 0xca56e63;
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar18;
      if (cVar23 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar24 >> 0x20);
      puVar17 = (uint *)uVar24;
      *(undefined4 *)((int)puVar3 + -4) = uVar20;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar5;
      *(undefined4 **)((int)puVar3 + -0x14) = param_3;
      param_3 = (undefined4 *)0x0;
      puVar18 = (uint *)((int)puVar3 + -0x50);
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
      uVar20 = *(undefined4 *)(iVar6 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar12 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar13 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar20);
      puVar4 = (undefined4 *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar22 = SBORROW4((int)puVar4,(int)*(undefined4 **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (puVar4 == *(undefined4 **)((int)puVar3 + -0x50)) {
        uVar14 = *(uint *)((int)puVar3 + -0x4c);
        uVar9 = *(uint *)((int)puVar3 + -0x48);
        uVar10 = *(uint *)((int)puVar3 + -0x44);
        *puVar17 = *(uint *)((int)puVar3 + -0x50);
        puVar17[1] = uVar14;
        puVar17[2] = uVar9;
        puVar17[3] = uVar10;
        uVar14 = *(uint *)((int)puVar3 + -0x3c);
        uVar9 = *(uint *)((int)puVar3 + -0x38);
        puVar17[4] = *(uint *)((int)puVar3 + -0x40);
        puVar17[5] = uVar14;
        puVar17[6] = uVar9;
        return puVar17;
      }
      uVar21 = 0xca56ef3;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      if (cVar22 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar21;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar20,(undefined1 *)((int)puVar3 + -0x7c));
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
      FUN_0ca5690c(puVar5,param_3);
      uVar9 = param_3[-1];
      puVar3 = (uint *)(uVar9 & 1);
      if (puVar3 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar14 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar6 = FUN_0ca42720(puVar5);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      param_3[-1] = uVar9 & 0xfffffffe;
      uVar9 = uVar9 & 0xfffffffc;
      puVar4 = param_3 + -2;
      puVar5[7] = puVar5[7] - uVar9;
      puVar17 = (uint *)((int)puVar4 + uVar9);
      uVar14 = puVar17[1];
      unaff_r6 = puVar3;
      if ((int)(uVar14 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar14 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar17 = uVar9;
        puVar17[1] = uVar14 | 2;
      }
      else {
        uVar14 = uVar14 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar17 + uVar14);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar17 + uVar14) != uVar14) goto LAB_0ca56cd8;
        uVar10 = puVar17[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar19 = puVar17[2];
        *(uint *)(uVar10 + 8) = uVar19;
        if (uVar19 != 0) {
          *(uint *)(uVar19 + 0xc) = puVar17[3];
        }
        uVar9 = uVar9 + uVar14;
        param_3[-1] = param_3[-1] & 3 | uVar9;
        *unaff_r6 = uVar9;
        puVar17 = unaff_r6;
      }
      if ((int)(param_3[-1] << 0x1e) < 0) {
        puVar4 = (undefined4 *)((int)puVar4 - param_3[-2]);
        uVar14 = puVar4[1];
        unaff_r6 = (uint *)(uVar14 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_3[-2] != (uVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = puVar4[3];
        if (uVar10 == 0) goto LAB_0ca56d0c;
        iVar6 = puVar4[2];
        *(int *)(uVar10 + 8) = iVar6;
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0xc) = puVar4[3];
        }
        uVar9 = uVar9 + (uVar14 & 0xfffffffc);
        puVar4[1] = puVar4[1] & 3 | uVar9;
        *puVar17 = uVar9;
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
      uVar24 = CONCAT44(iVar6 + (int)puVar5,puVar4);
      uVar19 = iVar6 + (int)puVar5;
      uVar2 = *(uint *)(uVar14 + 0x34);
      if (*(uint *)(uVar14 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar9 = uVar2;
        uVar14 = *(uint *)(uVar9 + 4);
        if ((uVar14 == 0) || (uVar14 = uVar14 & 0xfffffffc, uVar10 <= uVar14)) {
          *(undefined4 **)(uVar19 + 8) = puVar4;
          puVar4[2] = uVar9;
          puVar4[3] = uVar19;
          *(undefined4 **)(uVar9 + 0xc) = puVar4;
          goto LAB_0ca56be2;
        }
        uVar14 = *(uint *)(uVar9 + 8);
        uVar19 = uVar9;
        uVar2 = uVar14;
      } while (uVar14 != 0);
    }
    *(undefined4 **)(uVar9 + 8) = puVar4;
    puVar4[2] = uVar14;
    puVar4[3] = uVar9;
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
      uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar6 = (int)uVar24;
      *(int *)(uVar14 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar10;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar24 >> 0x20);
    }
  }
  return puVar3;
}


