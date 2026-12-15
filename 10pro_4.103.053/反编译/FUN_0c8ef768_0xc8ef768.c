// FUN_0c8ef768 @ 0xc8ef768  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c8ef768(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint *unaff_r6;
  char *pcVar11;
  uint *puVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char cVar16;
  char cVar17;
  undefined8 uVar18;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  pcVar11 = (char *)*param_1;
  puVar1 = param_1;
  if (*pcVar11 == '\x02') {
    while (puVar1 = (uint *)FUN_0c278624(param_1), puVar1 == (uint *)0x0) {
      puVar1 = (uint *)FUN_0c287638(*(undefined4 *)(pcVar11 + 0x118),(int)&uStack_1c + 3);
      if (uStack_1c._3_1_ == '\0') {
        return puVar1;
      }
      uVar10 = (uint)*(ushort *)(*(int *)(pcVar11 + 4) + 4);
      uVar2 = FUN_0ca57fd4(uVar10);
      if (uVar2 == 0) {
        return (uint *)0x0;
      }
      uVar3 = FUN_0ca28e80(*(undefined4 *)(pcVar11 + 0x118),uVar2,uVar10);
      puVar1 = puRam20133f48;
      if (uVar10 == uVar3) {
        FUN_0c8eeb24(*(undefined4 *)(pcVar11 + 0x124),uVar2,uVar10);
        FUN_0ca57f88(uVar2);
      }
      else {
        if (uVar3 == 0) {
          cVar17 = SCARRY4((int)&puStack_20,8);
          cVar16 = (int)&stack0xffffffe8 < 0;
          uVar10 = 0x20133f48;
          if (uVar2 == 0) {
            return puRam20133f48;
          }
          puVar4 = (uint *)&stack0xfffffff0;
          iVar5 = FUN_0ca57a5c();
          if (iVar5 == 0) {
            uVar14 = 0xca56dc5;
            uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
            iVar5 = (int)((ulonglong)uVar18 >> 0x20);
            puVar6 = (uint *)uVar18;
            if (cVar16 != cVar17) goto code_r0x0ca56e66;
            puStack_20 = puVar1;
            puVar12 = &uStack_28;
            uVar3 = puVar6[1] & 0xfffffffc;
            uStack_28 = uVar10;
            uStack_24 = uVar2;
            if ((puVar6[1] & 1) != 0) {
              if (uVar3 < 8) goto LAB_0ca56e24;
              puVar1 = (uint *)(*(int *)(iVar5 + 8) + 1);
              *(uint **)(iVar5 + 8) = puVar1;
              *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + uVar3;
              return puVar1;
            }
            if (uVar3 < 0x10) {
              FUN_0ca3dfe4(0x2ccfdb94,0x49);
              goto LAB_0ca56e24;
            }
            uVar2 = puVar6[3];
            puVar1 = *(uint **)(uVar2 + 8);
            if (puVar1 != puVar6) goto LAB_0ca56e2e;
            uVar2 = *(uint *)(uVar2 + 4);
            if (uVar3 < (uVar2 & 0xfffffffc)) goto LAB_0ca56e36;
            uVar2 = puVar1[2];
            if (uVar2 != 0) goto LAB_0ca56e3e;
            goto LAB_0ca56e04;
          }
          if ((puVar1[0x59] != 0) && (puVar4 = (uint *)FUN_0ca55ee0(), -1 < (int)puVar4)) {
            return puVar4;
          }
          iVar5 = FUN_0ca42594(puVar1);
          if (iVar5 < 0) {
            uVar2 = 0;
            iVar5 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
            goto LAB_0ca56ca6;
          }
          FUN_0ca5690c(puVar1,uVar2);
          uVar3 = *(uint *)(uVar2 - 4);
          unaff_r6 = (uint *)(uVar3 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar10 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar2,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,uStack_24,puStack_20,uStack_1c);
            iVar5 = FUN_0ca42720(puVar1);
            if (iVar5 < 0) goto LAB_0ca56cc4;
            puVar1 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar1;
          }
          *(uint *)(uVar2 - 4) = uVar3 & 0xfffffffe;
          uVar3 = uVar3 & 0xfffffffc;
          iVar5 = uVar2 - 8;
          puVar1[7] = puVar1[7] - uVar3;
          puVar4 = (uint *)(iVar5 + uVar3);
          uVar10 = puVar4[1];
          if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar10 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar4 = uVar3;
            puVar4[1] = uVar10 | 2;
          }
          else {
            uVar10 = uVar10 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar4 + uVar10);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar4 + uVar10) != uVar10) goto LAB_0ca56cd8;
            uVar7 = puVar4[3];
            if (uVar7 == 0) goto LAB_0ca56d04;
            uVar13 = puVar4[2];
            *(uint *)(uVar7 + 8) = uVar13;
            if (uVar13 != 0) {
              *(uint *)(uVar13 + 0xc) = puVar4[3];
            }
            uVar3 = uVar3 + uVar10;
            *(uint *)(uVar2 - 4) = *(uint *)(uVar2 - 4) & 3 | uVar3;
            *unaff_r6 = uVar3;
            puVar4 = unaff_r6;
          }
          if (*(int *)(uVar2 - 4) << 0x1e < 0) {
            iVar5 = iVar5 - *(uint *)(uVar2 - 8);
            uVar10 = *(uint *)(iVar5 + 4);
            unaff_r6 = (uint *)(uVar10 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (*(uint *)(uVar2 - 8) != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar7 = *(uint *)(iVar5 + 0xc);
            if (uVar7 == 0) goto LAB_0ca56d0c;
            iVar8 = *(int *)(iVar5 + 8);
            *(int *)(uVar7 + 8) = iVar8;
            if (iVar8 != 0) {
              *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
            }
            uVar3 = uVar3 + (uVar10 & 0xfffffffc);
            *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 3 | uVar3;
            *puVar4 = uVar3;
          }
          uVar2 = *(uint *)(iVar5 + 4);
          uVar3 = uVar2 & 0xfffffffc;
          uVar10 = uVar2;
          if (uVar3 < 0x10) goto LAB_0ca56cec;
          uVar10 = uVar2 << 0x1f;
          if ((int)uVar10 < 0) goto LAB_0ca56cf8;
          if (uVar3 < 0x400000) {
            iVar9 = (0x1f - LZCOUNT(uVar2 >> 4)) * 0x10;
            iVar8 = iVar9 + 0x2c;
          }
          else {
            iVar8 = 0x14c;
            iVar9 = 0x120;
          }
          uVar10 = iVar9 + (int)puVar1;
          uVar18 = CONCAT44(iVar8 + (int)puVar1,iVar5);
          uVar7 = iVar8 + (int)puVar1;
          uVar13 = *(uint *)(uVar10 + 0x34);
          if (*(uint *)(uVar10 + 0x34) == 0) {
            uVar7 = 0;
            goto LAB_0ca56d14;
          }
          goto LAB_0ca56bd4;
        }
        FUN_0ca57f88(uVar2);
      }
    }
  }
  return puVar1;
LAB_0ca56e3e:
  unaff_r6 = *(uint **)(uVar2 + 0xc);
  cVar16 = SBORROW4((int)unaff_r6,(int)puVar1);
  if (unaff_r6 == puVar1) {
    if (*(uint *)(uVar2 + 4) < 4) {
LAB_0ca56e04:
      iVar5 = (int)((ulonglong)uVar18 >> 0x20);
      *(uint *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + uVar3;
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      puVar1 = *(uint **)((int)uVar18 + 4);
      if (*(uint **)(iVar5 + 0xc) < puVar1) {
        *(uint *)(iVar5 + 0xc) = uVar3;
      }
      return puVar1;
    }
    uVar2 = *(uint *)(uVar2 + 4) & 0xfffffffc;
    cVar16 = SBORROW4(uVar2,uVar3);
    if (uVar3 <= uVar2) goto LAB_0ca56e04;
    FUN_0ca3dfe4(0x2ccfdb94,0x50);
  }
  cVar17 = '\0';
  uVar14 = 0xca56e63;
  uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
  puVar4 = puVar12;
  if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
code_r0x0ca56e66:
  iVar5 = (int)((ulonglong)uVar18 >> 0x20);
  puVar6 = (uint *)uVar18;
  *(undefined4 *)((int)puVar4 + -4) = uVar14;
  *(uint **)((int)puVar4 + -8) = puVar4;
  *(uint **)((int)puVar4 + -0xc) = unaff_r6;
  *(uint **)((int)puVar4 + -0x10) = puVar1;
  *(uint *)((int)puVar4 + -0x14) = uVar2;
  puVar12 = (uint *)((int)puVar4 + -0x50);
  *(undefined4 *)((int)puVar4 + -0x4c) = 0;
  *(undefined4 *)((int)puVar4 + -0x48) = 0;
  *(undefined4 *)((int)puVar4 + -0x44) = 0;
  *(undefined4 *)((int)puVar4 + -0x40) = 0;
  *(undefined4 *)((int)puVar4 + -0x3c) = 0;
  *(undefined4 *)((int)puVar4 + -0x38) = 0;
  *(undefined4 *)((int)puVar4 + -0x50) = 0;
  FUN_0ca56f38(iVar5);
  FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
  iVar8 = *(int *)(iVar5 + 0x14);
  *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
  iVar9 = *(int *)(iVar5 + 0x18);
  uVar14 = *(undefined4 *)(iVar5 + 0x164);
  *(int *)((int)puVar4 + -0x50) = iVar8 + 0x170;
  *(int *)((int)puVar4 + -0x38) = iVar9 + 0x170;
  FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar14);
  uVar3 = *(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c);
  cVar16 = SBORROW4(uVar3,*(uint *)((int)puVar4 + -0x50));
  *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
  *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
  if (uVar3 == *(uint *)((int)puVar4 + -0x50)) {
    uVar2 = *(uint *)((int)puVar4 + -0x4c);
    uVar10 = *(uint *)((int)puVar4 + -0x48);
    uVar3 = *(uint *)((int)puVar4 + -0x44);
    *puVar6 = *(uint *)((int)puVar4 + -0x50);
    puVar6[1] = uVar2;
    puVar6[2] = uVar10;
    puVar6[3] = uVar3;
    uVar2 = *(uint *)((int)puVar4 + -0x3c);
    uVar10 = *(uint *)((int)puVar4 + -0x38);
    puVar6[4] = *(uint *)((int)puVar4 + -0x40);
    puVar6[5] = uVar2;
    puVar6[6] = uVar10;
    return puVar6;
  }
  uVar15 = 0xca56ef3;
  uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
  puVar1 = (uint *)0x0;
  uVar2 = 0;
  if (cVar16 == '\0') {
    *(undefined4 *)((int)puVar4 + -0x54) = uVar15;
    *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
    *(undefined4 *)((int)puVar4 + -0x5c) = 0;
    FUN_0ca5553c(uVar14,(undefined1 *)((int)puVar4 + -0x7c));
    *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
    *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
    *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
    *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
    *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
    puVar1 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
    return puVar1;
  }
LAB_0ca56e24:
  FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
  FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
  uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
  goto LAB_0ca56e3e;
LAB_0ca56bd4:
  uVar2 = uVar13;
  uVar10 = *(uint *)(uVar2 + 4);
  if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar3 <= uVar10)) {
    *(int *)(uVar7 + 8) = iVar5;
    *(uint *)(iVar5 + 8) = uVar2;
    *(uint *)(iVar5 + 0xc) = uVar7;
    *(int *)(uVar2 + 0xc) = iVar5;
    goto LAB_0ca56be2;
  }
  uVar10 = *(uint *)(uVar2 + 8);
  uVar7 = uVar2;
  uVar13 = uVar10;
  if (uVar10 == 0) {
LAB_0ca56ca6:
    *(int *)(uVar2 + 8) = iVar5;
    *(uint *)(iVar5 + 8) = uVar10;
    *(uint *)(iVar5 + 0xc) = uVar2;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar1), (int)puVar4 < 0) {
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
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar18;
      *(int *)(uVar10 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar7;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
    return puVar4;
  }
  goto LAB_0ca56bd4;
}


