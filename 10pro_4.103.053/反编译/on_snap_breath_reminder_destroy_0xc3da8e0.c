// on_snap_breath_reminder_destroy @ 0xc3da8e0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * on_snap_breath_reminder_destroy(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  undefined4 unaff_r4;
  int *piVar14;
  uint *unaff_r6;
  uint *puVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  char cVar19;
  bool bVar20;
  char cVar21;
  undefined8 uVar22;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int *piStack_24;
  uint *puStack_20;
  undefined1 auStack_10 [4];
  
  piVar2 = (int *)FUN_0c3a09a0(param_2);
  if (piVar2 == (int *)0x0) {
    return (uint *)0x0;
  }
  piVar12 = (int *)*piVar2;
  piVar14 = (int *)*piVar12;
  while (bVar20 = piVar12 != piVar2, piVar13 = piVar12, piVar12 = piVar14, bVar20) {
    while ((char)piVar13[5] == '\0') {
      if (piVar13[3] != 0) {
        FUN_0c3a067c();
      }
      FUN_0ca57f88(piVar13);
      bVar20 = piVar2 == piVar12;
      piVar13 = piVar12;
      piVar12 = (int *)*piVar12;
      if (bVar20) goto LAB_0c3da89a;
    }
    FUN_0c3da688(1,0x2cc19e5c,0x2cc19f1c,0x10b);
    piVar14 = (int *)*piVar12;
  }
LAB_0c3da89a:
  if (piVar2[6] != 0) {
    iVar3 = FUN_0c281358(piVar2[6],0,piVar2);
    if (iVar3 != 0) {
      uStack_28 = 0x115;
      puVar5 = (uint *)FUN_0c3da664(3,0x2cc19e88,0x2cc19f1c);
      return puVar5;
    }
    FUN_0c2813c4(piVar2[6]);
  }
  puVar5 = puRam20133f48;
  cVar21 = SCARRY4((int)&puStack_20,4);
  cVar19 = (int)&stack0xffffffe4 < 0;
  uVar11 = 0x20133f48;
  if (piVar2 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)auStack_10;
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar17 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar22 >> 0x20);
    puVar6 = (uint *)uVar22;
    if (cVar19 != cVar21) goto code_r0x0ca56e66;
    puStack_20 = puVar5;
    puVar15 = &uStack_28;
    piVar12 = (int *)(puVar6[1] & 0xfffffffc);
    uStack_28 = uVar11;
    piStack_24 = piVar2;
    if ((puVar6[1] & 1) == 0) {
      if ((int *)0xf < piVar12) {
        piVar2 = (int *)puVar6[3];
        puVar5 = (uint *)piVar2[2];
        if (puVar5 != puVar6) goto LAB_0ca56e2e;
        piVar2 = (int *)piVar2[1];
        if (piVar12 < (int *)((uint)piVar2 & 0xfffffffc)) goto LAB_0ca56e36;
        piVar2 = (int *)puVar5[2];
        if (piVar2 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar22 >> 0x20);
        *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)piVar12;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar5 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar5) {
          *(int **)(iVar3 + 0xc) = piVar12;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar12) {
      puVar5 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar5;
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)piVar12;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)piVar2[3];
      cVar19 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if ((uint)piVar2[1] < 4) goto LAB_0ca56e04;
        piVar2 = (int *)(piVar2[1] & 0xfffffffc);
        cVar19 = SBORROW4((int)piVar2,(int)piVar12);
        if (piVar12 <= piVar2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar17 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar15;
      if (cVar21 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar22 >> 0x20);
      puVar6 = (uint *)uVar22;
      *(undefined4 *)((int)puVar4 + -4) = uVar17;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar5;
      *(int **)((int)puVar4 + -0x14) = piVar2;
      puVar15 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar9 = *(int *)(iVar3 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar3 + 0x18);
      uVar17 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar9 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar17);
      piVar12 = (int *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
      cVar19 = SBORROW4((int)piVar12,(int)*(int **)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (piVar12 == *(int **)((int)puVar4 + -0x50)) {
        uVar11 = *(uint *)((int)puVar4 + -0x4c);
        uVar7 = *(uint *)((int)puVar4 + -0x48);
        uVar8 = *(uint *)((int)puVar4 + -0x44);
        *puVar6 = *(uint *)((int)puVar4 + -0x50);
        puVar6[1] = uVar11;
        puVar6[2] = uVar7;
        puVar6[3] = uVar8;
        uVar11 = *(uint *)((int)puVar4 + -0x3c);
        uVar7 = *(uint *)((int)puVar4 + -0x38);
        puVar6[4] = *(uint *)((int)puVar4 + -0x40);
        puVar6[5] = uVar11;
        puVar6[6] = uVar7;
        return puVar6;
      }
      uVar18 = 0xca56ef3;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      piVar2 = (int *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)puVar4 + -0x54) = uVar18;
        *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x5c) = 0;
        FUN_0ca5553c(uVar17,(undefined1 *)((int)puVar4 + -0x7c));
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
    iVar3 = FUN_0ca42594(puVar5);
    if (iVar3 < 0) {
      uVar7 = 0;
      piVar12 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,piVar2);
      uVar7 = piVar2[-1];
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar11 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar2,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,piStack_24,puStack_20,unaff_r4);
        iVar3 = FUN_0ca42720(puVar5);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      piVar2[-1] = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      piVar12 = piVar2 + -2;
      puVar5[7] = puVar5[7] - uVar7;
      puVar4 = (uint *)((int)piVar12 + uVar7);
      uVar11 = puVar4[1];
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar4 = uVar7;
        puVar4[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar4 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar4 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar8 = puVar4[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar16 = puVar4[2];
        *(uint *)(uVar8 + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar4[3];
        }
        uVar7 = uVar7 + uVar11;
        piVar2[-1] = piVar2[-1] & 3U | uVar7;
        *unaff_r6 = uVar7;
        puVar4 = unaff_r6;
      }
      if (piVar2[-1] << 0x1e < 0) {
        piVar12 = (int *)((int)piVar12 - piVar2[-2]);
        uVar11 = piVar12[1];
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (piVar2[-2] != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = piVar12[3];
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar3 = piVar12[2];
        *(int *)(uVar8 + 8) = iVar3;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 0xc) = piVar12[3];
        }
        uVar7 = uVar7 + (uVar11 & 0xfffffffc);
        piVar12[1] = piVar12[1] & 3U | uVar7;
        *puVar4 = uVar7;
      }
      uVar7 = piVar12[1];
      uVar8 = uVar7 & 0xfffffffc;
      uVar11 = uVar7;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar7 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar3 = iVar9 + 0x2c;
      }
      else {
        iVar3 = 0x14c;
        iVar9 = 0x120;
      }
      uVar11 = iVar9 + (int)puVar5;
      uVar22 = CONCAT44(iVar3 + (int)puVar5,piVar12);
      uVar16 = iVar3 + (int)puVar5;
      uVar1 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar1;
        uVar11 = *(uint *)(uVar7 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar8 <= uVar11)) {
          *(int **)(uVar16 + 8) = piVar12;
          piVar12[2] = uVar7;
          piVar12[3] = uVar16;
          *(int **)(uVar7 + 0xc) = piVar12;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar7 + 8);
        uVar16 = uVar7;
        uVar1 = uVar11;
      } while (uVar11 != 0);
    }
    *(int **)(uVar7 + 8) = piVar12;
    piVar12[2] = uVar11;
    piVar12[3] = uVar7;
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
      uVar8 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar3 = (int)uVar22;
      *(int *)(uVar11 + 0x34) = iVar3;
      *(uint *)(iVar3 + 8) = uVar8;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar4;
}


