// FUN_0cb91e68 @ 0xcb91e68  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb91e68(int param_1,undefined4 param_2,ushort *param_3)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  ushort *puVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  ushort *puVar12;
  int iVar13;
  uint *unaff_r6;
  undefined2 *puVar14;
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
  uint *puStack_2c;
  uint uStack_28;
  ushort *puStack_24;
  uint *puStack_20;
  undefined4 in_stack_ffffffe4;
  
  cVar20 = param_1 < 0;
  cVar19 = false;
  if (param_1 != 0) {
    uVar8 = (uint)*param_3;
    cVar20 = (int)(uVar8 << 0x1a) < 0;
    iVar6 = iRam2014f7c4;
    if (uVar8 << 0x1a == 0) {
      cVar20 = iRam2014f7c4 < 0;
      cVar19 = false;
      if (iRam2014f7c4 != 0) {
        do {
          if ((*(short *)(iVar6 + 6) == 0x1101) &&
             (uVar8 == (*(ushort *)(*(int *)(iVar6 + 0x10) + 0x10) & 0xffc0))) goto LAB_0cb91e98;
          iVar6 = *(int *)(iVar6 + -8);
          cVar20 = iVar6 < 0;
          cVar19 = false;
        } while (iVar6 != 0);
      }
    }
    else if (iRam2014f7c4 != 0) {
      do {
        uVar9 = (uint)*(ushort *)(iVar6 + 6);
        cVar19 = SBORROW4(uVar9,0x1101);
        iVar11 = uVar9 - 0x1101;
        if (uVar9 == 0x1101) {
          uVar9 = (uint)*(ushort *)(*(int *)(iVar6 + 0x10) + 0x10);
          cVar19 = SBORROW4(uVar9,uVar8);
          iVar11 = uVar9 - uVar8;
          if (uVar9 == uVar8) goto LAB_0cb91e98;
        }
        cVar20 = iVar11 < 0;
        piVar1 = (int *)(iVar6 + -8);
        iVar6 = *piVar1;
      } while (*piVar1 != 0);
    }
    goto LAB_0cb91e9e;
  }
  if (pcRam2014f8a8 == (code *)0x0) {
    cVar19 = '\0';
    cVar20 = (int)param_3 < 0;
    if (param_3 == (ushort *)0x0) {
      return (uint *)0x0;
    }
    goto FUN_0ca56d98;
  }
  uVar8 = (uint)*param_3;
  goto LAB_0cb91ea4;
LAB_0cb91e98:
  uVar9 = (uint)*(ushort *)(iVar6 + 4);
  cVar19 = SBORROW4(uVar9,2);
  cVar20 = (int)(uVar9 - 2) < 0;
  if (uVar9 == 2) {
    puVar3 = *(uint **)(iVar6 + 0x10);
    *param_3 = (ushort)puVar3[4];
    puVar5 = (uint *)FUN_0cb5fc0c(puVar3 + 8,param_3);
    if (puVar3[8] != puVar3[9]) {
      return puVar5;
    }
    puVar14 = (undefined2 *)puVar3[8];
    puStack_2c = puVar3 + 8;
    puVar5 = puVar3;
    do {
      if (puVar14 == (undefined2 *)0x0) {
        return puVar5;
      }
      while( true ) {
        iVar6 = *(int *)(puVar14 + 4) + (uint)(ushort)puVar14[2];
        for (uVar8 = (uint)(ushort)puVar14[1] - (uint)(ushort)puVar14[2]; uVar8 = uVar8 & 0xffff,
            uVar8 != 0; uVar8 = uVar8 - uVar9) {
          uVar9 = (uint)(ushort)puVar3[5];
          if (uVar8 <= (ushort)puVar3[5]) {
            uVar9 = uVar8;
          }
          if ((*(byte *)((int)puVar3 + 0x13) & 0x12) != 0x10) {
            return puVar5;
          }
          if (*(char *)((int)puVar3 + 0x12) == '\0') {
            return puVar5;
          }
          if (uVar9 == 0) {
            return puVar5;
          }
          if (*(char *)((int)puVar3 + 0x17) == '\0') {
            iVar11 = FUN_0cbb5ec0(uVar9,0,puVar3[7]);
          }
          else {
            iVar11 = FUN_0cbb5ec0(uVar9,*(char *)((int)puVar3 + 0x17),puVar3[7]);
            cVar20 = *(char *)((int)puVar3 + 0x17);
            *(undefined1 *)((int)puVar3 + 0x17) = 0;
            *(char *)((int)puVar3 + 0x16) = *(char *)((int)puVar3 + 0x16) + cVar20;
          }
          *(char *)((int)puVar3 + 0x12) = *(char *)((int)puVar3 + 0x12) + -1;
          puVar14[2] = puVar14[2] + (short)uVar9;
          func_0x0cbbb388(iVar11 + 4 + (uint)*(ushort *)(iVar11 + 2),iVar6,uVar9);
          puVar5 = (uint *)FUN_0cbb5ee4(iVar11);
          iVar6 = iVar6 + uVar9;
        }
        FUN_0cb5fca8(puStack_2c);
        if (pcRam2014f8a8 == (code *)0x0) break;
        (*pcRam2014f8a8)(*puVar14,*(undefined4 *)(puVar14 + 4),puVar14[1],puVar14[2]);
        puVar5 = (uint *)FUN_0cbb5f4c(puVar14 + -4);
        puVar14 = (undefined2 *)puVar3[8];
        if (puVar14 == (undefined2 *)0x0) {
          return puVar5;
        }
      }
      puVar5 = (uint *)FUN_0cbb5f4c(puVar14 + -4);
      puVar14 = (undefined2 *)puVar3[8];
    } while( true );
  }
LAB_0cb91e9e:
  if (pcRam2014f8a8 == (code *)0x0) goto FUN_0ca56d98;
LAB_0cb91ea4:
  (*pcRam2014f8a8)(uVar8,*(undefined4 *)(param_3 + 4),param_3[1],param_3[2]);
FUN_0ca56d98:
  puVar5 = puRam20133f48;
  puVar4 = param_3 + -4;
  uVar8 = 0x20133f48;
  if (puVar4 == (ushort *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar17 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar21 >> 0x20);
    puVar7 = (uint *)uVar21;
    if (cVar20 != cVar19) goto code_r0x0ca56e66;
    puStack_20 = puVar5;
    puVar15 = &uStack_28;
    puVar12 = (ushort *)(puVar7[1] & 0xfffffffc);
    uStack_28 = uVar8;
    puStack_24 = puVar4;
    if ((puVar7[1] & 1) == 0) {
      if ((ushort *)0xf < puVar12) {
        puVar4 = (ushort *)puVar7[3];
        puVar5 = *(uint **)(puVar4 + 4);
        if (puVar5 != puVar7) goto LAB_0ca56e2e;
        puVar4 = *(ushort **)(puVar4 + 2);
        if (puVar12 < (ushort *)((uint)puVar4 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar4 = (ushort *)puVar5[2];
        if (puVar4 != (ushort *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar21 >> 0x20);
        *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar12;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar5 = *(uint **)((int)uVar21 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar5) {
          *(ushort **)(iVar6 + 0xc) = puVar12;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((ushort *)0x7 < puVar12) {
      puVar5 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar5;
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar12;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(puVar4 + 6);
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if (*(uint *)(puVar4 + 2) < 4) goto LAB_0ca56e04;
        puVar4 = (ushort *)(*(uint *)(puVar4 + 2) & 0xfffffffc);
        cVar20 = SBORROW4((int)puVar4,(int)puVar12);
        if (puVar12 <= puVar4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar17 = 0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar15;
      if (cVar19 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar21 >> 0x20);
      puVar7 = (uint *)uVar21;
      *(undefined4 *)((int)puVar3 + -4) = uVar17;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar5;
      *(ushort **)((int)puVar3 + -0x14) = puVar4;
      puVar15 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar11 = *(int *)(iVar6 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar13 = *(int *)(iVar6 + 0x18);
      uVar17 = *(undefined4 *)(iVar6 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar11 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar13 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar17);
      puVar12 = (ushort *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar20 = SBORROW4((int)puVar12,(int)*(ushort **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (puVar12 == *(ushort **)((int)puVar3 + -0x50)) {
        uVar8 = *(uint *)((int)puVar3 + -0x4c);
        uVar9 = *(uint *)((int)puVar3 + -0x48);
        uVar10 = *(uint *)((int)puVar3 + -0x44);
        *puVar7 = *(uint *)((int)puVar3 + -0x50);
        puVar7[1] = uVar8;
        puVar7[2] = uVar9;
        puVar7[3] = uVar10;
        uVar8 = *(uint *)((int)puVar3 + -0x3c);
        uVar9 = *(uint *)((int)puVar3 + -0x38);
        puVar7[4] = *(uint *)((int)puVar3 + -0x40);
        puVar7[5] = uVar8;
        puVar7[6] = uVar9;
        return puVar7;
      }
      uVar18 = 0xca56ef3;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      puVar4 = (ushort *)0x0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar18;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar17,(undefined1 *)((int)puVar3 + -0x7c));
        *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
        *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
        *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
        *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
        *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar6 = FUN_0ca42594(puVar5);
    if (iVar6 < 0) {
      uVar9 = 0;
      puVar4 = (ushort *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,puVar4);
      uVar9 = *(uint *)(param_3 + -6);
      unaff_r6 = (uint *)(uVar9 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar8 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar4,uStack_38,uStack_34,uStack_30,puStack_2c,
                     uStack_28,puStack_24,puStack_20,in_stack_ffffffe4);
        iVar6 = FUN_0ca42720(puVar5);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      *(uint *)(param_3 + -6) = uVar9 & 0xfffffffe;
      uVar9 = uVar9 & 0xfffffffc;
      puVar4 = param_3 + -8;
      puVar5[7] = puVar5[7] - uVar9;
      puVar3 = (uint *)((int)puVar4 + uVar9);
      uVar8 = puVar3[1];
      if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar8 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar9;
        puVar3[1] = uVar8 | 2;
      }
      else {
        uVar8 = uVar8 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar8);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar8) != uVar8) goto LAB_0ca56cd8;
        uVar10 = puVar3[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar16 = puVar3[2];
        *(uint *)(uVar10 + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar3[3];
        }
        uVar9 = uVar9 + uVar8;
        *(uint *)(param_3 + -6) = *(uint *)(param_3 + -6) & 3 | uVar9;
        *unaff_r6 = uVar9;
        puVar3 = unaff_r6;
      }
      if (*(int *)(param_3 + -6) << 0x1e < 0) {
        puVar4 = (ushort *)((int)puVar4 - *(uint *)(param_3 + -8));
        uVar8 = *(uint *)(puVar4 + 2);
        unaff_r6 = (uint *)(uVar8 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 + -8) != (uVar8 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = *(uint *)(puVar4 + 6);
        if (uVar10 == 0) goto LAB_0ca56d0c;
        iVar6 = *(int *)(puVar4 + 4);
        *(int *)(uVar10 + 8) = iVar6;
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(puVar4 + 6);
        }
        uVar9 = uVar9 + (uVar8 & 0xfffffffc);
        *(uint *)(puVar4 + 2) = *(uint *)(puVar4 + 2) & 3 | uVar9;
        *puVar3 = uVar9;
      }
      uVar9 = *(uint *)(puVar4 + 2);
      uVar10 = uVar9 & 0xfffffffc;
      uVar8 = uVar9;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      uVar8 = uVar9 << 0x1f;
      if ((int)uVar8 < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar11 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
        iVar6 = iVar11 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar11 = 0x120;
      }
      uVar8 = iVar11 + (int)puVar5;
      uVar21 = CONCAT44(iVar6 + (int)puVar5,puVar4);
      uVar16 = iVar6 + (int)puVar5;
      uVar2 = *(uint *)(uVar8 + 0x34);
      if (*(uint *)(uVar8 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar9 = uVar2;
        uVar8 = *(uint *)(uVar9 + 4);
        if ((uVar8 == 0) || (uVar8 = uVar8 & 0xfffffffc, uVar10 <= uVar8)) {
          *(ushort **)(uVar16 + 8) = puVar4;
          *(uint *)(puVar4 + 4) = uVar9;
          *(uint *)(puVar4 + 6) = uVar16;
          *(ushort **)(uVar9 + 0xc) = puVar4;
          goto LAB_0ca56be2;
        }
        uVar8 = *(uint *)(uVar9 + 8);
        uVar16 = uVar9;
        uVar2 = uVar8;
      } while (uVar8 != 0);
    }
    *(ushort **)(uVar9 + 8) = puVar4;
    *(uint *)(puVar4 + 4) = uVar8;
    *(uint *)(puVar4 + 6) = uVar9;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar5), (int)puVar3 < 0) {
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
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar6 = (int)uVar21;
      *(int *)(uVar8 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar10;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return puVar3;
}


