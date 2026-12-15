// FUN_0c4cdf78 @ 0xc4cdf78  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c4cdf78(int param_1,ushort *param_2)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  code *UNRECOVERED_JUMPTABLE;
  int iVar8;
  int iVar9;
  uint *unaff_r6;
  uint uVar10;
  uint *puVar11;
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
  
  FUN_0c514bc0(param_2);
  uVar7 = (uint)*param_2;
  uVar5 = uVar7 & 0xfff;
  if (uVar5 == 0xc) {
    iVar1 = 0;
    uStack_1c = (uint *)((uint)uStack_1c & 0xffffff);
    if ((int)uVar7 >> 0xc == 5) {
      iVar1 = *(int *)(param_2 + 2) + 4;
    }
    else if ((int)uVar7 >> 0xc == 4) {
      iVar1 = *(int *)(param_2 + 2);
    }
    uVar10 = FUN_0c4cdef0(param_1,iVar1,(int)&uStack_1c + 3);
    if (uStack_1c._3_1_ == '\x02') {
      uStack_28 = 0x19c;
      FUN_0ca4ef40(4,0,0x2cc2005c,0x2cc20044);
    }
    if (((*param_2 & 0xfff) != 0x33) || (uVar10 == 0)) {
      (**(code **)(**(int **)(param_1 + 0x30) + 0x50))
                (*(int **)(param_1 + 0x30),*param_2 & 0xfff,uVar10);
      goto LAB_0c4ce048;
    }
    puVar11 = (uint *)0x1;
LAB_0c4cdfae:
    iVar1 = func_0x0c597140(uVar10,0x2cc1bdbc);
    if ((iVar1 == 0) || (puVar2 = (uint *)func_0x0c597140(uVar10,0x2cd0f1e4), puVar2 == (uint *)0x0)
       ) {
LAB_0c4cdfbc:
      puVar2 = (uint *)(**(code **)(**(int **)(param_1 + 0x30) + 0x50))
                                 (*(int **)(param_1 + 0x30),*param_2 & 0xfff,uVar10);
    }
    if (puVar11 == (uint *)0x0) {
      return puVar2;
    }
LAB_0c4ce048:
    puVar11 = puRam20133f48;
    cVar17 = SCARRY4((int)&puStack_20,8);
    cVar16 = (int)&stack0xffffffe8 < 0;
    uVar5 = 0x20133f48;
    if (uVar10 == 0) {
      return puRam20133f48;
    }
    puVar2 = (uint *)&stack0xfffffff0;
    iVar1 = FUN_0ca57a5c();
    if (iVar1 == 0) {
      uVar14 = 0xca56dc5;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar1 = (int)((ulonglong)uVar18 >> 0x20);
      puVar4 = (uint *)uVar18;
      if (cVar16 != cVar17) goto code_r0x0ca56e66;
      puStack_20 = puVar11;
      puVar12 = &uStack_28;
      uVar7 = puVar4[1] & 0xfffffffc;
      uStack_28 = uVar5;
      uStack_24 = uVar10;
      uStack_1c = unaff_r6;
      if ((puVar4[1] & 1) == 0) {
        if (0xf < uVar7) {
          uVar10 = puVar4[3];
          puVar11 = *(uint **)(uVar10 + 8);
          if (puVar11 != puVar4) goto LAB_0ca56e2e;
          uVar10 = *(uint *)(uVar10 + 4);
          if (uVar7 < (uVar10 & 0xfffffffc)) goto LAB_0ca56e36;
          uVar10 = puVar11[2];
          if (uVar10 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar1 = (int)((ulonglong)uVar18 >> 0x20);
          *(uint *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + uVar7;
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
          puVar11 = *(uint **)((int)uVar18 + 4);
          if (*(uint **)(iVar1 + 0xc) < puVar11) {
            *(uint *)(iVar1 + 0xc) = uVar7;
          }
          return puVar11;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if (7 < uVar7) {
        puVar11 = (uint *)(*(int *)(iVar1 + 8) + 1);
        *(uint **)(iVar1 + 8) = puVar11;
        *(uint *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + uVar7;
        return puVar11;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        unaff_r6 = *(uint **)(uVar10 + 0xc);
        cVar16 = SBORROW4((int)unaff_r6,(int)puVar11);
        if (unaff_r6 == puVar11) {
          if (*(uint *)(uVar10 + 4) < 4) goto LAB_0ca56e04;
          uVar10 = *(uint *)(uVar10 + 4) & 0xfffffffc;
          cVar16 = SBORROW4(uVar10,uVar7);
          if (uVar7 <= uVar10) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar17 = '\0';
        uVar14 = 0xca56e63;
        uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
        puVar2 = puVar12;
        if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar1 = (int)((ulonglong)uVar18 >> 0x20);
        puVar4 = (uint *)uVar18;
        *(undefined4 *)((int)puVar2 + -4) = uVar14;
        *(uint **)((int)puVar2 + -8) = puVar2;
        *(uint **)((int)puVar2 + -0xc) = unaff_r6;
        *(uint **)((int)puVar2 + -0x10) = puVar11;
        *(uint *)((int)puVar2 + -0x14) = uVar10;
        puVar12 = (uint *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x4c) = 0;
        *(undefined4 *)((int)puVar2 + -0x48) = 0;
        *(undefined4 *)((int)puVar2 + -0x44) = 0;
        *(undefined4 *)((int)puVar2 + -0x40) = 0;
        *(undefined4 *)((int)puVar2 + -0x3c) = 0;
        *(undefined4 *)((int)puVar2 + -0x38) = 0;
        *(undefined4 *)((int)puVar2 + -0x50) = 0;
        FUN_0ca56f38(iVar1);
        FUN_0ca572b0(iVar1,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
        iVar8 = *(int *)(iVar1 + 0x14);
        *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
        iVar9 = *(int *)(iVar1 + 0x18);
        uVar14 = *(undefined4 *)(iVar1 + 0x164);
        *(int *)((int)puVar2 + -0x50) = iVar8 + 0x170;
        *(int *)((int)puVar2 + -0x38) = iVar9 + 0x170;
        FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar14);
        uVar7 = *(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c);
        cVar16 = SBORROW4(uVar7,*(uint *)((int)puVar2 + -0x50));
        *(int *)((int)puVar2 + -0x40) =
             *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
        *(int *)((int)puVar2 + -0x3c) =
             *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
        if (uVar7 == *(uint *)((int)puVar2 + -0x50)) {
          uVar5 = *(uint *)((int)puVar2 + -0x4c);
          uVar7 = *(uint *)((int)puVar2 + -0x48);
          uVar10 = *(uint *)((int)puVar2 + -0x44);
          *puVar4 = *(uint *)((int)puVar2 + -0x50);
          puVar4[1] = uVar5;
          puVar4[2] = uVar7;
          puVar4[3] = uVar10;
          uVar5 = *(uint *)((int)puVar2 + -0x3c);
          uVar7 = *(uint *)((int)puVar2 + -0x38);
          puVar4[4] = *(uint *)((int)puVar2 + -0x40);
          puVar4[5] = uVar5;
          puVar4[6] = uVar7;
          return puVar4;
        }
        uVar15 = 0xca56ef3;
        uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar11 = (uint *)0x0;
        uVar10 = 0;
        if (cVar16 == '\0') {
          *(undefined4 *)((int)puVar2 + -0x54) = uVar15;
          *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
          *(undefined4 *)((int)puVar2 + -0x5c) = 0;
          FUN_0ca5553c(uVar14,(undefined1 *)((int)puVar2 + -0x7c));
          *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
          *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
          *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
          *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
          *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
          puVar11 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar11;
        }
      } while( true );
    }
    if ((puVar11[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
      iVar1 = FUN_0ca42594(puVar11);
      if (iVar1 < 0) {
        uVar7 = 0;
        iVar1 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar11,uVar10);
        uVar7 = *(uint *)(uVar10 - 4);
        unaff_r6 = (uint *)(uVar7 & 1);
        if (unaff_r6 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          uVar5 = 0x2ce28000;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar10,uStack_38,uStack_34,uStack_30,uStack_2c
                       ,uStack_28,uStack_24,puStack_20,uStack_1c);
          iVar1 = FUN_0ca42720(puVar11);
          if (iVar1 < 0) goto LAB_0ca56cc4;
          puVar11 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar11;
        }
        *(uint *)(uVar10 - 4) = uVar7 & 0xfffffffe;
        uVar7 = uVar7 & 0xfffffffc;
        iVar1 = uVar10 - 8;
        puVar11[7] = puVar11[7] - uVar7;
        puVar2 = (uint *)(iVar1 + uVar7);
        uVar5 = puVar2[1];
        if ((int)(uVar5 << 0x1e) < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)(uVar5 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar2 = uVar7;
          puVar2[1] = uVar5 | 2;
        }
        else {
          uVar5 = uVar5 & 0xfffffffc;
          unaff_r6 = (uint *)((int)puVar2 + uVar5);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar2 + uVar5) != uVar5) goto LAB_0ca56cd8;
          uVar6 = puVar2[3];
          if (uVar6 == 0) goto LAB_0ca56d04;
          uVar13 = puVar2[2];
          *(uint *)(uVar6 + 8) = uVar13;
          if (uVar13 != 0) {
            *(uint *)(uVar13 + 0xc) = puVar2[3];
          }
          uVar7 = uVar7 + uVar5;
          *(uint *)(uVar10 - 4) = *(uint *)(uVar10 - 4) & 3 | uVar7;
          *unaff_r6 = uVar7;
          puVar2 = unaff_r6;
        }
        if (*(int *)(uVar10 - 4) << 0x1e < 0) {
          iVar1 = iVar1 - *(uint *)(uVar10 - 8);
          uVar5 = *(uint *)(iVar1 + 4);
          unaff_r6 = (uint *)(uVar5 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (*(uint *)(uVar10 - 8) != (uVar5 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar6 = *(uint *)(iVar1 + 0xc);
          if (uVar6 == 0) goto LAB_0ca56d0c;
          iVar8 = *(int *)(iVar1 + 8);
          *(int *)(uVar6 + 8) = iVar8;
          if (iVar8 != 0) {
            *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
          }
          uVar7 = uVar7 + (uVar5 & 0xfffffffc);
          *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 3 | uVar7;
          *puVar2 = uVar7;
        }
        uVar7 = *(uint *)(iVar1 + 4);
        uVar10 = uVar7 & 0xfffffffc;
        uVar5 = uVar7;
        if (uVar10 < 0x10) goto LAB_0ca56cec;
        uVar5 = uVar7 << 0x1f;
        if ((int)uVar5 < 0) goto LAB_0ca56cf8;
        if (uVar10 < 0x400000) {
          iVar9 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
          iVar8 = iVar9 + 0x2c;
        }
        else {
          iVar8 = 0x14c;
          iVar9 = 0x120;
        }
        uVar5 = iVar9 + (int)puVar11;
        uVar18 = CONCAT44(iVar8 + (int)puVar11,iVar1);
        uVar6 = iVar8 + (int)puVar11;
        uVar13 = *(uint *)(uVar5 + 0x34);
        if (*(uint *)(uVar5 + 0x34) == 0) {
          uVar6 = 0;
          goto LAB_0ca56d14;
        }
        do {
          uVar7 = uVar13;
          uVar5 = *(uint *)(uVar7 + 4);
          if ((uVar5 == 0) || (uVar5 = uVar5 & 0xfffffffc, uVar10 <= uVar5)) {
            *(int *)(uVar6 + 8) = iVar1;
            *(uint *)(iVar1 + 8) = uVar7;
            *(uint *)(iVar1 + 0xc) = uVar6;
            *(int *)(uVar7 + 0xc) = iVar1;
            goto LAB_0ca56be2;
          }
          uVar5 = *(uint *)(uVar7 + 8);
          uVar6 = uVar7;
          uVar13 = uVar5;
        } while (uVar5 != 0);
      }
      *(int *)(uVar7 + 8) = iVar1;
      *(uint *)(iVar1 + 8) = uVar5;
      *(uint *)(iVar1 + 0xc) = uVar7;
LAB_0ca56be2:
      while (puVar2 = (uint *)FUN_0ca42720(puVar11), (int)puVar2 < 0) {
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
        uVar6 = 0;
        FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
        FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
        uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar1 = (int)uVar18;
        *(int *)(uVar5 + 0x34) = iVar1;
        *(uint *)(iVar1 + 8) = uVar6;
        *(int *)(iVar1 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
      }
    }
    return puVar2;
  }
  if (uVar5 == 0x43) {
    iVar1 = FUN_0c4d4674(param_1);
    if ((int)(uint)*param_2 >> 0xc == 5) {
      iVar8 = *(int *)(param_2 + 2) + 4;
    }
    else if ((int)(uint)*param_2 >> 0xc == 4) {
      iVar8 = *(int *)(param_2 + 2);
    }
    else {
      iVar8 = 0;
    }
    piVar3 = (int *)FUN_0c516e28(iVar1 + 0x58,iVar8);
    if (piVar3 == (int *)0x0) {
      uVar7 = (uint)*param_2;
      uVar5 = uVar7 & 0xfff;
      goto LAB_0c4cdf98;
    }
    iVar1 = FUN_0c514db0(piVar3,0x43,0xb7);
    uVar7 = (uint)*param_2;
    if (iVar1 < 0) {
      uVar5 = uVar7 & 0xfff;
      goto LAB_0c4cdf98;
    }
    uVar5 = uVar7 & 0xfff;
    iVar8 = *piVar3 + iVar1 * 8;
    if (iVar8 == 0) goto LAB_0c4cdf98;
    iVar1 = (int)(uint)*(ushort *)(*piVar3 + iVar1 * 8) >> 0xc;
    if (iVar1 != 5) {
      if ((iVar1 != 4) || (uVar10 = *(uint *)(iVar8 + 4), uVar10 == 0)) goto LAB_0c4cdf98;
      if (uVar5 == 0x33) goto LAB_0c4cdfaa;
      goto LAB_0c4cdfdc;
    }
    iVar1 = *(int *)(iVar8 + 4);
joined_r0x0c4ce0d6:
    uVar10 = iVar1 + 4;
    if (uVar5 == 0x33) {
      iVar1 = func_0x0c597140(uVar10,0x2cc1bdbc);
      if (iVar1 == 0) {
        piVar3 = *(int **)(param_1 + 0x30);
        UNRECOVERED_JUMPTABLE = *(code **)(*piVar3 + 0x50);
        uVar5 = *param_2 & 0xfff;
        goto LAB_0c4cdfe4;
      }
      puVar11 = (uint *)func_0x0c597140(uVar10,0x2cd0f1e4);
      if (puVar11 != (uint *)0x0) {
        return puVar11;
      }
      goto LAB_0c4cdfbc;
    }
  }
  else {
LAB_0c4cdf98:
    if ((int)uVar7 >> 0xc == 5) {
      iVar1 = *(int *)(param_2 + 2);
      goto joined_r0x0c4ce0d6;
    }
    if ((int)uVar7 >> 0xc == 4) {
      uVar10 = *(uint *)(param_2 + 2);
      if ((uVar5 == 0x33) && (uVar10 != 0)) {
LAB_0c4cdfaa:
        puVar11 = (uint *)0x0;
        goto LAB_0c4cdfae;
      }
    }
    else {
      uVar10 = 0;
    }
  }
LAB_0c4cdfdc:
  piVar3 = *(int **)(param_1 + 0x30);
  UNRECOVERED_JUMPTABLE = *(code **)(*piVar3 + 0x50);
LAB_0c4cdfe4:
                    /* WARNING: Could not recover jumptable at 0x0c4cdfec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar11 = (uint *)(*UNRECOVERED_JUMPTABLE)(piVar3,uVar5,uVar10);
  return puVar11;
}


