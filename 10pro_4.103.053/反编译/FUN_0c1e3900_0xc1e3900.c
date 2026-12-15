// FUN_0c1e3900 @ 0xc1e3900  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c1e3900(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  uint *puVar7;
  uint *puVar8;
  int extraout_r1;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint *unaff_r6;
  uint *puVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  int *piStack_60;
  uint uStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_28;
  int *piStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  undefined1 *puStack_18;
  
  uVar12 = (uint)*(ushort *)(param_3 + 4);
  if (uVar12 == 0xffff) {
    uVar12 = FUN_0c1daefc();
  }
  if ((uint *)(uint)*(ushort *)(param_3 + 6) == (uint *)0x2) {
    iVar2 = FUN_0c1daf90();
    if (iVar2 << 0x14 < 0) {
      uStack_28 = (uint)**(ushort **)(param_3 + 8);
      iStack_3c = FUN_0cab4ccc(uVar12,*(ushort **)(param_3 + 8) + 1,uStack_28,&UNK_0c1e39e5);
      if (iStack_3c == 0) {
        return (uint *)0x0;
      }
    }
    else {
      piStack_24 = (int *)0x2cd78e80;
      uStack_28 = 0x2cbceae8;
      FUN_0ca4ef40(3,0,0x2cbceb2c,0x2cbcb8a4);
      iStack_3c = -1;
    }
  }
  else {
    piStack_24 = (int *)0x2cd78e80;
    uStack_28 = 0x2cbceae8;
    puStack_20 = (uint *)0x2;
    puStack_1c = (uint *)(uint)*(ushort *)(param_3 + 6);
    FUN_0ca4ef40(3,0,0x2cbceaf0,0x2cbcb8a4);
    iStack_3c = -1;
  }
  uVar9 = 0;
  uStack_40 = (uint *)CONCAT22(3,(short)uVar12);
  iVar2 = FUN_0c913260(0x13,0x15,&uStack_40);
  if (iVar2 == 0) {
    return (uint *)0x0;
  }
  piVar3 = (int *)FUN_0ca57fd4(4);
  if (piVar3 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbcea80,0x33);
    uStack_5c = uVar9 >> 0x10;
    puVar7 = (uint *)(uint)*(ushort *)((int)piVar3 + (int)&uStack_40);
    iStack_64 = iVar2;
    piStack_60 = &uStack_38;
    puStack_58 = &uStack_40;
    if (extraout_r1 + -0xbd != 0) {
      puVar7 = (uint *)FUN_0ca4ef40(3,0,0x2cbcec94,0x2cbcb8a4,0x2cbcec48,0x2cd78f20,piVar3,
                                    extraout_r1 + -0xbd);
      return puVar7;
    }
    if ((int)piVar3 << 0x1f < 0) {
      puVar7 = (uint *)FUN_0ca28e80(uRam200cecf0,uRam200cedb8,uRam200cecf4);
      if ((int)puVar7 < 1) {
        return puVar7;
      }
      if ((cRam200cedd0 != '\0') && (puVar7 + -0x43 < (uint *)0x2f5)) {
        FUN_0ca61a5c(2,&iStack_78);
        iRam200cedcc = iStack_78 * 1000 + iStack_70 / 1000000;
      }
      FUN_0cab4c50(uRam200cedc4,uRam200cedb8,(uint)puVar7 & 0xffff,0,0);
      iStack_78 = 0;
      iStack_74 = 0;
      uVar15 = FUN_0c1daefc();
      puVar7 = (uint *)FUN_0cab2214(uVar15,&iStack_78);
      if (0x8000 < iStack_74) {
        cRam200cedc7 = '\x01';
        FUN_0c2794b8(0x200cecf8);
        puVar7 = (uint *)FUN_0c280bc0(0x200ced58,&UNK_0c1e3e35,10,0,10,0);
      }
    }
    if (-1 < (int)piVar3 << 0x1d) {
      return puVar7;
    }
    FUN_0ca4ef40(3,0,0x2cbcecbc,0x2cbcb8a4,0x2cbcec48,0x2cd78f20);
    puStack_58 = piStack_60;
    uStack_5c = iStack_64;
    cRam200cedc6 = '\0';
    if (cRam200cedc7 != '\0') {
      cRam200cedc7 = '\0';
      FUN_0c280a18(0x200ced58);
      if (cRam200cedc6 != '\0') {
        FUN_0c279504(0x200cecf8,5,0xc1e3f51);
      }
    }
    FUN_0c2794b8(0x200cecf8);
    puVar7 = (uint *)FUN_0ca57f88(uRam200cedb8);
    uRam200cedc2 = 0;
    uRam200cedbc = 0;
    uRam200cedb8 = 0;
    cRam200cedd0 = 0;
    iRam200cedcc = 0;
    uRam200cedc0 = 0;
    uRam200cedc8 = 0;
    if (cRam200cedca != '\0') {
      FUN_0c200d58(0x2cbcec18);
      FUN_0c1e3d70();
      iStack_70 = 0x2cbcec48;
      uStack_6c = 0x2cd78f0c;
      uStack_68 = 0x2cbcec18;
      iStack_64 = 0x2cbe5bd0;
      cRam200cedca = '\0';
      puVar7 = (uint *)FUN_0ca4ef40(6,0,0x2cbcec78,0x2cbcb8a4);
    }
    return puVar7;
  }
  *piVar3 = iVar2;
  iVar4 = FUN_0c1dcc60(0xb,&uStack_38,iVar2,0xc1e39bd);
  if (iVar4 == 0) {
    iRam200fe330 = iRam200fe330 + iVar2;
    return (uint *)0x0;
  }
  FUN_0ca4ef40(3,0,0x2cbceab4,0x2cbcb8a4);
  puVar7 = puRam20133f48;
  cVar18 = SCARRY4((int)&uStack_40,0x2c);
  cVar17 = (int)&stack0xffffffec < 0;
  uVar12 = 0x20133f48;
  if (piVar3 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar5 = (uint *)&stack0xfffffff0;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar19 >> 0x20);
    puVar8 = (uint *)uVar19;
    if (cVar17 != cVar18) goto code_r0x0ca56e66;
    puStack_20 = puVar7;
    puVar13 = &uStack_28;
    piVar6 = (int *)(puVar8[1] & 0xfffffffc);
    uStack_28 = uVar12;
    piStack_24 = piVar3;
    puStack_1c = unaff_r6;
    puStack_18 = (undefined1 *)puVar5;
    if ((puVar8[1] & 1) == 0) {
      if ((int *)0xf < piVar6) {
        piVar3 = (int *)puVar8[3];
        puVar7 = (uint *)piVar3[2];
        if (puVar7 != puVar8) goto LAB_0ca56e2e;
        piVar3 = (int *)piVar3[1];
        if (piVar6 < (int *)((uint)piVar3 & 0xfffffffc)) goto LAB_0ca56e36;
        piVar3 = (int *)puVar7[2];
        if (piVar3 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + (int)piVar6;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar7 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar7) {
          *(int **)(iVar2 + 0xc) = piVar6;
        }
        return puVar7;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar6) {
      puVar7 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar7;
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + (int)piVar6;
      return puVar7;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)piVar3[3];
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar7);
      if (unaff_r6 == puVar7) {
        if ((uint)piVar3[1] < 4) goto LAB_0ca56e04;
        piVar3 = (int *)(piVar3[1] & 0xfffffffc);
        cVar17 = SBORROW4((int)piVar3,(int)piVar6);
        if (piVar6 <= piVar3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar15 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar5 = puVar13;
      if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar19 >> 0x20);
      puVar8 = (uint *)uVar19;
      *(undefined4 *)((int)puVar5 + -4) = uVar15;
      *(uint **)((int)puVar5 + -8) = puVar5;
      *(uint **)((int)puVar5 + -0xc) = unaff_r6;
      *(uint **)((int)puVar5 + -0x10) = puVar7;
      *(int **)((int)puVar5 + -0x14) = piVar3;
      puVar13 = (uint *)((int)puVar5 + -0x50);
      *(undefined4 *)((int)puVar5 + -0x4c) = 0;
      *(undefined4 *)((int)puVar5 + -0x48) = 0;
      *(undefined4 *)((int)puVar5 + -0x44) = 0;
      *(undefined4 *)((int)puVar5 + -0x40) = 0;
      *(undefined4 *)((int)puVar5 + -0x3c) = 0;
      *(undefined4 *)((int)puVar5 + -0x38) = 0;
      *(undefined4 *)((int)puVar5 + -0x50) = 0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
      iVar4 = *(int *)(iVar2 + 0x14);
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar2 + 0x18);
      uVar15 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)((int)puVar5 + -0x50) = iVar4 + 0x170;
      *(int *)((int)puVar5 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar15);
      piVar6 = (int *)(*(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c));
      cVar17 = SBORROW4((int)piVar6,(int)*(int **)((int)puVar5 + -0x50));
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
      *(int *)((int)puVar5 + -0x3c) = *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
      if (piVar6 == *(int **)((int)puVar5 + -0x50)) {
        uVar12 = *(uint *)((int)puVar5 + -0x4c);
        uVar9 = *(uint *)((int)puVar5 + -0x48);
        uVar10 = *(uint *)((int)puVar5 + -0x44);
        *puVar8 = *(uint *)((int)puVar5 + -0x50);
        puVar8[1] = uVar12;
        puVar8[2] = uVar9;
        puVar8[3] = uVar10;
        uVar12 = *(uint *)((int)puVar5 + -0x3c);
        uVar9 = *(uint *)((int)puVar5 + -0x38);
        puVar8[4] = *(uint *)((int)puVar5 + -0x40);
        puVar8[5] = uVar12;
        puVar8[6] = uVar9;
        return puVar8;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar7 = (uint *)0x0;
      piVar3 = (int *)0x0;
      if (cVar17 == '\0') {
        *(undefined4 *)((int)puVar5 + -0x54) = uVar16;
        *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
        *(undefined4 *)((int)puVar5 + -0x5c) = 0;
        FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar5 + -0x7c));
        *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
        *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
        *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
        *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
        *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
        puVar7 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar7;
      }
    } while( true );
  }
  if ((puVar7[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
    iVar2 = FUN_0ca42594(puVar7);
    if (iVar2 < 0) {
      uVar9 = 0;
      piVar6 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar7,piVar3);
      uVar9 = piVar3[-1];
      unaff_r6 = (uint *)(uVar9 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uStack_40 = puStack_1c;
        uVar12 = 0x2ce28000;
        puStack_58 = (undefined4 *)uStack_34;
        uStack_5c = uStack_38;
        piStack_60 = piVar3;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar2 = FUN_0ca42720(puVar7);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar7;
      }
      piVar3[-1] = uVar9 & 0xfffffffe;
      uVar9 = uVar9 & 0xfffffffc;
      piVar6 = piVar3 + -2;
      puVar7[7] = puVar7[7] - uVar9;
      puVar5 = (uint *)((int)piVar6 + uVar9);
      uVar12 = puVar5[1];
      if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar5 = uVar9;
        puVar5[1] = uVar12 | 2;
      }
      else {
        uVar12 = uVar12 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar5 + uVar12);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar5 + uVar12) != uVar12) goto LAB_0ca56cd8;
        uVar10 = puVar5[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar14 = puVar5[2];
        *(uint *)(uVar10 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar5[3];
        }
        uVar9 = uVar9 + uVar12;
        piVar3[-1] = piVar3[-1] & 3U | uVar9;
        *unaff_r6 = uVar9;
        puVar5 = unaff_r6;
      }
      if (piVar3[-1] << 0x1e < 0) {
        piVar6 = (int *)((int)piVar6 - piVar3[-2]);
        uVar12 = piVar6[1];
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (piVar3[-2] != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = piVar6[3];
        if (uVar10 == 0) goto LAB_0ca56d0c;
        iVar2 = piVar6[2];
        *(int *)(uVar10 + 8) = iVar2;
        if (iVar2 != 0) {
          *(int *)(iVar2 + 0xc) = piVar6[3];
        }
        uVar9 = uVar9 + (uVar12 & 0xfffffffc);
        piVar6[1] = piVar6[1] & 3U | uVar9;
        *puVar5 = uVar9;
      }
      uVar9 = piVar6[1];
      uVar10 = uVar9 & 0xfffffffc;
      uVar12 = uVar9;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      uVar12 = uVar9 << 0x1f;
      if ((int)uVar12 < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar4 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
        iVar2 = iVar4 + 0x2c;
      }
      else {
        iVar2 = 0x14c;
        iVar4 = 0x120;
      }
      uVar12 = iVar4 + (int)puVar7;
      uVar19 = CONCAT44(iVar2 + (int)puVar7,piVar6);
      uVar14 = iVar2 + (int)puVar7;
      uVar1 = *(uint *)(uVar12 + 0x34);
      if (*(uint *)(uVar12 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar9 = uVar1;
        uVar12 = *(uint *)(uVar9 + 4);
        if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar10 <= uVar12)) {
          *(int **)(uVar14 + 8) = piVar6;
          piVar6[2] = uVar9;
          piVar6[3] = uVar14;
          *(int **)(uVar9 + 0xc) = piVar6;
          goto LAB_0ca56be2;
        }
        uVar12 = *(uint *)(uVar9 + 8);
        uVar14 = uVar9;
        uVar1 = uVar12;
      } while (uVar12 != 0);
    }
    *(int **)(uVar9 + 8) = piVar6;
    piVar6[2] = uVar12;
    piVar6[3] = uVar9;
LAB_0ca56be2:
    while (puVar5 = (uint *)FUN_0ca42720(puVar7), (int)puVar5 < 0) {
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
      uVar10 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar2 = (int)uVar19;
      *(int *)(uVar12 + 0x34) = iVar2;
      *(uint *)(iVar2 + 8) = uVar10;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar5;
}


