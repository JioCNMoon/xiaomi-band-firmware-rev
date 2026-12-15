// FUN_0cb8efbc @ 0xcb8efbc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb8efbc(undefined4 param_1,int param_2,uint param_3)

{
  byte bVar1;
  code *pcVar2;
  uint uVar3;
  uint *puVar4;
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
  undefined4 *puVar15;
  undefined4 unaff_r5;
  uint *unaff_r6;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  uint *puVar19;
  uint *puVar20;
  uint uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  char cVar24;
  char cVar25;
  undefined8 uVar26;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  puVar16 = *(undefined4 **)(param_3 + 0xc);
  if (iRam2014f950 << 0x15 < 0) {
    bVar1 = (byte)*(undefined2 *)(param_3 + 6);
    uStack_38 = (uint)bVar1;
    uStack_34 = param_2 - 1U & 0xff;
    uStack_2c = CONCAT13(bVar1,(undefined3)uStack_2c);
    if (puRam2014f97c != (undefined4 *)0x0) {
      puVar15 = puRam2014f97c;
      iVar6 = 0;
      puVar8 = (undefined4 *)0x0;
      do {
        iVar13 = FUN_0cb88ec4(puVar16,puVar15);
        iVar12 = iVar6;
        puVar17 = puVar8;
        if (iVar13 != 0) {
          if (uStack_2c._3_1_ == '\0') {
            iVar7 = puVar15[4];
          }
          else {
            iVar7 = FUN_0cb5ff6c(puVar15 + 4,2,1,(int)&uStack_2c + 3);
          }
          if ((iVar7 != 0) &&
             ((puVar18 = puVar15, iVar13 == 1 ||
              (iVar12 = iVar7, iVar7 = iVar6, puVar17 = puVar15, puVar18 = puVar8,
              puVar8 != (undefined4 *)0x0)))) goto LAB_0cb8f03a;
        }
        puVar15 = (undefined4 *)puVar15[-1];
        iVar6 = iVar12;
        puVar8 = puVar17;
      } while (puVar15 != (undefined4 *)0x0);
      iVar7 = iVar12;
      puVar18 = puVar17;
      puVar15 = puRam2014f97c;
      if (puVar17 != (undefined4 *)0x0) {
LAB_0cb8f03a:
        if (uStack_34 == 0) {
          cVar24 = *(char *)(iVar7 + 3);
          pcVar2 = pcRam2014f8bc;
        }
        else {
          *(byte *)(puVar18 + 3) = *(byte *)(puVar18 + 3) | 2;
          cVar24 = *(char *)(iVar7 + 3);
          pcVar2 = pcRam2014f8e8;
        }
        if ((cVar24 == '\x02') && (pcVar2 != (code *)0x0)) {
          (*pcVar2)(puVar18);
        }
        goto FUN_0ca56d98;
      }
      for (; puVar15 != (undefined4 *)0x0; puVar15 = (undefined4 *)puVar15[-1]) {
        if (-1 < (int)((uint)*(byte *)(puVar15 + 3) << 0x1d)) goto LAB_0cb8f0a2;
      }
    }
    puVar15 = (undefined4 *)0x0;
LAB_0cb8f0a2:
    puVar8 = (undefined4 *)FUN_0cb5fdb4(0x20);
    uVar22 = *puVar16;
    uVar23 = puVar16[1];
    *(undefined2 *)(puVar8 + 2) = 0;
    *puVar8 = uVar22;
    puVar8[1] = uVar23;
    if (uStack_34 == 0) {
      *(undefined1 *)(puVar8 + 3) = 5;
      FUN_0cb5f1e4(0x2cd73eb8,puVar8);
      FUN_0cb5fe14(0x2014f97c,puVar15,puVar8);
      iVar6 = FUN_0cb5fdb4(8);
      uVar11 = 1;
      *(undefined2 *)(iVar6 + 4) = 1;
    }
    else {
      *(undefined1 *)(puVar8 + 3) = 7;
      FUN_0cb5f1e4(0x2cd73eb8,puVar8);
      FUN_0cb5fe14(0x2014f97c,puVar15,puVar8);
      iVar6 = FUN_0cb5fdb4(8);
      uVar11 = 3;
      *(undefined2 *)(iVar6 + 4) = 1;
    }
    *(undefined2 *)(iVar6 + 4) = uVar11;
    *(char *)(iVar6 + 2) = (char)uStack_38;
    FUN_0cb5f1e4(0x2cd73ee8,iVar6,uStack_38,puVar8);
    FUN_0cb5fdd0(puVar8 + 4,iVar6);
    if (puRam2014f97c == puVar8) {
      FUN_0cb8e494();
    }
  }
FUN_0ca56d98:
  FUN_0cbb5f4c(puVar16);
  puVar5 = puRam20133f48;
  cVar25 = SCARRY4((int)&uStack_38,0x14);
  cVar24 = (int)&stack0xffffffdc < 0;
  uVar14 = 0x20133f48;
  if (param_3 == 0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar22 = 0xca56dc5;
    uVar26 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar26 >> 0x20);
    puVar19 = (uint *)uVar26;
    if (cVar24 != cVar25) goto code_r0x0ca56e66;
    puVar20 = &uStack_28;
    uVar9 = puVar19[1] & 0xfffffffc;
    uStack_28 = uVar14;
    if ((puVar19[1] & 1) == 0) {
      if (0xf < uVar9) {
        param_3 = puVar19[3];
        puVar5 = *(uint **)(param_3 + 8);
        if (puVar5 != puVar19) goto LAB_0ca56e2e;
        param_3 = *(uint *)(param_3 + 4);
        if (uVar9 < (param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = puVar5[2];
        if (param_3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar26 >> 0x20);
        *(uint *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + uVar9;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar5 = *(uint **)((int)uVar26 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar5) {
          *(uint *)(iVar6 + 0xc) = uVar9;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar9) {
      puVar5 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar5;
      *(uint *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + uVar9;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar26 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_3 + 0xc);
      cVar24 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if (*(uint *)(param_3 + 4) < 4) goto LAB_0ca56e04;
        param_3 = *(uint *)(param_3 + 4) & 0xfffffffc;
        cVar24 = SBORROW4(param_3,uVar9);
        if (uVar9 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar25 = '\0';
      uVar22 = 0xca56e63;
      uVar26 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar20;
      if (cVar25 != cVar24) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar26 >> 0x20);
      puVar19 = (uint *)uVar26;
      *(undefined4 *)((int)puVar4 + -4) = uVar22;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar5;
      *(uint *)((int)puVar4 + -0x14) = param_3;
      param_3 = 0;
      puVar20 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar12 = *(int *)(iVar6 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar13 = *(int *)(iVar6 + 0x18);
      uVar22 = *(undefined4 *)(iVar6 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar12 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar13 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar22);
      uVar9 = *(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c);
      cVar24 = SBORROW4(uVar9,*(uint *)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (uVar9 == *(uint *)((int)puVar4 + -0x50)) {
        uVar14 = *(uint *)((int)puVar4 + -0x4c);
        uVar9 = *(uint *)((int)puVar4 + -0x48);
        uVar10 = *(uint *)((int)puVar4 + -0x44);
        *puVar19 = *(uint *)((int)puVar4 + -0x50);
        puVar19[1] = uVar14;
        puVar19[2] = uVar9;
        puVar19[3] = uVar10;
        uVar14 = *(uint *)((int)puVar4 + -0x3c);
        uVar9 = *(uint *)((int)puVar4 + -0x38);
        puVar19[4] = *(uint *)((int)puVar4 + -0x40);
        puVar19[5] = uVar14;
        puVar19[6] = uVar9;
        return puVar19;
      }
      uVar23 = 0xca56ef3;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      if (cVar24 == '\0') {
        *(undefined4 *)((int)puVar4 + -0x54) = uVar23;
        *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x5c) = 0;
        FUN_0ca5553c(uVar22,(undefined1 *)((int)puVar4 + -0x7c));
        *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
        *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
        *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
        *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
        *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar6 = FUN_0ca42594(puVar5);
    if (iVar6 < 0) {
      uVar9 = 0;
      iVar6 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,param_3);
      uVar9 = *(uint *)(param_3 - 4);
      puVar4 = (uint *)(uVar9 & 1);
      if (puVar4 == (uint *)0x0) {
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
      *(uint *)(param_3 - 4) = uVar9 & 0xfffffffe;
      uVar9 = uVar9 & 0xfffffffc;
      iVar6 = param_3 - 8;
      puVar5[7] = puVar5[7] - uVar9;
      puVar19 = (uint *)(iVar6 + uVar9);
      uVar14 = puVar19[1];
      unaff_r6 = puVar4;
      if ((int)(uVar14 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar14 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar19 = uVar9;
        puVar19[1] = uVar14 | 2;
      }
      else {
        uVar14 = uVar14 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar19 + uVar14);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar19 + uVar14) != uVar14) goto LAB_0ca56cd8;
        uVar10 = puVar19[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar21 = puVar19[2];
        *(uint *)(uVar10 + 8) = uVar21;
        if (uVar21 != 0) {
          *(uint *)(uVar21 + 0xc) = puVar19[3];
        }
        uVar9 = uVar9 + uVar14;
        *(uint *)(param_3 - 4) = *(uint *)(param_3 - 4) & 3 | uVar9;
        *unaff_r6 = uVar9;
        puVar19 = unaff_r6;
      }
      if (*(int *)(param_3 - 4) << 0x1e < 0) {
        iVar6 = iVar6 - *(uint *)(param_3 - 8);
        uVar14 = *(uint *)(iVar6 + 4);
        unaff_r6 = (uint *)(uVar14 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 - 8) != (uVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = *(uint *)(iVar6 + 0xc);
        if (uVar10 == 0) goto LAB_0ca56d0c;
        iVar12 = *(int *)(iVar6 + 8);
        *(int *)(uVar10 + 8) = iVar12;
        if (iVar12 != 0) {
          *(undefined4 *)(iVar12 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
        }
        uVar9 = uVar9 + (uVar14 & 0xfffffffc);
        *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 3 | uVar9;
        *puVar19 = uVar9;
      }
      uVar9 = *(uint *)(iVar6 + 4);
      uVar10 = uVar9 & 0xfffffffc;
      uVar14 = uVar9;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      uVar14 = uVar9 << 0x1f;
      if ((int)uVar14 < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar13 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
        iVar12 = iVar13 + 0x2c;
      }
      else {
        iVar12 = 0x14c;
        iVar13 = 0x120;
      }
      uVar14 = iVar13 + (int)puVar5;
      uVar26 = CONCAT44(iVar12 + (int)puVar5,iVar6);
      uVar21 = iVar12 + (int)puVar5;
      uVar3 = *(uint *)(uVar14 + 0x34);
      if (*(uint *)(uVar14 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar9 = uVar3;
        uVar14 = *(uint *)(uVar9 + 4);
        if ((uVar14 == 0) || (uVar14 = uVar14 & 0xfffffffc, uVar10 <= uVar14)) {
          *(int *)(uVar21 + 8) = iVar6;
          *(uint *)(iVar6 + 8) = uVar9;
          *(uint *)(iVar6 + 0xc) = uVar21;
          *(int *)(uVar9 + 0xc) = iVar6;
          goto LAB_0ca56be2;
        }
        uVar14 = *(uint *)(uVar9 + 8);
        uVar21 = uVar9;
        uVar3 = uVar14;
      } while (uVar14 != 0);
    }
    *(int *)(uVar9 + 8) = iVar6;
    *(uint *)(iVar6 + 8) = uVar14;
    *(uint *)(iVar6 + 0xc) = uVar9;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar5), (int)puVar4 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar4 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar4);
      unaff_r6 = puVar4;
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
      uVar26 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar6 = (int)uVar26;
      *(int *)(uVar14 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar10;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar26 >> 0x20);
    }
  }
  return puVar4;
}


