// FUN_0cb89704 @ 0xcb89704  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb89704(int param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  undefined4 uVar14;
  undefined4 unaff_r4;
  uint *puVar15;
  uint *unaff_r6;
  int in_r12;
  uint **ppuVar16;
  uint **ppuVar17;
  uint uVar18;
  undefined4 uVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint *puStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  
  uVar14 = *(undefined4 *)(param_3 + 8);
  if (param_1 != 0) {
    puVar5 = (uint *)FUN_0cb895d0(uVar14,0);
    if (puVar5 != (uint *)0x0) {
      iVar6 = FUN_0cb5fd54(puVar5 + 0x44,0,1,param_3);
      uVar10 = puVar5[0x42];
      if (iVar6 == 0) {
        uVar14 = *(undefined4 *)(param_3 + 8);
        if ((uVar10 & 3) == 3) {
          iVar6 = 3;
          goto LAB_0cb8974c;
        }
        FUN_0cbb5f4c(uVar14);
        uVar14 = FUN_0cbb5f3c(0x3c);
        *(undefined4 *)(param_3 + 8) = uVar14;
        func_0x0cbbb510(uVar14,0,0x3c);
        FUN_0cb5fc0c(puVar5 + 0x44,param_3);
        if ((puVar5[0x42] & 1) == 0) {
          uStack_24 = *puVar5;
          uStack_1c = uStack_1c & 0xffffff00;
          uStack_20 = (uint *)CONCAT22(0x200,(short)puVar5[1]);
          puVar5 = (uint *)FUN_0cb85194(puVar5,&uStack_24,0xcb88465);
          if (*(int *)(param_3 + 8) != 0) {
            *(undefined1 *)(*(int *)(param_3 + 8) + 1) = 1;
          }
          if (pcRam2014f7fc != (code *)0x0) {
            puVar5 = (uint *)(*pcRam2014f7fc)(&uStack_24,1);
          }
          return puVar5;
        }
        uStack_1c = unaff_r4;
        puVar13 = (uint *)FUN_0cbb5f3c(6);
        FUN_0cb5f308(0x18,0x2ce9cd88);
        *puVar13 = *puVar5;
        *(short *)(puVar13 + 1) = (short)puVar5[1];
        uStack_24 = 0xcb884f9;
        puStack_28 = puVar5;
        FUN_0cb7e4e0(3,puVar5,puVar13,&UNK_0cb7ca61);
        uStack_20 = (uint *)uStack_1c;
        uVar10 = 0;
        FUN_0cbb5f88(piRam2014cedc);
        uRam2014cee0 = 0;
        if (((int)(uRam200f7ee8 << 1) < 0) && ((uRam200f7ee8 & 0x1000000) != 0)) {
          uRam2014f4cc = uRam2014f4cc - 1;
          FUN_0cb5f280(0x18,0x2014cee0);
          if (uRam2014f4cc != 0) {
            do {
              FUN_0ca4ee80(0x2014cee0,0x2cbbdb90);
              uVar10 = uVar10 + 1;
            } while (uVar10 < uRam2014f4cc);
          }
          FUN_0cb5f23c(0x2cd1d368,0x2014cee0);
        }
        piVar2 = piRam2014cedc;
        if (piRam2014cedc == (int *)0x0) {
          return (uint *)0x0;
        }
        if (piRam2014cedc == (int *)0x0) {
LAB_0ca46370:
          puVar3 = (undefined4 *)FUN_0ca40254();
          *puVar3 = 0x16;
          return (uint *)0xffffffff;
        }
        iVar6 = *piRam2014cedc;
        if ((piRam2014cedc[1] & 4U) != 0) {
          FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
          goto LAB_0ca46370;
        }
        if (-1 < iVar6) {
          if (iVar6 == 0x7fffffff) {
            iVar6 = 0x4b;
            goto LAB_0ca46358;
          }
          ExclusiveAccess(piRam2014cedc);
          iVar11 = *piRam2014cedc;
          if (iVar11 == iVar6) {
            *piRam2014cedc = iVar6 + 1;
            in_r12 = 0;
          }
          if (iVar11 == iVar6 && in_r12 == 0) {
            return (uint *)0x0;
          }
        }
        puVar5 = (uint *)FUN_0ca67ffc(piVar2);
        if (-1 < (int)puVar5) {
          return puVar5;
        }
        iVar6 = -(int)puVar5;
LAB_0ca46358:
        piVar2 = (int *)FUN_0ca40254();
        *piVar2 = iVar6;
        return (uint *)0xffffffff;
      }
      if ((uVar10 & 3) == 3) {
        uVar14 = *(undefined4 *)(param_3 + 8);
        iVar6 = 3;
      }
      else {
        uVar14 = *(undefined4 *)(param_3 + 8);
        iVar6 = (uVar10 & 1) << 1;
      }
      goto LAB_0cb8974c;
    }
    uVar14 = *(undefined4 *)(param_3 + 8);
  }
  iVar6 = 0;
LAB_0cb8974c:
  if (*(code **)(param_3 + 4) != (code *)0x0) {
    (**(code **)(param_3 + 4))(iVar6,uVar14);
    uVar14 = *(undefined4 *)(param_3 + 8);
  }
  FUN_0cbb5f4c(uVar14);
  puVar5 = puRam20133f48;
  uVar10 = param_3 - 8;
  cVar21 = SCARRY4((int)&puStack_28,0x10);
  cVar20 = (int)&stack0xffffffe8 < 0;
  puVar13 = (uint *)0x20133f48;
  if (uVar10 == 0) {
    return puRam20133f48;
  }
  ppuVar17 = (uint **)&stack0xfffffff0;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar14 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar22 >> 0x20);
    puVar4 = (uint *)uVar22;
    if (cVar20 != cVar21) goto code_r0x0ca56e66;
    uStack_20 = puVar5;
    ppuVar16 = &puStack_28;
    uVar7 = puVar4[1] & 0xfffffffc;
    puStack_28 = puVar13;
    uStack_24 = uVar10;
    if ((puVar4[1] & 1) == 0) {
      if (0xf < uVar7) {
        uVar10 = puVar4[3];
        puVar5 = *(uint **)(uVar10 + 8);
        if (puVar5 != puVar4) goto LAB_0ca56e2e;
        uVar10 = *(uint *)(uVar10 + 4);
        if (uVar7 < (uVar10 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar10 = puVar5[2];
        if (uVar10 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar22 >> 0x20);
        *(uint *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + uVar7;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar5 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar5) {
          *(uint *)(iVar6 + 0xc) = uVar7;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar7) {
      puVar5 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar5;
      *(uint *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + uVar7;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar10 + 0xc);
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if (*(uint *)(uVar10 + 4) < 4) goto LAB_0ca56e04;
        uVar10 = *(uint *)(uVar10 + 4) & 0xfffffffc;
        cVar20 = SBORROW4(uVar10,uVar7);
        if (uVar7 <= uVar10) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar14 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar17 = ppuVar16;
      if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar22 >> 0x20);
      puVar13 = (uint *)uVar22;
      *(undefined4 *)((int)ppuVar17 + -4) = uVar14;
      *(uint ***)((int)ppuVar17 + -8) = ppuVar17;
      *(uint **)((int)ppuVar17 + -0xc) = unaff_r6;
      *(uint **)((int)ppuVar17 + -0x10) = puVar5;
      *(uint *)((int)ppuVar17 + -0x14) = uVar10;
      ppuVar16 = (uint **)((int)ppuVar17 + -0x50);
      *(undefined4 *)((int)ppuVar17 + -0x4c) = 0;
      *(undefined4 *)((int)ppuVar17 + -0x48) = 0;
      *(undefined4 *)((int)ppuVar17 + -0x44) = 0;
      *(undefined4 *)((int)ppuVar17 + -0x40) = 0;
      *(undefined4 *)((int)ppuVar17 + -0x3c) = 0;
      *(undefined4 *)((int)ppuVar17 + -0x38) = 0;
      *(undefined4 *)((int)ppuVar17 + -0x50) = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)ppuVar17 + -0x50));
      iVar11 = *(int *)(iVar6 + 0x14);
      *(int *)((int)ppuVar17 + -0x40) = *(int *)((int)ppuVar17 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar6 + 0x18);
      uVar14 = *(undefined4 *)(iVar6 + 0x164);
      *(int *)((int)ppuVar17 + -0x50) = iVar11 + 0x170;
      *(int *)((int)ppuVar17 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppuVar17 + -0x34),uVar14);
      uVar7 = *(int *)((int)ppuVar17 + -0x40) + *(int *)((int)ppuVar17 + -0x3c);
      cVar20 = SBORROW4(uVar7,*(uint *)((int)ppuVar17 + -0x50));
      *(int *)((int)ppuVar17 + -0x40) =
           *(int *)((int)ppuVar17 + -0x40) - *(int *)((int)ppuVar17 + -0x20);
      *(int *)((int)ppuVar17 + -0x3c) =
           *(int *)((int)ppuVar17 + -0x20) + *(int *)((int)ppuVar17 + -0x3c);
      if (uVar7 == *(uint *)((int)ppuVar17 + -0x50)) {
        uVar10 = *(uint *)((int)ppuVar17 + -0x4c);
        uVar7 = *(uint *)((int)ppuVar17 + -0x48);
        uVar9 = *(uint *)((int)ppuVar17 + -0x44);
        *puVar13 = *(uint *)((int)ppuVar17 + -0x50);
        puVar13[1] = uVar10;
        puVar13[2] = uVar7;
        puVar13[3] = uVar9;
        uVar10 = *(uint *)((int)ppuVar17 + -0x3c);
        uVar7 = *(uint *)((int)ppuVar17 + -0x38);
        puVar13[4] = *(uint *)((int)ppuVar17 + -0x40);
        puVar13[5] = uVar10;
        puVar13[6] = uVar7;
        return puVar13;
      }
      uVar19 = 0xca56ef3;
      uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      uVar10 = 0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)ppuVar17 + -0x54) = uVar19;
        *(undefined1 **)((int)ppuVar17 + -0x58) = (undefined1 *)((int)ppuVar17 + -0x50);
        *(undefined4 *)((int)ppuVar17 + -0x5c) = 0;
        FUN_0ca5553c(uVar14,(undefined1 *)((int)ppuVar17 + -0x7c));
        *(undefined4 *)((int)ppuVar17 + -0x88) = *(undefined4 *)((int)ppuVar17 + -0x6c);
        *(undefined4 *)((int)ppuVar17 + -0x8c) = *(undefined4 *)((int)ppuVar17 + -0x78);
        *(undefined4 *)((int)ppuVar17 + -0x90) = *(undefined4 *)((int)ppuVar17 + -0x74);
        *(undefined4 *)((int)ppuVar17 + -0x94) = *(undefined4 *)((int)ppuVar17 + -0x7c);
        *(undefined4 *)((int)ppuVar17 + -0x98) = *(undefined4 *)((int)ppuVar17 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar6 = FUN_0ca42594(puVar5);
    if (iVar6 < 0) {
      puVar4 = (uint *)0x0;
      uVar10 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,uVar10);
      uVar7 = *(uint *)(param_3 + -0xc);
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        puVar13 = (uint *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar10,uStack_38,uStack_34,uStack_30,uStack_2c,
                     puStack_28,uStack_24,uStack_20,uStack_1c);
        iVar6 = FUN_0ca42720(puVar5);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      *(uint *)(param_3 + -0xc) = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      uVar10 = param_3 - 0x10;
      puVar5[7] = puVar5[7] - uVar7;
      puVar4 = (uint *)(uVar10 + uVar7);
      puVar13 = (uint *)puVar4[1];
      if ((int)puVar13 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)((int)puVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar4 = uVar7;
        puVar4[1] = (uint)puVar13 | 2;
      }
      else {
        puVar13 = (uint *)((uint)puVar13 & 0xfffffffc);
        unaff_r6 = (uint *)((int)puVar4 + (int)puVar13);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint **)((int)puVar4 + (int)puVar13) != puVar13) goto LAB_0ca56cd8;
        uVar9 = puVar4[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar18 = puVar4[2];
        *(uint *)(uVar9 + 8) = uVar18;
        if (uVar18 != 0) {
          *(uint *)(uVar18 + 0xc) = puVar4[3];
        }
        uVar7 = uVar7 + (int)puVar13;
        *(uint *)(param_3 + -0xc) = *(uint *)(param_3 + -0xc) & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar4 = unaff_r6;
      }
      if (*(int *)(param_3 + -0xc) << 0x1e < 0) {
        uVar10 = uVar10 - *(uint *)(param_3 + -0x10);
        puVar13 = *(uint **)(uVar10 + 4);
        unaff_r6 = (uint *)((int)puVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 + -0x10) != ((uint)puVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = *(uint *)(uVar10 + 0xc);
        if (uVar9 == 0) goto LAB_0ca56d0c;
        iVar6 = *(int *)(uVar10 + 8);
        *(int *)(uVar9 + 8) = iVar6;
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(uVar10 + 0xc);
        }
        uVar7 = uVar7 + ((uint)puVar13 & 0xfffffffc);
        *(uint *)(uVar10 + 4) = *(uint *)(uVar10 + 4) & 3 | uVar7;
        *puVar4 = uVar7;
      }
      puVar4 = *(uint **)(uVar10 + 4);
      puVar15 = (uint *)((uint)puVar4 & 0xfffffffc);
      puVar13 = puVar4;
      if (puVar15 < (uint *)0x10) goto LAB_0ca56cec;
      puVar13 = (uint *)((int)puVar4 << 0x1f);
      if ((int)puVar13 < 0) goto LAB_0ca56cf8;
      if (puVar15 < (uint *)0x400000) {
        iVar11 = (0x1f - LZCOUNT((uint)puVar4 >> 4)) * 0x10;
        iVar6 = iVar11 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar11 = 0x120;
      }
      puVar13 = (uint *)(iVar11 + (int)puVar5);
      uVar22 = CONCAT44((uint *)(iVar6 + (int)puVar5),uVar10);
      puVar8 = (uint *)(iVar6 + (int)puVar5);
      puVar1 = (uint *)puVar13[0xd];
      if ((uint *)puVar13[0xd] == (uint *)0x0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar4 = puVar1;
        puVar13 = (uint *)puVar4[1];
        if ((puVar13 == (uint *)0x0) ||
           (puVar13 = (uint *)((uint)puVar13 & 0xfffffffc), puVar15 <= puVar13)) {
          puVar8[2] = uVar10;
          *(uint **)(uVar10 + 8) = puVar4;
          *(uint **)(uVar10 + 0xc) = puVar8;
          puVar4[3] = uVar10;
          goto LAB_0ca56be2;
        }
        puVar13 = (uint *)puVar4[2];
        puVar8 = puVar4;
        puVar1 = puVar13;
      } while (puVar13 != (uint *)0x0);
    }
    puVar4[2] = uVar10;
    *(uint **)(uVar10 + 8) = puVar13;
    *(uint **)(uVar10 + 0xc) = puVar4;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar5), (int)puVar4 < 0) {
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
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      uVar10 = (uint)uVar22;
      puVar13[0xd] = uVar10;
      *(uint *)(uVar10 + 8) = uVar9;
      *(int *)(uVar10 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar4;
}


