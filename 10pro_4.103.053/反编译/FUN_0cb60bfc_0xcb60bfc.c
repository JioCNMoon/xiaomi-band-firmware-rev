// FUN_0cb60bfc @ 0xcb60bfc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb60bfc(int param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined1 uVar11;
  int iVar12;
  int iVar13;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  undefined4 *puVar14;
  int in_r12;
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
  uint uStack_24;
  
  if (param_2 == 0) {
    if (piRam2014f4e4 == (int *)0x0) {
      FUN_0cb5f1e4(0x2cd1d438,1);
      FUN_0cbb5f88(piRam2014f4e4,0xdd);
      for (iVar8 = iRam2014f4f0; iVar8 != 0; iVar8 = *(int *)(iVar8 + -8)) {
        iVar13 = *(int *)(iVar8 + 0x10);
        cVar20 = SBORROW4(param_1,iVar13);
        cVar19 = param_1 - iVar13 < 0;
        if (param_1 == iVar13) {
          FUN_0cb5fd00(0x2014f4f0,iVar8);
          FUN_0cbb5fa0(piRam2014f4e4);
          FUN_0cbb616c(*(undefined4 *)(iVar8 + 0x10));
          if (*(code **)(iVar8 + 8) == (code *)0x0) {
            FUN_0cb60b24(*(undefined4 *)(iVar8 + 4),*(undefined1 *)(iVar8 + 0x14),
                         *(undefined4 *)(iVar8 + 0xc));
          }
          else {
            (**(code **)(iVar8 + 8))();
          }
          puVar2 = puRam20133f48;
          uVar7 = iVar8 - 8;
          uVar9 = 0x20133f48;
          if (uVar7 == 0) {
            return puRam20133f48;
          }
          puVar5 = (uint *)&stack0xfffffff0;
          iVar13 = FUN_0ca57a5c();
          if (iVar13 == 0) {
            uVar17 = 0xca56dc5;
            uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
            iVar8 = (int)((ulonglong)uVar21 >> 0x20);
            puVar6 = (uint *)uVar21;
            if (cVar19 != cVar20) goto code_r0x0ca56e66;
            puVar15 = &uStack_28;
            uVar10 = puVar6[1] & 0xfffffffc;
            uStack_28 = uVar9;
            uStack_24 = uVar7;
            if ((puVar6[1] & 1) != 0) {
              if (uVar10 < 8) goto LAB_0ca56e24;
              puVar2 = (uint *)(*(int *)(iVar8 + 8) + 1);
              *(uint **)(iVar8 + 8) = puVar2;
              *(uint *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + uVar10;
              return puVar2;
            }
            if (uVar10 < 0x10) {
              FUN_0ca3dfe4(0x2ccfdb94,0x49);
              goto LAB_0ca56e24;
            }
            uVar7 = puVar6[3];
            puVar2 = *(uint **)(uVar7 + 8);
            if (puVar2 != puVar6) goto LAB_0ca56e2e;
            uVar7 = *(uint *)(uVar7 + 4);
            if (uVar10 < (uVar7 & 0xfffffffc)) goto LAB_0ca56e36;
            uVar7 = puVar2[2];
            if (uVar7 == 0) goto LAB_0ca56e04;
            goto LAB_0ca56e3e;
          }
          if ((puVar2[0x59] != 0) && (puVar5 = (uint *)FUN_0ca55ee0(), -1 < (int)puVar5)) {
            return puVar5;
          }
          iVar13 = FUN_0ca42594(puVar2);
          if (iVar13 < 0) {
            uVar7 = 0;
            iVar13 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
            goto LAB_0ca56ca6;
          }
          FUN_0ca5690c(puVar2,uVar7);
          uVar10 = *(uint *)(iVar8 + -0xc);
          unaff_r6 = (uint *)(uVar10 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar9 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar7,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,uStack_24,unaff_r4,unaff_r5);
            iVar8 = FUN_0ca42720(puVar2);
            if (iVar8 < 0) goto LAB_0ca56cc4;
            puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar2;
          }
          *(uint *)(iVar8 + -0xc) = uVar10 & 0xfffffffe;
          uVar10 = uVar10 & 0xfffffffc;
          iVar13 = iVar8 + -0x10;
          puVar2[7] = puVar2[7] - uVar10;
          puVar5 = (uint *)(iVar13 + uVar10);
          uVar9 = puVar5[1];
          if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar9 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar5 = uVar10;
            puVar5[1] = uVar9 | 2;
          }
          else {
            uVar9 = uVar9 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar5 + uVar9);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar5 + uVar9) != uVar9) goto LAB_0ca56cd8;
            uVar7 = puVar5[3];
            if (uVar7 == 0) goto LAB_0ca56d04;
            uVar16 = puVar5[2];
            *(uint *)(uVar7 + 8) = uVar16;
            if (uVar16 != 0) {
              *(uint *)(uVar16 + 0xc) = puVar5[3];
            }
            uVar10 = uVar10 + uVar9;
            *(uint *)(iVar8 + -0xc) = *(uint *)(iVar8 + -0xc) & 3 | uVar10;
            *unaff_r6 = uVar10;
            puVar5 = unaff_r6;
          }
          if (*(int *)(iVar8 + -0xc) << 0x1e < 0) {
            iVar13 = iVar13 - *(uint *)(iVar8 + -0x10);
            uVar9 = *(uint *)(iVar13 + 4);
            unaff_r6 = (uint *)(uVar9 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (*(uint *)(iVar8 + -0x10) != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar7 = *(uint *)(iVar13 + 0xc);
            if (uVar7 == 0) goto LAB_0ca56d0c;
            iVar8 = *(int *)(iVar13 + 8);
            *(int *)(uVar7 + 8) = iVar8;
            if (iVar8 != 0) {
              *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar13 + 0xc);
            }
            uVar10 = uVar10 + (uVar9 & 0xfffffffc);
            *(uint *)(iVar13 + 4) = *(uint *)(iVar13 + 4) & 3 | uVar10;
            *puVar5 = uVar10;
          }
          uVar7 = *(uint *)(iVar13 + 4);
          uVar10 = uVar7 & 0xfffffffc;
          uVar9 = uVar7;
          if (uVar10 < 0x10) goto LAB_0ca56cec;
          uVar9 = uVar7 << 0x1f;
          if ((int)uVar9 < 0) goto LAB_0ca56cf8;
          if (uVar10 < 0x400000) {
            iVar12 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
            iVar8 = iVar12 + 0x2c;
          }
          else {
            iVar8 = 0x14c;
            iVar12 = 0x120;
          }
          uVar9 = iVar12 + (int)puVar2;
          uVar21 = CONCAT44(iVar8 + (int)puVar2,iVar13);
          uVar16 = iVar8 + (int)puVar2;
          uVar1 = *(uint *)(uVar9 + 0x34);
          if (*(uint *)(uVar9 + 0x34) == 0) {
            uVar7 = 0;
            goto LAB_0ca56d14;
          }
          goto LAB_0ca56bd4;
        }
      }
    }
    else {
      FUN_0cbb5f88(piRam2014f4e4);
      puVar4 = puRam2014f4d4;
      do {
        puVar14 = puVar4;
        puVar4 = (undefined4 *)*puVar14;
      } while ((undefined4 *)*puVar14 != (undefined4 *)0x0);
      uVar9 = (uint)*(byte *)((int)puVar14 + 5);
      if (((uint)*(byte *)(puVar14 + 1) == (uint)*(byte *)((int)puVar14 + 5)) &&
         (uVar9 = (uint)*(byte *)(puVar14 + 1), *(char *)((int)puVar14 + 6) != '\0')) {
        puVar4 = (undefined4 *)FUN_0cbb5f3c(0x198);
        func_0x0cbbb510(puVar4,0,0x198);
        *puVar14 = puVar4;
        uVar11 = 1;
        uVar9 = 0;
      }
      else {
        uVar11 = (undefined1)((uVar9 + 1) % 0x14);
        puVar4 = puVar14;
      }
      *(undefined1 *)((int)puVar4 + 6) = 1;
      puVar4[uVar9 * 5 + 2] = 1;
      puVar4[uVar9 * 5 + 4] = 0xcb60b91;
      puVar4[uVar9 * 5 + 5] = 0xcb60b91;
      *(undefined1 *)(puVar4 + uVar9 * 5 + 6) = 1;
      puVar4[uVar9 * 5 + 3] = param_1;
      *(undefined1 *)((int)puVar4 + 5) = uVar11;
      iVar8 = FUN_0cbb61a0();
      in_r12 = 0x2014f4ec;
      uVar9 = iVar8 + param_1 & 0xff;
      do {
        uVar9 = uVar9 - 1 & 0xff;
        uRam2014f4ec = (uRam2014f4ec % 0x298837f) * (uRam2014f4ec % 0x298837f);
      } while (uVar9 != 0);
      if (uRam2014f4ec == 0) {
        uRam2014f4ec = 3;
      }
      if ((uint)*(byte *)((int)puRam2014f4d4 + 5) == (*(byte *)(puRam2014f4d4 + 1) + 1) % 0x14) {
        FUN_0cbb608c(uRam2014f4e8);
      }
    }
  }
  else {
    FUN_0cbb5f88(piRam2014f4e4);
    if (iRam2014f4f0 != 0) {
      iVar13 = *(int *)(iRam2014f4f0 + 0x10);
      iVar8 = iRam2014f4f0;
      while (param_1 != iVar13) {
        iVar8 = *(int *)(iVar8 + -8);
        if (iVar8 == 0) goto code_r0x0cbb5fa0;
        iVar13 = *(int *)(iVar8 + 0x10);
      }
      uVar17 = FUN_0cbb60c0(param_2);
      *(undefined4 *)(iVar8 + 0x10) = uVar17;
    }
  }
code_r0x0cbb5fa0:
  piVar3 = piRam2014f4e4;
  if (piRam2014f4e4 == (int *)0x0) {
    return (uint *)0x0;
  }
  if (piRam2014f4e4 == (int *)0x0) {
LAB_0ca46370:
    puVar4 = (undefined4 *)FUN_0ca40254();
    *puVar4 = 0x16;
    return (uint *)0xffffffff;
  }
  iVar8 = *piRam2014f4e4;
  if ((piRam2014f4e4[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    goto LAB_0ca46370;
  }
  if (-1 < iVar8) {
    if (iVar8 == 0x7fffffff) {
      iVar8 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014f4e4);
    iVar13 = *piRam2014f4e4;
    if (iVar13 == iVar8) {
      *piRam2014f4e4 = iVar8 + 1;
      in_r12 = 0;
    }
    if (iVar13 == iVar8 && in_r12 == 0) {
      return (uint *)0x0;
    }
  }
  puVar2 = (uint *)FUN_0ca67ffc(piVar3);
  if (-1 < (int)puVar2) {
    return puVar2;
  }
  iVar8 = -(int)puVar2;
LAB_0ca46358:
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar8;
  return (uint *)0xffffffff;
LAB_0ca56e3e:
  unaff_r6 = *(uint **)(uVar7 + 0xc);
  cVar19 = SBORROW4((int)unaff_r6,(int)puVar2);
  if (unaff_r6 == puVar2) {
    if (*(uint *)(uVar7 + 4) < 4) {
LAB_0ca56e04:
      iVar8 = (int)((ulonglong)uVar21 >> 0x20);
      *(uint *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + uVar10;
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      puVar2 = *(uint **)((int)uVar21 + 4);
      if (*(uint **)(iVar8 + 0xc) < puVar2) {
        *(uint *)(iVar8 + 0xc) = uVar10;
      }
      return puVar2;
    }
    uVar7 = *(uint *)(uVar7 + 4) & 0xfffffffc;
    cVar19 = SBORROW4(uVar7,uVar10);
    if (uVar10 <= uVar7) goto LAB_0ca56e04;
    FUN_0ca3dfe4(0x2ccfdb94,0x50);
  }
  cVar20 = '\0';
  uVar17 = 0xca56e63;
  uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
  puVar5 = puVar15;
  if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
code_r0x0ca56e66:
  iVar8 = (int)((ulonglong)uVar21 >> 0x20);
  puVar6 = (uint *)uVar21;
  *(undefined4 *)((int)puVar5 + -4) = uVar17;
  *(uint **)((int)puVar5 + -8) = puVar5;
  *(uint **)((int)puVar5 + -0xc) = unaff_r6;
  *(uint **)((int)puVar5 + -0x10) = puVar2;
  *(uint *)((int)puVar5 + -0x14) = uVar7;
  puVar15 = (uint *)((int)puVar5 + -0x50);
  *(undefined4 *)((int)puVar5 + -0x4c) = 0;
  *(undefined4 *)((int)puVar5 + -0x48) = 0;
  *(undefined4 *)((int)puVar5 + -0x44) = 0;
  *(undefined4 *)((int)puVar5 + -0x40) = 0;
  *(undefined4 *)((int)puVar5 + -0x3c) = 0;
  *(undefined4 *)((int)puVar5 + -0x38) = 0;
  *(undefined4 *)((int)puVar5 + -0x50) = 0;
  FUN_0ca56f38(iVar8);
  FUN_0ca572b0(iVar8,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
  iVar13 = *(int *)(iVar8 + 0x14);
  *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
  iVar12 = *(int *)(iVar8 + 0x18);
  uVar17 = *(undefined4 *)(iVar8 + 0x164);
  *(int *)((int)puVar5 + -0x50) = iVar13 + 0x170;
  *(int *)((int)puVar5 + -0x38) = iVar12 + 0x170;
  FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar17);
  uVar10 = *(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c);
  cVar19 = SBORROW4(uVar10,*(uint *)((int)puVar5 + -0x50));
  *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
  *(int *)((int)puVar5 + -0x3c) = *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
  if (uVar10 == *(uint *)((int)puVar5 + -0x50)) {
    uVar9 = *(uint *)((int)puVar5 + -0x4c);
    uVar7 = *(uint *)((int)puVar5 + -0x48);
    uVar10 = *(uint *)((int)puVar5 + -0x44);
    *puVar6 = *(uint *)((int)puVar5 + -0x50);
    puVar6[1] = uVar9;
    puVar6[2] = uVar7;
    puVar6[3] = uVar10;
    uVar9 = *(uint *)((int)puVar5 + -0x3c);
    uVar7 = *(uint *)((int)puVar5 + -0x38);
    puVar6[4] = *(uint *)((int)puVar5 + -0x40);
    puVar6[5] = uVar9;
    puVar6[6] = uVar7;
    return puVar6;
  }
  uVar18 = 0xca56ef3;
  uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
  puVar2 = (uint *)0x0;
  uVar7 = 0;
  if (cVar19 == '\0') {
    *(undefined4 *)((int)puVar5 + -0x54) = uVar18;
    *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
    *(undefined4 *)((int)puVar5 + -0x5c) = 0;
    FUN_0ca5553c(uVar17,(undefined1 *)((int)puVar5 + -0x7c));
    *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
    *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
    *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
    *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
    *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
    puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
    return puVar2;
  }
LAB_0ca56e24:
  FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
  FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
  uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
  goto LAB_0ca56e3e;
LAB_0ca56bd4:
  uVar7 = uVar1;
  uVar9 = *(uint *)(uVar7 + 4);
  if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar10 <= uVar9)) {
    *(int *)(uVar16 + 8) = iVar13;
    *(uint *)(iVar13 + 8) = uVar7;
    *(uint *)(iVar13 + 0xc) = uVar16;
    *(int *)(uVar7 + 0xc) = iVar13;
    goto LAB_0ca56be2;
  }
  uVar9 = *(uint *)(uVar7 + 8);
  uVar16 = uVar7;
  uVar1 = uVar9;
  if (uVar9 == 0) {
LAB_0ca56ca6:
    *(int *)(uVar7 + 8) = iVar13;
    *(uint *)(iVar13 + 8) = uVar9;
    *(uint *)(iVar13 + 0xc) = uVar7;
LAB_0ca56be2:
    while (puVar5 = (uint *)FUN_0ca42720(puVar2), (int)puVar5 < 0) {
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
      iVar8 = (int)uVar21;
      *(int *)(uVar9 + 0x34) = iVar8;
      *(uint *)(iVar8 + 8) = uVar7;
      *(int *)(iVar8 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
    return puVar5;
  }
  goto LAB_0ca56bd4;
}


