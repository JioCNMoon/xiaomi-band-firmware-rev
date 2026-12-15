// FUN_0c2516a4 @ 0xc2516a4  (thumb)

undefined8 FUN_0c2516a4(void)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  uint extraout_r1;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint *puVar18;
  code *pcVar19;
  int *piVar20;
  int *unaff_r4;
  uint uVar21;
  int *piVar22;
  undefined2 uVar23;
  uint unaff_r5;
  int *piVar24;
  int *unaff_r6;
  int iVar25;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  int iVar26;
  int unaff_r11;
  bool bVar27;
  undefined8 uVar28;
  int *piStack00000000;
  
code_r0x0c2516a4:
  piStack00000000 = (int *)0xffffffff;
  *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
  iVar9 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,4,0xaaa9acab);
  if (iVar9 == 0) goto FUN_0c250ff8;
  iVar9 = *(int *)(unaff_r7 + 0x68);
  if (-1 < *(int *)(unaff_r7 + 0x54)) {
    *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
  }
  if ((*(uint *)(unaff_r7 + 0x58) & 0xfffffffd) == 0xa9) {
    if (iVar9 == 0x1b) {
      unaff_r4 = (int *)0xf3;
    }
    else {
      if (iVar9 != 0x47) goto FUN_0c250ff8;
      unaff_r4 = (int *)0xf2;
    }
    FUN_0c20f908();
    FUN_0c276e3c(unaff_r7 + 0x30,unaff_r4);
    goto LAB_0c251118;
  }
  if (iVar9 == 0x1b) {
    unaff_r4 = (int *)0xf3;
  }
  else {
    if (iVar9 != 0x47) goto FUN_0c250ff8;
    unaff_r4 = (int *)0xf2;
  }
  iVar9 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x50),0x69,
                       0xffffffff);
  if (iVar9 == 0) goto FUN_0c250ff8;
  unaff_r6 = *(int **)(unaff_r7 + 0x54);
  bVar27 = (int)unaff_r6 < 0;
  if (bVar27) {
    unaff_r6 = *(int **)(unaff_r7 + 0x28);
  }
  if (!bVar27) {
    *(int **)(unaff_r7 + 0x28) = unaff_r6;
  }
  FUN_0c20f908();
  FUN_0c276e3c(unaff_r7 + 0x30,unaff_r4);
  if (0xd3 < *(int *)(unaff_r7 + 0x68)) {
    FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
  }
  iVar9 = unaff_r9[0x56];
  unaff_r4 = (int *)0x6a;
  unaff_r8 = *(int *)(unaff_r7 + 0x50);
  unaff_r5 = *(uint *)(unaff_r7 + 0x60);
  if (iVar9 == 0) goto LAB_0c251500;
LAB_0c251734:
  uVar14 = *(uint *)(unaff_r7 + 0x34);
LAB_0c2514e8:
  iVar15 = unaff_r9[0x58];
  if (unaff_r9[0x57] <= iVar15) goto LAB_0c251500;
LAB_0c2514f0:
  if ((uint)unaff_r9[0x5a] <= uVar14) goto LAB_0c251b68;
LAB_0c2514fa:
  if (unaff_r4 == (int *)0x6b) goto LAB_0c251e38;
LAB_0c251500:
  iVar15 = unaff_r8;
  if (((int)unaff_r5 < 0) || (iVar9 = unaff_r9[0x4b], iVar9 <= (int)unaff_r5)) {
    uVar28 = FUN_0ca3dfe4(0x2cbe1774,0x7cc3,0);
LAB_0c251e5e:
    if ((int)unaff_r4 - 0x69U < 3) {
      piVar20 = (int *)((int)unaff_r4 + 0x7f);
      *(undefined4 *)((int)uVar28 + 4) = 1;
      *(int **)((int)((ulonglong)uVar28 >> 0x20) + iVar9) = piVar20;
      FUN_0c276e3c(unaff_r7 + 0x30,(uint)piVar20 & 0xff);
      FUN_0c276e3c(unaff_r7 + 0x30,(uint)unaff_r6 & 0xff);
    }
    else {
LAB_0c25155a:
      FUN_0c276e3c(unaff_r7 + 0x30,(uint)unaff_r4 & 0xff);
      *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r5 + 0xc) - *(int *)(unaff_r7 + 0x34);
      FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
      piVar20 = unaff_r4;
      if (*(int *)(unaff_r5 + 0xc) == -1) {
        piVar20 = (int *)(*(int *)(unaff_r7 + 0x34) + -4);
        puVar8 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
        if (puVar8 == (undefined4 *)0x0) goto LAB_0c252976;
        puVar8[1] = piVar20;
        puVar8[2] = 4;
        *puVar8 = *(undefined4 *)(unaff_r5 + 0x10);
        *(undefined4 **)(unaff_r5 + 0x10) = puVar8;
      }
    }
  }
  else {
    iVar9 = unaff_r9[0x55];
    iVar13 = unaff_r9[0x53];
    unaff_r9[0x55] = iVar9 + 1;
    iVar7 = iVar13 + iVar9 * 0x10;
    uVar28 = CONCAT44(iVar13,iVar7);
    iVar9 = iVar9 * 0x10;
    *(int **)(iVar13 + iVar9) = unaff_r4;
    *(undefined4 *)(iVar7 + 4) = 4;
    unaff_r6 = *(int **)(unaff_r7 + 0x34);
    iVar16 = *(int *)(unaff_r7 + 0x10);
    *(uint *)(iVar7 + 0xc) = unaff_r5;
    unaff_r5 = iVar16 + unaff_r5 * 0x14;
    *(uint *)(iVar7 + 8) = (int)unaff_r6 + 1;
    if (*(int *)(unaff_r5 + 0xc) != -1) {
      unaff_r6 = (int *)((*(int *)(unaff_r5 + 0xc) - (int)unaff_r6) - 1);
      if (unaff_r6 != (int *)(int)(char)unaff_r6) {
        if ((unaff_r6 == (int *)(int)(short)unaff_r6) && (unaff_r4 == (int *)0x6b)) {
          *(undefined4 *)(iVar13 + iVar9) = 0xeb;
          *(undefined4 *)(iVar7 + 4) = 2;
          FUN_0c276e3c(unaff_r7 + 0x30,0xeb);
          *(short *)(unaff_r7 + 0x2c) = (short)unaff_r6;
          FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,2);
          piVar20 = (int *)0x2;
          goto LAB_0c250f62;
        }
        goto LAB_0c25155a;
      }
      goto LAB_0c251e5e;
    }
    iVar16 = (*(int *)(unaff_r5 + 8) - unaff_r10) + -1;
    if (iVar16 < 0x80) {
      if (2 < (int)unaff_r4 - 0x69U) goto LAB_0c25155a;
      *(undefined4 *)(iVar7 + 4) = 1;
      *(uint *)(iVar13 + iVar9) = (int)unaff_r4 + 0x7fU;
      FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 + 0x7fU & 0xff);
      FUN_0c276e3c(unaff_r7 + 0x30,0);
      piVar20 = (int *)(*(int *)(unaff_r7 + 0x34) + -1);
      puVar8 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
      if (puVar8 != (undefined4 *)0x0) {
        puVar8[1] = piVar20;
        puVar8[2] = 1;
        *puVar8 = *(undefined4 *)(unaff_r5 + 0x10);
        *(undefined4 **)(unaff_r5 + 0x10) = puVar8;
        unaff_r6 = (int *)1;
        goto LAB_0c250f62;
      }
LAB_0c252976:
      FUN_0c276f60(unaff_r7 + 0x30);
      goto LAB_0c250caa;
    }
    if ((0x7fff < iVar16) || (unaff_r4 != (int *)0x6b)) goto LAB_0c25155a;
    *(undefined4 *)(iVar13 + iVar9) = 0xeb;
    *(undefined4 *)(iVar7 + 4) = 2;
    FUN_0c276e3c(unaff_r7 + 0x30,0xeb);
    *(undefined2 *)(unaff_r7 + 0x2c) = 0;
    FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,2);
    unaff_r6 = (int *)(*(int *)(unaff_r7 + 0x34) - 2);
    puVar8 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
    if (puVar8 == (undefined4 *)0x0) goto LAB_0c252976;
    puVar8[1] = unaff_r6;
    puVar8[2] = 2;
    *puVar8 = *(undefined4 *)(unaff_r5 + 0x10);
    *(undefined4 **)(unaff_r5 + 0x10) = puVar8;
    piVar20 = (int *)0x2;
  }
LAB_0c250f62:
  unaff_r10 = iVar15;
  if (*(int *)(unaff_r7 + 0x18) <= unaff_r10) {
    if (unaff_r9[0x4b] < 1) {
LAB_0c251fe8:
      iVar9 = unaff_r9[0x55];
      piVar20 = (int *)unaff_r9[0x53];
      if (0 < iVar9) {
        unaff_r5 = 0;
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
        goto LAB_0c252042;
      }
      goto LAB_0c252158;
    }
    iVar9 = 0;
    while (*(int *)(*(int *)(unaff_r7 + 0x10) + 0x10 + iVar9 * 4) == 0) {
      iVar9 = iVar9 + 5;
      if (unaff_r9[0x4b] * 5 == iVar9) goto LAB_0c251fe8;
    }
    FUN_0ca3dfe4(0x2cbe1774,0x7edb,0);
    unaff_r4 = piVar20;
code_r0x0c250f9c:
    uVar23 = *(undefined2 *)((int)unaff_r6 + 1);
    iVar9 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x28,0xffffffff);
    if (iVar9 == 0) goto LAB_0c251000;
    iVar9 = *(int *)(unaff_r7 + 0x54);
    bVar27 = iVar9 < 0;
    if (bVar27) {
      iVar9 = *(int *)(unaff_r7 + 0x28);
    }
    if (!bVar27) {
      *(int *)(unaff_r7 + 0x28) = iVar9;
    }
    FUN_0c20f908();
    FUN_0c2105a0(unaff_r7 + 0x30,(int)unaff_r4 + 1,uVar23);
    piStack00000000 = (int *)(unaff_r7 + 0x28);
    iVar15 = FUN_0c211df0();
    piVar20 = unaff_r4;
    goto LAB_0c250f62;
  }
  unaff_r4 = (int *)(uint)*(byte *)(unaff_r11 + unaff_r10);
  unaff_r5 = (uint)*(byte *)((int)unaff_r4 * 4 + 0x2cd89ff0);
  unaff_r6 = (int *)(unaff_r11 + unaff_r10);
  unaff_r8 = unaff_r5 + unaff_r10;
  piVar20 = unaff_r4;
  iVar15 = unaff_r8;
  if ((int *)0x5f < unaff_r4) {
    if (0x57 < ((int)unaff_r4 - 0x69U & 0xff)) goto FUN_0c250ff8;
    switch((int)unaff_r4 - 0x69U) {
    case 0:
    case 1:
      unaff_r5 = FUN_0c212040();
      unaff_r6 = *(int **)(unaff_r7 + 0x48);
      if (*(int *)(unaff_r7 + 0x4c) <= unaff_r8) {
LAB_0c2514c8:
        iVar9 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x6b,0xffffffff);
        if (iVar9 == 0) goto LAB_0c2514de;
        iVar9 = *(int *)(unaff_r7 + 0x50);
        unaff_r6 = *(int **)(unaff_r7 + 0x54);
        *(int *)(unaff_r7 + 0x14) = iVar9;
        if (*(int *)(unaff_r7 + 0x4c) <= iVar9) goto LAB_0c2514de;
        puVar18 = (uint *)(iVar9 + 1 + *(int *)(unaff_r7 + 0x48));
        goto LAB_0c25299a;
      }
      puVar18 = (uint *)(unaff_r8 + 1 + (int)unaff_r6);
      iVar9 = unaff_r8;
LAB_0c2514a4:
      iVar9 = iVar9 + 5;
      cVar2 = *(char *)((int)puVar18 + -1);
      if (cVar2 != -0x40) {
        if (cVar2 != -0x4c) {
          if ((cVar2 != 'k') ||
             (unaff_r6 = (int *)((int)unaff_r6 + iVar9), unaff_r5 != *(uint *)((int)unaff_r6 - 4)))
          goto LAB_0c2514c8;
LAB_0c251e9c:
          FUN_0c210cc8();
          FUN_0c276e3c(unaff_r7 + 0x30,0xe);
          goto LAB_0c250f62;
        }
        if (unaff_r5 == *puVar18) goto LAB_0c251e9c;
      }
      puVar18 = (uint *)((int)puVar18 + 5);
      if (*(int *)(unaff_r7 + 0x4c) <= iVar9) goto LAB_0c2514c8;
      goto LAB_0c2514a4;
    case 2:
      goto LAB_0c25162a;
    case 3:
      goto FUN_0c251614;
    case 4:
      iVar9 = unaff_r9[0x56];
      unaff_r4 = (int *)0x6d;
      unaff_r5 = *(uint *)((int)unaff_r6 + 1);
      goto joined_r0x0c2517de;
    case 7:
    case 8:
      unaff_r4 = (int *)0xffffffff;
      *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
      piStack00000000 = (int *)0x49;
      iVar9 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x5e5b58,0xffffffff);
      piVar20 = (int *)0xffffffff;
      if (iVar9 != 0) goto LAB_0c250f62;
      piStack00000000 = (int *)0xffffffff;
      iVar9 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x40201,0x49);
      piVar20 = unaff_r4;
      if (iVar9 != 0) goto LAB_0c250f62;
      piStack00000000 = (int *)0xffffffff;
      iVar9 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x90a0706,0x49);
      if (iVar9 != 0) goto LAB_0c250f62;
      break;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)((int)unaff_r6 + 1);
      *(uint *)(unaff_r7 + 8) = (uint)*(byte *)((int)unaff_r6 + 9);
      unaff_r5 = FUN_0c212040();
      if (((int)unaff_r5 < 0) || (unaff_r9[0x4b] <= (int)unaff_r5)) goto LAB_0c252802;
      unaff_r6 = (int *)0x4;
      iVar13 = *(int *)(unaff_r7 + 0x10) + unaff_r5 * 0x14;
      FUN_0c20f908();
      iVar7 = unaff_r9[0x55];
      unaff_r9[0x55] = iVar7 + 1;
      iVar9 = unaff_r9[0x53] + iVar7 * 0x10;
      *(int **)(unaff_r9[0x53] + iVar7 * 0x10) = unaff_r4;
      *(undefined4 *)(iVar9 + 4) = 4;
      *(int *)(iVar9 + 8) = *(int *)(unaff_r7 + 0x34) + 5;
      *(uint *)(iVar9 + 0xc) = unaff_r5;
      FUN_0c276e3c(unaff_r7 + 0x30,unaff_r4);
      *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x14);
      FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
      *(int *)(unaff_r7 + 0x2c) = *(int *)(iVar13 + 0xc) - *(int *)(unaff_r7 + 0x34);
      FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
      if (*(int *)(iVar13 + 0xc) == -1) {
        unaff_r4 = (int *)(*(int *)(unaff_r7 + 0x34) + -4);
        puVar8 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
        if (puVar8 == (undefined4 *)0x0) goto LAB_0c252976;
        puVar8[1] = unaff_r4;
        puVar8[2] = 4;
        *puVar8 = *(undefined4 *)(iVar13 + 0x10);
        *(undefined4 **)(iVar13 + 0x10) = puVar8;
      }
      FUN_0c276e3c(unaff_r7 + 0x30,*(undefined4 *)(unaff_r7 + 8));
      piVar20 = unaff_r4;
      goto LAB_0c250f62;
    case 0x27:
    case 0x28:
      *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
      piStack00000000 = (int *)0xe;
      iVar9 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x5f5c59,0xffffffff);
      if (iVar9 == 0) {
        piStack00000000 = (int *)0xe;
        iVar9 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x18,0x3b43);
        if (iVar9 == 0) goto LAB_0c252a60;
        iVar9 = *(int *)(unaff_r7 + 0x54);
        bVar27 = iVar9 < 0;
        if (bVar27) {
          iVar9 = *(int *)(unaff_r7 + 0x28);
        }
        if (!bVar27) {
          *(int *)(unaff_r7 + 0x28) = iVar9;
        }
        FUN_0c20f908();
        FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 - 2U & 0xff);
LAB_0c25114e:
        FUN_0c276e3c(unaff_r7 + 0x30,*(undefined1 *)(unaff_r7 + 0x58));
        *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x68);
        FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
LAB_0c251118:
        piVar20 = unaff_r4;
        iVar15 = *(int *)(unaff_r7 + 0x50);
      }
      else {
        if (-1 < *(int *)(unaff_r7 + 0x54)) {
          *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
        }
        piStack00000000 = (int *)0xffffffff;
        iVar15 = *(int *)(unaff_r7 + 0x50);
        iVar7 = *(int *)(unaff_r7 + 0x58);
        unaff_r6 = *(int **)(unaff_r7 + 0x5c);
        iVar9 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),iVar15,iVar7 + -1,unaff_r6);
        if (iVar9 != 0) {
          iVar9 = *(int *)(unaff_r7 + 0x54);
          iVar15 = *(int *)(unaff_r7 + 0x50);
          bVar27 = iVar9 < 0;
          if (bVar27) {
            iVar9 = *(int *)(unaff_r7 + 0x28);
          }
          if (!bVar27) {
            *(int *)(unaff_r7 + 0x28) = iVar9;
          }
          iVar7 = iVar7 + 1;
        }
        FUN_0c20f908();
        FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 - 2U & 0xff);
        FUN_0c2105a0(unaff_r7 + 0x30,iVar7,unaff_r6);
      }
      goto LAB_0c250f62;
    case 0x2e:
      goto code_r0x0c2516a4;
    case 0x4b:
      unaff_r5 = *(uint *)((int)unaff_r6 + 1);
      piVar20 = unaff_r6;
      if (((int)unaff_r5 < 0) || (unaff_r9[0x4b] <= (int)unaff_r5)) {
code_r0x0c2527f6:
        FUN_0ca3dfe4(0x2cbe1774,0x7c41,0);
        unaff_r6 = piVar20;
LAB_0c252802:
        iVar9 = FUN_0ca3dfe4(0x2cbe1774,0x7d0a,0);
        goto LAB_0c25280e;
      }
      unaff_r5 = *(int *)(unaff_r7 + 0x10) + unaff_r5 * 0x14;
      if (*(int *)(unaff_r5 + 0xc) != -1) {
        uVar14 = 0;
        uVar28 = FUN_0ca3dfe4(0x2cbe1774,0x7c43);
        goto LAB_0c252b76;
      }
      iVar9 = *(int *)(unaff_r7 + 0x34);
      piVar20 = *(int **)(unaff_r5 + 0x10);
      *(int *)(unaff_r5 + 0xc) = iVar9;
      if (piVar20 != (int *)0x0) {
        unaff_r4 = *(int **)(unaff_r7 + 0x1c);
        while( true ) {
          iVar13 = piVar20[2];
          iVar7 = piVar20[1];
          piVar20 = (int *)*piVar20;
          iVar9 = iVar9 - iVar7;
          if (iVar13 == 2) {
            if (iVar9 != (short)iVar9) {
              FUN_0ca3dfe4(0x2cbe1774,0x7c4e,0);
              goto LAB_0c251fe8;
            }
            *(short *)(*(int *)(unaff_r7 + 0x30) + iVar7) = (short)iVar9;
          }
          else if (iVar13 == 4) {
            *(int *)(*(int *)(unaff_r7 + 0x30) + iVar7) = iVar9;
          }
          else if (iVar13 == 1) {
            if (iVar9 != (char)iVar9) {
              FUN_0ca3dfe4(0x2cbe1774,0x7c52,0);
              goto code_r0x0c2527f6;
            }
            *(char *)(*(int *)(unaff_r7 + 0x30) + iVar7) = (char)iVar9;
          }
          (**(code **)(unaff_r4[4] + 4))(unaff_r4[4] + 0x10);
          unaff_r6 = piVar20;
          if (piVar20 == (int *)0x0) break;
          iVar9 = *(int *)(unaff_r5 + 0xc);
        }
      }
      *(undefined4 *)(unaff_r5 + 0x10) = 0;
      piVar20 = unaff_r4;
      goto LAB_0c250f62;
    case 0x57:
      goto FUN_0c251738;
    }
    goto FUN_0c250ff8;
  }
  if ((int *)0x57 < unaff_r4) {
    uVar14 = 1 << ((uint)(unaff_r4 + -0x16) & 0xff);
    if ((uVar14 & 0x92) == 0) {
      if ((uVar14 & 0x48) == 0) {
        if ((int)(uVar14 << 0x1f) < 0) {
          uVar3 = *(ushort *)((int)unaff_r6 + 1);
          unaff_r4 = (int *)(uint)uVar3;
          if ((int *)0xff < unaff_r4) goto FUN_0c250ff8;
          *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
          piStack00000000 = unaff_r4;
          iVar9 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x9190,0x59);
          piVar20 = unaff_r4;
          unaff_r6 = (int *)0xe;
          if (iVar9 == 0) {
            piStack00000000 = (int *)0x59;
            iVar9 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x8f8e,0x11);
            if (iVar9 != 0) goto LAB_0c251834;
            piStack00000000 = (int *)0x11;
            iVar9 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,4,0x9d);
            if (iVar9 == 0) {
              piStack00000000 = (int *)0x11;
              iVar9 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,1,0x9d);
              if (iVar9 == 0) {
                piStack00000000 = (int *)0x9d;
                iVar9 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x5e5b58);
                if (iVar9 == 0) {
                  FUN_0c20f908();
                  FUN_0c2105a0(unaff_r7 + 0x30,0x58,unaff_r4);
                  goto LAB_0c250f62;
                }
                if (-1 < *(int *)(unaff_r7 + 0x54)) {
                  *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
                }
                FUN_0c20f908();
                FUN_0c2105a0(unaff_r7 + 0x30,*(undefined4 *)(unaff_r7 + 0x58),
                             *(undefined4 *)(unaff_r7 + 0x5c));
              }
              else {
                if (-1 < *(int *)(unaff_r7 + 0x54)) {
                  *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
                }
                FUN_0c20f908();
                FUN_0c210d7c(unaff_r7 + 0x30,*(undefined4 *)(unaff_r7 + 0x60));
              }
            }
            else {
              iVar9 = *(int *)(unaff_r7 + 0x54);
              bVar27 = iVar9 < 0;
              if (bVar27) {
                iVar9 = *(int *)(unaff_r7 + 0x28);
              }
              if (!bVar27) {
                *(int *)(unaff_r7 + 0x28) = iVar9;
              }
              FUN_0c20f908();
              iVar9 = *(int *)(unaff_r7 + 0x68);
              if (iVar9 == 0x31) {
                FUN_0c276e3c(unaff_r7 + 0x30,0xbf);
              }
              else {
                FUN_0c276e3c(unaff_r7 + 0x30,4);
                *(int *)(unaff_r7 + 0x2c) = iVar9;
                FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
              }
            }
            uVar12 = 0x94;
          }
          else {
LAB_0c251834:
            if (-1 < *(int *)(unaff_r7 + 0x54)) {
              *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
            }
            FUN_0c20f908();
            if (*(int *)(unaff_r7 + 0x58) == 0x8f) {
              uVar12 = 0x93;
            }
            else if (*(int *)(unaff_r7 + 0x58) == 0x91) {
              uVar12 = 0x93;
            }
            else {
              uVar12 = 0x92;
            }
          }
          FUN_0c276e3c(unaff_r7 + 0x30,uVar12);
          FUN_0c276e3c(unaff_r7 + 0x30,(char)uVar3);
          iVar15 = *(int *)(unaff_r7 + 0x50);
          goto LAB_0c250f62;
        }
        goto FUN_0c250ff8;
      }
      uVar23 = *(undefined2 *)((int)unaff_r6 + 1);
    }
    else {
      uVar23 = *(undefined2 *)((int)unaff_r6 + 1);
      piStack00000000 = (int *)0xffffffff;
      iVar9 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,(int)unaff_r4 + -1,uVar23);
      if (iVar9 != 0) {
        iVar9 = *(int *)(unaff_r7 + 0x54);
        bVar27 = iVar9 < 0;
        if (bVar27) {
          iVar9 = *(int *)(unaff_r7 + 0x28);
        }
        if (!bVar27) {
          *(int *)(unaff_r7 + 0x28) = iVar9;
        }
        FUN_0c20f908();
        FUN_0c2105a0(unaff_r7 + 0x30,(int)unaff_r4 + 1,uVar23);
        iVar15 = *(int *)(unaff_r7 + 0x50);
        goto LAB_0c250f62;
      }
    }
LAB_0c251000:
    FUN_0c20f908();
    FUN_0c2105a0(unaff_r7 + 0x30,unaff_r4,uVar23);
    piVar20 = unaff_r4;
    iVar15 = unaff_r8;
    goto LAB_0c250f62;
  }
  if (0x40 < ((int)unaff_r4 - 1U & 0xff)) goto FUN_0c250ff8;
  switch((int)unaff_r4 - 1U) {
  case 0:
    unaff_r4 = *(int **)((int)unaff_r6 + 1);
    iVar9 = unaff_r7 + 0x48;
    if ((unaff_r4 == (int *)0x80000000) || (unaff_r4 == (int *)0x0)) {
      *(int *)(unaff_r7 + 0x14) = iVar9;
    }
    else {
      *(int *)(unaff_r7 + 0x14) = iVar9;
      iVar9 = FUN_0c2103e0(iVar9,unaff_r8,0x8c,0xffffffff);
      if (iVar9 != 0) {
        if (-1 < *(int *)(unaff_r7 + 0x54)) {
          *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
        }
        iVar9 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x50),0xe,
                             0xffffffff);
        if (iVar9 == 0) {
          FUN_0c20f908();
          FUN_0c210d7c(unaff_r7 + 0x30,-(int)unaff_r4);
          goto LAB_0c251118;
        }
        goto LAB_0c251110;
      }
    }
    iVar9 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xe,0xffffffff);
    if (iVar9 != 0) {
LAB_0c251110:
      if (-1 < *(int *)(unaff_r7 + 0x54)) {
        *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
      }
      goto LAB_0c251118;
    }
    iVar9 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x6a69,0xffffffff);
    if (iVar9 != 0) {
      if (unaff_r4 != (int *)0x0) {
        unaff_r4 = (int *)0x1;
      }
      goto LAB_0c251b1c;
    }
    FUN_0c20f908();
    FUN_0c210d7c(unaff_r7 + 0x30,unaff_r4);
    piVar20 = unaff_r4;
    goto LAB_0c250f62;
  case 1:
  case 2:
    uVar14 = *(uint *)((int)unaff_r6 + 1);
    if (0xff < (int)uVar14) break;
    FUN_0c20f908();
    FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 - 0x45U & 0xff);
    FUN_0c276e3c(unaff_r7 + 0x30,uVar14 & 0xff);
    goto LAB_0c250f62;
  case 3:
    unaff_r4 = *(int **)((int)unaff_r6 + 1);
    iVar9 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0xe,0xffffffff);
    if (iVar9 != 0) {
      if (0xd3 < (int)unaff_r4) {
        FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10),unaff_r4);
      }
      goto LAB_0c251110;
    }
    if (unaff_r4 == (int *)0x31) {
      FUN_0c20f908();
      FUN_0c276e3c(unaff_r7 + 0x30,0xbf);
      piVar20 = unaff_r4;
      goto LAB_0c250f62;
    }
    break;
  case 5:
    *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
    iVar9 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0xe,0xffffffff);
    if (iVar9 != 0) goto LAB_0c251110;
    unaff_r4 = (int *)FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x28,0xffffffff);
    piVar20 = unaff_r4;
    if (unaff_r4 != (int *)0x0) {
      iVar9 = *(int *)(unaff_r7 + 0x54);
      bVar27 = iVar9 < 0;
      if (bVar27) {
        iVar9 = *(int *)(unaff_r7 + 0x28);
      }
      if (!bVar27) {
        *(int *)(unaff_r7 + 0x28) = iVar9;
      }
      FUN_0c20f908();
      FUN_0c276e3c(unaff_r7 + 0x30,0x29);
      iVar15 = *(int *)(unaff_r7 + 0x50);
      goto LAB_0c250f62;
    }
    iVar9 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x6a69,0xffffffff);
    if (iVar9 == 0) {
      iVar9 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xab,0xffffffff);
      if (iVar9 == 0) {
        piStack00000000 = (int *)0xffffffff;
        iVar9 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xac,0x6a69);
        if (iVar9 != 0) {
          if (-1 < *(int *)(unaff_r7 + 0x54)) {
            *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
          }
          unaff_r6 = *(int **)(unaff_r7 + 0x28);
          FUN_0c20f908();
          uVar12 = 0xf0;
          goto LAB_0c251cfc;
        }
        break;
      }
      iVar9 = *(int *)(unaff_r7 + 0x54);
      bVar27 = iVar9 < 0;
      if (bVar27) {
        iVar9 = *(int *)(unaff_r7 + 0x28);
      }
      if (!bVar27) {
        *(int *)(unaff_r7 + 0x28) = iVar9;
      }
      FUN_0c20f908();
      FUN_0c276e3c(unaff_r7 + 0x30,0xf0);
      iVar15 = *(int *)(unaff_r7 + 0x50);
      goto LAB_0c250f62;
    }
LAB_0c251b1c:
    unaff_r8 = *(int *)(unaff_r7 + 0x50);
    if (-1 < *(int *)(unaff_r7 + 0x54)) {
      *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
    }
    iVar15 = *(int *)(unaff_r7 + 0x60);
    if ((int *)(*(int *)(unaff_r7 + 0x58) + -0x69) == unaff_r4) {
LAB_0c25162a:
      *(undefined4 *)(unaff_r7 + 0x2c) = 0xffffffff;
      unaff_r5 = FUN_0c212040();
      piVar20 = *(int **)(unaff_r7 + 0x48);
      if (unaff_r8 < *(int *)(unaff_r7 + 0x4c)) {
        puVar18 = (uint *)(unaff_r8 + 1 + (int)piVar20);
        iVar9 = unaff_r8;
        do {
          iVar9 = iVar9 + 5;
          cVar2 = *(char *)((int)puVar18 + -1);
          if (cVar2 != -0x40) {
            if (cVar2 == -0x4c) {
              if (unaff_r5 != *puVar18) goto LAB_0c251668;
            }
            else if ((cVar2 != 'k') ||
                    (piVar20 = (int *)((int)piVar20 + iVar9), unaff_r5 != piVar20[-1])) break;
            FUN_0c210cc8();
            iVar15 = unaff_r8;
            goto LAB_0c250f62;
          }
LAB_0c251668:
          puVar18 = (uint *)((int)puVar18 + 5);
        } while (iVar9 < *(int *)(unaff_r7 + 0x4c));
      }
      piVar20 = *(int **)(unaff_r7 + 0x24);
      unaff_r6 = *(int **)(unaff_r7 + 0x28);
      if (((int *)0x1 < piVar20 + -10) && (piVar20 != (int *)0x2f)) {
        iVar9 = unaff_r9[0x56];
        uVar14 = *(uint *)(unaff_r7 + 0x34);
        if ((iVar9 == 0) || (iVar15 = unaff_r9[0x58], unaff_r9[0x57] <= iVar15)) goto LAB_0c251e38;
        unaff_r4 = (int *)0x6b;
        goto LAB_0c2514f0;
      }
      FUN_0c210cc8();
      FUN_0c20f908();
      FUN_0c276e3c(unaff_r7 + 0x30,(uint)piVar20 & 0xff);
      piStack00000000 = (int *)(unaff_r7 + 0x28);
      iVar15 = FUN_0c211df0();
      goto LAB_0c250f62;
    }
    if ((-1 < iVar15) && (iVar15 < unaff_r9[0x4b])) {
      iVar9 = *(int *)(unaff_r9[0x49] + iVar15 * 0x14) + -1;
      *(int *)(unaff_r9[0x49] + iVar15 * 0x14) = iVar9;
      piVar20 = unaff_r4;
      iVar15 = unaff_r8;
      if (-1 < iVar9) goto LAB_0c250f62;
      iVar15 = 0;
      FUN_0ca3dfe4(0x2cbe1774,0x5550);
      uVar14 = extraout_r1;
LAB_0c251b68:
      if (unaff_r6 != (int *)unaff_r9[0x59]) {
        *(uint *)(iVar9 + iVar15 * 8) = uVar14;
        *(int **)(unaff_r9[0x56] + unaff_r9[0x58] * 8 + 4) = unaff_r6;
        unaff_r9[0x59] = (int)unaff_r6;
        unaff_r9[0x5a] = uVar14;
        iVar9 = unaff_r9[0x58] + 1;
        unaff_r9[0x58] = iVar9;
      }
      goto LAB_0c2514fa;
    }
    FUN_0ca3dfe4(0x2cbe1774,0x554d,0);
LAB_0c252a60:
    piStack00000000 = (int *)0xe;
    iVar9 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x19,0x49);
    if (iVar9 != 0) {
      iVar9 = *(int *)(unaff_r7 + 0x54);
      bVar27 = iVar9 < 0;
      if (bVar27) {
        iVar9 = *(int *)(unaff_r7 + 0x28);
      }
      if (!bVar27) {
        *(int *)(unaff_r7 + 0x28) = iVar9;
      }
      FUN_0c20f908();
      FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 - 2U & 0xff);
      FUN_0c276e3c(unaff_r7 + 0x30,0x49);
      piVar20 = unaff_r4;
      iVar15 = *(int *)(unaff_r7 + 0x50);
      goto LAB_0c250f62;
    }
    break;
  case 6:
    goto code_r0x0c2510b8;
  case 8:
  case 9:
    *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
LAB_0c251afc:
    iVar9 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x6a69,0xffffffff);
    if (iVar9 != 0) {
      unaff_r4 = (int *)(uint)(unaff_r4 == (int *)0xa);
      goto LAB_0c251b1c;
    }
    break;
  case 0xd:
    iVar9 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x29,0xffffffff);
    if (iVar9 != 0) {
      if (-1 < *(int *)(unaff_r7 + 0x54)) {
        *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
      }
      goto LAB_0c250f62;
    }
    break;
  case 0x10:
    *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
    piStack00000000 = (int *)0xffffffff;
    iVar9 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x5f5c59);
    if (iVar9 != 0) {
      iVar15 = *(int *)(unaff_r7 + 0x50);
      uVar14 = *(uint *)(unaff_r7 + 0x58);
      if (-1 < *(int *)(unaff_r7 + 0x54)) {
        *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
      }
      unaff_r6 = (int *)(uVar14 + 1);
      iVar9 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),iVar15,0xe,0xffffffff);
      if (iVar9 == 0) {
        piVar20 = *(int **)(unaff_r7 + 0x28);
        uVar14 = (uint)unaff_r6;
      }
      else {
        piVar20 = *(int **)(unaff_r7 + 0x54);
        bVar27 = (int)piVar20 < 0;
        if (bVar27) {
          piVar20 = *(int **)(unaff_r7 + 0x28);
        }
        if (!bVar27) {
          *(int **)(unaff_r7 + 0x28) = piVar20;
        }
        piStack00000000 = (int *)0xffffffff;
        iVar15 = *(int *)(unaff_r7 + 0x50);
        iVar9 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),iVar15,uVar14 - 1,
                             *(undefined4 *)(unaff_r7 + 0x5c));
        if (iVar9 != 0) {
          iVar15 = *(int *)(unaff_r7 + 0x50);
          piVar20 = *(int **)(unaff_r7 + 0x54);
          FUN_0c20f908();
          FUN_0c2105a0(unaff_r7 + 0x30,unaff_r6,*(undefined4 *)(unaff_r7 + 0x5c));
          if (-1 < (int)piVar20) {
            *(int **)(unaff_r7 + 0x28) = piVar20;
          }
          goto LAB_0c250f62;
        }
      }
      FUN_0c20f908();
      FUN_0c2105a0(unaff_r7 + 0x30,uVar14,*(undefined4 *)(unaff_r7 + 0x5c));
      unaff_r6 = (int *)uVar14;
      goto LAB_0c250f62;
    }
    break;
  case 0x14:
    piStack00000000 = (int *)0xffffffff;
    iVar9 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x3b43,0xe);
    if (iVar9 != 0) {
      iVar9 = *(int *)(unaff_r7 + 0x54);
      bVar27 = iVar9 < 0;
      if (bVar27) {
        iVar9 = *(int *)(unaff_r7 + 0x28);
      }
      if (!bVar27) {
        *(int *)(unaff_r7 + 0x28) = iVar9;
      }
      FUN_0c20f908();
      goto LAB_0c25114e;
    }
    break;
  case 0x21:
  case 0x23:
    goto code_r0x0c250f9c;
  case 0x27:
  case 0x28:
  case 0x2d:
  case 0x2e:
  case 0x2f:
    piStack00000000 = (int *)(unaff_r7 + 0x28);
    iVar15 = FUN_0c211df0();
    goto LAB_0c250f14;
  case 0x40:
    if (*(int *)((int)unaff_r6 + 1) == 0x32) {
      FUN_0c20f908();
      FUN_0c276e3c(unaff_r7 + 0x30,0xe7);
      goto LAB_0c250f62;
    }
  }
FUN_0c250ff8:
  iVar15 = unaff_r8;
LAB_0c250f14:
  if ((((unaff_r9[0x56] != 0) && (unaff_r9[0x58] < unaff_r9[0x57])) &&
      (uVar14 = *(uint *)(unaff_r7 + 0x34), (uint)unaff_r9[0x5a] <= uVar14)) &&
     (unaff_r4 = *(int **)(unaff_r7 + 0x28), unaff_r4 != (int *)unaff_r9[0x59])) {
    *(uint *)(unaff_r9[0x56] + unaff_r9[0x58] * 8) = uVar14;
    *(int **)(unaff_r9[0x56] + unaff_r9[0x58] * 8 + 4) = unaff_r4;
    unaff_r9[0x59] = (int)unaff_r4;
    unaff_r9[0x5a] = uVar14;
    unaff_r9[0x58] = unaff_r9[0x58] + 1;
  }
  FUN_0c276d7c(unaff_r7 + 0x30,unaff_r6,unaff_r5);
  piVar20 = unaff_r4;
  goto LAB_0c250f62;
FUN_0c251738:
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)((int)unaff_r6 + 1);
  goto LAB_0c250f62;
LAB_0c25280e:
  iVar15 = unaff_r9[0x58];
  if (0 < iVar15) {
    do {
      iVar9 = 0;
      do {
        while (uVar14 = *(uint *)(unaff_r9[0x56] + iVar9 * 8), uVar14 <= unaff_r6) {
          iVar9 = iVar9 + 1;
          if (iVar15 <= iVar9) goto LAB_0c25212c;
        }
        *(uint *)(unaff_r9[0x56] + iVar9 * 8) = uVar14 - unaff_r10;
        iVar15 = unaff_r9[0x58];
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar15);
LAB_0c25212c:
      iVar9 = unaff_r9[0x55];
LAB_0c252038:
      piVar20 = unaff_r4;
      if (iVar9 <= (int)unaff_r5) break;
LAB_0c252042:
      unaff_r4 = piVar20 + 4;
      iVar15 = *piVar20;
      unaff_r5 = unaff_r5 + 1;
      if (iVar15 < 0x6c) {
        if (iVar15 < 0x69) goto LAB_0c252038;
        unaff_r10 = 3;
        iVar7 = 0x82;
        iVar13 = 3;
      }
      else {
        if (iVar15 != 0xeb) goto LAB_0c252038;
        unaff_r10 = 1;
        iVar13 = 1;
        iVar7 = 0x80;
      }
      unaff_r6 = (int *)piVar20[2];
      iVar16 = *(int *)(unaff_r9[0x49] + piVar20[3] * 0x14 + 0xc) - (int)unaff_r6;
      if ((iVar16 + 0x80 < 0 == SCARRY4(iVar16,0x80)) && (iVar16 <= iVar7)) {
        if (iVar15 == 0xeb) {
          iVar15 = 0xea;
        }
        else {
          iVar15 = iVar15 + 0x7f;
        }
        piVar20[1] = 1;
        *piVar20 = iVar15;
        *(char *)(*(int *)(unaff_r7 + 0x30) + ((int)unaff_r6 - 1U)) = (char)iVar15;
      }
      else {
        if ((iVar16 != (short)iVar16) || (iVar15 != 0x6b)) goto LAB_0c252038;
        unaff_r10 = 2;
        iVar13 = 2;
        *piVar20 = 0xeb;
        piVar20[1] = 2;
        *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + (int)unaff_r6 + -1) = 0xeb;
      }
      iVar9 = piVar20[1] + (int)unaff_r6;
      iVar9 = func_0x0c595c58(iVar9 + *(int *)(unaff_r7 + 0x30),
                              iVar9 + unaff_r10 + *(int *)(unaff_r7 + 0x30),
                              (*(int *)(unaff_r7 + 0x34) - unaff_r10) - iVar9);
      *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 1;
      iVar15 = unaff_r9[0x4b];
      *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x34) - unaff_r10;
      if (0 < iVar15) {
        iVar9 = 0;
      }
      iVar7 = unaff_r9[0x49];
      if (0 < iVar15) {
        do {
          while ((int)unaff_r6 < *(int *)(iVar7 + 0xc)) {
            *(int *)(iVar7 + 0xc) = *(int *)(iVar7 + 0xc) - iVar13;
            iVar15 = unaff_r9[0x4b];
            iVar9 = iVar9 + 1;
            iVar7 = iVar7 + 0x14;
            if (iVar15 <= iVar9) goto LAB_0c2520d0;
          }
          iVar9 = iVar9 + 1;
          iVar7 = iVar7 + 0x14;
        } while (iVar9 < iVar15);
      }
LAB_0c2520d0:
      iVar9 = unaff_r9[0x55];
      uVar14 = unaff_r5;
      piVar20 = unaff_r4;
      if (iVar9 <= (int)unaff_r5) goto LAB_0c25280e;
      do {
        while ((int)unaff_r6 < piVar20[2]) {
          piVar20[2] = piVar20[2] - iVar13;
          iVar9 = unaff_r9[0x55];
          uVar14 = uVar14 + 1;
          piVar20 = piVar20 + 4;
          if (iVar9 <= (int)uVar14) goto LAB_0c2520fc;
        }
        uVar14 = uVar14 + 1;
        piVar20 = piVar20 + 4;
      } while ((int)uVar14 < iVar9);
LAB_0c2520fc:
      iVar15 = unaff_r9[0x58];
      if (iVar15 < 1) goto LAB_0c252038;
    } while( true );
  }
  piVar20 = (int *)unaff_r9[0x53];
  if ((*(int *)(unaff_r7 + 0x18) != 0) && (0 < iVar9)) {
    iVar15 = 0;
    do {
      iVar7 = piVar20[1];
      iVar16 = piVar20[2];
      iVar13 = *(int *)(unaff_r9[0x49] + piVar20[3] * 0x14 + 0xc) - iVar16;
      if (iVar7 == 2) {
        *(short *)(*(int *)(unaff_r7 + 0x30) + iVar16) = (short)iVar13;
        iVar9 = unaff_r9[0x55];
      }
      else if (iVar7 == 4) {
        *(int *)(*(int *)(unaff_r7 + 0x30) + iVar16) = iVar13;
        iVar9 = unaff_r9[0x55];
      }
      else if (iVar7 == 1) {
        *(char *)(*(int *)(unaff_r7 + 0x30) + iVar16) = (char)iVar13;
        iVar9 = unaff_r9[0x55];
      }
      iVar15 = iVar15 + 1;
      piVar20 = piVar20 + 4;
    } while (iVar15 < iVar9);
    piVar20 = (int *)unaff_r9[0x53];
  }
LAB_0c252158:
  iVar15 = *(int *)(unaff_r7 + 0x1c);
  iVar9 = *(int *)(iVar15 + 0x10);
  (**(code **)(iVar9 + 4))(iVar9 + 0x10,piVar20);
  unaff_r9[0x53] = 0;
  iVar9 = *(int *)(iVar15 + 0x10);
  (**(code **)(iVar9 + 4))(iVar9 + 0x10,unaff_r9[0x49]);
  unaff_r9[0x49] = 0;
  uVar14 = *(byte *)((int)unaff_r9 + 0x6e) & 2;
  iVar9 = unaff_r9[0x56];
  if (((*(byte *)((int)unaff_r9 + 0x6e) & 2) == 0) && (iVar9 != 0)) {
    piVar20 = unaff_r9 + 0x5d;
    iVar15 = unaff_r9[0x5c];
    FUN_0c276d18(piVar20,*(undefined4 *)(*unaff_r9 + 0x10),0xc20f5f5);
    iVar7 = unaff_r9[0x58];
    if (iVar7 < 1) {
      iVar9 = unaff_r9[0x56];
    }
    else {
      iVar9 = unaff_r9[0x56];
      iVar13 = *(int *)(unaff_r7 + 0xc);
      do {
        piVar10 = (int *)(iVar9 + iVar13 * 8);
        iVar16 = piVar10[1];
        if ((-1 < iVar16) && (iVar25 = iVar16 - iVar15, iVar25 != 0)) {
          iVar11 = *piVar10;
          iVar26 = iVar11 - uVar14;
          *(int *)(unaff_r7 + 0x18) = iVar11;
          if (-1 < iVar26) {
            iVar15 = iVar16;
            if ((iVar25 + 1U < 5) && (iVar26 < 0x33)) {
              FUN_0c276e3c(piVar20,iVar25 + 2 + iVar26 * 5 & 0xff);
              uVar14 = *(uint *)(unaff_r7 + 0x18);
              iVar7 = unaff_r9[0x58];
              iVar9 = unaff_r9[0x56];
            }
            else {
              FUN_0c276e3c(piVar20,0);
              FUN_0c210570(piVar20,iVar26);
              FUN_0c210570(piVar20,iVar25 >> 0x1f ^ iVar25 * 2);
              uVar14 = *(uint *)(unaff_r7 + 0x18);
              iVar7 = unaff_r9[0x58];
              iVar9 = unaff_r9[0x56];
            }
          }
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 < iVar7);
    }
  }
  iVar15 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar15 + 4))(iVar15 + 0x10,iVar9);
  unaff_r9[0x56] = 0;
  FUN_0c276f60(unaff_r9 + 0x40);
  iVar9 = *(int *)(unaff_r7 + 0x34);
  iVar15 = *(int *)(unaff_r7 + 0x38);
  iVar7 = *(int *)(unaff_r7 + 0x3c);
  unaff_r9[0x40] = *(int *)(unaff_r7 + 0x30);
  unaff_r9[0x41] = iVar9;
  unaff_r9[0x42] = iVar15;
  unaff_r9[0x43] = iVar7;
  iVar9 = *(int *)(unaff_r7 + 0x44);
  unaff_r9[0x44] = *(int *)(unaff_r7 + 0x40);
  unaff_r9[0x45] = iVar9;
  unaff_r9[0x48] = 1;
  if (unaff_r9[0x43] == 0) {
    iVar15 = unaff_r9[0x41];
    puVar8 = *(undefined4 **)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    iVar9 = unaff_r9[0x40];
    *(int *)(unaff_r7 + 0x48) = iVar15;
    pcVar19 = (code *)*puVar8;
    *(int *)(unaff_r7 + 0x10) = iVar9;
    iVar9 = (*pcVar19)(puVar8 + 4,iVar15 << 1);
    if (iVar9 != 0) {
      *(int *)(unaff_r7 + 0x50) = iVar9;
      if (0 < iVar15) {
        func_0x0c596e18(iVar9,0xff,iVar15 << 1);
      }
      iVar15 = unaff_r7 + 0x48;
      piStack00000000 = (int *)0x0;
      *(undefined4 *)(unaff_r7 + 0x58) = 0;
      *(undefined4 *)(unaff_r7 + 0x5c) = 0;
      *(undefined4 *)(unaff_r7 + 0x4c) = 0;
      *(undefined4 *)(unaff_r7 + 0x54) = 0;
      iVar9 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar15,0);
      if (iVar9 == 0) {
        iVar7 = *(int *)(unaff_r7 + 0x54);
        piVar20 = *(int **)(unaff_r7 + 0x58);
        iVar9 = *(int *)(unaff_r7 + 0x50);
        *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
LAB_0c2522a6:
        piVar10 = (int *)(iVar7 + (int)piVar20 * 4);
        *(int *)(unaff_r7 + 4) = iVar7;
FUN_0c2522ae:
        if ((int)piVar20 < 1) {
          iVar7 = *(int *)(unaff_r7 + 0x1c);
          iVar15 = *(int *)(iVar7 + 0x10);
          uVar12 = *(undefined4 *)(unaff_r7 + 4);
          (**(code **)(iVar15 + 4))(iVar15 + 0x10,iVar9);
          iVar9 = *(int *)(iVar7 + 0x10);
          (**(code **)(iVar9 + 4))(iVar9 + 0x10,uVar12);
          uVar12 = *(undefined4 *)(unaff_r7 + 0x4c);
          if ((int)((uint)*(byte *)((int)unaff_r9 + 0x6e) << 0x1e) < 0) {
            iVar7 = unaff_r9[0x4e] * 8 + 0x40;
            iVar9 = iVar7;
            if (unaff_r9[0x11] != 0) {
              iVar15 = 0x40;
              goto LAB_0c252546;
            }
            iVar15 = 0x40;
          }
          else {
            iVar15 = 0x58;
            iVar9 = unaff_r9[0x4e] * 8 + 0x58;
LAB_0c252546:
            iVar7 = iVar9 + (unaff_r9[0x22] + unaff_r9[0x1f]) * 0x10;
          }
          iVar13 = iVar7 + unaff_r9[0x50] * 8;
          puVar8 = (undefined4 *)
                   FUN_0c2361d0(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r9[0x41] + iVar13);
          if (puVar8 == (undefined4 *)0x0) goto LAB_0c250caa;
          iVar13 = (int)puVar8 + iVar13;
          puVar8[5] = iVar13;
          *puVar8 = 1;
          puVar8[6] = unaff_r9[0x41];
          func_0x0c595e30(iVar13,unaff_r9[0x40],unaff_r9[0x41]);
          iVar13 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
          (**(code **)(iVar13 + 4))(iVar13 + 0x10,unaff_r9[0x40]);
          unaff_r9[0x40] = 0;
          puVar8[7] = unaff_r9[0x1c];
          iVar13 = unaff_r9[0x1f];
          iVar16 = unaff_r9[0x22];
          if (iVar13 + iVar16 < 1) goto LAB_0c252666;
          if (((int)((uint)*(byte *)((int)unaff_r9 + 0x6e) << 0x1e) < 0) && (unaff_r9[0x11] == 0)) {
            if (iVar13 < 1) goto LAB_0c2525ec;
            iVar9 = 0;
            goto LAB_0c2525d4;
          }
          puVar8[8] = (int)puVar8 + iVar9;
          if (unaff_r9[0x20] != 0) {
            func_0x0c595e30((int)puVar8 + iVar9,unaff_r9[0x20],unaff_r9[0x22] << 4);
          }
          iVar9 = unaff_r9[0x1f];
          if (unaff_r9[0x1d] == 0) goto LAB_0c252638;
          func_0x0c595e30(puVar8[8] + unaff_r9[0x22] * 0x10,unaff_r9[0x1d],iVar9 << 4);
          goto LAB_0c252634;
        }
        piVar10 = piVar10 + -1;
        iVar13 = *piVar10;
        uVar14 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + iVar13);
        *(uint *)(unaff_r7 + 0x18) = (uint)*(ushort *)(iVar9 + iVar13 * 2);
        piVar20 = (int *)((int)piVar20 + -1);
        *(uint *)(unaff_r7 + 8) = uVar14;
        if (0xf2 < (uVar14 - 1 & 0xff)) {
          iVar7 = *(int *)(unaff_r7 + 4);
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe2c78,uVar14,iVar13);
          goto LAB_0c252408;
        }
        uVar17 = uVar14;
        if (0xb1 < uVar14) {
          uVar17 = uVar14 + 0xf;
        }
        piVar24 = (int *)((uint)*(byte *)(uVar17 * 4 + 0x2cd89ff0) + iVar13);
        if (*(int *)(unaff_r7 + 0x14) < (int)piVar24) {
          iVar7 = *(int *)(unaff_r7 + 4);
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe257c,uVar14,iVar13);
          goto LAB_0c252408;
        }
        bVar1 = *(byte *)(uVar17 * 4 + 0x2cd89ff3);
        uVar21 = (uint)*(byte *)(uVar17 * 4 + 0x2cd89ff1);
        *(uint *)(unaff_r7 + 0xc) = uVar21;
        if ((bVar1 & 0xfd) == 0xd) {
          uVar21 = (uint)*(ushort *)(*(int *)(unaff_r7 + 0x10) + iVar13 + 1) +
                   *(int *)(unaff_r7 + 0xc);
        }
        else if (bVar1 == 0xe) {
          uVar21 = uVar21 + (uVar14 - 0xec);
        }
        if (*(int *)(unaff_r7 + 0x18) < (int)uVar21) {
          iVar7 = *(int *)(unaff_r7 + 4);
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe2c98,uVar14,iVar13);
          goto LAB_0c252408;
        }
        piVar22 = (int *)(*(int *)(unaff_r7 + 0x18) + (*(byte *)(uVar17 * 4 + 0x2cd89ff2) - uVar21))
        ;
        if ((*(int *)(unaff_r7 + 0x4c) < (int)piVar22) &&
           (*(int **)(unaff_r7 + 0x4c) = piVar22, 0xfffe < (int)piVar22)) {
          iVar7 = *(int *)(unaff_r7 + 4);
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25a4,uVar14,iVar13);
          goto LAB_0c252408;
        }
        if (uVar14 < 0x78) {
          if (0x68 < uVar14) goto code_r0x0c25234c;
          uVar14 = uVar14 - 0x23 & 0xff;
          if ((0xd < uVar14) || (-1 < (int)((0x3865U >> uVar14) << 0x1f))) goto FUN_0c25244a;
          goto FUN_0c2522ae;
        }
        if (uVar14 == 0xea) {
          *(undefined4 *)(unaff_r7 + 8) = 0xea;
          *(int **)(unaff_r7 + 0x58) = piVar20;
          piVar24 = (int *)((int)*(char *)(*(int *)(unaff_r7 + 0x10) + iVar13 + 1) + iVar13 + 1);
          goto LAB_0c2523b2;
        }
        if (0xea < uVar14) {
          if (uVar14 != 0xeb) goto FUN_0c25244a;
          *(undefined4 *)(unaff_r7 + 8) = 0xeb;
          *(int **)(unaff_r7 + 0x58) = piVar20;
          piVar24 = (int *)((int)*(short *)(*(int *)(unaff_r7 + 0x10) + iVar13 + 1) + iVar13 + 1);
          goto LAB_0c2523b2;
        }
        if ((uVar14 + 0x18 & 0xff) < 2) {
          *(int **)(unaff_r7 + 0x58) = piVar20;
          iVar9 = (int)*(char *)(*(int *)(unaff_r7 + 0x10) + iVar13 + 1);
          goto LAB_0c2523f2;
        }
        goto FUN_0c25244a;
      }
LAB_0c252404:
      iVar9 = *(int *)(unaff_r7 + 0x50);
      iVar7 = *(int *)(unaff_r7 + 0x54);
      goto LAB_0c252408;
    }
    iVar9 = *(int *)(unaff_r7 + 0x1c);
    iVar15 = *(int *)(iVar9 + 0x10);
    if (*(char *)(iVar15 + 0x88) == '\0') {
      *(undefined1 *)(iVar15 + 0x88) = 1;
      FUN_0c22c384(iVar9,0x2cbf6e20);
      *(undefined1 *)(iVar15 + 0x88) = 0;
      if (*(code **)(iVar15 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar15 + 0xdc))(iVar9);
      }
    }
  }
  else {
    FUN_0c22c470(*(undefined4 *)(unaff_r7 + 0x1c));
  }
  goto LAB_0c250caa;
LAB_0c2525d4:
  do {
    while (*(int *)(unaff_r9[0x1d] + iVar9 * 0x10) < 0xd4) {
      iVar9 = iVar9 + 1;
      if (iVar13 <= iVar9) goto LAB_0c2525e8;
    }
    iVar9 = iVar9 + 1;
    FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
    iVar13 = unaff_r9[0x1f];
  } while (iVar9 < iVar13);
LAB_0c2525e8:
  iVar16 = unaff_r9[0x22];
LAB_0c2525ec:
  if (0 < iVar16) {
    iVar9 = 0;
    do {
      while (*(int *)(unaff_r9[0x20] + iVar9 * 0x10) < 0xd4) {
        iVar9 = iVar9 + 1;
        if (iVar16 <= iVar9) goto LAB_0c252608;
      }
      iVar9 = iVar9 + 1;
      FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
      iVar16 = unaff_r9[0x22];
    } while (iVar9 < iVar16);
  }
LAB_0c252608:
  if (0 < unaff_r9[0x50]) {
    iVar9 = 0;
    do {
      while( true ) {
        iVar13 = unaff_r9[0x52] + iVar9 * 8;
        if (0xd3 < *(int *)(iVar13 + 4)) break;
        *(undefined4 *)(iVar13 + 4) = 0;
        iVar9 = iVar9 + 1;
        if (unaff_r9[0x50] <= iVar9) goto LAB_0c252634;
      }
      *(int *)(unaff_r7 + 0x18) = iVar9 << 3;
      FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
      iVar9 = iVar9 + 1;
      *(undefined4 *)(unaff_r9[0x52] + *(int *)(unaff_r7 + 0x18) + 4) = 0;
    } while (iVar9 < unaff_r9[0x50]);
  }
LAB_0c252634:
  iVar9 = unaff_r9[0x1f];
LAB_0c252638:
  *(short *)((int)puVar8 + 0x2a) = (short)iVar9;
  iVar13 = *(int *)(unaff_r7 + 0x1c);
  *(short *)(puVar8 + 10) = (short)unaff_r9[0x22];
  *(short *)(puVar8 + 0xb) = (short)unaff_r9[0x23];
  iVar9 = *(int *)(iVar13 + 0x10);
  (**(code **)(iVar9 + 4))(iVar9 + 0x10,unaff_r9[0x20]);
  iVar9 = *(int *)(iVar13 + 0x10);
  (**(code **)(iVar9 + 4))(iVar9 + 0x10,unaff_r9[0x1d]);
LAB_0c252666:
  iVar9 = unaff_r9[0x4e];
  puVar8[0xe] = iVar9;
  if (iVar9 != 0) {
    puVar8[0xd] = (int)puVar8 + iVar15;
    func_0x0c595e30((int)puVar8 + iVar15,unaff_r9[0x4d],iVar9 << 3);
  }
  iVar9 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar9 + 4))(iVar9 + 0x10,unaff_r9[0x4d]);
  unaff_r9[0x4d] = 0;
  *(short *)((int)puVar8 + 0x2e) = (short)uVar12;
  if ((int)((uint)*(byte *)((int)unaff_r9 + 0x6e) << 0x1e) < 0) {
    if (0xd3 < unaff_r9[0x5b]) {
      FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
    }
    FUN_0c276f60(unaff_r9 + 0x5d);
  }
  else {
    *(byte *)((int)puVar8 + 0x12) = *(byte *)((int)puVar8 + 0x12) | 4;
    puVar8[0x10] = unaff_r9[0x5b];
    puVar8[0x11] = unaff_r9[0x5c];
    iVar15 = unaff_r9[0x5e];
    iVar9 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    iVar9 = (**(code **)(iVar9 + 8))(iVar9 + 0x10,unaff_r9[0x5d],iVar15);
    if (iVar9 == 0) {
      if (iVar15 != 0) {
        FUN_0c22c470(*(undefined4 *)(unaff_r7 + 0x1c));
      }
      puVar8[0x14] = 0;
      iVar9 = unaff_r9[0x5d];
    }
    puVar8[0x14] = iVar9;
    puVar8[0x13] = unaff_r9[0x5e];
    puVar8[0x15] = unaff_r9[99];
    puVar8[0x12] = unaff_r9[100];
  }
  if ((int *)unaff_r9[0x33] != unaff_r9 + 0x34) {
    iVar9 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    (**(code **)(iVar9 + 4))(iVar9 + 0x10);
  }
  iVar9 = unaff_r9[0x50];
  puVar8[0xf] = iVar9;
  if (iVar9 != 0) {
    puVar8[9] = (int)puVar8 + iVar7;
    func_0x0c595e30((int)puVar8 + iVar7,unaff_r9[0x52],iVar9 << 3);
  }
  iVar9 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar9 + 4))(iVar9 + 0x10,unaff_r9[0x52]);
  unaff_r9[0x52] = 0;
  bVar1 = *(byte *)((int)puVar8 + 0x11);
  bVar4 = (byte)unaff_r9[0xd] & 1;
  *(byte *)((int)puVar8 + 0x11) = bVar1 & 0xfe | bVar4;
  *(byte *)((int)puVar8 + 0x11) = bVar1 & 0xfc | bVar4 | (byte)((unaff_r9[0xe] & 1U) << 1);
  bVar1 = *(byte *)((int)puVar8 + 0x11);
  *(undefined1 *)(puVar8 + 4) = *(undefined1 *)((int)unaff_r9 + 0x6e);
  bVar4 = (byte)((unaff_r9[0x18] & 1U) << 2);
  *(byte *)((int)puVar8 + 0x11) = bVar1 & 0xfb | bVar4;
  *(byte *)((int)puVar8 + 0x11) =
       bVar1 & 0xcb | bVar4 | (byte)((*(byte *)(unaff_r9 + 0x1b) & 3) << 4);
  if (unaff_r9[0x2d] < 0) {
    uVar14 = unaff_r9[0x2e];
    if (uVar14 != 0) {
      uVar14 = 1;
    }
  }
  else {
    uVar14 = 1;
  }
  bVar1 = *(byte *)((int)puVar8 + 0x11);
  bVar5 = (byte)((uVar14 & 1) << 3);
  *(byte *)((int)puVar8 + 0x11) = bVar1 & 0xf7 | bVar5;
  bVar4 = *(byte *)((int)puVar8 + 0x12);
  bVar6 = (byte)((unaff_r9[0x14] & 1U) << 6);
  *(byte *)((int)puVar8 + 0x11) = bVar1 & 0xb7 | bVar5 | bVar6;
  *(byte *)((int)puVar8 + 0x11) = bVar1 & 0x37 | bVar5 | bVar6 | (byte)((unaff_r9[0x15] & 1U) << 7);
  bVar6 = (byte)unaff_r9[0x16] & 1;
  *(byte *)((int)puVar8 + 0x12) = bVar4 & 0xfe | bVar6;
  bVar1 = (byte)((unaff_r9[0x17] & 1U) << 1);
  *(byte *)((int)puVar8 + 0x12) = bVar4 & 0xfc | bVar6 | bVar1;
  *(byte *)((int)puVar8 + 0x12) = bVar4 & 0xf4 | bVar6 | bVar1 | (byte)((unaff_r9[0x1a] & 1U) << 3);
  piVar20 = *(int **)(unaff_r7 + 0x1c);
  *piVar20 = *piVar20 + 1;
  puVar8[0xc] = piVar20;
  iVar9 = piVar20[4];
  *(undefined1 *)(puVar8 + 1) = 1;
  piVar20 = (int *)(iVar9 + 0x50);
  iVar15 = *piVar20;
  *(undefined4 **)(iVar15 + 4) = puVar8 + 2;
  puVar8[2] = iVar15;
  puVar8[3] = piVar20;
  *(undefined4 **)(iVar9 + 0x50) = puVar8 + 2;
  if (unaff_r9[1] != 0) {
    iVar9 = unaff_r9[6];
    piVar20 = (int *)unaff_r9[7];
    *(int **)(iVar9 + 4) = piVar20;
    *piVar20 = iVar9;
    unaff_r9[6] = 0;
    unaff_r9[7] = 0;
  }
  iVar9 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar9 + 4))(iVar9 + 0x10);
  uVar12 = 0xfffffffe;
  goto LAB_0c250cb6;
code_r0x0c25234c:
  switch(uVar14) {
  case 0x69:
  case 0x6a:
  case 0x6c:
    goto FUN_0c2523e8;
  case 0x6b:
    *(int **)(unaff_r7 + 0x58) = piVar20;
    piVar24 = (int *)(*(int *)(*(int *)(unaff_r7 + 0x10) + iVar13 + 1) + iVar13 + 1);
    *(undefined4 *)(unaff_r7 + 8) = 0x6b;
    goto LAB_0c2523b2;
  case 0x6d:
    *(int **)(unaff_r7 + 0x58) = piVar20;
    piStack00000000 = (int *)((int)piVar22 + 1);
    iVar9 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar15,
                         *(int *)(*(int *)(unaff_r7 + 0x10) + iVar13 + 1) + iVar13 + 1,0x6d);
    if (iVar9 != 0) goto LAB_0c252404;
    *(undefined4 *)(unaff_r7 + 8) = 0x6d;
    iVar9 = *(int *)(unaff_r7 + 0x50);
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
    goto LAB_0c2523b2;
  case 0x6e:
    goto FUN_0c2522ae;
  default:
FUN_0c25244a:
    *(int **)(unaff_r7 + 0x58) = piVar20;
    goto LAB_0c2523b2;
  case 0x72:
  case 0x74:
    *(int **)(unaff_r7 + 0x58) = piVar20;
    iVar9 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar13 + 5) + iVar13 + 5;
    piStack00000000 = (int *)((int)piVar22 + 1);
    break;
  case 0x73:
    *(int **)(unaff_r7 + 0x58) = piVar20;
    piStack00000000 = (int *)((int)piVar22 + -1);
    iVar9 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar15,
                         *(int *)(*(int *)(unaff_r7 + 0x10) + iVar13 + 5) + iVar13 + 5,0x73);
    if (iVar9 != 0) goto LAB_0c252404;
    *(undefined4 *)(unaff_r7 + 8) = 0x73;
    goto LAB_0c2523ac;
  case 0x75:
  case 0x76:
  case 0x77:
    *(int **)(unaff_r7 + 0x58) = piVar20;
    iVar9 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar13 + 5) + iVar13 + 5;
    piStack00000000 = (int *)((int)piVar22 + 2);
  }
  iVar9 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar15,iVar9);
  goto joined_r0x0c2523aa;
FUN_0c251614:
  iVar9 = unaff_r9[0x56];
  unaff_r4 = (int *)0x6c;
  unaff_r5 = *(uint *)((int)unaff_r6 + 1);
  goto joined_r0x0c2517de;
LAB_0c25299a:
  do {
    iVar9 = iVar9 + 5;
    uVar28 = CONCAT44(iVar9,*(int *)(unaff_r7 + 0x48));
    uVar14 = (uint)*(byte *)((int)puVar18 + -1);
    if (uVar14 != 0xc0) {
      if (uVar14 != 0xb4) goto LAB_0c252b76;
      if (unaff_r5 == *puVar18) goto LAB_0c252b88;
    }
    puVar18 = (uint *)((int)puVar18 + 5);
  } while (iVar9 < *(int *)(unaff_r7 + 0x4c));
  goto LAB_0c2514de;
LAB_0c252b76:
  if ((uVar14 == 0x6b) &&
     (unaff_r5 == *(uint *)((int)uVar28 + (int)((ulonglong)uVar28 >> 0x20) + -4))) {
LAB_0c252b88:
    bVar27 = (int)unaff_r6 < 0;
    if (bVar27) {
      unaff_r6 = *(int **)(unaff_r7 + 0x28);
    }
    if (!bVar27) {
      *(int **)(unaff_r7 + 0x28) = unaff_r6;
    }
    FUN_0c210cc8();
    iVar9 = unaff_r9[0x56];
    unaff_r4 = (int *)((uint)unaff_r4 ^ 3);
    unaff_r5 = *(uint *)(unaff_r7 + 0x60);
    unaff_r8 = *(int *)(unaff_r7 + 0x14);
    if (iVar9 != 0) goto LAB_0c251734;
    goto LAB_0c251500;
  }
LAB_0c2514de:
  iVar9 = unaff_r9[0x56];
joined_r0x0c2517de:
  if (iVar9 != 0) {
    uVar14 = *(uint *)(unaff_r7 + 0x34);
    unaff_r6 = *(int **)(unaff_r7 + 0x28);
    goto LAB_0c2514e8;
  }
  goto LAB_0c251500;
code_r0x0c2510b8:
  *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
  iVar9 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0xab,0xffffffff);
  if (iVar9 == 0) {
    piStack00000000 = (int *)0xffffffff;
    iVar9 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xac,0x6a69);
    if (iVar9 == 0) goto LAB_0c251afc;
    unaff_r6 = *(int **)(unaff_r7 + 0x54);
    bVar27 = (int)unaff_r6 < 0;
    if (bVar27) {
      unaff_r6 = *(int **)(unaff_r7 + 0x28);
    }
    if (!bVar27) {
      *(int **)(unaff_r7 + 0x28) = unaff_r6;
    }
    FUN_0c20f908();
    uVar12 = 0xf1;
LAB_0c251cfc:
    FUN_0c276e3c(unaff_r7 + 0x30,uVar12);
    iVar9 = unaff_r9[0x56];
    unaff_r8 = *(int *)(unaff_r7 + 0x50);
    unaff_r5 = *(uint *)(unaff_r7 + 0x60);
    unaff_r4 = (int *)(*(uint *)(unaff_r7 + 0x58) ^ 3);
    if ((iVar9 == 0) || (iVar15 = unaff_r9[0x58], unaff_r9[0x57] <= iVar15)) goto LAB_0c2514fa;
    uVar14 = *(uint *)(unaff_r7 + 0x34);
    goto LAB_0c2514f0;
  }
  iVar9 = *(int *)(unaff_r7 + 0x54);
  bVar27 = iVar9 < 0;
  if (bVar27) {
    iVar9 = *(int *)(unaff_r7 + 0x28);
  }
  if (!bVar27) {
    *(int *)(unaff_r7 + 0x28) = iVar9;
  }
  FUN_0c20f908();
  FUN_0c276e3c(unaff_r7 + 0x30,0xf1);
  iVar15 = *(int *)(unaff_r7 + 0x50);
  goto LAB_0c250f62;
LAB_0c251e38:
  iVar9 = unaff_r8;
  piStack00000000 = (int *)(unaff_r7 + 0x28);
  unaff_r8 = FUN_0c211df0();
  unaff_r4 = (int *)0x6b;
  goto LAB_0c251500;
FUN_0c2523e8:
  *(int **)(unaff_r7 + 0x58) = piVar20;
  iVar9 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar13 + 1);
LAB_0c2523f2:
  piStack00000000 = piVar22;
  iVar9 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar15,iVar9 + iVar13 + 1);
joined_r0x0c2523aa:
  if (iVar9 != 0) goto LAB_0c252404;
LAB_0c2523ac:
  iVar9 = *(int *)(unaff_r7 + 0x50);
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
LAB_0c2523b2:
  if (*(int **)(unaff_r7 + 0x14) <= piVar24) {
    FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe257c,*(undefined4 *)(unaff_r7 + 8),piVar24);
    iVar7 = *(int *)(unaff_r7 + 0x54);
    goto LAB_0c252408;
  }
  if ((*(int *)(unaff_r7 + 0x4c) < (int)piVar22) &&
     (*(int **)(unaff_r7 + 0x4c) = piVar22, 0xfffe < (int)piVar22)) {
    FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25a4,*(undefined4 *)(unaff_r7 + 8),piVar24);
    iVar7 = *(int *)(unaff_r7 + 0x54);
    goto LAB_0c252408;
  }
  piVar20 = (int *)(uint)*(ushort *)(iVar9 + (int)piVar24 * 2);
  if (piVar20 == (int *)0xffff) {
    *(short *)(iVar9 + (int)piVar24 * 2) = (short)piVar22;
    iVar13 = *(int *)(unaff_r7 + 0x58);
    piVar20 = (int *)(iVar13 + 1);
    if (*(int *)(unaff_r7 + 0x5c) < (int)piVar20) {
      piStack00000000 = piVar20;
      iVar9 = FUN_0c22cbf0(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x54,4,unaff_r7 + 0x5c);
      if (iVar9 != 0) goto LAB_0c252404;
      iVar13 = *(int *)(unaff_r7 + 0x58);
      iVar9 = *(int *)(unaff_r7 + 0x50);
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
      piVar20 = (int *)(iVar13 + 1);
    }
    iVar7 = *(int *)(unaff_r7 + 0x54);
    *(int **)(unaff_r7 + 0x58) = piVar20;
    *(int **)(iVar7 + iVar13 * 4) = piVar24;
    goto LAB_0c2522a6;
  }
  iVar7 = *(int *)(unaff_r7 + 0x54);
  if (piVar22 == piVar20) {
    piVar20 = *(int **)(unaff_r7 + 0x58);
    goto LAB_0c2522a6;
  }
  piStack00000000 = piVar24;
  FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25c4,piVar20,piVar22);
LAB_0c252408:
  iVar13 = *(int *)(unaff_r7 + 0x1c);
  iVar15 = *(int *)(iVar13 + 0x10);
  (**(code **)(iVar15 + 4))(iVar15 + 0x10,iVar9);
  iVar9 = *(int *)(iVar13 + 0x10);
  (**(code **)(iVar9 + 4))(iVar9 + 0x10,iVar7);
LAB_0c250caa:
  FUN_0c214d20(*(undefined4 *)(unaff_r7 + 0x1c));
  puVar8 = (undefined4 *)0x0;
  uVar12 = 6;
LAB_0c250cb6:
  return CONCAT44(uVar12,puVar8);
}


