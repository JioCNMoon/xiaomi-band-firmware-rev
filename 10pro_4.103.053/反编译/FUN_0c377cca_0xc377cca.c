// FUN_0c377cca @ 0xc377cca  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c377cca(byte *param_1,int param_2,int param_3)

{
  uint **ppuVar1;
  int *piVar2;
  uint **ppuVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint **ppuVar8;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  uint **ppuVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  undefined4 unaff_r4;
  uint **ppuVar15;
  uint *unaff_r6;
  uint **ppuVar16;
  uint ***pppuVar17;
  uint ***pppuVar18;
  undefined4 uVar19;
  uint uVar20;
  undefined4 uVar21;
  char cVar22;
  char cVar23;
  undefined8 uVar24;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint **ppuStack_28;
  uint **ppuStack_24;
  uint *puStack_20;
  uint uStack_1c;
  
  ppuVar3 = (uint **)ps_record_2(1,param_2 + 4);
  if (ppuVar3 == (uint **)0x0) {
    return (uint *)0x0;
  }
  func_0x0c595e30(ppuVar3 + 2,param_1 + 4,(uint *)(param_3 + -4));
  *ppuVar3 = (uint *)(param_3 + -4);
  puVar4 = (uint *)FUN_0c379090();
  if (puVar4 == (uint *)0x0) {
    return (uint *)0x0;
  }
  uVar11 = ((uint)*param_1 << 0x1a) >> 0x1d;
  if (uVar11 == 2) {
    ppuVar16 = (uint **)0x2cc079b4;
    *(undefined1 *)(puVar4 + 0x603) = 1;
    FUN_0c279a58(puVar4 + 0x604);
    iVar5 = FUN_0c3788e4(0x2cc079b4);
    if (iVar5 != 0) {
LAB_0c377d32:
      uStack_1c = *param_1 & 7;
      ppuStack_28 = ppuVar3;
      (**(code **)(*(int *)(iVar5 + 0xc) + 4))(&uStack_1c,0,ppuVar16);
      puVar4 = (uint *)FUN_0c279a74(puVar4 + 0x604);
      return puVar4;
    }
    FUN_0c279a74(puVar4 + 0x604);
    ppuStack_28 = (uint **)0x7d;
  }
  else {
    if (uVar11 != 3) {
      if (uVar11 == 1) {
        uVar11 = *param_1 & 7;
        if (uVar11 == 1) {
          FUN_0c3790c4(ppuVar3);
        }
        else {
          if (uVar11 != 2) {
            return puVar4;
          }
          ppuVar16 = (uint **)(uint)*(byte *)(ppuVar3 + 2);
          puVar4 = puVar4 + 0x604;
          FUN_0c279a58(puVar4);
          iVar5 = FUN_0c378b64(ppuVar16);
          if (iVar5 == 0) {
            FUN_0c279a74(puVar4);
            ppuStack_28 = (uint **)0x92;
            ppuStack_24 = ppuVar16;
            FUN_0ca4ef40(4,0,0x2cc085b8,0x2cda2d9c);
          }
          else {
            iVar6 = FUN_0c3788e4(*(undefined4 *)(iVar5 + 0x18));
            if (iVar6 != 0) {
              ppuVar3[1] = (uint *)((int)ppuVar3[1] + 1);
              *ppuVar3 = (uint *)((int)*ppuVar3 + -1);
              ppuStack_28 = ppuVar3;
              (**(code **)(*(int *)(iVar6 + 0xc) + 4))
                        (0,*(undefined4 *)(iVar5 + 0x14),*(undefined4 *)(iVar5 + 0x18),ppuVar16);
              iVar5 = FUN_0ca4598c(puVar4);
              if (iVar5 == 0) {
                return (uint *)0x0;
              }
              FUN_0ca3dfe4(0x2cbe504c,0x19f,0);
              *(undefined4 *)(extraout_r1 * 2) = unaff_r4;
              iVar5 = FUN_0ca45a54();
              if (iVar5 == 0) {
                return (uint *)0x0;
              }
              FUN_0ca3dfe4(0x2cbe504c,0x1a5,0);
              *(undefined4 *)(extraout_r1_00 * 2) = unaff_r4;
              iVar5 = FUN_0ca4598c();
              if (iVar5 == 0) {
                return (uint *)0x0;
              }
              uVar11 = 0xc279ac5;
              FUN_0ca3dfe4(0x2cbe504c,0x1b9,0);
              *(undefined4 *)(extraout_r1_01 * 2) = unaff_r4;
              puStack_20 = (uint *)&stack0xffffffe8;
              uStack_1c = uVar11;
              iVar5 = FUN_0ca458ec();
              if (iVar5 == 0) {
                return (uint *)0x0;
              }
              uVar19 = 0xc279ae1;
              uVar24 = FUN_0ca3dfe4(0x2cbe504c,0x1bf,0);
              iVar5 = (int)((ulonglong)uVar24 >> 0x20);
              *(undefined4 *)(iVar5 * 2) = unaff_r4;
              ppuStack_28 = &puStack_20;
              ppuStack_24 = (uint **)uVar19;
              iVar5 = FUN_0ca461b4((int)uVar24,0,iVar5);
              if (iVar5 == 0) {
                return (uint *)0x0;
              }
              piVar2 = (int *)FUN_0ca40254();
              return (uint *)-*piVar2;
            }
            FUN_0c279a74(puVar4);
            ppuStack_24 = *(uint ***)(iVar5 + 0x18);
            ppuStack_28 = (uint **)0x99;
            FUN_0ca4ef40(4,0,0x2cc085e0,0x2cda2d9c);
          }
        }
      }
      goto LAB_0c377d70;
    }
    ppuVar16 = (uint **)0x2cc07904;
    FUN_0c279a58(puVar4 + 0x604);
    iVar5 = FUN_0c3788e4(0x2cc07904);
    if (iVar5 != 0) goto LAB_0c377d32;
    FUN_0c279a74(puVar4 + 0x604);
    ppuStack_28 = (uint **)0x6a;
  }
  ppuStack_24 = ppuVar16;
  FUN_0ca4ef40(4,0,0x2cc08584,0x2cda2d9c);
LAB_0c377d70:
  puVar4 = puRam20133f48;
  cVar23 = SCARRY4((int)&puStack_20,8);
  cVar22 = (int)&stack0xffffffe8 < 0;
  ppuVar16 = (uint **)0x20133f48;
  if (ppuVar3 == (uint **)0x0) {
    return puRam20133f48;
  }
  pppuVar18 = (uint ***)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar19 = 0xca56dc5;
    uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar24 >> 0x20);
    puVar7 = (uint *)uVar24;
    if (cVar22 != cVar23) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    pppuVar17 = &ppuStack_28;
    ppuVar8 = (uint **)(puVar7[1] & 0xfffffffc);
    ppuStack_28 = ppuVar16;
    ppuStack_24 = ppuVar3;
    if ((puVar7[1] & 1) == 0) {
      if ((uint **)0xf < ppuVar8) {
        ppuVar3 = (uint **)puVar7[3];
        puVar4 = ppuVar3[2];
        if (puVar4 != puVar7) goto LAB_0ca56e2e;
        ppuVar3 = (uint **)ppuVar3[1];
        if (ppuVar8 < (uint **)((uint)ppuVar3 & 0xfffffffc)) goto LAB_0ca56e36;
        ppuVar3 = (uint **)puVar4[2];
        if (ppuVar3 != (uint **)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar24 >> 0x20);
        *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)ppuVar8;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar4 = *(uint **)((int)uVar24 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar4) {
          *(uint ***)(iVar5 + 0xc) = ppuVar8;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint **)0x7 < ppuVar8) {
      puVar4 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar4;
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)ppuVar8;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = ppuVar3[3];
      cVar22 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (ppuVar3[1] < (uint *)0x4) goto LAB_0ca56e04;
        ppuVar3 = (uint **)((uint)ppuVar3[1] & 0xfffffffc);
        cVar22 = SBORROW4((int)ppuVar3,(int)ppuVar8);
        if (ppuVar8 <= ppuVar3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar23 = '\0';
      uVar19 = 0xca56e63;
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94);
      pppuVar18 = pppuVar17;
      if (cVar23 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar24 >> 0x20);
      puVar7 = (uint *)uVar24;
      *(undefined4 *)((int)pppuVar18 + -4) = uVar19;
      *(uint ****)((int)pppuVar18 + -8) = pppuVar18;
      *(uint **)((int)pppuVar18 + -0xc) = unaff_r6;
      *(uint **)((int)pppuVar18 + -0x10) = puVar4;
      *(uint ***)((int)pppuVar18 + -0x14) = ppuVar3;
      pppuVar17 = (uint ***)((int)pppuVar18 + -0x50);
      *(undefined4 *)((int)pppuVar18 + -0x4c) = 0;
      *(undefined4 *)((int)pppuVar18 + -0x48) = 0;
      *(undefined4 *)((int)pppuVar18 + -0x44) = 0;
      *(undefined4 *)((int)pppuVar18 + -0x40) = 0;
      *(undefined4 *)((int)pppuVar18 + -0x3c) = 0;
      *(undefined4 *)((int)pppuVar18 + -0x38) = 0;
      *(undefined4 *)((int)pppuVar18 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)pppuVar18 + -0x50));
      iVar6 = *(int *)(iVar5 + 0x14);
      *(int *)((int)pppuVar18 + -0x40) = *(int *)((int)pppuVar18 + -0x40) + 0x170;
      iVar13 = *(int *)(iVar5 + 0x18);
      uVar19 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)pppuVar18 + -0x50) = iVar6 + 0x170;
      *(int *)((int)pppuVar18 + -0x38) = iVar13 + 0x170;
      FUN_0ca56148((undefined1 *)((int)pppuVar18 + -0x34),uVar19);
      ppuVar8 = (uint **)(*(int *)((int)pppuVar18 + -0x40) + *(int *)((int)pppuVar18 + -0x3c));
      cVar22 = SBORROW4((int)ppuVar8,(int)*(uint ***)((int)pppuVar18 + -0x50));
      *(int *)((int)pppuVar18 + -0x40) =
           *(int *)((int)pppuVar18 + -0x40) - *(int *)((int)pppuVar18 + -0x20);
      *(int *)((int)pppuVar18 + -0x3c) =
           *(int *)((int)pppuVar18 + -0x20) + *(int *)((int)pppuVar18 + -0x3c);
      if (ppuVar8 == *(uint ***)((int)pppuVar18 + -0x50)) {
        uVar11 = *(uint *)((int)pppuVar18 + -0x4c);
        uVar20 = *(uint *)((int)pppuVar18 + -0x48);
        uVar14 = *(uint *)((int)pppuVar18 + -0x44);
        *puVar7 = *(uint *)((int)pppuVar18 + -0x50);
        puVar7[1] = uVar11;
        puVar7[2] = uVar20;
        puVar7[3] = uVar14;
        uVar11 = *(uint *)((int)pppuVar18 + -0x3c);
        uVar20 = *(uint *)((int)pppuVar18 + -0x38);
        puVar7[4] = *(uint *)((int)pppuVar18 + -0x40);
        puVar7[5] = uVar11;
        puVar7[6] = uVar20;
        return puVar7;
      }
      uVar21 = 0xca56ef3;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      ppuVar3 = (uint **)0x0;
      if (cVar22 == '\0') {
        *(undefined4 *)((int)pppuVar18 + -0x54) = uVar21;
        *(undefined1 **)((int)pppuVar18 + -0x58) = (undefined1 *)((int)pppuVar18 + -0x50);
        *(undefined4 *)((int)pppuVar18 + -0x5c) = 0;
        FUN_0ca5553c(uVar19,(undefined1 *)((int)pppuVar18 + -0x7c));
        *(undefined4 *)((int)pppuVar18 + -0x88) = *(undefined4 *)((int)pppuVar18 + -0x6c);
        *(undefined4 *)((int)pppuVar18 + -0x8c) = *(undefined4 *)((int)pppuVar18 + -0x78);
        *(undefined4 *)((int)pppuVar18 + -0x90) = *(undefined4 *)((int)pppuVar18 + -0x74);
        *(undefined4 *)((int)pppuVar18 + -0x94) = *(undefined4 *)((int)pppuVar18 + -0x7c);
        *(undefined4 *)((int)pppuVar18 + -0x98) = *(undefined4 *)((int)pppuVar18 + -0x70);
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  if ((puVar4[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
    iVar5 = FUN_0ca42594(puVar4);
    if (iVar5 < 0) {
      ppuVar3 = (uint **)0x0;
      ppuVar8 = (uint **)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,ppuVar3);
      puVar7 = ppuVar3[-1];
      unaff_r6 = (uint *)((uint)puVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        ppuVar16 = (uint **)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,ppuVar3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     ppuStack_28,ppuStack_24,puStack_20,uStack_1c);
        iVar5 = FUN_0ca42720(puVar4);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      ppuVar3[-1] = (uint *)((uint)puVar7 & 0xfffffffe);
      uVar11 = (uint)puVar7 & 0xfffffffc;
      ppuVar8 = ppuVar3 + -2;
      puVar4[7] = puVar4[7] - uVar11;
      puVar7 = (uint *)((int)ppuVar8 + uVar11);
      ppuVar16 = (uint **)puVar7[1];
      if ((int)ppuVar16 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)((int)ppuVar16 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar7 = uVar11;
        puVar7[1] = (uint)ppuVar16 | 2;
      }
      else {
        ppuVar16 = (uint **)((uint)ppuVar16 & 0xfffffffc);
        unaff_r6 = (uint *)((int)puVar7 + (int)ppuVar16);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint ***)((int)puVar7 + (int)ppuVar16) != ppuVar16) goto LAB_0ca56cd8;
        puVar10 = (uint *)puVar7[3];
        if (puVar10 == (uint *)0x0) goto LAB_0ca56d04;
        uVar20 = puVar7[2];
        puVar10[2] = uVar20;
        if (uVar20 != 0) {
          *(uint *)(uVar20 + 0xc) = puVar7[3];
        }
        uVar11 = uVar11 + (int)ppuVar16;
        ppuVar3[-1] = (uint *)((uint)ppuVar3[-1] & 3 | uVar11);
        *unaff_r6 = uVar11;
        puVar7 = unaff_r6;
      }
      if ((int)ppuVar3[-1] << 0x1e < 0) {
        ppuVar8 = (uint **)((int)ppuVar8 - (int)ppuVar3[-2]);
        ppuVar16 = (uint **)ppuVar8[1];
        unaff_r6 = (uint *)((int)ppuVar16 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (ppuVar3[-2] != (uint *)((uint)ppuVar16 & 0xfffffffc)) goto LAB_0ca56ce2;
        puVar10 = ppuVar8[3];
        if (puVar10 == (uint *)0x0) goto LAB_0ca56d0c;
        puVar12 = ppuVar8[2];
        puVar10[2] = (uint)puVar12;
        if (puVar12 != (uint *)0x0) {
          puVar12[3] = (uint)ppuVar8[3];
        }
        uVar11 = uVar11 + (int)((uint)ppuVar16 & 0xfffffffc);
        ppuVar8[1] = (uint *)((uint)ppuVar8[1] & 3 | uVar11);
        *puVar7 = uVar11;
      }
      ppuVar3 = (uint **)ppuVar8[1];
      ppuVar15 = (uint **)((uint)ppuVar3 & 0xfffffffc);
      ppuVar16 = ppuVar3;
      if (ppuVar15 < (uint **)0x10) goto LAB_0ca56cec;
      ppuVar16 = (uint **)((int)ppuVar3 << 0x1f);
      if ((int)ppuVar16 < 0) goto LAB_0ca56cf8;
      if (ppuVar15 < (uint **)0x400000) {
        iVar6 = (0x1f - LZCOUNT((uint)ppuVar3 >> 4)) * 0x10;
        iVar5 = iVar6 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar6 = 0x120;
      }
      ppuVar16 = (uint **)(iVar6 + (int)puVar4);
      uVar24 = CONCAT44((uint **)(iVar5 + (int)puVar4),ppuVar8);
      ppuVar9 = (uint **)(iVar5 + (int)puVar4);
      ppuVar1 = (uint **)ppuVar16[0xd];
      if ((uint **)ppuVar16[0xd] == (uint **)0x0) {
        puVar10 = (uint *)0x0;
        goto LAB_0ca56d14;
      }
      do {
        ppuVar3 = ppuVar1;
        ppuVar16 = (uint **)ppuVar3[1];
        if ((ppuVar16 == (uint **)0x0) ||
           (ppuVar16 = (uint **)((uint)ppuVar16 & 0xfffffffc), ppuVar15 <= ppuVar16)) {
          ppuVar9[2] = (uint *)ppuVar8;
          ppuVar8[2] = (uint *)ppuVar3;
          ppuVar8[3] = (uint *)ppuVar9;
          ppuVar3[3] = (uint *)ppuVar8;
          goto LAB_0ca56be2;
        }
        ppuVar16 = (uint **)ppuVar3[2];
        ppuVar9 = ppuVar3;
        ppuVar1 = ppuVar16;
      } while (ppuVar16 != (uint **)0x0);
    }
    ppuVar3[2] = (uint *)ppuVar8;
    ppuVar8[2] = (uint *)ppuVar16;
    ppuVar8[3] = (uint *)ppuVar3;
LAB_0ca56be2:
    while (puVar7 = (uint *)FUN_0ca42720(puVar4), (int)puVar7 < 0) {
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
      puVar10 = (uint *)0x0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      puVar7 = (uint *)uVar24;
      ppuVar16[0xd] = puVar7;
      puVar7[2] = (uint)puVar10;
      puVar7[3] = (uint)((ulonglong)uVar24 >> 0x20);
    }
  }
  return puVar7;
}


