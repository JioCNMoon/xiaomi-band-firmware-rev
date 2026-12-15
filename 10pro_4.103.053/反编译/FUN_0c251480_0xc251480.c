// FUN_0c251480 @ 0xc251480  (thumb)

undefined8 FUN_0c251480(void)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint extraout_r1;
  int iVar15;
  uint *puVar16;
  int iVar17;
  code *pcVar18;
  int *unaff_r4;
  int *piVar19;
  uint uVar20;
  undefined2 uVar21;
  uint uVar22;
  int *piVar23;
  int iVar24;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  int iVar25;
  int unaff_r11;
  bool bVar26;
  undefined8 uVar27;
  
code_r0x0c251480:
  uVar7 = FUN_0c212040();
  piVar23 = *(int **)(unaff_r7 + 0x48);
  if (unaff_r8 < *(int *)(unaff_r7 + 0x4c)) {
    puVar16 = (uint *)(unaff_r8 + 1 + (int)piVar23);
    iVar12 = unaff_r8;
    do {
      iVar12 = iVar12 + 5;
      cVar2 = *(char *)((int)puVar16 + -1);
      if (cVar2 != -0x40) {
        if (cVar2 != -0x4c) {
          if ((cVar2 == 'k') &&
             (piVar23 = (int *)((int)piVar23 + iVar12), uVar7 == *(uint *)((int)piVar23 - 4))) {
LAB_0c251e9c:
            FUN_0c210cc8();
            FUN_0c276e3c(unaff_r7 + 0x30,0xe);
            piVar19 = unaff_r4;
            iVar12 = unaff_r8;
            goto LAB_0c250f62;
          }
          break;
        }
        if (uVar7 == *puVar16) goto LAB_0c251e9c;
      }
      puVar16 = (uint *)((int)puVar16 + 5);
    } while (iVar12 < *(int *)(unaff_r7 + 0x4c));
  }
  iVar12 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x6b,0xffffffff);
  if (iVar12 != 0) {
    iVar12 = *(int *)(unaff_r7 + 0x50);
    piVar23 = *(int **)(unaff_r7 + 0x54);
    *(int *)(unaff_r7 + 0x14) = iVar12;
    if (iVar12 < *(int *)(unaff_r7 + 0x4c)) {
      puVar16 = (uint *)(iVar12 + 1 + *(int *)(unaff_r7 + 0x48));
      do {
        iVar12 = iVar12 + 5;
        uVar27 = CONCAT44(iVar12,*(int *)(unaff_r7 + 0x48));
        uVar13 = (uint)*(byte *)((int)puVar16 + -1);
        if (uVar13 != 0xc0) {
          if (uVar13 != 0xb4) goto LAB_0c252b76;
          if (uVar7 == *puVar16) goto LAB_0c252b88;
        }
        puVar16 = (uint *)((int)puVar16 + 5);
      } while (iVar12 < *(int *)(unaff_r7 + 0x4c));
    }
  }
LAB_0c2514de:
  iVar17 = unaff_r9[0x56];
  if (iVar17 == 0) goto LAB_0c251500;
code_r0x0c2514e4:
  uVar13 = *(uint *)(unaff_r7 + 0x34);
  piVar23 = *(int **)(unaff_r7 + 0x28);
LAB_0c2514e8:
  iVar12 = unaff_r9[0x58];
  if (unaff_r9[0x57] <= iVar12) goto LAB_0c251500;
LAB_0c2514f0:
  if ((uint)unaff_r9[0x5a] <= uVar13) goto LAB_0c251b68;
LAB_0c2514fa:
  if (unaff_r4 == (int *)0x6b) goto LAB_0c251e38;
LAB_0c251500:
  iVar12 = unaff_r8;
  if (((int)uVar7 < 0) || (iVar17 = unaff_r9[0x4b], iVar17 <= (int)uVar7)) {
    uVar27 = FUN_0ca3dfe4(0x2cbe1774,0x7cc3,0);
LAB_0c251e5e:
    if ((int)unaff_r4 - 0x69U < 3) {
      piVar19 = (int *)((int)unaff_r4 + 0x7f);
      *(undefined4 *)((int)uVar27 + 4) = 1;
      *(int **)((int)((ulonglong)uVar27 >> 0x20) + iVar17) = piVar19;
      FUN_0c276e3c(unaff_r7 + 0x30,(uint)piVar19 & 0xff);
      FUN_0c276e3c(unaff_r7 + 0x30,(uint)piVar23 & 0xff);
    }
    else {
LAB_0c25155a:
      FUN_0c276e3c(unaff_r7 + 0x30,(uint)unaff_r4 & 0xff);
      *(int *)(unaff_r7 + 0x2c) = *(int *)(uVar7 + 0xc) - *(int *)(unaff_r7 + 0x34);
      FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
      piVar19 = unaff_r4;
      if (*(int *)(uVar7 + 0xc) == -1) {
        piVar19 = (int *)(*(int *)(unaff_r7 + 0x34) + -4);
        puVar9 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
        if (puVar9 == (undefined4 *)0x0) goto LAB_0c252976;
        puVar9[1] = piVar19;
        puVar9[2] = 4;
        *puVar9 = *(undefined4 *)(uVar7 + 0x10);
        *(undefined4 **)(uVar7 + 0x10) = puVar9;
      }
    }
  }
  else {
    iVar17 = unaff_r9[0x55];
    iVar14 = unaff_r9[0x53];
    unaff_r9[0x55] = iVar17 + 1;
    iVar8 = iVar14 + iVar17 * 0x10;
    uVar27 = CONCAT44(iVar14,iVar8);
    iVar17 = iVar17 * 0x10;
    *(int **)(iVar14 + iVar17) = unaff_r4;
    *(undefined4 *)(iVar8 + 4) = 4;
    piVar23 = *(int **)(unaff_r7 + 0x34);
    iVar15 = *(int *)(unaff_r7 + 0x10);
    *(uint *)(iVar8 + 0xc) = uVar7;
    uVar7 = iVar15 + uVar7 * 0x14;
    *(uint *)(iVar8 + 8) = (int)piVar23 + 1;
    if (*(int *)(uVar7 + 0xc) != -1) {
      piVar23 = (int *)((*(int *)(uVar7 + 0xc) - (int)piVar23) - 1);
      if (piVar23 != (int *)(int)(char)piVar23) {
        if ((piVar23 == (int *)(int)(short)piVar23) && (unaff_r4 == (int *)0x6b)) {
          *(undefined4 *)(iVar14 + iVar17) = 0xeb;
          *(undefined4 *)(iVar8 + 4) = 2;
          FUN_0c276e3c(unaff_r7 + 0x30,0xeb);
          *(short *)(unaff_r7 + 0x2c) = (short)piVar23;
          FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,2);
          piVar19 = (int *)0x2;
          goto LAB_0c250f62;
        }
        goto LAB_0c25155a;
      }
      goto LAB_0c251e5e;
    }
    iVar15 = (*(int *)(uVar7 + 8) - unaff_r10) + -1;
    if (iVar15 < 0x80) {
      if (2 < (int)unaff_r4 - 0x69U) goto LAB_0c25155a;
      *(undefined4 *)(iVar8 + 4) = 1;
      *(uint *)(iVar14 + iVar17) = (int)unaff_r4 + 0x7fU;
      FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 + 0x7fU & 0xff);
      FUN_0c276e3c(unaff_r7 + 0x30,0);
      piVar19 = (int *)(*(int *)(unaff_r7 + 0x34) + -1);
      puVar9 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
      if (puVar9 != (undefined4 *)0x0) {
        puVar9[1] = piVar19;
        puVar9[2] = 1;
        *puVar9 = *(undefined4 *)(uVar7 + 0x10);
        *(undefined4 **)(uVar7 + 0x10) = puVar9;
        piVar23 = (int *)1;
        goto LAB_0c250f62;
      }
LAB_0c252976:
      FUN_0c276f60(unaff_r7 + 0x30);
      goto LAB_0c250caa;
    }
    if ((0x7fff < iVar15) || (unaff_r4 != (int *)0x6b)) goto LAB_0c25155a;
    *(undefined4 *)(iVar14 + iVar17) = 0xeb;
    *(undefined4 *)(iVar8 + 4) = 2;
    FUN_0c276e3c(unaff_r7 + 0x30,0xeb);
    *(undefined2 *)(unaff_r7 + 0x2c) = 0;
    FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,2);
    piVar23 = (int *)(*(int *)(unaff_r7 + 0x34) - 2);
    puVar9 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
    if (puVar9 == (undefined4 *)0x0) goto LAB_0c252976;
    puVar9[1] = piVar23;
    puVar9[2] = 2;
    *puVar9 = *(undefined4 *)(uVar7 + 0x10);
    *(undefined4 **)(uVar7 + 0x10) = puVar9;
    piVar19 = (int *)0x2;
  }
LAB_0c250f62:
  unaff_r10 = iVar12;
  if (*(int *)(unaff_r7 + 0x18) <= unaff_r10) {
    if (unaff_r9[0x4b] < 1) {
LAB_0c251fe8:
      iVar12 = unaff_r9[0x55];
      piVar19 = (int *)unaff_r9[0x53];
      if (0 < iVar12) {
        uVar7 = 0;
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
        goto LAB_0c252042;
      }
      goto LAB_0c252158;
    }
    iVar12 = 0;
    while (*(int *)(*(int *)(unaff_r7 + 0x10) + 0x10 + iVar12 * 4) == 0) {
      iVar12 = iVar12 + 5;
      if (unaff_r9[0x4b] * 5 == iVar12) goto LAB_0c251fe8;
    }
    FUN_0ca3dfe4(0x2cbe1774,0x7edb,0);
    unaff_r4 = piVar19;
code_r0x0c250f9c:
    uVar21 = *(undefined2 *)((int)piVar23 + 1);
    iVar12 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x28,0xffffffff);
    if (iVar12 != 0) {
      iVar12 = *(int *)(unaff_r7 + 0x54);
      bVar26 = iVar12 < 0;
      if (bVar26) {
        iVar12 = *(int *)(unaff_r7 + 0x28);
      }
      if (!bVar26) {
        *(int *)(unaff_r7 + 0x28) = iVar12;
      }
      FUN_0c20f908();
      FUN_0c2105a0(unaff_r7 + 0x30,(int)unaff_r4 + 1,uVar21);
      iVar12 = FUN_0c211df0();
      piVar19 = unaff_r4;
      goto LAB_0c250f62;
    }
LAB_0c251000:
    FUN_0c20f908();
    FUN_0c2105a0(unaff_r7 + 0x30,unaff_r4,uVar21);
    piVar19 = unaff_r4;
    iVar12 = unaff_r8;
    goto LAB_0c250f62;
  }
  unaff_r4 = (int *)(uint)*(byte *)(unaff_r11 + unaff_r10);
  uVar7 = (uint)*(byte *)((int)unaff_r4 * 4 + 0x2cd89ff0);
  piVar23 = (int *)(unaff_r11 + unaff_r10);
  unaff_r8 = uVar7 + unaff_r10;
  piVar19 = unaff_r4;
  iVar12 = unaff_r8;
  if ((int *)0x5f < unaff_r4) {
    if (0x57 < ((int)unaff_r4 - 0x69U & 0xff)) goto FUN_0c250ff8;
    switch((int)unaff_r4 - 0x69U) {
    case 0:
    case 1:
      goto code_r0x0c251480;
    case 2:
      goto LAB_0c25162a;
    case 3:
      goto FUN_0c251614;
    case 4:
      iVar17 = unaff_r9[0x56];
      unaff_r4 = (int *)0x6d;
      uVar7 = *(uint *)((int)piVar23 + 1);
      goto joined_r0x0c2517de;
    case 7:
    case 8:
      unaff_r4 = (int *)0xffffffff;
      *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
      iVar17 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x5e5b58,0xffffffff);
      piVar19 = (int *)0xffffffff;
      if (((iVar17 != 0) ||
          (iVar17 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x40201,0x49),
          piVar19 = unaff_r4, iVar17 != 0)) ||
         (iVar17 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x90a0706,0x49),
         iVar17 != 0)) goto LAB_0c250f62;
      break;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)((int)piVar23 + 1);
      *(uint *)(unaff_r7 + 8) = (uint)*(byte *)((int)piVar23 + 9);
      uVar7 = FUN_0c212040();
      if (((int)uVar7 < 0) || (unaff_r9[0x4b] <= (int)uVar7)) goto LAB_0c252802;
      piVar23 = (int *)0x4;
      iVar14 = *(int *)(unaff_r7 + 0x10) + uVar7 * 0x14;
      FUN_0c20f908();
      iVar8 = unaff_r9[0x55];
      unaff_r9[0x55] = iVar8 + 1;
      iVar17 = unaff_r9[0x53] + iVar8 * 0x10;
      *(int **)(unaff_r9[0x53] + iVar8 * 0x10) = unaff_r4;
      *(undefined4 *)(iVar17 + 4) = 4;
      *(int *)(iVar17 + 8) = *(int *)(unaff_r7 + 0x34) + 5;
      *(uint *)(iVar17 + 0xc) = uVar7;
      FUN_0c276e3c(unaff_r7 + 0x30,unaff_r4);
      *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x14);
      FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
      *(int *)(unaff_r7 + 0x2c) = *(int *)(iVar14 + 0xc) - *(int *)(unaff_r7 + 0x34);
      FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
      if (*(int *)(iVar14 + 0xc) == -1) {
        unaff_r4 = (int *)(*(int *)(unaff_r7 + 0x34) + -4);
        puVar9 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
        if (puVar9 == (undefined4 *)0x0) goto LAB_0c252976;
        puVar9[1] = unaff_r4;
        puVar9[2] = 4;
        *puVar9 = *(undefined4 *)(iVar14 + 0x10);
        *(undefined4 **)(iVar14 + 0x10) = puVar9;
      }
      FUN_0c276e3c(unaff_r7 + 0x30,*(undefined4 *)(unaff_r7 + 8));
      piVar19 = unaff_r4;
      goto LAB_0c250f62;
    case 0x27:
    case 0x28:
      *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
      iVar12 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x5f5c59,0xffffffff);
      if (iVar12 == 0) {
        iVar12 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x18,0x3b43);
        if (iVar12 == 0) goto code_r0x0c252a60;
        iVar12 = *(int *)(unaff_r7 + 0x54);
        bVar26 = iVar12 < 0;
        if (bVar26) {
          iVar12 = *(int *)(unaff_r7 + 0x28);
        }
        if (!bVar26) {
          *(int *)(unaff_r7 + 0x28) = iVar12;
        }
        FUN_0c20f908();
        FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 - 2U & 0xff);
code_r0x0c25114e:
        FUN_0c276e3c(unaff_r7 + 0x30,*(undefined1 *)(unaff_r7 + 0x58));
        *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x68);
        FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
LAB_0c251118:
        piVar19 = unaff_r4;
        iVar12 = *(int *)(unaff_r7 + 0x50);
      }
      else {
        if (-1 < *(int *)(unaff_r7 + 0x54)) {
          *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
        }
        iVar12 = *(int *)(unaff_r7 + 0x50);
        iVar8 = *(int *)(unaff_r7 + 0x58);
        piVar23 = *(int **)(unaff_r7 + 0x5c);
        iVar17 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),iVar12,iVar8 + -1,piVar23);
        if (iVar17 != 0) {
          iVar17 = *(int *)(unaff_r7 + 0x54);
          iVar12 = *(int *)(unaff_r7 + 0x50);
          bVar26 = iVar17 < 0;
          if (bVar26) {
            iVar17 = *(int *)(unaff_r7 + 0x28);
          }
          if (!bVar26) {
            *(int *)(unaff_r7 + 0x28) = iVar17;
          }
          iVar8 = iVar8 + 1;
        }
        FUN_0c20f908();
        FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 - 2U & 0xff);
        FUN_0c2105a0(unaff_r7 + 0x30,iVar8,piVar23);
      }
      goto LAB_0c250f62;
    case 0x2e:
      *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
      iVar12 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,4,0xaaa9acab);
      if (iVar12 != 0) {
        iVar12 = *(int *)(unaff_r7 + 0x68);
        if (-1 < *(int *)(unaff_r7 + 0x54)) {
          *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
        }
        if ((*(uint *)(unaff_r7 + 0x58) & 0xfffffffd) == 0xa9) {
          if (iVar12 == 0x1b) {
            unaff_r4 = (int *)0xf3;
          }
          else {
            if (iVar12 != 0x47) break;
            unaff_r4 = (int *)0xf2;
          }
          FUN_0c20f908();
          FUN_0c276e3c(unaff_r7 + 0x30,unaff_r4);
          goto LAB_0c251118;
        }
        if (iVar12 == 0x1b) {
          unaff_r4 = (int *)0xf3;
        }
        else {
          if (iVar12 != 0x47) break;
          unaff_r4 = (int *)0xf2;
        }
        iVar12 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x50),0x69
                              ,0xffffffff);
        if (iVar12 != 0) {
          piVar23 = *(int **)(unaff_r7 + 0x54);
          bVar26 = (int)piVar23 < 0;
          if (bVar26) {
            piVar23 = *(int **)(unaff_r7 + 0x28);
          }
          if (!bVar26) {
            *(int **)(unaff_r7 + 0x28) = piVar23;
          }
          FUN_0c20f908();
          FUN_0c276e3c(unaff_r7 + 0x30,unaff_r4);
          if (0xd3 < *(int *)(unaff_r7 + 0x68)) {
            FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
          }
          iVar17 = unaff_r9[0x56];
          unaff_r4 = (int *)0x6a;
          unaff_r8 = *(int *)(unaff_r7 + 0x50);
          uVar7 = *(uint *)(unaff_r7 + 0x60);
          goto joined_r0x0c252bae;
        }
      }
      break;
    case 0x4b:
      uVar7 = *(uint *)((int)piVar23 + 1);
      piVar19 = piVar23;
      if (((int)uVar7 < 0) || (unaff_r9[0x4b] <= (int)uVar7)) {
code_r0x0c2527f6:
        FUN_0ca3dfe4(0x2cbe1774,0x7c41,0);
        piVar23 = piVar19;
LAB_0c252802:
        iVar12 = FUN_0ca3dfe4(0x2cbe1774,0x7d0a,0);
        goto LAB_0c25280e;
      }
      uVar7 = *(int *)(unaff_r7 + 0x10) + uVar7 * 0x14;
      if (*(int *)(uVar7 + 0xc) == -1) {
        iVar17 = *(int *)(unaff_r7 + 0x34);
        piVar19 = *(int **)(uVar7 + 0x10);
        *(int *)(uVar7 + 0xc) = iVar17;
        if (piVar19 != (int *)0x0) {
          unaff_r4 = *(int **)(unaff_r7 + 0x1c);
          while( true ) {
            iVar14 = piVar19[2];
            iVar8 = piVar19[1];
            piVar19 = (int *)*piVar19;
            iVar17 = iVar17 - iVar8;
            if (iVar14 == 2) {
              if (iVar17 != (short)iVar17) {
                FUN_0ca3dfe4(0x2cbe1774,0x7c4e,0);
                goto LAB_0c251fe8;
              }
              *(short *)(*(int *)(unaff_r7 + 0x30) + iVar8) = (short)iVar17;
            }
            else if (iVar14 == 4) {
              *(int *)(*(int *)(unaff_r7 + 0x30) + iVar8) = iVar17;
            }
            else if (iVar14 == 1) {
              if (iVar17 != (char)iVar17) {
                FUN_0ca3dfe4(0x2cbe1774,0x7c52,0);
                goto code_r0x0c2527f6;
              }
              *(char *)(*(int *)(unaff_r7 + 0x30) + iVar8) = (char)iVar17;
            }
            (**(code **)(unaff_r4[4] + 4))(unaff_r4[4] + 0x10);
            piVar23 = piVar19;
            if (piVar19 == (int *)0x0) break;
            iVar17 = *(int *)(uVar7 + 0xc);
          }
        }
        *(undefined4 *)(uVar7 + 0x10) = 0;
        piVar19 = unaff_r4;
        goto LAB_0c250f62;
      }
      uVar13 = 0;
      uVar27 = FUN_0ca3dfe4(0x2cbe1774,0x7c43);
LAB_0c252b76:
      if ((uVar13 == 0x6b) &&
         (uVar7 == *(uint *)((int)uVar27 + (int)((ulonglong)uVar27 >> 0x20) + -4)))
      goto LAB_0c252b88;
      goto LAB_0c2514de;
    case 0x57:
      goto FUN_0c251738;
    }
    goto FUN_0c250ff8;
  }
  if ((int *)0x57 < unaff_r4) {
    uVar13 = 1 << ((uint)(unaff_r4 + -0x16) & 0xff);
    if ((uVar13 & 0x92) != 0) {
      uVar21 = *(undefined2 *)((int)piVar23 + 1);
      iVar12 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,(int)unaff_r4 + -1,uVar21);
      if (iVar12 != 0) {
        iVar12 = *(int *)(unaff_r7 + 0x54);
        bVar26 = iVar12 < 0;
        if (bVar26) {
          iVar12 = *(int *)(unaff_r7 + 0x28);
        }
        if (!bVar26) {
          *(int *)(unaff_r7 + 0x28) = iVar12;
        }
        FUN_0c20f908();
        FUN_0c2105a0(unaff_r7 + 0x30,(int)unaff_r4 + 1,uVar21);
        iVar12 = *(int *)(unaff_r7 + 0x50);
        goto LAB_0c250f62;
      }
      goto LAB_0c251000;
    }
    if ((uVar13 & 0x48) != 0) {
      uVar21 = *(undefined2 *)((int)piVar23 + 1);
      goto LAB_0c251000;
    }
    if (-1 < (int)(uVar13 << 0x1f)) goto FUN_0c250ff8;
    uVar3 = *(ushort *)((int)piVar23 + 1);
    unaff_r4 = (int *)(uint)uVar3;
    if (unaff_r4 < (int *)0x100) {
      *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
      iVar17 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x9190,0x59);
      piVar19 = unaff_r4;
      piVar23 = (int *)0xe;
      if ((iVar17 == 0) &&
         (iVar17 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x8f8e,0x11), iVar17 == 0)
         ) {
        iVar17 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,4,0x9d);
        if (iVar17 == 0) {
          iVar17 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,1,0x9d);
          if (iVar17 == 0) {
            iVar17 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x5e5b58);
            if (iVar17 == 0) {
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
          iVar12 = *(int *)(unaff_r7 + 0x54);
          bVar26 = iVar12 < 0;
          if (bVar26) {
            iVar12 = *(int *)(unaff_r7 + 0x28);
          }
          if (!bVar26) {
            *(int *)(unaff_r7 + 0x28) = iVar12;
          }
          FUN_0c20f908();
          iVar12 = *(int *)(unaff_r7 + 0x68);
          if (iVar12 == 0x31) {
            FUN_0c276e3c(unaff_r7 + 0x30,0xbf);
          }
          else {
            FUN_0c276e3c(unaff_r7 + 0x30,4);
            *(int *)(unaff_r7 + 0x2c) = iVar12;
            FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
          }
        }
        uVar11 = 0x94;
      }
      else {
        if (-1 < *(int *)(unaff_r7 + 0x54)) {
          *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
        }
        FUN_0c20f908();
        if (*(int *)(unaff_r7 + 0x58) == 0x8f) {
          uVar11 = 0x93;
        }
        else if (*(int *)(unaff_r7 + 0x58) == 0x91) {
          uVar11 = 0x93;
        }
        else {
          uVar11 = 0x92;
        }
      }
      FUN_0c276e3c(unaff_r7 + 0x30,uVar11);
      FUN_0c276e3c(unaff_r7 + 0x30,(char)uVar3);
      iVar12 = *(int *)(unaff_r7 + 0x50);
      goto LAB_0c250f62;
    }
    goto FUN_0c250ff8;
  }
  if (0x40 < ((int)unaff_r4 - 1U & 0xff)) goto FUN_0c250ff8;
  switch((int)unaff_r4 - 1U) {
  case 0:
    unaff_r4 = *(int **)((int)piVar23 + 1);
    iVar17 = unaff_r7 + 0x48;
    if ((unaff_r4 == (int *)0x80000000) || (unaff_r4 == (int *)0x0)) {
      *(int *)(unaff_r7 + 0x14) = iVar17;
    }
    else {
      *(int *)(unaff_r7 + 0x14) = iVar17;
      iVar17 = FUN_0c2103e0(iVar17,unaff_r8,0x8c,0xffffffff);
      if (iVar17 != 0) {
        if (-1 < *(int *)(unaff_r7 + 0x54)) {
          *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
        }
        iVar12 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x50),0xe,
                              0xffffffff);
        if (iVar12 == 0) {
          FUN_0c20f908();
          FUN_0c210d7c(unaff_r7 + 0x30,-(int)unaff_r4);
          goto LAB_0c251118;
        }
        goto LAB_0c251110;
      }
    }
    iVar17 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xe,0xffffffff);
    if (iVar17 != 0) {
LAB_0c251110:
      if (-1 < *(int *)(unaff_r7 + 0x54)) {
        *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
      }
      goto LAB_0c251118;
    }
    iVar17 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x6a69,0xffffffff);
    if (iVar17 != 0) {
      if (unaff_r4 != (int *)0x0) {
        unaff_r4 = (int *)0x1;
      }
      goto LAB_0c251b1c;
    }
    FUN_0c20f908();
    FUN_0c210d7c(unaff_r7 + 0x30,unaff_r4);
    piVar19 = unaff_r4;
    goto LAB_0c250f62;
  case 1:
  case 2:
    uVar13 = *(uint *)((int)piVar23 + 1);
    if (0xff < (int)uVar13) break;
    FUN_0c20f908();
    FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 - 0x45U & 0xff);
    FUN_0c276e3c(unaff_r7 + 0x30,uVar13 & 0xff);
    goto LAB_0c250f62;
  case 3:
    unaff_r4 = *(int **)((int)piVar23 + 1);
    iVar17 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0xe,0xffffffff);
    if (iVar17 != 0) {
      if (0xd3 < (int)unaff_r4) {
        FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10),unaff_r4);
      }
      goto LAB_0c251110;
    }
    if (unaff_r4 == (int *)0x31) {
      FUN_0c20f908();
      FUN_0c276e3c(unaff_r7 + 0x30,0xbf);
      piVar19 = unaff_r4;
      goto LAB_0c250f62;
    }
    break;
  case 5:
    *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
    iVar12 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0xe,0xffffffff);
    if (iVar12 != 0) goto LAB_0c251110;
    unaff_r4 = (int *)FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x28,0xffffffff);
    piVar19 = unaff_r4;
    if (unaff_r4 != (int *)0x0) {
      iVar12 = *(int *)(unaff_r7 + 0x54);
      bVar26 = iVar12 < 0;
      if (bVar26) {
        iVar12 = *(int *)(unaff_r7 + 0x28);
      }
      if (!bVar26) {
        *(int *)(unaff_r7 + 0x28) = iVar12;
      }
      FUN_0c20f908();
      FUN_0c276e3c(unaff_r7 + 0x30,0x29);
      iVar12 = *(int *)(unaff_r7 + 0x50);
      goto LAB_0c250f62;
    }
    iVar12 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x6a69,0xffffffff);
    if (iVar12 == 0) {
      iVar12 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xab,0xffffffff);
      if (iVar12 == 0) {
        iVar12 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xac,0x6a69);
        if (iVar12 != 0) {
          if (-1 < *(int *)(unaff_r7 + 0x54)) {
            *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
          }
          piVar23 = *(int **)(unaff_r7 + 0x28);
          FUN_0c20f908();
          uVar11 = 0xf0;
          goto LAB_0c251cfc;
        }
        break;
      }
      iVar12 = *(int *)(unaff_r7 + 0x54);
      bVar26 = iVar12 < 0;
      if (bVar26) {
        iVar12 = *(int *)(unaff_r7 + 0x28);
      }
      if (!bVar26) {
        *(int *)(unaff_r7 + 0x28) = iVar12;
      }
      FUN_0c20f908();
      FUN_0c276e3c(unaff_r7 + 0x30,0xf0);
      iVar12 = *(int *)(unaff_r7 + 0x50);
      goto LAB_0c250f62;
    }
LAB_0c251b1c:
    unaff_r8 = *(int *)(unaff_r7 + 0x50);
    if (-1 < *(int *)(unaff_r7 + 0x54)) {
      *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
    }
    iVar12 = *(int *)(unaff_r7 + 0x60);
    if ((int *)(*(int *)(unaff_r7 + 0x58) + -0x69) == unaff_r4) {
LAB_0c25162a:
      *(undefined4 *)(unaff_r7 + 0x2c) = 0xffffffff;
      uVar7 = FUN_0c212040();
      piVar19 = *(int **)(unaff_r7 + 0x48);
      if (unaff_r8 < *(int *)(unaff_r7 + 0x4c)) {
        puVar16 = (uint *)(unaff_r8 + 1 + (int)piVar19);
        iVar12 = unaff_r8;
        do {
          iVar12 = iVar12 + 5;
          cVar2 = *(char *)((int)puVar16 + -1);
          if (cVar2 != -0x40) {
            if (cVar2 == -0x4c) {
              if (uVar7 != *puVar16) goto LAB_0c251668;
            }
            else if ((cVar2 != 'k') ||
                    (piVar19 = (int *)((int)piVar19 + iVar12), uVar7 != piVar19[-1])) break;
            FUN_0c210cc8();
            iVar12 = unaff_r8;
            goto LAB_0c250f62;
          }
LAB_0c251668:
          puVar16 = (uint *)((int)puVar16 + 5);
        } while (iVar12 < *(int *)(unaff_r7 + 0x4c));
      }
      piVar19 = *(int **)(unaff_r7 + 0x24);
      piVar23 = *(int **)(unaff_r7 + 0x28);
      if (((int *)0x1 < piVar19 + -10) && (piVar19 != (int *)0x2f)) {
        iVar17 = unaff_r9[0x56];
        uVar13 = *(uint *)(unaff_r7 + 0x34);
        if ((iVar17 == 0) || (iVar12 = unaff_r9[0x58], unaff_r9[0x57] <= iVar12)) goto LAB_0c251e38;
        unaff_r4 = (int *)0x6b;
        goto LAB_0c2514f0;
      }
      FUN_0c210cc8();
      FUN_0c20f908();
      FUN_0c276e3c(unaff_r7 + 0x30,(uint)piVar19 & 0xff);
      iVar12 = FUN_0c211df0();
      goto LAB_0c250f62;
    }
    if ((-1 < iVar12) && (iVar12 < unaff_r9[0x4b])) {
      iVar17 = *(int *)(unaff_r9[0x49] + iVar12 * 0x14) + -1;
      *(int *)(unaff_r9[0x49] + iVar12 * 0x14) = iVar17;
      piVar19 = unaff_r4;
      iVar12 = unaff_r8;
      if (-1 < iVar17) goto LAB_0c250f62;
      iVar12 = 0;
      FUN_0ca3dfe4(0x2cbe1774,0x5550);
      uVar13 = extraout_r1;
LAB_0c251b68:
      if (piVar23 != (int *)unaff_r9[0x59]) {
        *(uint *)(iVar17 + iVar12 * 8) = uVar13;
        *(int **)(unaff_r9[0x56] + unaff_r9[0x58] * 8 + 4) = piVar23;
        unaff_r9[0x59] = (int)piVar23;
        unaff_r9[0x5a] = uVar13;
        iVar17 = unaff_r9[0x58] + 1;
        unaff_r9[0x58] = iVar17;
      }
      goto LAB_0c2514fa;
    }
    FUN_0ca3dfe4(0x2cbe1774,0x554d,0);
code_r0x0c252a60:
    iVar12 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x19,0x49);
    if (iVar12 != 0) {
      iVar12 = *(int *)(unaff_r7 + 0x54);
      bVar26 = iVar12 < 0;
      if (bVar26) {
        iVar12 = *(int *)(unaff_r7 + 0x28);
      }
      if (!bVar26) {
        *(int *)(unaff_r7 + 0x28) = iVar12;
      }
      FUN_0c20f908();
      FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 - 2U & 0xff);
      FUN_0c276e3c(unaff_r7 + 0x30,0x49);
      piVar19 = unaff_r4;
      iVar12 = *(int *)(unaff_r7 + 0x50);
      goto LAB_0c250f62;
    }
    break;
  case 6:
    goto code_r0x0c2510b8;
  case 8:
  case 9:
    *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
LAB_0c251afc:
    iVar12 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x6a69,0xffffffff);
    if (iVar12 != 0) {
      unaff_r4 = (int *)(uint)(unaff_r4 == (int *)0xa);
      goto LAB_0c251b1c;
    }
    break;
  case 0xd:
    iVar17 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x29,0xffffffff);
    if (iVar17 != 0) {
      if (-1 < *(int *)(unaff_r7 + 0x54)) {
        *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
      }
      goto LAB_0c250f62;
    }
    break;
  case 0x10:
    *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
    iVar12 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x5f5c59);
    if (iVar12 != 0) {
      iVar12 = *(int *)(unaff_r7 + 0x50);
      uVar7 = *(uint *)(unaff_r7 + 0x58);
      if (-1 < *(int *)(unaff_r7 + 0x54)) {
        *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
      }
      piVar23 = (int *)(uVar7 + 1);
      iVar17 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),iVar12,0xe,0xffffffff);
      if (iVar17 == 0) {
        piVar19 = *(int **)(unaff_r7 + 0x28);
        uVar7 = (uint)piVar23;
      }
      else {
        piVar19 = *(int **)(unaff_r7 + 0x54);
        bVar26 = (int)piVar19 < 0;
        if (bVar26) {
          piVar19 = *(int **)(unaff_r7 + 0x28);
        }
        if (!bVar26) {
          *(int **)(unaff_r7 + 0x28) = piVar19;
        }
        iVar12 = *(int *)(unaff_r7 + 0x50);
        iVar17 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),iVar12,uVar7 - 1,
                              *(undefined4 *)(unaff_r7 + 0x5c));
        if (iVar17 != 0) {
          iVar12 = *(int *)(unaff_r7 + 0x50);
          piVar19 = *(int **)(unaff_r7 + 0x54);
          FUN_0c20f908();
          FUN_0c2105a0(unaff_r7 + 0x30,piVar23,*(undefined4 *)(unaff_r7 + 0x5c));
          if (-1 < (int)piVar19) {
            *(int **)(unaff_r7 + 0x28) = piVar19;
          }
          goto LAB_0c250f62;
        }
      }
      FUN_0c20f908();
      FUN_0c2105a0(unaff_r7 + 0x30,uVar7,*(undefined4 *)(unaff_r7 + 0x5c));
      piVar23 = (int *)uVar7;
      goto LAB_0c250f62;
    }
    break;
  case 0x14:
    iVar12 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x3b43,0xe);
    if (iVar12 != 0) {
      iVar12 = *(int *)(unaff_r7 + 0x54);
      bVar26 = iVar12 < 0;
      if (bVar26) {
        iVar12 = *(int *)(unaff_r7 + 0x28);
      }
      if (!bVar26) {
        *(int *)(unaff_r7 + 0x28) = iVar12;
      }
      FUN_0c20f908();
      goto code_r0x0c25114e;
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
    iVar12 = FUN_0c211df0();
    goto LAB_0c250f14;
  case 0x40:
    if (*(int *)((int)piVar23 + 1) == 0x32) {
      FUN_0c20f908();
      FUN_0c276e3c(unaff_r7 + 0x30,0xe7);
      goto LAB_0c250f62;
    }
  }
FUN_0c250ff8:
  iVar12 = unaff_r8;
LAB_0c250f14:
  if ((((unaff_r9[0x56] != 0) && (unaff_r9[0x58] < unaff_r9[0x57])) &&
      (uVar13 = *(uint *)(unaff_r7 + 0x34), (uint)unaff_r9[0x5a] <= uVar13)) &&
     (unaff_r4 = *(int **)(unaff_r7 + 0x28), unaff_r4 != (int *)unaff_r9[0x59])) {
    *(uint *)(unaff_r9[0x56] + unaff_r9[0x58] * 8) = uVar13;
    *(int **)(unaff_r9[0x56] + unaff_r9[0x58] * 8 + 4) = unaff_r4;
    unaff_r9[0x59] = (int)unaff_r4;
    unaff_r9[0x5a] = uVar13;
    unaff_r9[0x58] = unaff_r9[0x58] + 1;
  }
  FUN_0c276d7c(unaff_r7 + 0x30,piVar23,uVar7);
  piVar19 = unaff_r4;
  goto LAB_0c250f62;
FUN_0c251738:
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)((int)piVar23 + 1);
  goto LAB_0c250f62;
LAB_0c252b88:
  bVar26 = (int)piVar23 < 0;
  if (bVar26) {
    piVar23 = *(int **)(unaff_r7 + 0x28);
  }
  if (!bVar26) {
    *(int **)(unaff_r7 + 0x28) = piVar23;
  }
  FUN_0c210cc8();
  iVar17 = unaff_r9[0x56];
  uVar7 = *(uint *)(unaff_r7 + 0x60);
  unaff_r8 = *(int *)(unaff_r7 + 0x14);
  unaff_r4 = (int *)(((uint)unaff_r4 ^ 3) & 0xff);
joined_r0x0c252bae:
  if (iVar17 != 0) {
    uVar13 = *(uint *)(unaff_r7 + 0x34);
    goto LAB_0c2514e8;
  }
  goto LAB_0c251500;
LAB_0c25280e:
  iVar17 = unaff_r9[0x58];
  if (0 < iVar17) {
    do {
      iVar12 = 0;
      do {
        while (uVar13 = *(uint *)(unaff_r9[0x56] + iVar12 * 8), uVar13 <= piVar23) {
          iVar12 = iVar12 + 1;
          if (iVar17 <= iVar12) goto LAB_0c25212c;
        }
        *(uint *)(unaff_r9[0x56] + iVar12 * 8) = uVar13 - unaff_r10;
        iVar17 = unaff_r9[0x58];
        iVar12 = iVar12 + 1;
      } while (iVar12 < iVar17);
LAB_0c25212c:
      iVar12 = unaff_r9[0x55];
LAB_0c252038:
      piVar19 = unaff_r4;
      if (iVar12 <= (int)uVar7) break;
LAB_0c252042:
      unaff_r4 = piVar19 + 4;
      iVar17 = *piVar19;
      uVar7 = uVar7 + 1;
      if (iVar17 < 0x6c) {
        if (iVar17 < 0x69) goto LAB_0c252038;
        unaff_r10 = 3;
        iVar8 = 0x82;
        iVar14 = 3;
      }
      else {
        if (iVar17 != 0xeb) goto LAB_0c252038;
        unaff_r10 = 1;
        iVar14 = 1;
        iVar8 = 0x80;
      }
      piVar23 = (int *)piVar19[2];
      iVar15 = *(int *)(unaff_r9[0x49] + piVar19[3] * 0x14 + 0xc) - (int)piVar23;
      if ((iVar15 + 0x80 < 0 == SCARRY4(iVar15,0x80)) && (iVar15 <= iVar8)) {
        if (iVar17 == 0xeb) {
          iVar17 = 0xea;
        }
        else {
          iVar17 = iVar17 + 0x7f;
        }
        piVar19[1] = 1;
        *piVar19 = iVar17;
        *(char *)(*(int *)(unaff_r7 + 0x30) + ((int)piVar23 - 1U)) = (char)iVar17;
      }
      else {
        if ((iVar15 != (short)iVar15) || (iVar17 != 0x6b)) goto LAB_0c252038;
        unaff_r10 = 2;
        iVar14 = 2;
        *piVar19 = 0xeb;
        piVar19[1] = 2;
        *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + (int)piVar23 + -1) = 0xeb;
      }
      iVar12 = piVar19[1] + (int)piVar23;
      iVar12 = func_0x0c595c58(iVar12 + *(int *)(unaff_r7 + 0x30),
                               iVar12 + unaff_r10 + *(int *)(unaff_r7 + 0x30),
                               (*(int *)(unaff_r7 + 0x34) - unaff_r10) - iVar12);
      *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 1;
      iVar17 = unaff_r9[0x4b];
      *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x34) - unaff_r10;
      if (0 < iVar17) {
        iVar12 = 0;
      }
      iVar8 = unaff_r9[0x49];
      if (0 < iVar17) {
        do {
          while (*(int *)(iVar8 + 0xc) <= (int)piVar23) {
            iVar12 = iVar12 + 1;
            iVar8 = iVar8 + 0x14;
            if (iVar17 <= iVar12) goto LAB_0c2520d0;
          }
          *(int *)(iVar8 + 0xc) = *(int *)(iVar8 + 0xc) - iVar14;
          iVar17 = unaff_r9[0x4b];
          iVar12 = iVar12 + 1;
          iVar8 = iVar8 + 0x14;
        } while (iVar12 < iVar17);
      }
LAB_0c2520d0:
      iVar12 = unaff_r9[0x55];
      uVar13 = uVar7;
      piVar19 = unaff_r4;
      if (iVar12 <= (int)uVar7) goto LAB_0c25280e;
      do {
        while (piVar19[2] <= (int)piVar23) {
          uVar13 = uVar13 + 1;
          piVar19 = piVar19 + 4;
          if (iVar12 <= (int)uVar13) goto LAB_0c2520fc;
        }
        piVar19[2] = piVar19[2] - iVar14;
        iVar12 = unaff_r9[0x55];
        uVar13 = uVar13 + 1;
        piVar19 = piVar19 + 4;
      } while ((int)uVar13 < iVar12);
LAB_0c2520fc:
      iVar17 = unaff_r9[0x58];
      if (iVar17 < 1) goto LAB_0c252038;
    } while( true );
  }
  piVar19 = (int *)unaff_r9[0x53];
  if ((*(int *)(unaff_r7 + 0x18) != 0) && (0 < iVar12)) {
    iVar17 = 0;
    do {
      iVar8 = piVar19[1];
      iVar15 = piVar19[2];
      iVar14 = *(int *)(unaff_r9[0x49] + piVar19[3] * 0x14 + 0xc) - iVar15;
      if (iVar8 == 2) {
        *(short *)(*(int *)(unaff_r7 + 0x30) + iVar15) = (short)iVar14;
        iVar12 = unaff_r9[0x55];
      }
      else if (iVar8 == 4) {
        *(int *)(*(int *)(unaff_r7 + 0x30) + iVar15) = iVar14;
        iVar12 = unaff_r9[0x55];
      }
      else if (iVar8 == 1) {
        *(char *)(*(int *)(unaff_r7 + 0x30) + iVar15) = (char)iVar14;
        iVar12 = unaff_r9[0x55];
      }
      iVar17 = iVar17 + 1;
      piVar19 = piVar19 + 4;
    } while (iVar17 < iVar12);
    piVar19 = (int *)unaff_r9[0x53];
  }
LAB_0c252158:
  iVar17 = *(int *)(unaff_r7 + 0x1c);
  iVar12 = *(int *)(iVar17 + 0x10);
  (**(code **)(iVar12 + 4))(iVar12 + 0x10,piVar19);
  unaff_r9[0x53] = 0;
  iVar12 = *(int *)(iVar17 + 0x10);
  (**(code **)(iVar12 + 4))(iVar12 + 0x10,unaff_r9[0x49]);
  unaff_r9[0x49] = 0;
  uVar7 = *(byte *)((int)unaff_r9 + 0x6e) & 2;
  iVar12 = unaff_r9[0x56];
  if (((*(byte *)((int)unaff_r9 + 0x6e) & 2) == 0) && (iVar12 != 0)) {
    piVar23 = unaff_r9 + 0x5d;
    iVar17 = unaff_r9[0x5c];
    FUN_0c276d18(piVar23,*(undefined4 *)(*unaff_r9 + 0x10),0xc20f5f5);
    iVar8 = unaff_r9[0x58];
    if (iVar8 < 1) {
      iVar12 = unaff_r9[0x56];
    }
    else {
      iVar12 = unaff_r9[0x56];
      iVar14 = *(int *)(unaff_r7 + 0xc);
      do {
        piVar19 = (int *)(iVar12 + iVar14 * 8);
        iVar15 = piVar19[1];
        if ((-1 < iVar15) && (iVar24 = iVar15 - iVar17, iVar24 != 0)) {
          iVar10 = *piVar19;
          iVar25 = iVar10 - uVar7;
          *(int *)(unaff_r7 + 0x18) = iVar10;
          if (-1 < iVar25) {
            iVar17 = iVar15;
            if ((iVar24 + 1U < 5) && (iVar25 < 0x33)) {
              FUN_0c276e3c(piVar23,iVar24 + 2 + iVar25 * 5 & 0xff);
              uVar7 = *(uint *)(unaff_r7 + 0x18);
              iVar8 = unaff_r9[0x58];
              iVar12 = unaff_r9[0x56];
            }
            else {
              FUN_0c276e3c(piVar23,0);
              FUN_0c210570(piVar23,iVar25);
              FUN_0c210570(piVar23,iVar24 >> 0x1f ^ iVar24 * 2);
              uVar7 = *(uint *)(unaff_r7 + 0x18);
              iVar8 = unaff_r9[0x58];
              iVar12 = unaff_r9[0x56];
            }
          }
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 < iVar8);
    }
  }
  iVar17 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar17 + 4))(iVar17 + 0x10,iVar12);
  unaff_r9[0x56] = 0;
  FUN_0c276f60(unaff_r9 + 0x40);
  iVar12 = *(int *)(unaff_r7 + 0x34);
  iVar17 = *(int *)(unaff_r7 + 0x38);
  iVar8 = *(int *)(unaff_r7 + 0x3c);
  unaff_r9[0x40] = *(int *)(unaff_r7 + 0x30);
  unaff_r9[0x41] = iVar12;
  unaff_r9[0x42] = iVar17;
  unaff_r9[0x43] = iVar8;
  iVar12 = *(int *)(unaff_r7 + 0x44);
  unaff_r9[0x44] = *(int *)(unaff_r7 + 0x40);
  unaff_r9[0x45] = iVar12;
  unaff_r9[0x48] = 1;
  if (unaff_r9[0x43] == 0) {
    iVar17 = unaff_r9[0x41];
    puVar9 = *(undefined4 **)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    iVar12 = unaff_r9[0x40];
    *(int *)(unaff_r7 + 0x48) = iVar17;
    pcVar18 = (code *)*puVar9;
    *(int *)(unaff_r7 + 0x10) = iVar12;
    iVar12 = (*pcVar18)(puVar9 + 4,iVar17 << 1);
    if (iVar12 != 0) {
      *(int *)(unaff_r7 + 0x50) = iVar12;
      if (0 < iVar17) {
        func_0x0c596e18(iVar12,0xff,iVar17 << 1);
      }
      iVar17 = unaff_r7 + 0x48;
      *(undefined4 *)(unaff_r7 + 0x58) = 0;
      *(undefined4 *)(unaff_r7 + 0x5c) = 0;
      *(undefined4 *)(unaff_r7 + 0x4c) = 0;
      *(undefined4 *)(unaff_r7 + 0x54) = 0;
      iVar12 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar17,0);
      if (iVar12 == 0) {
        iVar14 = *(int *)(unaff_r7 + 0x54);
        iVar12 = *(int *)(unaff_r7 + 0x58);
        iVar8 = *(int *)(unaff_r7 + 0x50);
        *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
LAB_0c2522a6:
        piVar23 = (int *)(iVar14 + iVar12 * 4);
        *(int *)(unaff_r7 + 4) = iVar14;
FUN_0c2522ae:
        if (iVar12 < 1) {
          iVar17 = *(int *)(unaff_r7 + 0x1c);
          iVar12 = *(int *)(iVar17 + 0x10);
          uVar11 = *(undefined4 *)(unaff_r7 + 4);
          (**(code **)(iVar12 + 4))(iVar12 + 0x10,iVar8);
          iVar12 = *(int *)(iVar17 + 0x10);
          (**(code **)(iVar12 + 4))(iVar12 + 0x10,uVar11);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x4c);
          if ((int)((uint)*(byte *)((int)unaff_r9 + 0x6e) << 0x1e) < 0) {
            iVar8 = unaff_r9[0x4e] * 8 + 0x40;
            iVar12 = iVar8;
            if (unaff_r9[0x11] != 0) {
              iVar17 = 0x40;
              goto LAB_0c252546;
            }
            iVar17 = 0x40;
          }
          else {
            iVar17 = 0x58;
            iVar12 = unaff_r9[0x4e] * 8 + 0x58;
LAB_0c252546:
            iVar8 = iVar12 + (unaff_r9[0x22] + unaff_r9[0x1f]) * 0x10;
          }
          iVar14 = iVar8 + unaff_r9[0x50] * 8;
          puVar9 = (undefined4 *)
                   FUN_0c2361d0(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r9[0x41] + iVar14);
          if (puVar9 == (undefined4 *)0x0) goto LAB_0c250caa;
          iVar14 = (int)puVar9 + iVar14;
          puVar9[5] = iVar14;
          *puVar9 = 1;
          puVar9[6] = unaff_r9[0x41];
          func_0x0c595e30(iVar14,unaff_r9[0x40],unaff_r9[0x41]);
          iVar14 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
          (**(code **)(iVar14 + 4))(iVar14 + 0x10,unaff_r9[0x40]);
          unaff_r9[0x40] = 0;
          puVar9[7] = unaff_r9[0x1c];
          iVar14 = unaff_r9[0x1f];
          iVar15 = unaff_r9[0x22];
          if (iVar14 + iVar15 < 1) goto LAB_0c252666;
          if (((int)((uint)*(byte *)((int)unaff_r9 + 0x6e) << 0x1e) < 0) && (unaff_r9[0x11] == 0)) {
            if (iVar14 < 1) goto LAB_0c2525ec;
            iVar12 = 0;
            goto LAB_0c2525d4;
          }
          puVar9[8] = (int)puVar9 + iVar12;
          if (unaff_r9[0x20] != 0) {
            func_0x0c595e30((int)puVar9 + iVar12,unaff_r9[0x20],unaff_r9[0x22] << 4);
          }
          iVar12 = unaff_r9[0x1f];
          if (unaff_r9[0x1d] == 0) goto LAB_0c252638;
          func_0x0c595e30(puVar9[8] + unaff_r9[0x22] * 0x10,unaff_r9[0x1d],iVar12 << 4);
          goto LAB_0c252634;
        }
        piVar23 = piVar23 + -1;
        iVar15 = *piVar23;
        uVar7 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + iVar15);
        *(uint *)(unaff_r7 + 0x18) = (uint)*(ushort *)(iVar8 + iVar15 * 2);
        iVar12 = iVar12 + -1;
        *(uint *)(unaff_r7 + 8) = uVar7;
        if (0xf2 < (uVar7 - 1 & 0xff)) {
          iVar14 = *(int *)(unaff_r7 + 4);
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe2c78,uVar7,iVar15);
          goto LAB_0c252408;
        }
        uVar13 = uVar7;
        if (0xb1 < uVar7) {
          uVar13 = uVar7 + 0xf;
        }
        uVar22 = (uint)*(byte *)(uVar13 * 4 + 0x2cd89ff0) + iVar15;
        if (*(int *)(unaff_r7 + 0x14) < (int)uVar22) {
          iVar14 = *(int *)(unaff_r7 + 4);
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe257c,uVar7,iVar15);
          goto LAB_0c252408;
        }
        bVar1 = *(byte *)(uVar13 * 4 + 0x2cd89ff3);
        uVar20 = (uint)*(byte *)(uVar13 * 4 + 0x2cd89ff1);
        *(uint *)(unaff_r7 + 0xc) = uVar20;
        if ((bVar1 & 0xfd) == 0xd) {
          uVar20 = (uint)*(ushort *)(*(int *)(unaff_r7 + 0x10) + iVar15 + 1) +
                   *(int *)(unaff_r7 + 0xc);
        }
        else if (bVar1 == 0xe) {
          uVar20 = uVar20 + (uVar7 - 0xec);
        }
        if (*(int *)(unaff_r7 + 0x18) < (int)uVar20) {
          iVar14 = *(int *)(unaff_r7 + 4);
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe2c98,uVar7,iVar15);
          goto LAB_0c252408;
        }
        uVar13 = *(int *)(unaff_r7 + 0x18) + (*(byte *)(uVar13 * 4 + 0x2cd89ff2) - uVar20);
        if ((*(int *)(unaff_r7 + 0x4c) < (int)uVar13) &&
           (*(uint *)(unaff_r7 + 0x4c) = uVar13, 0xfffe < (int)uVar13)) {
          iVar14 = *(int *)(unaff_r7 + 4);
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25a4,uVar7,iVar15);
          goto LAB_0c252408;
        }
        if (uVar7 < 0x78) {
          if (0x68 < uVar7) goto code_r0x0c25234c;
          uVar7 = uVar7 - 0x23 & 0xff;
          if ((0xd < uVar7) || (-1 < (int)((0x3865U >> uVar7) << 0x1f))) goto FUN_0c25244a;
          goto FUN_0c2522ae;
        }
        if (uVar7 == 0xea) {
          *(undefined4 *)(unaff_r7 + 8) = 0xea;
          *(int *)(unaff_r7 + 0x58) = iVar12;
          uVar22 = (int)*(char *)(*(int *)(unaff_r7 + 0x10) + iVar15 + 1) + iVar15 + 1;
          goto LAB_0c2523b2;
        }
        if (uVar7 < 0xeb) {
          if (1 < (uVar7 + 0x18 & 0xff)) goto FUN_0c25244a;
          *(int *)(unaff_r7 + 0x58) = iVar12;
          iVar12 = (int)*(char *)(*(int *)(unaff_r7 + 0x10) + iVar15 + 1);
          goto LAB_0c2523f2;
        }
        if (uVar7 == 0xeb) {
          *(undefined4 *)(unaff_r7 + 8) = 0xeb;
          *(int *)(unaff_r7 + 0x58) = iVar12;
          uVar22 = (int)*(short *)(*(int *)(unaff_r7 + 0x10) + iVar15 + 1) + iVar15 + 1;
          goto LAB_0c2523b2;
        }
        goto FUN_0c25244a;
      }
LAB_0c252404:
      iVar8 = *(int *)(unaff_r7 + 0x50);
      iVar14 = *(int *)(unaff_r7 + 0x54);
      goto LAB_0c252408;
    }
    iVar12 = *(int *)(unaff_r7 + 0x1c);
    iVar17 = *(int *)(iVar12 + 0x10);
    if (*(char *)(iVar17 + 0x88) == '\0') {
      *(undefined1 *)(iVar17 + 0x88) = 1;
      FUN_0c22c384(iVar12,0x2cbf6e20);
      *(undefined1 *)(iVar17 + 0x88) = 0;
      if (*(code **)(iVar17 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar17 + 0xdc))(iVar12);
      }
    }
  }
  else {
    FUN_0c22c470(*(undefined4 *)(unaff_r7 + 0x1c));
  }
  goto LAB_0c250caa;
LAB_0c2525d4:
  do {
    while (*(int *)(unaff_r9[0x1d] + iVar12 * 0x10) < 0xd4) {
      iVar12 = iVar12 + 1;
      if (iVar14 <= iVar12) goto LAB_0c2525e8;
    }
    iVar12 = iVar12 + 1;
    FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
    iVar14 = unaff_r9[0x1f];
  } while (iVar12 < iVar14);
LAB_0c2525e8:
  iVar15 = unaff_r9[0x22];
LAB_0c2525ec:
  if (0 < iVar15) {
    iVar12 = 0;
    do {
      while (*(int *)(unaff_r9[0x20] + iVar12 * 0x10) < 0xd4) {
        iVar12 = iVar12 + 1;
        if (iVar15 <= iVar12) goto LAB_0c252608;
      }
      iVar12 = iVar12 + 1;
      FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
      iVar15 = unaff_r9[0x22];
    } while (iVar12 < iVar15);
  }
LAB_0c252608:
  if (0 < unaff_r9[0x50]) {
    iVar12 = 0;
    do {
      while( true ) {
        iVar14 = unaff_r9[0x52] + iVar12 * 8;
        if (0xd3 < *(int *)(iVar14 + 4)) break;
        *(undefined4 *)(iVar14 + 4) = 0;
        iVar12 = iVar12 + 1;
        if (unaff_r9[0x50] <= iVar12) goto LAB_0c252634;
      }
      *(int *)(unaff_r7 + 0x18) = iVar12 << 3;
      FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
      iVar12 = iVar12 + 1;
      *(undefined4 *)(unaff_r9[0x52] + *(int *)(unaff_r7 + 0x18) + 4) = 0;
    } while (iVar12 < unaff_r9[0x50]);
  }
LAB_0c252634:
  iVar12 = unaff_r9[0x1f];
LAB_0c252638:
  *(short *)((int)puVar9 + 0x2a) = (short)iVar12;
  iVar14 = *(int *)(unaff_r7 + 0x1c);
  *(short *)(puVar9 + 10) = (short)unaff_r9[0x22];
  *(short *)(puVar9 + 0xb) = (short)unaff_r9[0x23];
  iVar12 = *(int *)(iVar14 + 0x10);
  (**(code **)(iVar12 + 4))(iVar12 + 0x10,unaff_r9[0x20]);
  iVar12 = *(int *)(iVar14 + 0x10);
  (**(code **)(iVar12 + 4))(iVar12 + 0x10,unaff_r9[0x1d]);
LAB_0c252666:
  iVar12 = unaff_r9[0x4e];
  puVar9[0xe] = iVar12;
  if (iVar12 != 0) {
    puVar9[0xd] = (int)puVar9 + iVar17;
    func_0x0c595e30((int)puVar9 + iVar17,unaff_r9[0x4d],iVar12 << 3);
  }
  iVar12 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar12 + 4))(iVar12 + 0x10,unaff_r9[0x4d]);
  unaff_r9[0x4d] = 0;
  *(short *)((int)puVar9 + 0x2e) = (short)uVar11;
  if ((int)((uint)*(byte *)((int)unaff_r9 + 0x6e) << 0x1e) < 0) {
    if (0xd3 < unaff_r9[0x5b]) {
      FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
    }
    FUN_0c276f60(unaff_r9 + 0x5d);
  }
  else {
    *(byte *)((int)puVar9 + 0x12) = *(byte *)((int)puVar9 + 0x12) | 4;
    puVar9[0x10] = unaff_r9[0x5b];
    puVar9[0x11] = unaff_r9[0x5c];
    iVar17 = unaff_r9[0x5e];
    iVar12 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    iVar12 = (**(code **)(iVar12 + 8))(iVar12 + 0x10,unaff_r9[0x5d],iVar17);
    if (iVar12 == 0) {
      if (iVar17 != 0) {
        FUN_0c22c470(*(undefined4 *)(unaff_r7 + 0x1c));
      }
      puVar9[0x14] = 0;
      iVar12 = unaff_r9[0x5d];
    }
    puVar9[0x14] = iVar12;
    puVar9[0x13] = unaff_r9[0x5e];
    puVar9[0x15] = unaff_r9[99];
    puVar9[0x12] = unaff_r9[100];
  }
  if ((int *)unaff_r9[0x33] != unaff_r9 + 0x34) {
    iVar12 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    (**(code **)(iVar12 + 4))(iVar12 + 0x10);
  }
  iVar12 = unaff_r9[0x50];
  puVar9[0xf] = iVar12;
  if (iVar12 != 0) {
    puVar9[9] = (int)puVar9 + iVar8;
    func_0x0c595e30((int)puVar9 + iVar8,unaff_r9[0x52],iVar12 << 3);
  }
  iVar12 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar12 + 4))(iVar12 + 0x10,unaff_r9[0x52]);
  unaff_r9[0x52] = 0;
  bVar1 = *(byte *)((int)puVar9 + 0x11);
  bVar4 = (byte)unaff_r9[0xd] & 1;
  *(byte *)((int)puVar9 + 0x11) = bVar1 & 0xfe | bVar4;
  *(byte *)((int)puVar9 + 0x11) = bVar1 & 0xfc | bVar4 | (byte)((unaff_r9[0xe] & 1U) << 1);
  bVar1 = *(byte *)((int)puVar9 + 0x11);
  *(undefined1 *)(puVar9 + 4) = *(undefined1 *)((int)unaff_r9 + 0x6e);
  bVar4 = (byte)((unaff_r9[0x18] & 1U) << 2);
  *(byte *)((int)puVar9 + 0x11) = bVar1 & 0xfb | bVar4;
  *(byte *)((int)puVar9 + 0x11) =
       bVar1 & 0xcb | bVar4 | (byte)((*(byte *)(unaff_r9 + 0x1b) & 3) << 4);
  if (unaff_r9[0x2d] < 0) {
    uVar7 = unaff_r9[0x2e];
    if (uVar7 != 0) {
      uVar7 = 1;
    }
  }
  else {
    uVar7 = 1;
  }
  bVar1 = *(byte *)((int)puVar9 + 0x11);
  bVar5 = (byte)((uVar7 & 1) << 3);
  *(byte *)((int)puVar9 + 0x11) = bVar1 & 0xf7 | bVar5;
  bVar4 = *(byte *)((int)puVar9 + 0x12);
  bVar6 = (byte)((unaff_r9[0x14] & 1U) << 6);
  *(byte *)((int)puVar9 + 0x11) = bVar1 & 0xb7 | bVar5 | bVar6;
  *(byte *)((int)puVar9 + 0x11) = bVar1 & 0x37 | bVar5 | bVar6 | (byte)((unaff_r9[0x15] & 1U) << 7);
  bVar6 = (byte)unaff_r9[0x16] & 1;
  *(byte *)((int)puVar9 + 0x12) = bVar4 & 0xfe | bVar6;
  bVar1 = (byte)((unaff_r9[0x17] & 1U) << 1);
  *(byte *)((int)puVar9 + 0x12) = bVar4 & 0xfc | bVar6 | bVar1;
  *(byte *)((int)puVar9 + 0x12) = bVar4 & 0xf4 | bVar6 | bVar1 | (byte)((unaff_r9[0x1a] & 1U) << 3);
  piVar23 = *(int **)(unaff_r7 + 0x1c);
  *piVar23 = *piVar23 + 1;
  puVar9[0xc] = piVar23;
  iVar12 = piVar23[4];
  *(undefined1 *)(puVar9 + 1) = 1;
  piVar23 = (int *)(iVar12 + 0x50);
  iVar17 = *piVar23;
  *(undefined4 **)(iVar17 + 4) = puVar9 + 2;
  puVar9[2] = iVar17;
  puVar9[3] = piVar23;
  *(undefined4 **)(iVar12 + 0x50) = puVar9 + 2;
  if (unaff_r9[1] != 0) {
    iVar12 = unaff_r9[6];
    piVar23 = (int *)unaff_r9[7];
    *(int **)(iVar12 + 4) = piVar23;
    *piVar23 = iVar12;
    unaff_r9[6] = 0;
    unaff_r9[7] = 0;
  }
  iVar12 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar12 + 4))(iVar12 + 0x10);
  uVar11 = 0xfffffffe;
  goto LAB_0c250cb6;
code_r0x0c25234c:
  switch(uVar7) {
  case 0x69:
  case 0x6a:
  case 0x6c:
    goto FUN_0c2523e8;
  case 0x6b:
    *(int *)(unaff_r7 + 0x58) = iVar12;
    uVar22 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar15 + 1) + iVar15 + 1;
    *(undefined4 *)(unaff_r7 + 8) = 0x6b;
    goto LAB_0c2523b2;
  case 0x6d:
    *(int *)(unaff_r7 + 0x58) = iVar12;
    iVar12 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar17,
                          *(int *)(*(int *)(unaff_r7 + 0x10) + iVar15 + 1) + iVar15 + 1,0x6d);
    if (iVar12 != 0) goto LAB_0c252404;
    *(undefined4 *)(unaff_r7 + 8) = 0x6d;
    iVar8 = *(int *)(unaff_r7 + 0x50);
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
    goto LAB_0c2523b2;
  case 0x6e:
    goto FUN_0c2522ae;
  default:
FUN_0c25244a:
    *(int *)(unaff_r7 + 0x58) = iVar12;
    goto LAB_0c2523b2;
  case 0x72:
  case 0x74:
    *(int *)(unaff_r7 + 0x58) = iVar12;
    iVar12 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar15 + 5) + iVar15 + 5;
    break;
  case 0x73:
    *(int *)(unaff_r7 + 0x58) = iVar12;
    iVar12 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar17,
                          *(int *)(*(int *)(unaff_r7 + 0x10) + iVar15 + 5) + iVar15 + 5,0x73);
    if (iVar12 != 0) goto LAB_0c252404;
    *(undefined4 *)(unaff_r7 + 8) = 0x73;
    goto LAB_0c2523ac;
  case 0x75:
  case 0x76:
  case 0x77:
    *(int *)(unaff_r7 + 0x58) = iVar12;
    iVar12 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar15 + 5) + iVar15 + 5;
  }
  iVar12 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar17,iVar12);
  goto joined_r0x0c2523aa;
FUN_0c251614:
  iVar17 = unaff_r9[0x56];
  unaff_r4 = (int *)0x6c;
  uVar7 = *(uint *)((int)piVar23 + 1);
joined_r0x0c2517de:
  if (iVar17 != 0) goto code_r0x0c2514e4;
  goto LAB_0c251500;
code_r0x0c2510b8:
  *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
  iVar12 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0xab,0xffffffff);
  if (iVar12 == 0) {
    iVar12 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xac,0x6a69);
    if (iVar12 == 0) goto LAB_0c251afc;
    piVar23 = *(int **)(unaff_r7 + 0x54);
    bVar26 = (int)piVar23 < 0;
    if (bVar26) {
      piVar23 = *(int **)(unaff_r7 + 0x28);
    }
    if (!bVar26) {
      *(int **)(unaff_r7 + 0x28) = piVar23;
    }
    FUN_0c20f908();
    uVar11 = 0xf1;
LAB_0c251cfc:
    FUN_0c276e3c(unaff_r7 + 0x30,uVar11);
    iVar17 = unaff_r9[0x56];
    unaff_r8 = *(int *)(unaff_r7 + 0x50);
    uVar7 = *(uint *)(unaff_r7 + 0x60);
    unaff_r4 = (int *)(*(uint *)(unaff_r7 + 0x58) ^ 3);
    if ((iVar17 == 0) || (iVar12 = unaff_r9[0x58], unaff_r9[0x57] <= iVar12)) goto LAB_0c2514fa;
    uVar13 = *(uint *)(unaff_r7 + 0x34);
    goto LAB_0c2514f0;
  }
  iVar12 = *(int *)(unaff_r7 + 0x54);
  bVar26 = iVar12 < 0;
  if (bVar26) {
    iVar12 = *(int *)(unaff_r7 + 0x28);
  }
  if (!bVar26) {
    *(int *)(unaff_r7 + 0x28) = iVar12;
  }
  FUN_0c20f908();
  FUN_0c276e3c(unaff_r7 + 0x30,0xf1);
  iVar12 = *(int *)(unaff_r7 + 0x50);
  goto LAB_0c250f62;
LAB_0c251e38:
  iVar17 = unaff_r8;
  unaff_r8 = FUN_0c211df0();
  unaff_r4 = (int *)0x6b;
  goto LAB_0c251500;
FUN_0c2523e8:
  *(int *)(unaff_r7 + 0x58) = iVar12;
  iVar12 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar15 + 1);
LAB_0c2523f2:
  iVar12 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar17,iVar12 + iVar15 + 1);
joined_r0x0c2523aa:
  if (iVar12 != 0) goto LAB_0c252404;
LAB_0c2523ac:
  iVar8 = *(int *)(unaff_r7 + 0x50);
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
LAB_0c2523b2:
  if (*(uint *)(unaff_r7 + 0x14) <= uVar22) {
    FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe257c,*(undefined4 *)(unaff_r7 + 8),uVar22);
    iVar14 = *(int *)(unaff_r7 + 0x54);
    goto LAB_0c252408;
  }
  if ((*(int *)(unaff_r7 + 0x4c) < (int)uVar13) &&
     (*(uint *)(unaff_r7 + 0x4c) = uVar13, 0xfffe < (int)uVar13)) {
    FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25a4,*(undefined4 *)(unaff_r7 + 8),uVar22);
    iVar14 = *(int *)(unaff_r7 + 0x54);
    goto LAB_0c252408;
  }
  uVar7 = (uint)*(ushort *)(iVar8 + uVar22 * 2);
  if (uVar7 == 0xffff) {
    *(short *)(iVar8 + uVar22 * 2) = (short)uVar13;
    iVar15 = *(int *)(unaff_r7 + 0x58);
    iVar12 = iVar15 + 1;
    if (*(int *)(unaff_r7 + 0x5c) < iVar12) {
      iVar12 = FUN_0c22cbf0(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x54,4,unaff_r7 + 0x5c);
      if (iVar12 != 0) goto LAB_0c252404;
      iVar15 = *(int *)(unaff_r7 + 0x58);
      iVar8 = *(int *)(unaff_r7 + 0x50);
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
      iVar12 = iVar15 + 1;
    }
    iVar14 = *(int *)(unaff_r7 + 0x54);
    *(int *)(unaff_r7 + 0x58) = iVar12;
    *(uint *)(iVar14 + iVar15 * 4) = uVar22;
    goto LAB_0c2522a6;
  }
  iVar14 = *(int *)(unaff_r7 + 0x54);
  if (uVar13 == uVar7) {
    iVar12 = *(int *)(unaff_r7 + 0x58);
    goto LAB_0c2522a6;
  }
  FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25c4,uVar7,uVar13);
LAB_0c252408:
  iVar17 = *(int *)(unaff_r7 + 0x1c);
  iVar12 = *(int *)(iVar17 + 0x10);
  (**(code **)(iVar12 + 4))(iVar12 + 0x10,iVar8);
  iVar12 = *(int *)(iVar17 + 0x10);
  (**(code **)(iVar12 + 4))(iVar12 + 0x10,iVar14);
LAB_0c250caa:
  FUN_0c214d20(*(undefined4 *)(unaff_r7 + 0x1c));
  puVar9 = (undefined4 *)0x0;
  uVar11 = 6;
LAB_0c250cb6:
  return CONCAT44(uVar11,puVar9);
}


