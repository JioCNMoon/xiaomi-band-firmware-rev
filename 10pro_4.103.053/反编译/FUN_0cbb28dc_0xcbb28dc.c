// FUN_0cbb28dc @ 0xcbb28dc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbb28dc(undefined4 param_1,undefined4 param_2,int param_3,uint *param_4)

{
  uint uVar1;
  short sVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  short *psVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  undefined4 unaff_r4;
  short *psVar14;
  short *psVar15;
  uint *unaff_r6;
  uint *puVar16;
  uint *puVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  uint *puStack_20;
  
  uVar13 = (uint)(param_3 << 8) >> 0x18;
  if ((((piRam2014fb30 == (int *)0x0) ||
       (uVar6 = (uint)(param_3 << 0x10) >> 0x18, (uVar6 & 0x18) != 0)) ||
      (iVar5 = *(int *)(*piRam2014fb30 + ((uVar6 & 0x1f) + 2) * 4), iVar5 == 0)) ||
     (((*(uint *)(iVar5 + 8) & 0xff00) != 0x300 || (iVar10 = *(int *)(iVar5 + 0x18), iVar10 == 0))))
  {
    if (uVar13 != 2) {
      param_4 = param_4 + -1;
    }
    goto FUN_0ca56d98;
  }
  if (uVar13 != 2) {
    uVar6 = *(uint *)(iVar10 + 0x14);
    puVar4 = (uint *)(iVar10 + 8);
    uVar13 = *puVar4;
    if (uVar13 == uVar6) {
      if (uVar6 == 0) {
        *(uint **)(iVar10 + 0xc) = param_4;
      }
      param_4[-1] = uVar6;
      *puVar4 = (uint)param_4;
      return param_4;
    }
    if (uVar6 == 0) {
      if (*(int *)(iVar10 + 0xc) != 0) {
        *(uint **)(*(int *)(iVar10 + 0xc) + -4) = param_4;
        param_4[-1] = 0;
        goto LAB_0cb5fe52;
      }
    }
    else {
      if (uVar13 != 0) {
        do {
          uVar7 = *(uint *)(uVar13 - 4);
          if (uVar7 == uVar6) {
            *(uint **)(uVar13 - 4) = param_4;
            param_4[-1] = uVar6;
            return param_4;
          }
          uVar13 = uVar7;
        } while (uVar7 != 0);
        if (*(int *)(iVar10 + 0xc) == 0) {
          *puVar4 = (uint)param_4;
        }
        else {
          *(uint **)(*(int *)(iVar10 + 0xc) + -4) = param_4;
          param_4[-1] = 0;
        }
        *(uint **)(iVar10 + 0xc) = param_4;
        return param_4;
      }
      if (*(int *)(iVar10 + 0xc) != 0) {
        *(uint **)(*(int *)(iVar10 + 0xc) + -4) = param_4;
        param_4[-1] = 0;
        goto LAB_0cb5fe52;
      }
    }
    *puVar4 = (uint)param_4;
LAB_0cb5fe52:
    *(uint **)(iVar10 + 0xc) = param_4;
    return param_4;
  }
  cVar20 = *(char *)((int)param_4 + 2);
  if ((cVar20 == '\0') || (cVar20 == '\n')) {
    psVar8 = *(short **)(iVar10 + 0x14);
    psVar15 = psVar8;
    if (*(int *)(iVar10 + 0x10) == 0) {
      psVar15 = *(short **)(iVar10 + 0x18);
    }
    if (psVar15 != (short *)0x0) {
      do {
        psVar14 = psVar15;
        psVar15 = *(short **)(psVar14 + -2);
        if (psVar15 == (short *)0x0) {
          psVar8 = (short *)0x0;
          if (*(ushort *)(iVar10 + 2) < (ushort)(psVar14[2] + 1U)) goto LAB_0cbb29a6;
          break;
        }
      } while ((ushort)(*psVar15 - 1U) < (ushort)(psVar14[2] + 1U));
      *(undefined4 *)(iVar10 + 0x1c) = 0xcbb28dd;
      uStack_24 = (uint *)CONCAT22(CONCAT11(1,(char)((uint)param_3 >> 8)),(short)param_1);
      uStack_28 = 0xcbb28dd;
      FUN_0cb98b70(&uStack_28);
      *(short **)(iVar10 + 0x10) = psVar14;
      *(short **)(iVar10 + 0x14) = psVar15;
      goto FUN_0ca56d98;
    }
LAB_0cbb29a6:
    *(short **)(iVar10 + 0x14) = psVar8;
    *(undefined4 *)(iVar10 + 0x10) = 0;
    sVar2 = FUN_0cbb25d4(uVar6,param_1,iVar10);
    if (sVar2 == 0) goto FUN_0ca56d98;
    cVar20 = *(char *)((int)param_4 + 2);
  }
  FUN_0cbb2158(iVar5,cVar20);
FUN_0ca56d98:
  puVar4 = puRam20133f48;
  cVar21 = SCARRY4((int)&uStack_28,0xc);
  cVar20 = (int)&stack0xffffffe4 < 0;
  uVar13 = 0x20133f48;
  if (param_4 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar18 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar22 >> 0x20);
    puVar16 = (uint *)uVar22;
    if (cVar20 != cVar21) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    puVar17 = &uStack_28;
    puVar11 = (uint *)(puVar16[1] & 0xfffffffc);
    uStack_28 = uVar13;
    uStack_24 = param_4;
    if ((puVar16[1] & 1) == 0) {
      if ((uint *)0xf < puVar11) {
        param_4 = (uint *)puVar16[3];
        puVar4 = (uint *)param_4[2];
        if (puVar4 != puVar16) goto LAB_0ca56e2e;
        param_4 = (uint *)param_4[1];
        if (puVar11 < (uint *)((uint)param_4 & 0xfffffffc)) goto LAB_0ca56e36;
        param_4 = (uint *)puVar4[2];
        if (param_4 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar22 >> 0x20);
        *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)puVar11;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar4 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar4) {
          *(uint **)(iVar5 + 0xc) = puVar11;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar11) {
      puVar4 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar4;
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)puVar11;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_4[3];
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (param_4[1] < 4) goto LAB_0ca56e04;
        param_4 = (uint *)(param_4[1] & 0xfffffffc);
        cVar20 = SBORROW4((int)param_4,(int)puVar11);
        if (puVar11 <= param_4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar18 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar17;
      if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar22 >> 0x20);
      puVar16 = (uint *)uVar22;
      *(undefined4 *)((int)puVar3 + -4) = uVar18;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar4;
      *(uint **)((int)puVar3 + -0x14) = param_4;
      puVar17 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar10 = *(int *)(iVar5 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar5 + 0x18);
      uVar18 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar10 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar18);
      puVar11 = (uint *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar20 = SBORROW4((int)puVar11,(int)*(uint **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (puVar11 == *(uint **)((int)puVar3 + -0x50)) {
        uVar13 = *(uint *)((int)puVar3 + -0x4c);
        uVar6 = *(uint *)((int)puVar3 + -0x48);
        uVar7 = *(uint *)((int)puVar3 + -0x44);
        *puVar16 = *(uint *)((int)puVar3 + -0x50);
        puVar16[1] = uVar13;
        puVar16[2] = uVar6;
        puVar16[3] = uVar7;
        uVar13 = *(uint *)((int)puVar3 + -0x3c);
        uVar6 = *(uint *)((int)puVar3 + -0x38);
        puVar16[4] = *(uint *)((int)puVar3 + -0x40);
        puVar16[5] = uVar13;
        puVar16[6] = uVar6;
        return puVar16;
      }
      uVar19 = 0xca56ef3;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      param_4 = (uint *)0x0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar19;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar18,(undefined1 *)((int)puVar3 + -0x7c));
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
        uVar13 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_4,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,unaff_r4);
        iVar5 = FUN_0ca42720(puVar4);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      param_4[-1] = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      puVar3 = param_4 + -2;
      puVar4[7] = puVar4[7] - uVar6;
      puVar16 = (uint *)((int)puVar3 + uVar6);
      uVar13 = puVar16[1];
      if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar16 = uVar6;
        puVar16[1] = uVar13 | 2;
      }
      else {
        uVar13 = uVar13 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar16 + uVar13);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar16 + uVar13) != uVar13) goto LAB_0ca56cd8;
        uVar7 = puVar16[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar9 = puVar16[2];
        *(uint *)(uVar7 + 8) = uVar9;
        if (uVar9 != 0) {
          *(uint *)(uVar9 + 0xc) = puVar16[3];
        }
        uVar6 = uVar6 + uVar13;
        param_4[-1] = param_4[-1] & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar16 = unaff_r6;
      }
      if ((int)(param_4[-1] << 0x1e) < 0) {
        puVar3 = (uint *)((int)puVar3 - param_4[-2]);
        uVar13 = puVar3[1];
        unaff_r6 = (uint *)(uVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_4[-2] != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = puVar3[3];
        if (uVar7 == 0) goto LAB_0ca56d0c;
        uVar9 = puVar3[2];
        *(uint *)(uVar7 + 8) = uVar9;
        if (uVar9 != 0) {
          *(uint *)(uVar9 + 0xc) = puVar3[3];
        }
        uVar6 = uVar6 + (uVar13 & 0xfffffffc);
        puVar3[1] = puVar3[1] & 3 | uVar6;
        *puVar16 = uVar6;
      }
      uVar6 = puVar3[1];
      uVar7 = uVar6 & 0xfffffffc;
      uVar13 = uVar6;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar13 = uVar6 << 0x1f;
      if ((int)uVar13 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar5 = iVar10 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar10 = 0x120;
      }
      uVar13 = iVar10 + (int)puVar4;
      uVar22 = CONCAT44(iVar5 + (int)puVar4,puVar3);
      uVar9 = iVar5 + (int)puVar4;
      uVar1 = *(uint *)(uVar13 + 0x34);
      if (*(uint *)(uVar13 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar1;
        uVar13 = *(uint *)(uVar6 + 4);
        if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar7 <= uVar13)) {
          *(uint **)(uVar9 + 8) = puVar3;
          puVar3[2] = uVar6;
          puVar3[3] = uVar9;
          *(uint **)(uVar6 + 0xc) = puVar3;
          goto LAB_0ca56be2;
        }
        uVar13 = *(uint *)(uVar6 + 8);
        uVar9 = uVar6;
        uVar1 = uVar13;
      } while (uVar13 != 0);
    }
    *(uint **)(uVar6 + 8) = puVar3;
    puVar3[2] = uVar13;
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
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar22;
      *(int *)(uVar13 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar7;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar3;
}


