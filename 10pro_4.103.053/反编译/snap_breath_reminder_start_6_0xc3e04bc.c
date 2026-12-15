// snap_breath_reminder_start_6 @ 0xc3e04bc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * snap_breath_reminder_start_6(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 unaff_r4;
  int *piVar14;
  undefined1 *puVar15;
  int unaff_r5;
  uint *unaff_r6;
  int unaff_r8;
  int unaff_r9;
  uint *puVar16;
  uint uVar17;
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
  int *piStack_24;
  uint *puStack_20;
  undefined1 auStack_10 [4];
  
  piVar4 = (int *)FUN_0c3a094c(param_2);
  if (piVar4 == (int *)0x0) {
    return (uint *)0x0;
  }
  piVar14 = piVar4 + -1;
  do {
    puVar7 = (uint *)*piVar14;
    ExclusiveAccess(piVar14);
    puVar3 = (uint *)*piVar14;
    if (puVar3 == puVar7) {
      bVar1 = (bool)hasExclusiveAccess(piVar14);
      unaff_r5 = 1;
      if (bVar1) {
        unaff_r5 = 0;
        *piVar14 = (int)puVar7 + -1;
      }
    }
  } while (puVar3 != puVar7 || unaff_r5 != 0);
  if ((int)puVar7 + -1 != 0) {
    return puVar3;
  }
  cVar20 = (char)piVar4[-2];
  piVar14 = piVar4 + -2;
  if (cVar20 != '\x01') {
    if (cVar20 != '\0') {
      if (cVar20 != '\x02') {
        puVar3 = (uint *)FUN_0ca4ef74(3,0x2cc0ae74);
        return puVar3;
      }
      FUN_0c3a8cac(piVar4);
    }
    goto FUN_0ca56d98;
  }
  puVar15 = (undefined1 *)piVar4[-3];
  piVar14 = piVar4 + -3;
  if (((uint)puVar15 & 3) != 0) {
    if (puVar15 == (undefined1 *)0x42) {
      (**(code **)(*piVar4 + 0xc))(piVar4);
      FUN_0c3a067c(piVar4);
      goto FUN_0ca56d98;
    }
    goto code_r0x0c3a071c;
  }
  switch(*puVar15) {
  case 6:
    unaff_r9 = FUN_0c39fb98(*(undefined4 *)(puVar15 + 8));
    if (0 < unaff_r9) {
      unaff_r8 = 0;
      do {
        iVar5 = *(int *)(puVar15 + 8) + unaff_r8 * 0x10;
        pbVar8 = *(byte **)(iVar5 + 4);
        uVar13 = (uint)pbVar8 & 3;
        if (uVar13 == 0) {
          uVar13 = (uint)*pbVar8;
          if (uVar13 == 9) {
            pbVar8 = *(byte **)(pbVar8 + 8);
            uVar13 = (uint)pbVar8 & 3;
            if (uVar13 != 0) goto code_r0x0c3a07f4;
            uVar13 = (uint)*pbVar8;
            if (uVar13 == 9) {
              uVar13 = (uint)*(byte **)(pbVar8 + 8) & 3;
              if (uVar13 != 0) goto code_r0x0c3a07f4;
              uVar13 = (uint)**(byte **)(pbVar8 + 8);
            }
          }
          uVar13 = uVar13 & 3;
        }
code_r0x0c3a07f4:
        if (uVar13 == 2) {
code_r0x0c3a081e:
          FUN_0c3a067c(*(undefined4 *)((int)piVar4 + *(int *)(iVar5 + 8)));
        }
        unaff_r8 = unaff_r8 + 1;
      } while (unaff_r9 != unaff_r8);
      goto FUN_0ca56d98;
    }
    break;
  default:
    FUN_0c3a0318(3,0x2cc0ae4c,0x2cc0ad18,0x207);
    goto FUN_0ca56d98;
  case 9:
    FUN_0c3a0318(3,0x2cc0ad2c,0x2cc0ad18,0x1e4);
    uStack_28 = 0x2cd054b0;
    piStack_24 = (int *)0x2cc0ad78;
    uStack_30 = 0x2cc0adac;
    uStack_2c = 0x2cc0ad8c;
    FUN_0c3a0318(3,0x2cc0a8e4,0x2cc0ad18,0x1e5);
    goto FUN_0ca56d98;
  case 0xd:
  case 0x17:
    break;
  case 0x12:
    pbVar8 = *(byte **)(puVar15 + 8);
    uVar13 = (uint)pbVar8 & 3;
    if (uVar13 == 0) {
      uVar13 = (uint)*pbVar8;
      if (uVar13 == 9) {
        uVar13 = (uint)*(byte **)(pbVar8 + 8) & 3;
        if (uVar13 != 0) goto code_r0x0c3a0762;
        uVar13 = (uint)**(byte **)(pbVar8 + 8);
      }
      uVar13 = uVar13 & 3;
    }
code_r0x0c3a0762:
    iVar5 = piVar4[2];
    if ((uVar13 == 2) && (iVar11 = *piVar4, 0 < iVar11)) {
      iVar12 = 0;
      do {
        while (iVar5 + iVar12 * 4 != 0) {
          FUN_0c3a067c(*(undefined4 *)(iVar5 + iVar12 * 4));
          iVar11 = *piVar4;
          iVar12 = iVar12 + 1;
          iVar5 = piVar4[2];
          if (iVar11 <= iVar12) goto code_r0x0c3a0768;
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < iVar11);
    }
code_r0x0c3a0768:
    if (iVar5 != 0) {
      FUN_0ca57f88();
      goto FUN_0ca56d98;
    }
    break;
  case 0x1e:
    FUN_0c3a0318(3,0x2cc0adec,0x2cc0ad18,0x202);
    iVar5 = 0;
    FUN_0ca3dfe4(0x2cc0ae10,0x203);
    goto code_r0x0c3a081e;
  }
code_r0x0c3a071c:
FUN_0ca56d98:
  puVar3 = puRam20133f48;
  cVar21 = SCARRY4((int)&puStack_20,4);
  cVar20 = (int)&stack0xffffffe4 < 0;
  uVar13 = 0x20133f48;
  if (piVar14 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar7 = (uint *)auStack_10;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar18 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar22 >> 0x20);
    puVar6 = (uint *)uVar22;
    if (cVar20 != cVar21) goto code_r0x0ca56e66;
    puStack_20 = puVar3;
    puVar16 = &uStack_28;
    piVar4 = (int *)(puVar6[1] & 0xfffffffc);
    uStack_28 = uVar13;
    piStack_24 = piVar14;
    if ((puVar6[1] & 1) == 0) {
      if ((int *)0xf < piVar4) {
        piVar14 = (int *)puVar6[3];
        puVar3 = (uint *)piVar14[2];
        if (puVar3 != puVar6) goto LAB_0ca56e2e;
        piVar14 = (int *)piVar14[1];
        if (piVar4 < (int *)((uint)piVar14 & 0xfffffffc)) goto LAB_0ca56e36;
        piVar14 = (int *)puVar3[2];
        if (piVar14 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar22 >> 0x20);
        *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)piVar4;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar3 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar3) {
          *(int **)(iVar5 + 0xc) = piVar4;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar4) {
      puVar3 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar3;
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)piVar4;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)piVar14[3];
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if ((uint)piVar14[1] < 4) goto LAB_0ca56e04;
        piVar14 = (int *)(piVar14[1] & 0xfffffffc);
        cVar20 = SBORROW4((int)piVar14,(int)piVar4);
        if (piVar4 <= piVar14) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar18 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar7 = puVar16;
      if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar22 >> 0x20);
      puVar6 = (uint *)uVar22;
      *(undefined4 *)((int)puVar7 + -4) = uVar18;
      *(uint **)((int)puVar7 + -8) = puVar7;
      *(uint **)((int)puVar7 + -0xc) = unaff_r6;
      *(uint **)((int)puVar7 + -0x10) = puVar3;
      *(int **)((int)puVar7 + -0x14) = piVar14;
      puVar16 = (uint *)((int)puVar7 + -0x50);
      *(undefined4 *)((int)puVar7 + -0x4c) = 0;
      *(undefined4 *)((int)puVar7 + -0x48) = 0;
      *(undefined4 *)((int)puVar7 + -0x44) = 0;
      *(undefined4 *)((int)puVar7 + -0x40) = 0;
      *(undefined4 *)((int)puVar7 + -0x3c) = 0;
      *(undefined4 *)((int)puVar7 + -0x38) = 0;
      *(undefined4 *)((int)puVar7 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar7 + -0x50));
      iVar11 = *(int *)(iVar5 + 0x14);
      *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar5 + 0x18);
      uVar18 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)puVar7 + -0x50) = iVar11 + 0x170;
      *(int *)((int)puVar7 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar7 + -0x34),uVar18);
      piVar4 = (int *)(*(int *)((int)puVar7 + -0x40) + *(int *)((int)puVar7 + -0x3c));
      cVar20 = SBORROW4((int)piVar4,(int)*(int **)((int)puVar7 + -0x50));
      *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) - *(int *)((int)puVar7 + -0x20);
      *(int *)((int)puVar7 + -0x3c) = *(int *)((int)puVar7 + -0x20) + *(int *)((int)puVar7 + -0x3c);
      if (piVar4 == *(int **)((int)puVar7 + -0x50)) {
        uVar13 = *(uint *)((int)puVar7 + -0x4c);
        uVar9 = *(uint *)((int)puVar7 + -0x48);
        uVar10 = *(uint *)((int)puVar7 + -0x44);
        *puVar6 = *(uint *)((int)puVar7 + -0x50);
        puVar6[1] = uVar13;
        puVar6[2] = uVar9;
        puVar6[3] = uVar10;
        uVar13 = *(uint *)((int)puVar7 + -0x3c);
        uVar9 = *(uint *)((int)puVar7 + -0x38);
        puVar6[4] = *(uint *)((int)puVar7 + -0x40);
        puVar6[5] = uVar13;
        puVar6[6] = uVar9;
        return puVar6;
      }
      uVar19 = 0xca56ef3;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      piVar14 = (int *)0x0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)puVar7 + -0x54) = uVar19;
        *(undefined1 **)((int)puVar7 + -0x58) = (undefined1 *)((int)puVar7 + -0x50);
        *(undefined4 *)((int)puVar7 + -0x5c) = 0;
        FUN_0ca5553c(uVar18,(undefined1 *)((int)puVar7 + -0x7c));
        *(undefined4 *)((int)puVar7 + -0x88) = *(undefined4 *)((int)puVar7 + -0x6c);
        *(undefined4 *)((int)puVar7 + -0x8c) = *(undefined4 *)((int)puVar7 + -0x78);
        *(undefined4 *)((int)puVar7 + -0x90) = *(undefined4 *)((int)puVar7 + -0x74);
        *(undefined4 *)((int)puVar7 + -0x94) = *(undefined4 *)((int)puVar7 + -0x7c);
        *(undefined4 *)((int)puVar7 + -0x98) = *(undefined4 *)((int)puVar7 + -0x70);
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  if ((puVar3[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
    iVar5 = FUN_0ca42594(puVar3);
    if (iVar5 < 0) {
      uVar9 = 0;
      piVar4 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,piVar14);
      uVar9 = piVar14[-1];
      unaff_r6 = (uint *)(uVar9 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar13 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar14,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,piStack_24,puStack_20,unaff_r4);
        iVar5 = FUN_0ca42720(puVar3);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      piVar14[-1] = uVar9 & 0xfffffffe;
      uVar9 = uVar9 & 0xfffffffc;
      piVar4 = piVar14 + -2;
      puVar3[7] = puVar3[7] - uVar9;
      puVar7 = (uint *)((int)piVar4 + uVar9);
      uVar13 = puVar7[1];
      if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar7 = uVar9;
        puVar7[1] = uVar13 | 2;
      }
      else {
        uVar13 = uVar13 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar7 + uVar13);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar7 + uVar13) != uVar13) goto LAB_0ca56cd8;
        uVar10 = puVar7[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar17 = puVar7[2];
        *(uint *)(uVar10 + 8) = uVar17;
        if (uVar17 != 0) {
          *(uint *)(uVar17 + 0xc) = puVar7[3];
        }
        uVar9 = uVar9 + uVar13;
        piVar14[-1] = piVar14[-1] & 3U | uVar9;
        *unaff_r6 = uVar9;
        puVar7 = unaff_r6;
      }
      if (piVar14[-1] << 0x1e < 0) {
        piVar4 = (int *)((int)piVar4 - piVar14[-2]);
        uVar13 = piVar4[1];
        unaff_r6 = (uint *)(uVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (piVar14[-2] != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = piVar4[3];
        if (uVar10 == 0) goto LAB_0ca56d0c;
        iVar5 = piVar4[2];
        *(int *)(uVar10 + 8) = iVar5;
        if (iVar5 != 0) {
          *(int *)(iVar5 + 0xc) = piVar4[3];
        }
        uVar9 = uVar9 + (uVar13 & 0xfffffffc);
        piVar4[1] = piVar4[1] & 3U | uVar9;
        *puVar7 = uVar9;
      }
      uVar9 = piVar4[1];
      uVar10 = uVar9 & 0xfffffffc;
      uVar13 = uVar9;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      uVar13 = uVar9 << 0x1f;
      if ((int)uVar13 < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar11 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
        iVar5 = iVar11 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar11 = 0x120;
      }
      uVar13 = iVar11 + (int)puVar3;
      uVar22 = CONCAT44(iVar5 + (int)puVar3,piVar4);
      uVar17 = iVar5 + (int)puVar3;
      uVar2 = *(uint *)(uVar13 + 0x34);
      if (*(uint *)(uVar13 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar9 = uVar2;
        uVar13 = *(uint *)(uVar9 + 4);
        if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar10 <= uVar13)) {
          *(int **)(uVar17 + 8) = piVar4;
          piVar4[2] = uVar9;
          piVar4[3] = uVar17;
          *(int **)(uVar9 + 0xc) = piVar4;
          goto LAB_0ca56be2;
        }
        uVar13 = *(uint *)(uVar9 + 8);
        uVar17 = uVar9;
        uVar2 = uVar13;
      } while (uVar13 != 0);
    }
    *(int **)(uVar9 + 8) = piVar4;
    piVar4[2] = uVar13;
    piVar4[3] = uVar9;
LAB_0ca56be2:
    while (puVar7 = (uint *)FUN_0ca42720(puVar3), (int)puVar7 < 0) {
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
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar22;
      *(int *)(uVar13 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar10;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar7;
}


