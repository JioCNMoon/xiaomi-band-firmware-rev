// FUN_0c251626 @ 0xc251626  (thumb)

undefined8 FUN_0c251626(void)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint extraout_r1;
  int iVar15;
  uint *puVar16;
  int iVar17;
  code *pcVar18;
  int *piVar19;
  int *piVar20;
  uint uVar21;
  undefined2 uVar22;
  uint uVar23;
  int *unaff_r6;
  int iVar24;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  int iVar25;
  int unaff_r11;
  bool bVar26;
  undefined8 uVar27;
  
code_r0x0c251626:
LAB_0c25162a:
  *(undefined4 *)(unaff_r7 + 0x2c) = 0xffffffff;
  uVar9 = FUN_0c212040();
  piVar19 = *(int **)(unaff_r7 + 0x48);
  if (unaff_r8 < *(int *)(unaff_r7 + 0x4c)) {
    puVar16 = (uint *)(unaff_r8 + 1 + (int)piVar19);
    iVar13 = unaff_r8;
    do {
      iVar13 = iVar13 + 5;
      cVar2 = *(char *)((int)puVar16 + -1);
      if (cVar2 != -0x40) {
        if (cVar2 != -0x4c) {
          if ((cVar2 == 'k') && (piVar19 = (int *)((int)piVar19 + iVar13), uVar9 == piVar19[-1])) {
LAB_0c251eca:
            FUN_0c210cc8();
            iVar13 = unaff_r8;
            goto LAB_0c250f62;
          }
          break;
        }
        if (uVar9 == *puVar16) goto LAB_0c251eca;
      }
      puVar16 = (uint *)((int)puVar16 + 5);
    } while (iVar13 < *(int *)(unaff_r7 + 0x4c));
  }
  piVar19 = *(int **)(unaff_r7 + 0x24);
  unaff_r6 = *(int **)(unaff_r7 + 0x28);
  if ((piVar19 + -10 < (int *)0x2) || (piVar19 == (int *)0x2f)) {
    FUN_0c210cc8();
    FUN_0c20f908();
    FUN_0c276e3c(unaff_r7 + 0x30,(uint)piVar19 & 0xff);
    iVar13 = FUN_0c211df0();
    goto LAB_0c250f62;
  }
  iVar17 = unaff_r9[0x56];
  uVar14 = *(uint *)(unaff_r7 + 0x34);
  if (iVar17 == 0) goto LAB_0c251e38;
  iVar13 = unaff_r9[0x58];
  if (unaff_r9[0x57] <= iVar13) goto LAB_0c251e38;
  piVar20 = (int *)0x6b;
LAB_0c2514f0:
  if ((uint)unaff_r9[0x5a] <= uVar14) goto LAB_0c251b68;
LAB_0c2514fa:
  if (piVar20 == (int *)0x6b) {
LAB_0c251e38:
    iVar17 = unaff_r8;
    unaff_r8 = FUN_0c211df0();
    piVar20 = (int *)0x6b;
  }
LAB_0c251500:
  iVar13 = unaff_r8;
  if (((int)uVar9 < 0) || (iVar17 = unaff_r9[0x4b], iVar17 <= (int)uVar9)) {
    uVar27 = FUN_0ca3dfe4(0x2cbe1774,0x7cc3,0);
LAB_0c251e5e:
    if ((int)piVar20 - 0x69U < 3) {
      piVar19 = (int *)((int)piVar20 + 0x7f);
      *(undefined4 *)((int)uVar27 + 4) = 1;
      *(int **)((int)((ulonglong)uVar27 >> 0x20) + iVar17) = piVar19;
      FUN_0c276e3c(unaff_r7 + 0x30,(uint)piVar19 & 0xff);
      FUN_0c276e3c(unaff_r7 + 0x30,(uint)unaff_r6 & 0xff);
    }
    else {
LAB_0c25155a:
      FUN_0c276e3c(unaff_r7 + 0x30,(uint)piVar20 & 0xff);
      *(int *)(unaff_r7 + 0x2c) = *(int *)(uVar9 + 0xc) - *(int *)(unaff_r7 + 0x34);
      FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
      piVar19 = piVar20;
      if (*(int *)(uVar9 + 0xc) == -1) {
        piVar19 = (int *)(*(int *)(unaff_r7 + 0x34) + -4);
        puVar8 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
        if (puVar8 == (undefined4 *)0x0) goto LAB_0c252976;
        puVar8[1] = piVar19;
        puVar8[2] = 4;
        *puVar8 = *(undefined4 *)(uVar9 + 0x10);
        *(undefined4 **)(uVar9 + 0x10) = puVar8;
      }
    }
  }
  else {
    iVar17 = unaff_r9[0x55];
    iVar12 = unaff_r9[0x53];
    unaff_r9[0x55] = iVar17 + 1;
    iVar7 = iVar12 + iVar17 * 0x10;
    uVar27 = CONCAT44(iVar12,iVar7);
    iVar17 = iVar17 * 0x10;
    *(int **)(iVar12 + iVar17) = piVar20;
    *(undefined4 *)(iVar7 + 4) = 4;
    unaff_r6 = *(int **)(unaff_r7 + 0x34);
    iVar15 = *(int *)(unaff_r7 + 0x10);
    *(uint *)(iVar7 + 0xc) = uVar9;
    uVar9 = iVar15 + uVar9 * 0x14;
    *(uint *)(iVar7 + 8) = (int)unaff_r6 + 1;
    if (*(int *)(uVar9 + 0xc) != -1) {
      unaff_r6 = (int *)((*(int *)(uVar9 + 0xc) - (int)unaff_r6) - 1);
      if (unaff_r6 != (int *)(int)(char)unaff_r6) {
        if ((unaff_r6 == (int *)(int)(short)unaff_r6) && (piVar20 == (int *)0x6b)) {
          *(undefined4 *)(iVar12 + iVar17) = 0xeb;
          *(undefined4 *)(iVar7 + 4) = 2;
          FUN_0c276e3c(unaff_r7 + 0x30,0xeb);
          *(short *)(unaff_r7 + 0x2c) = (short)unaff_r6;
          FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,2);
          piVar19 = (int *)0x2;
          goto LAB_0c250f62;
        }
        goto LAB_0c25155a;
      }
      goto LAB_0c251e5e;
    }
    iVar15 = (*(int *)(uVar9 + 8) - unaff_r10) + -1;
    if (iVar15 < 0x80) {
      if (2 < (int)piVar20 - 0x69U) goto LAB_0c25155a;
      *(undefined4 *)(iVar7 + 4) = 1;
      *(uint *)(iVar12 + iVar17) = (int)piVar20 + 0x7fU;
      FUN_0c276e3c(unaff_r7 + 0x30,(int)piVar20 + 0x7fU & 0xff);
      FUN_0c276e3c(unaff_r7 + 0x30,0);
      piVar19 = (int *)(*(int *)(unaff_r7 + 0x34) + -1);
      puVar8 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
      if (puVar8 != (undefined4 *)0x0) {
        puVar8[1] = piVar19;
        puVar8[2] = 1;
        *puVar8 = *(undefined4 *)(uVar9 + 0x10);
        *(undefined4 **)(uVar9 + 0x10) = puVar8;
        unaff_r6 = (int *)1;
        goto LAB_0c250f62;
      }
LAB_0c252976:
      FUN_0c276f60(unaff_r7 + 0x30);
      goto LAB_0c250caa;
    }
    if ((0x7fff < iVar15) || (piVar20 != (int *)0x6b)) goto LAB_0c25155a;
    *(undefined4 *)(iVar12 + iVar17) = 0xeb;
    *(undefined4 *)(iVar7 + 4) = 2;
    FUN_0c276e3c(unaff_r7 + 0x30,0xeb);
    *(undefined2 *)(unaff_r7 + 0x2c) = 0;
    FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,2);
    unaff_r6 = (int *)(*(int *)(unaff_r7 + 0x34) - 2);
    puVar8 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
    if (puVar8 == (undefined4 *)0x0) goto LAB_0c252976;
    puVar8[1] = unaff_r6;
    puVar8[2] = 2;
    *puVar8 = *(undefined4 *)(uVar9 + 0x10);
    *(undefined4 **)(uVar9 + 0x10) = puVar8;
    piVar19 = (int *)0x2;
  }
LAB_0c250f62:
  unaff_r10 = iVar13;
  if (*(int *)(unaff_r7 + 0x18) <= unaff_r10) {
    if (unaff_r9[0x4b] < 1) {
LAB_0c251fe8:
      iVar13 = unaff_r9[0x55];
      piVar19 = (int *)unaff_r9[0x53];
      if (0 < iVar13) {
        uVar9 = 0;
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
        goto LAB_0c252042;
      }
      goto LAB_0c252158;
    }
    iVar13 = 0;
    while (*(int *)(*(int *)(unaff_r7 + 0x10) + 0x10 + iVar13 * 4) == 0) {
      iVar13 = iVar13 + 5;
      if (unaff_r9[0x4b] * 5 == iVar13) goto LAB_0c251fe8;
    }
    FUN_0ca3dfe4(0x2cbe1774,0x7edb,0);
    piVar20 = piVar19;
code_r0x0c250f9c:
    uVar22 = *(undefined2 *)((int)unaff_r6 + 1);
    iVar13 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x28,0xffffffff);
    if (iVar13 != 0) {
      iVar13 = *(int *)(unaff_r7 + 0x54);
      bVar26 = iVar13 < 0;
      if (bVar26) {
        iVar13 = *(int *)(unaff_r7 + 0x28);
      }
      if (!bVar26) {
        *(int *)(unaff_r7 + 0x28) = iVar13;
      }
      FUN_0c20f908();
      FUN_0c2105a0(unaff_r7 + 0x30,(int)piVar20 + 1,uVar22);
      iVar13 = FUN_0c211df0();
      piVar19 = piVar20;
      goto LAB_0c250f62;
    }
LAB_0c251000:
    FUN_0c20f908();
    FUN_0c2105a0(unaff_r7 + 0x30,piVar20,uVar22);
    piVar19 = piVar20;
    iVar13 = unaff_r8;
    goto LAB_0c250f62;
  }
  piVar20 = (int *)(uint)*(byte *)(unaff_r11 + unaff_r10);
  uVar9 = (uint)*(byte *)((int)piVar20 * 4 + 0x2cd89ff0);
  unaff_r6 = (int *)(unaff_r11 + unaff_r10);
  unaff_r8 = uVar9 + unaff_r10;
  piVar19 = piVar20;
  iVar13 = unaff_r8;
  if ((int *)0x5f < piVar20) {
    if (0x57 < ((int)piVar20 - 0x69U & 0xff)) goto FUN_0c250ff8;
    switch((int)piVar20 - 0x69U) {
    case 0:
    case 1:
      uVar9 = FUN_0c212040();
      unaff_r6 = *(int **)(unaff_r7 + 0x48);
      if (*(int *)(unaff_r7 + 0x4c) <= unaff_r8) {
LAB_0c2514c8:
        iVar13 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x6b,0xffffffff);
        if (iVar13 == 0) goto LAB_0c2514de;
        iVar13 = *(int *)(unaff_r7 + 0x50);
        unaff_r6 = *(int **)(unaff_r7 + 0x54);
        *(int *)(unaff_r7 + 0x14) = iVar13;
        if (*(int *)(unaff_r7 + 0x4c) <= iVar13) goto LAB_0c2514de;
        puVar16 = (uint *)(iVar13 + 1 + *(int *)(unaff_r7 + 0x48));
        goto LAB_0c25299a;
      }
      puVar16 = (uint *)(unaff_r8 + 1 + (int)unaff_r6);
      iVar17 = unaff_r8;
LAB_0c2514a4:
      iVar17 = iVar17 + 5;
      cVar2 = *(char *)((int)puVar16 + -1);
      if (cVar2 != -0x40) {
        if (cVar2 != -0x4c) {
          if ((cVar2 != 'k') ||
             (unaff_r6 = (int *)((int)unaff_r6 + iVar17), uVar9 != *(uint *)((int)unaff_r6 - 4)))
          goto LAB_0c2514c8;
LAB_0c251e9c:
          FUN_0c210cc8();
          FUN_0c276e3c(unaff_r7 + 0x30,0xe);
          goto LAB_0c250f62;
        }
        if (uVar9 == *puVar16) goto LAB_0c251e9c;
      }
      puVar16 = (uint *)((int)puVar16 + 5);
      if (*(int *)(unaff_r7 + 0x4c) <= iVar17) goto LAB_0c2514c8;
      goto LAB_0c2514a4;
    case 2:
      goto code_r0x0c251626;
    case 3:
      goto FUN_0c251614;
    case 4:
      iVar17 = unaff_r9[0x56];
      piVar20 = (int *)0x6d;
      uVar9 = *(uint *)((int)unaff_r6 + 1);
      if (iVar17 != 0) goto LAB_0c2514e4;
      goto LAB_0c251500;
    case 7:
    case 8:
      piVar20 = (int *)0xffffffff;
      *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
      iVar17 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x5e5b58,0xffffffff);
      piVar19 = (int *)0xffffffff;
      if (((iVar17 != 0) ||
          (iVar17 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x40201,0x49),
          piVar19 = piVar20, iVar17 != 0)) ||
         (iVar17 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x90a0706,0x49),
         iVar17 != 0)) goto LAB_0c250f62;
      break;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)((int)unaff_r6 + 1);
      *(uint *)(unaff_r7 + 8) = (uint)*(byte *)((int)unaff_r6 + 9);
      uVar9 = FUN_0c212040();
      if (((int)uVar9 < 0) || (unaff_r9[0x4b] <= (int)uVar9)) goto LAB_0c252802;
      unaff_r6 = (int *)0x4;
      iVar12 = *(int *)(unaff_r7 + 0x10) + uVar9 * 0x14;
      FUN_0c20f908();
      iVar7 = unaff_r9[0x55];
      unaff_r9[0x55] = iVar7 + 1;
      iVar17 = unaff_r9[0x53] + iVar7 * 0x10;
      *(int **)(unaff_r9[0x53] + iVar7 * 0x10) = piVar20;
      *(undefined4 *)(iVar17 + 4) = 4;
      *(int *)(iVar17 + 8) = *(int *)(unaff_r7 + 0x34) + 5;
      *(uint *)(iVar17 + 0xc) = uVar9;
      FUN_0c276e3c(unaff_r7 + 0x30,piVar20);
      *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x14);
      FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
      *(int *)(unaff_r7 + 0x2c) = *(int *)(iVar12 + 0xc) - *(int *)(unaff_r7 + 0x34);
      FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
      if (*(int *)(iVar12 + 0xc) == -1) {
        piVar20 = (int *)(*(int *)(unaff_r7 + 0x34) + -4);
        puVar8 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
        if (puVar8 == (undefined4 *)0x0) goto LAB_0c252976;
        puVar8[1] = piVar20;
        puVar8[2] = 4;
        *puVar8 = *(undefined4 *)(iVar12 + 0x10);
        *(undefined4 **)(iVar12 + 0x10) = puVar8;
      }
      FUN_0c276e3c(unaff_r7 + 0x30,*(undefined4 *)(unaff_r7 + 8));
      piVar19 = piVar20;
      goto LAB_0c250f62;
    case 0x27:
    case 0x28:
      *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
      iVar13 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x5f5c59,0xffffffff);
      if (iVar13 == 0) {
        iVar13 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x18,0x3b43);
        if (iVar13 == 0) goto LAB_0c252a60;
        iVar13 = *(int *)(unaff_r7 + 0x54);
        bVar26 = iVar13 < 0;
        if (bVar26) {
          iVar13 = *(int *)(unaff_r7 + 0x28);
        }
        if (!bVar26) {
          *(int *)(unaff_r7 + 0x28) = iVar13;
        }
        FUN_0c20f908();
        FUN_0c276e3c(unaff_r7 + 0x30,(int)piVar20 - 2U & 0xff);
LAB_0c25114e:
        FUN_0c276e3c(unaff_r7 + 0x30,*(undefined1 *)(unaff_r7 + 0x58));
        *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x68);
        FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
LAB_0c251118:
        piVar19 = piVar20;
        iVar13 = *(int *)(unaff_r7 + 0x50);
      }
      else {
        if (-1 < *(int *)(unaff_r7 + 0x54)) {
          *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
        }
        iVar13 = *(int *)(unaff_r7 + 0x50);
        iVar7 = *(int *)(unaff_r7 + 0x58);
        unaff_r6 = *(int **)(unaff_r7 + 0x5c);
        iVar17 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),iVar13,iVar7 + -1,unaff_r6);
        if (iVar17 != 0) {
          iVar17 = *(int *)(unaff_r7 + 0x54);
          iVar13 = *(int *)(unaff_r7 + 0x50);
          bVar26 = iVar17 < 0;
          if (bVar26) {
            iVar17 = *(int *)(unaff_r7 + 0x28);
          }
          if (!bVar26) {
            *(int *)(unaff_r7 + 0x28) = iVar17;
          }
          iVar7 = iVar7 + 1;
        }
        FUN_0c20f908();
        FUN_0c276e3c(unaff_r7 + 0x30,(int)piVar20 - 2U & 0xff);
        FUN_0c2105a0(unaff_r7 + 0x30,iVar7,unaff_r6);
      }
      goto LAB_0c250f62;
    case 0x2e:
      *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
      iVar13 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,4,0xaaa9acab);
      if (iVar13 != 0) {
        iVar13 = *(int *)(unaff_r7 + 0x68);
        if (-1 < *(int *)(unaff_r7 + 0x54)) {
          *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
        }
        if ((*(uint *)(unaff_r7 + 0x58) & 0xfffffffd) == 0xa9) {
          if (iVar13 == 0x1b) {
            piVar20 = (int *)0xf3;
          }
          else {
            if (iVar13 != 0x47) break;
            piVar20 = (int *)0xf2;
          }
          FUN_0c20f908();
          FUN_0c276e3c(unaff_r7 + 0x30,piVar20);
          goto LAB_0c251118;
        }
        if (iVar13 == 0x1b) {
          piVar20 = (int *)0xf3;
        }
        else {
          if (iVar13 != 0x47) break;
          piVar20 = (int *)0xf2;
        }
        iVar13 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x50),0x69
                              ,0xffffffff);
        if (iVar13 != 0) {
          unaff_r6 = *(int **)(unaff_r7 + 0x54);
          bVar26 = (int)unaff_r6 < 0;
          if (bVar26) {
            unaff_r6 = *(int **)(unaff_r7 + 0x28);
          }
          if (!bVar26) {
            *(int **)(unaff_r7 + 0x28) = unaff_r6;
          }
          FUN_0c20f908();
          FUN_0c276e3c(unaff_r7 + 0x30,piVar20);
          if (0xd3 < *(int *)(unaff_r7 + 0x68)) {
            FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
          }
          iVar17 = unaff_r9[0x56];
          piVar20 = (int *)0x6a;
          unaff_r8 = *(int *)(unaff_r7 + 0x50);
          uVar9 = *(uint *)(unaff_r7 + 0x60);
          if (iVar17 != 0) goto LAB_0c251734;
          goto LAB_0c251500;
        }
      }
      break;
    case 0x4b:
      uVar9 = *(uint *)((int)unaff_r6 + 1);
      piVar19 = unaff_r6;
      if (((int)uVar9 < 0) || (unaff_r9[0x4b] <= (int)uVar9)) {
code_r0x0c2527f6:
        FUN_0ca3dfe4(0x2cbe1774,0x7c41,0);
        unaff_r6 = piVar19;
LAB_0c252802:
        iVar13 = FUN_0ca3dfe4(0x2cbe1774,0x7d0a,0);
        goto LAB_0c25280e;
      }
      uVar9 = *(int *)(unaff_r7 + 0x10) + uVar9 * 0x14;
      if (*(int *)(uVar9 + 0xc) != -1) {
        uVar14 = 0;
        uVar27 = FUN_0ca3dfe4(0x2cbe1774,0x7c43);
        goto LAB_0c252b76;
      }
      iVar17 = *(int *)(unaff_r7 + 0x34);
      piVar19 = *(int **)(uVar9 + 0x10);
      *(int *)(uVar9 + 0xc) = iVar17;
      if (piVar19 != (int *)0x0) {
        piVar20 = *(int **)(unaff_r7 + 0x1c);
        while( true ) {
          iVar12 = piVar19[2];
          iVar7 = piVar19[1];
          piVar19 = (int *)*piVar19;
          iVar17 = iVar17 - iVar7;
          if (iVar12 == 2) {
            if (iVar17 != (short)iVar17) {
              FUN_0ca3dfe4(0x2cbe1774,0x7c4e,0);
              goto LAB_0c251fe8;
            }
            *(short *)(*(int *)(unaff_r7 + 0x30) + iVar7) = (short)iVar17;
          }
          else if (iVar12 == 4) {
            *(int *)(*(int *)(unaff_r7 + 0x30) + iVar7) = iVar17;
          }
          else if (iVar12 == 1) {
            if (iVar17 != (char)iVar17) {
              FUN_0ca3dfe4(0x2cbe1774,0x7c52,0);
              goto code_r0x0c2527f6;
            }
            *(char *)(*(int *)(unaff_r7 + 0x30) + iVar7) = (char)iVar17;
          }
          (**(code **)(piVar20[4] + 4))(piVar20[4] + 0x10);
          unaff_r6 = piVar19;
          if (piVar19 == (int *)0x0) break;
          iVar17 = *(int *)(uVar9 + 0xc);
        }
      }
      *(undefined4 *)(uVar9 + 0x10) = 0;
      piVar19 = piVar20;
      goto LAB_0c250f62;
    case 0x57:
      goto FUN_0c251738;
    }
    goto FUN_0c250ff8;
  }
  if ((int *)0x57 < piVar20) {
    uVar14 = 1 << ((uint)(piVar20 + -0x16) & 0xff);
    if ((uVar14 & 0x92) != 0) {
      uVar22 = *(undefined2 *)((int)unaff_r6 + 1);
      iVar13 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,(int)piVar20 + -1,uVar22);
      if (iVar13 != 0) {
        iVar13 = *(int *)(unaff_r7 + 0x54);
        bVar26 = iVar13 < 0;
        if (bVar26) {
          iVar13 = *(int *)(unaff_r7 + 0x28);
        }
        if (!bVar26) {
          *(int *)(unaff_r7 + 0x28) = iVar13;
        }
        FUN_0c20f908();
        FUN_0c2105a0(unaff_r7 + 0x30,(int)piVar20 + 1,uVar22);
        iVar13 = *(int *)(unaff_r7 + 0x50);
        goto LAB_0c250f62;
      }
      goto LAB_0c251000;
    }
    if ((uVar14 & 0x48) != 0) {
      uVar22 = *(undefined2 *)((int)unaff_r6 + 1);
      goto LAB_0c251000;
    }
    if ((int)(uVar14 << 0x1f) < 0) {
      uVar3 = *(ushort *)((int)unaff_r6 + 1);
      piVar20 = (int *)(uint)uVar3;
      if ((int *)0xff < piVar20) goto FUN_0c250ff8;
      *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
      iVar17 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x9190,0x59);
      piVar19 = piVar20;
      unaff_r6 = (int *)0xe;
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
              FUN_0c2105a0(unaff_r7 + 0x30,0x58,piVar20);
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
          iVar13 = *(int *)(unaff_r7 + 0x54);
          bVar26 = iVar13 < 0;
          if (bVar26) {
            iVar13 = *(int *)(unaff_r7 + 0x28);
          }
          if (!bVar26) {
            *(int *)(unaff_r7 + 0x28) = iVar13;
          }
          FUN_0c20f908();
          iVar13 = *(int *)(unaff_r7 + 0x68);
          if (iVar13 == 0x31) {
            FUN_0c276e3c(unaff_r7 + 0x30,0xbf);
          }
          else {
            FUN_0c276e3c(unaff_r7 + 0x30,4);
            *(int *)(unaff_r7 + 0x2c) = iVar13;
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
      iVar13 = *(int *)(unaff_r7 + 0x50);
      goto LAB_0c250f62;
    }
    goto FUN_0c250ff8;
  }
  if (0x40 < ((int)piVar20 - 1U & 0xff)) goto FUN_0c250ff8;
  switch((int)piVar20 - 1U) {
  case 0:
    piVar20 = *(int **)((int)unaff_r6 + 1);
    iVar17 = unaff_r7 + 0x48;
    if ((piVar20 == (int *)0x80000000) || (piVar20 == (int *)0x0)) {
      *(int *)(unaff_r7 + 0x14) = iVar17;
    }
    else {
      *(int *)(unaff_r7 + 0x14) = iVar17;
      iVar17 = FUN_0c2103e0(iVar17,unaff_r8,0x8c,0xffffffff);
      if (iVar17 != 0) {
        if (-1 < *(int *)(unaff_r7 + 0x54)) {
          *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
        }
        iVar13 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x50),0xe,
                              0xffffffff);
        if (iVar13 == 0) {
          FUN_0c20f908();
          FUN_0c210d7c(unaff_r7 + 0x30,-(int)piVar20);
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
      if (piVar20 != (int *)0x0) {
        piVar20 = (int *)0x1;
      }
      goto LAB_0c251b1c;
    }
    FUN_0c20f908();
    FUN_0c210d7c(unaff_r7 + 0x30,piVar20);
    piVar19 = piVar20;
    goto LAB_0c250f62;
  case 1:
  case 2:
    uVar14 = *(uint *)((int)unaff_r6 + 1);
    if (0xff < (int)uVar14) break;
    FUN_0c20f908();
    FUN_0c276e3c(unaff_r7 + 0x30,(int)piVar20 - 0x45U & 0xff);
    FUN_0c276e3c(unaff_r7 + 0x30,uVar14 & 0xff);
    goto LAB_0c250f62;
  case 3:
    piVar20 = *(int **)((int)unaff_r6 + 1);
    iVar17 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0xe,0xffffffff);
    if (iVar17 != 0) {
      if (0xd3 < (int)piVar20) {
        FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10),piVar20);
      }
      goto LAB_0c251110;
    }
    if (piVar20 == (int *)0x31) {
      FUN_0c20f908();
      FUN_0c276e3c(unaff_r7 + 0x30,0xbf);
      piVar19 = piVar20;
      goto LAB_0c250f62;
    }
    break;
  case 5:
    *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
    iVar13 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0xe,0xffffffff);
    if (iVar13 != 0) goto LAB_0c251110;
    piVar20 = (int *)FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x28,0xffffffff);
    piVar19 = piVar20;
    if (piVar20 != (int *)0x0) {
      iVar13 = *(int *)(unaff_r7 + 0x54);
      bVar26 = iVar13 < 0;
      if (bVar26) {
        iVar13 = *(int *)(unaff_r7 + 0x28);
      }
      if (!bVar26) {
        *(int *)(unaff_r7 + 0x28) = iVar13;
      }
      FUN_0c20f908();
      FUN_0c276e3c(unaff_r7 + 0x30,0x29);
      iVar13 = *(int *)(unaff_r7 + 0x50);
      goto LAB_0c250f62;
    }
    iVar13 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x6a69,0xffffffff);
    if (iVar13 == 0) {
      iVar13 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xab,0xffffffff);
      if (iVar13 == 0) {
        iVar13 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xac,0x6a69);
        if (iVar13 != 0) {
          if (-1 < *(int *)(unaff_r7 + 0x54)) {
            *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
          }
          unaff_r6 = *(int **)(unaff_r7 + 0x28);
          FUN_0c20f908();
          uVar11 = 0xf0;
          goto LAB_0c251cfc;
        }
        break;
      }
      iVar13 = *(int *)(unaff_r7 + 0x54);
      bVar26 = iVar13 < 0;
      if (bVar26) {
        iVar13 = *(int *)(unaff_r7 + 0x28);
      }
      if (!bVar26) {
        *(int *)(unaff_r7 + 0x28) = iVar13;
      }
      FUN_0c20f908();
      FUN_0c276e3c(unaff_r7 + 0x30,0xf0);
      iVar13 = *(int *)(unaff_r7 + 0x50);
      goto LAB_0c250f62;
    }
LAB_0c251b1c:
    unaff_r8 = *(int *)(unaff_r7 + 0x50);
    if (-1 < *(int *)(unaff_r7 + 0x54)) {
      *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
    }
    iVar13 = *(int *)(unaff_r7 + 0x60);
    if ((int *)(*(int *)(unaff_r7 + 0x58) + -0x69) == piVar20) goto LAB_0c25162a;
    if ((-1 < iVar13) && (iVar13 < unaff_r9[0x4b])) {
      iVar17 = *(int *)(unaff_r9[0x49] + iVar13 * 0x14) + -1;
      *(int *)(unaff_r9[0x49] + iVar13 * 0x14) = iVar17;
      piVar19 = piVar20;
      iVar13 = unaff_r8;
      if (-1 < iVar17) goto LAB_0c250f62;
      iVar13 = 0;
      FUN_0ca3dfe4(0x2cbe1774,0x5550);
      uVar14 = extraout_r1;
LAB_0c251b68:
      if (unaff_r6 != (int *)unaff_r9[0x59]) {
        *(uint *)(iVar17 + iVar13 * 8) = uVar14;
        *(int **)(unaff_r9[0x56] + unaff_r9[0x58] * 8 + 4) = unaff_r6;
        unaff_r9[0x59] = (int)unaff_r6;
        unaff_r9[0x5a] = uVar14;
        iVar17 = unaff_r9[0x58] + 1;
        unaff_r9[0x58] = iVar17;
      }
      goto LAB_0c2514fa;
    }
    FUN_0ca3dfe4(0x2cbe1774,0x554d,0);
LAB_0c252a60:
    iVar13 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x19,0x49);
    if (iVar13 != 0) {
      iVar13 = *(int *)(unaff_r7 + 0x54);
      bVar26 = iVar13 < 0;
      if (bVar26) {
        iVar13 = *(int *)(unaff_r7 + 0x28);
      }
      if (!bVar26) {
        *(int *)(unaff_r7 + 0x28) = iVar13;
      }
      FUN_0c20f908();
      FUN_0c276e3c(unaff_r7 + 0x30,(int)piVar20 - 2U & 0xff);
      FUN_0c276e3c(unaff_r7 + 0x30,0x49);
      piVar19 = piVar20;
      iVar13 = *(int *)(unaff_r7 + 0x50);
      goto LAB_0c250f62;
    }
    break;
  case 6:
    goto code_r0x0c2510b8;
  case 8:
  case 9:
    *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
LAB_0c251afc:
    iVar13 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x6a69,0xffffffff);
    if (iVar13 != 0) {
      piVar20 = (int *)(uint)(piVar20 == (int *)0xa);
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
    iVar13 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x5f5c59);
    if (iVar13 != 0) {
      iVar13 = *(int *)(unaff_r7 + 0x50);
      uVar9 = *(uint *)(unaff_r7 + 0x58);
      if (-1 < *(int *)(unaff_r7 + 0x54)) {
        *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
      }
      unaff_r6 = (int *)(uVar9 + 1);
      iVar17 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),iVar13,0xe,0xffffffff);
      if (iVar17 == 0) {
        piVar19 = *(int **)(unaff_r7 + 0x28);
        uVar9 = (uint)unaff_r6;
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
        iVar13 = *(int *)(unaff_r7 + 0x50);
        iVar17 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),iVar13,uVar9 - 1,
                              *(undefined4 *)(unaff_r7 + 0x5c));
        if (iVar17 != 0) {
          iVar13 = *(int *)(unaff_r7 + 0x50);
          piVar19 = *(int **)(unaff_r7 + 0x54);
          FUN_0c20f908();
          FUN_0c2105a0(unaff_r7 + 0x30,unaff_r6,*(undefined4 *)(unaff_r7 + 0x5c));
          if (-1 < (int)piVar19) {
            *(int **)(unaff_r7 + 0x28) = piVar19;
          }
          goto LAB_0c250f62;
        }
      }
      FUN_0c20f908();
      FUN_0c2105a0(unaff_r7 + 0x30,uVar9,*(undefined4 *)(unaff_r7 + 0x5c));
      unaff_r6 = (int *)uVar9;
      goto LAB_0c250f62;
    }
    break;
  case 0x14:
    iVar13 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x3b43,0xe);
    if (iVar13 != 0) {
      iVar13 = *(int *)(unaff_r7 + 0x54);
      bVar26 = iVar13 < 0;
      if (bVar26) {
        iVar13 = *(int *)(unaff_r7 + 0x28);
      }
      if (!bVar26) {
        *(int *)(unaff_r7 + 0x28) = iVar13;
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
    iVar13 = FUN_0c211df0();
    goto LAB_0c250f14;
  case 0x40:
    if (*(int *)((int)unaff_r6 + 1) == 0x32) {
      FUN_0c20f908();
      FUN_0c276e3c(unaff_r7 + 0x30,0xe7);
      goto LAB_0c250f62;
    }
  }
FUN_0c250ff8:
  iVar13 = unaff_r8;
LAB_0c250f14:
  if ((((unaff_r9[0x56] != 0) && (unaff_r9[0x58] < unaff_r9[0x57])) &&
      (uVar14 = *(uint *)(unaff_r7 + 0x34), (uint)unaff_r9[0x5a] <= uVar14)) &&
     (piVar20 = *(int **)(unaff_r7 + 0x28), piVar20 != (int *)unaff_r9[0x59])) {
    *(uint *)(unaff_r9[0x56] + unaff_r9[0x58] * 8) = uVar14;
    *(int **)(unaff_r9[0x56] + unaff_r9[0x58] * 8 + 4) = piVar20;
    unaff_r9[0x59] = (int)piVar20;
    unaff_r9[0x5a] = uVar14;
    unaff_r9[0x58] = unaff_r9[0x58] + 1;
  }
  FUN_0c276d7c(unaff_r7 + 0x30,unaff_r6,uVar9);
  piVar19 = piVar20;
  goto LAB_0c250f62;
FUN_0c251738:
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)((int)unaff_r6 + 1);
  goto LAB_0c250f62;
LAB_0c25280e:
  iVar17 = unaff_r9[0x58];
  if (0 < iVar17) {
    do {
      iVar13 = 0;
      do {
        while (uVar14 = *(uint *)(unaff_r9[0x56] + iVar13 * 8), uVar14 <= unaff_r6) {
          iVar13 = iVar13 + 1;
          if (iVar17 <= iVar13) goto LAB_0c25212c;
        }
        *(uint *)(unaff_r9[0x56] + iVar13 * 8) = uVar14 - unaff_r10;
        iVar17 = unaff_r9[0x58];
        iVar13 = iVar13 + 1;
      } while (iVar13 < iVar17);
LAB_0c25212c:
      iVar13 = unaff_r9[0x55];
LAB_0c252038:
      piVar19 = piVar20;
      if (iVar13 <= (int)uVar9) break;
LAB_0c252042:
      piVar20 = piVar19 + 4;
      iVar17 = *piVar19;
      uVar9 = uVar9 + 1;
      if (iVar17 < 0x6c) {
        if (iVar17 < 0x69) goto LAB_0c252038;
        unaff_r10 = 3;
        iVar7 = 0x82;
        iVar12 = 3;
      }
      else {
        if (iVar17 != 0xeb) goto LAB_0c252038;
        unaff_r10 = 1;
        iVar12 = 1;
        iVar7 = 0x80;
      }
      unaff_r6 = (int *)piVar19[2];
      iVar15 = *(int *)(unaff_r9[0x49] + piVar19[3] * 0x14 + 0xc) - (int)unaff_r6;
      if ((iVar15 + 0x80 < 0 == SCARRY4(iVar15,0x80)) && (iVar15 <= iVar7)) {
        if (iVar17 == 0xeb) {
          iVar17 = 0xea;
        }
        else {
          iVar17 = iVar17 + 0x7f;
        }
        piVar19[1] = 1;
        *piVar19 = iVar17;
        *(char *)(*(int *)(unaff_r7 + 0x30) + ((int)unaff_r6 - 1U)) = (char)iVar17;
      }
      else {
        if ((iVar15 != (short)iVar15) || (iVar17 != 0x6b)) goto LAB_0c252038;
        unaff_r10 = 2;
        iVar12 = 2;
        *piVar19 = 0xeb;
        piVar19[1] = 2;
        *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + (int)unaff_r6 + -1) = 0xeb;
      }
      iVar13 = piVar19[1] + (int)unaff_r6;
      iVar13 = func_0x0c595c58(iVar13 + *(int *)(unaff_r7 + 0x30),
                               iVar13 + unaff_r10 + *(int *)(unaff_r7 + 0x30),
                               (*(int *)(unaff_r7 + 0x34) - unaff_r10) - iVar13);
      *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 1;
      iVar17 = unaff_r9[0x4b];
      *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x34) - unaff_r10;
      if (0 < iVar17) {
        iVar13 = 0;
      }
      iVar7 = unaff_r9[0x49];
      if (0 < iVar17) {
        do {
          while ((int)unaff_r6 < *(int *)(iVar7 + 0xc)) {
            *(int *)(iVar7 + 0xc) = *(int *)(iVar7 + 0xc) - iVar12;
            iVar17 = unaff_r9[0x4b];
            iVar13 = iVar13 + 1;
            iVar7 = iVar7 + 0x14;
            if (iVar17 <= iVar13) goto LAB_0c2520d0;
          }
          iVar13 = iVar13 + 1;
          iVar7 = iVar7 + 0x14;
        } while (iVar13 < iVar17);
      }
LAB_0c2520d0:
      iVar13 = unaff_r9[0x55];
      uVar14 = uVar9;
      piVar19 = piVar20;
      if (iVar13 <= (int)uVar9) goto LAB_0c25280e;
      do {
        while ((int)unaff_r6 < piVar19[2]) {
          piVar19[2] = piVar19[2] - iVar12;
          iVar13 = unaff_r9[0x55];
          uVar14 = uVar14 + 1;
          piVar19 = piVar19 + 4;
          if (iVar13 <= (int)uVar14) goto LAB_0c2520fc;
        }
        uVar14 = uVar14 + 1;
        piVar19 = piVar19 + 4;
      } while ((int)uVar14 < iVar13);
LAB_0c2520fc:
      iVar17 = unaff_r9[0x58];
      if (iVar17 < 1) goto LAB_0c252038;
    } while( true );
  }
  piVar19 = (int *)unaff_r9[0x53];
  if ((*(int *)(unaff_r7 + 0x18) != 0) && (0 < iVar13)) {
    iVar17 = 0;
    do {
      iVar7 = piVar19[1];
      iVar15 = piVar19[2];
      iVar12 = *(int *)(unaff_r9[0x49] + piVar19[3] * 0x14 + 0xc) - iVar15;
      if (iVar7 == 2) {
        *(short *)(*(int *)(unaff_r7 + 0x30) + iVar15) = (short)iVar12;
        iVar13 = unaff_r9[0x55];
      }
      else if (iVar7 == 4) {
        *(int *)(*(int *)(unaff_r7 + 0x30) + iVar15) = iVar12;
        iVar13 = unaff_r9[0x55];
      }
      else if (iVar7 == 1) {
        *(char *)(*(int *)(unaff_r7 + 0x30) + iVar15) = (char)iVar12;
        iVar13 = unaff_r9[0x55];
      }
      iVar17 = iVar17 + 1;
      piVar19 = piVar19 + 4;
    } while (iVar17 < iVar13);
    piVar19 = (int *)unaff_r9[0x53];
  }
LAB_0c252158:
  iVar17 = *(int *)(unaff_r7 + 0x1c);
  iVar13 = *(int *)(iVar17 + 0x10);
  (**(code **)(iVar13 + 4))(iVar13 + 0x10,piVar19);
  unaff_r9[0x53] = 0;
  iVar13 = *(int *)(iVar17 + 0x10);
  (**(code **)(iVar13 + 4))(iVar13 + 0x10,unaff_r9[0x49]);
  unaff_r9[0x49] = 0;
  uVar9 = *(byte *)((int)unaff_r9 + 0x6e) & 2;
  iVar13 = unaff_r9[0x56];
  if (((*(byte *)((int)unaff_r9 + 0x6e) & 2) == 0) && (iVar13 != 0)) {
    piVar19 = unaff_r9 + 0x5d;
    iVar17 = unaff_r9[0x5c];
    FUN_0c276d18(piVar19,*(undefined4 *)(*unaff_r9 + 0x10),0xc20f5f5);
    iVar7 = unaff_r9[0x58];
    if (iVar7 < 1) {
      iVar13 = unaff_r9[0x56];
    }
    else {
      iVar13 = unaff_r9[0x56];
      iVar12 = *(int *)(unaff_r7 + 0xc);
      do {
        piVar20 = (int *)(iVar13 + iVar12 * 8);
        iVar15 = piVar20[1];
        if ((-1 < iVar15) && (iVar24 = iVar15 - iVar17, iVar24 != 0)) {
          iVar10 = *piVar20;
          iVar25 = iVar10 - uVar9;
          *(int *)(unaff_r7 + 0x18) = iVar10;
          if (-1 < iVar25) {
            iVar17 = iVar15;
            if ((iVar24 + 1U < 5) && (iVar25 < 0x33)) {
              FUN_0c276e3c(piVar19,iVar24 + 2 + iVar25 * 5 & 0xff);
              uVar9 = *(uint *)(unaff_r7 + 0x18);
              iVar7 = unaff_r9[0x58];
              iVar13 = unaff_r9[0x56];
            }
            else {
              FUN_0c276e3c(piVar19,0);
              FUN_0c210570(piVar19,iVar25);
              FUN_0c210570(piVar19,iVar24 >> 0x1f ^ iVar24 * 2);
              uVar9 = *(uint *)(unaff_r7 + 0x18);
              iVar7 = unaff_r9[0x58];
              iVar13 = unaff_r9[0x56];
            }
          }
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < iVar7);
    }
  }
  iVar17 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar17 + 4))(iVar17 + 0x10,iVar13);
  unaff_r9[0x56] = 0;
  FUN_0c276f60(unaff_r9 + 0x40);
  iVar13 = *(int *)(unaff_r7 + 0x34);
  iVar17 = *(int *)(unaff_r7 + 0x38);
  iVar7 = *(int *)(unaff_r7 + 0x3c);
  unaff_r9[0x40] = *(int *)(unaff_r7 + 0x30);
  unaff_r9[0x41] = iVar13;
  unaff_r9[0x42] = iVar17;
  unaff_r9[0x43] = iVar7;
  iVar13 = *(int *)(unaff_r7 + 0x44);
  unaff_r9[0x44] = *(int *)(unaff_r7 + 0x40);
  unaff_r9[0x45] = iVar13;
  unaff_r9[0x48] = 1;
  if (unaff_r9[0x43] == 0) {
    iVar17 = unaff_r9[0x41];
    puVar8 = *(undefined4 **)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    iVar13 = unaff_r9[0x40];
    *(int *)(unaff_r7 + 0x48) = iVar17;
    pcVar18 = (code *)*puVar8;
    *(int *)(unaff_r7 + 0x10) = iVar13;
    iVar13 = (*pcVar18)(puVar8 + 4,iVar17 << 1);
    if (iVar13 != 0) {
      *(int *)(unaff_r7 + 0x50) = iVar13;
      if (0 < iVar17) {
        func_0x0c596e18(iVar13,0xff,iVar17 << 1);
      }
      iVar17 = unaff_r7 + 0x48;
      *(undefined4 *)(unaff_r7 + 0x58) = 0;
      *(undefined4 *)(unaff_r7 + 0x5c) = 0;
      *(undefined4 *)(unaff_r7 + 0x4c) = 0;
      *(undefined4 *)(unaff_r7 + 0x54) = 0;
      iVar13 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar17,0);
      if (iVar13 == 0) {
        iVar12 = *(int *)(unaff_r7 + 0x54);
        iVar13 = *(int *)(unaff_r7 + 0x58);
        iVar7 = *(int *)(unaff_r7 + 0x50);
        *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
LAB_0c2522a6:
        piVar19 = (int *)(iVar12 + iVar13 * 4);
        *(int *)(unaff_r7 + 4) = iVar12;
FUN_0c2522ae:
        if (iVar13 < 1) {
          iVar17 = *(int *)(unaff_r7 + 0x1c);
          iVar13 = *(int *)(iVar17 + 0x10);
          uVar11 = *(undefined4 *)(unaff_r7 + 4);
          (**(code **)(iVar13 + 4))(iVar13 + 0x10,iVar7);
          iVar13 = *(int *)(iVar17 + 0x10);
          (**(code **)(iVar13 + 4))(iVar13 + 0x10,uVar11);
          uVar11 = *(undefined4 *)(unaff_r7 + 0x4c);
          if ((int)((uint)*(byte *)((int)unaff_r9 + 0x6e) << 0x1e) < 0) {
            iVar7 = unaff_r9[0x4e] * 8 + 0x40;
            iVar13 = iVar7;
            if (unaff_r9[0x11] != 0) {
              iVar17 = 0x40;
              goto LAB_0c252546;
            }
            iVar17 = 0x40;
          }
          else {
            iVar17 = 0x58;
            iVar13 = unaff_r9[0x4e] * 8 + 0x58;
LAB_0c252546:
            iVar7 = iVar13 + (unaff_r9[0x22] + unaff_r9[0x1f]) * 0x10;
          }
          iVar12 = iVar7 + unaff_r9[0x50] * 8;
          puVar8 = (undefined4 *)
                   FUN_0c2361d0(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r9[0x41] + iVar12);
          if (puVar8 == (undefined4 *)0x0) goto LAB_0c250caa;
          iVar12 = (int)puVar8 + iVar12;
          puVar8[5] = iVar12;
          *puVar8 = 1;
          puVar8[6] = unaff_r9[0x41];
          func_0x0c595e30(iVar12,unaff_r9[0x40],unaff_r9[0x41]);
          iVar12 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
          (**(code **)(iVar12 + 4))(iVar12 + 0x10,unaff_r9[0x40]);
          unaff_r9[0x40] = 0;
          puVar8[7] = unaff_r9[0x1c];
          iVar12 = unaff_r9[0x1f];
          iVar15 = unaff_r9[0x22];
          if (iVar12 + iVar15 < 1) goto LAB_0c252666;
          if (((int)((uint)*(byte *)((int)unaff_r9 + 0x6e) << 0x1e) < 0) && (unaff_r9[0x11] == 0)) {
            if (iVar12 < 1) goto LAB_0c2525ec;
            iVar13 = 0;
            goto LAB_0c2525d4;
          }
          puVar8[8] = (int)puVar8 + iVar13;
          if (unaff_r9[0x20] != 0) {
            func_0x0c595e30((int)puVar8 + iVar13,unaff_r9[0x20],unaff_r9[0x22] << 4);
          }
          iVar13 = unaff_r9[0x1f];
          if (unaff_r9[0x1d] == 0) goto LAB_0c252638;
          func_0x0c595e30(puVar8[8] + unaff_r9[0x22] * 0x10,unaff_r9[0x1d],iVar13 << 4);
          goto LAB_0c252634;
        }
        piVar19 = piVar19 + -1;
        iVar15 = *piVar19;
        uVar9 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + iVar15);
        *(uint *)(unaff_r7 + 0x18) = (uint)*(ushort *)(iVar7 + iVar15 * 2);
        iVar13 = iVar13 + -1;
        *(uint *)(unaff_r7 + 8) = uVar9;
        if (0xf2 < (uVar9 - 1 & 0xff)) {
          iVar12 = *(int *)(unaff_r7 + 4);
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe2c78,uVar9,iVar15);
          goto LAB_0c252408;
        }
        uVar14 = uVar9;
        if (0xb1 < uVar9) {
          uVar14 = uVar9 + 0xf;
        }
        uVar23 = (uint)*(byte *)(uVar14 * 4 + 0x2cd89ff0) + iVar15;
        if (*(int *)(unaff_r7 + 0x14) < (int)uVar23) {
          iVar12 = *(int *)(unaff_r7 + 4);
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe257c,uVar9,iVar15);
          goto LAB_0c252408;
        }
        bVar1 = *(byte *)(uVar14 * 4 + 0x2cd89ff3);
        uVar21 = (uint)*(byte *)(uVar14 * 4 + 0x2cd89ff1);
        *(uint *)(unaff_r7 + 0xc) = uVar21;
        if ((bVar1 & 0xfd) == 0xd) {
          uVar21 = (uint)*(ushort *)(*(int *)(unaff_r7 + 0x10) + iVar15 + 1) +
                   *(int *)(unaff_r7 + 0xc);
        }
        else if (bVar1 == 0xe) {
          uVar21 = uVar21 + (uVar9 - 0xec);
        }
        if (*(int *)(unaff_r7 + 0x18) < (int)uVar21) {
          iVar12 = *(int *)(unaff_r7 + 4);
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe2c98,uVar9,iVar15);
          goto LAB_0c252408;
        }
        uVar14 = *(int *)(unaff_r7 + 0x18) + (*(byte *)(uVar14 * 4 + 0x2cd89ff2) - uVar21);
        if ((*(int *)(unaff_r7 + 0x4c) < (int)uVar14) &&
           (*(uint *)(unaff_r7 + 0x4c) = uVar14, 0xfffe < (int)uVar14)) {
          iVar12 = *(int *)(unaff_r7 + 4);
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25a4,uVar9,iVar15);
          goto LAB_0c252408;
        }
        if (uVar9 < 0x78) {
          if (0x68 < uVar9) goto code_r0x0c25234c;
          uVar9 = uVar9 - 0x23 & 0xff;
          if ((0xd < uVar9) || (-1 < (int)((0x3865U >> uVar9) << 0x1f))) goto FUN_0c25244a;
          goto FUN_0c2522ae;
        }
        if (uVar9 == 0xea) {
          *(undefined4 *)(unaff_r7 + 8) = 0xea;
          *(int *)(unaff_r7 + 0x58) = iVar13;
          uVar23 = (int)*(char *)(*(int *)(unaff_r7 + 0x10) + iVar15 + 1) + iVar15 + 1;
          goto LAB_0c2523b2;
        }
        if (0xea < uVar9) {
          if (uVar9 != 0xeb) goto FUN_0c25244a;
          *(undefined4 *)(unaff_r7 + 8) = 0xeb;
          *(int *)(unaff_r7 + 0x58) = iVar13;
          uVar23 = (int)*(short *)(*(int *)(unaff_r7 + 0x10) + iVar15 + 1) + iVar15 + 1;
          goto LAB_0c2523b2;
        }
        if ((uVar9 + 0x18 & 0xff) < 2) {
          *(int *)(unaff_r7 + 0x58) = iVar13;
          iVar13 = (int)*(char *)(*(int *)(unaff_r7 + 0x10) + iVar15 + 1);
          goto LAB_0c2523f2;
        }
        goto FUN_0c25244a;
      }
LAB_0c252404:
      iVar7 = *(int *)(unaff_r7 + 0x50);
      iVar12 = *(int *)(unaff_r7 + 0x54);
      goto LAB_0c252408;
    }
    iVar13 = *(int *)(unaff_r7 + 0x1c);
    iVar17 = *(int *)(iVar13 + 0x10);
    if (*(char *)(iVar17 + 0x88) == '\0') {
      *(undefined1 *)(iVar17 + 0x88) = 1;
      FUN_0c22c384(iVar13,0x2cbf6e20);
      *(undefined1 *)(iVar17 + 0x88) = 0;
      if (*(code **)(iVar17 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar17 + 0xdc))(iVar13);
      }
    }
  }
  else {
    FUN_0c22c470(*(undefined4 *)(unaff_r7 + 0x1c));
  }
  goto LAB_0c250caa;
LAB_0c2525d4:
  do {
    while (*(int *)(unaff_r9[0x1d] + iVar13 * 0x10) < 0xd4) {
      iVar13 = iVar13 + 1;
      if (iVar12 <= iVar13) goto LAB_0c2525e8;
    }
    iVar13 = iVar13 + 1;
    FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
    iVar12 = unaff_r9[0x1f];
  } while (iVar13 < iVar12);
LAB_0c2525e8:
  iVar15 = unaff_r9[0x22];
LAB_0c2525ec:
  if (0 < iVar15) {
    iVar13 = 0;
    do {
      while (*(int *)(unaff_r9[0x20] + iVar13 * 0x10) < 0xd4) {
        iVar13 = iVar13 + 1;
        if (iVar15 <= iVar13) goto LAB_0c252608;
      }
      iVar13 = iVar13 + 1;
      FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
      iVar15 = unaff_r9[0x22];
    } while (iVar13 < iVar15);
  }
LAB_0c252608:
  if (0 < unaff_r9[0x50]) {
    iVar13 = 0;
    do {
      while( true ) {
        iVar12 = unaff_r9[0x52] + iVar13 * 8;
        if (0xd3 < *(int *)(iVar12 + 4)) break;
        *(undefined4 *)(iVar12 + 4) = 0;
        iVar13 = iVar13 + 1;
        if (unaff_r9[0x50] <= iVar13) goto LAB_0c252634;
      }
      *(int *)(unaff_r7 + 0x18) = iVar13 << 3;
      FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
      iVar13 = iVar13 + 1;
      *(undefined4 *)(unaff_r9[0x52] + *(int *)(unaff_r7 + 0x18) + 4) = 0;
    } while (iVar13 < unaff_r9[0x50]);
  }
LAB_0c252634:
  iVar13 = unaff_r9[0x1f];
LAB_0c252638:
  *(short *)((int)puVar8 + 0x2a) = (short)iVar13;
  iVar12 = *(int *)(unaff_r7 + 0x1c);
  *(short *)(puVar8 + 10) = (short)unaff_r9[0x22];
  *(short *)(puVar8 + 0xb) = (short)unaff_r9[0x23];
  iVar13 = *(int *)(iVar12 + 0x10);
  (**(code **)(iVar13 + 4))(iVar13 + 0x10,unaff_r9[0x20]);
  iVar13 = *(int *)(iVar12 + 0x10);
  (**(code **)(iVar13 + 4))(iVar13 + 0x10,unaff_r9[0x1d]);
LAB_0c252666:
  iVar13 = unaff_r9[0x4e];
  puVar8[0xe] = iVar13;
  if (iVar13 != 0) {
    puVar8[0xd] = (int)puVar8 + iVar17;
    func_0x0c595e30((int)puVar8 + iVar17,unaff_r9[0x4d],iVar13 << 3);
  }
  iVar13 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar13 + 4))(iVar13 + 0x10,unaff_r9[0x4d]);
  unaff_r9[0x4d] = 0;
  *(short *)((int)puVar8 + 0x2e) = (short)uVar11;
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
    iVar17 = unaff_r9[0x5e];
    iVar13 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    iVar13 = (**(code **)(iVar13 + 8))(iVar13 + 0x10,unaff_r9[0x5d],iVar17);
    if (iVar13 == 0) {
      if (iVar17 != 0) {
        FUN_0c22c470(*(undefined4 *)(unaff_r7 + 0x1c));
      }
      puVar8[0x14] = 0;
      iVar13 = unaff_r9[0x5d];
    }
    puVar8[0x14] = iVar13;
    puVar8[0x13] = unaff_r9[0x5e];
    puVar8[0x15] = unaff_r9[99];
    puVar8[0x12] = unaff_r9[100];
  }
  if ((int *)unaff_r9[0x33] != unaff_r9 + 0x34) {
    iVar13 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    (**(code **)(iVar13 + 4))(iVar13 + 0x10);
  }
  iVar13 = unaff_r9[0x50];
  puVar8[0xf] = iVar13;
  if (iVar13 != 0) {
    puVar8[9] = (int)puVar8 + iVar7;
    func_0x0c595e30((int)puVar8 + iVar7,unaff_r9[0x52],iVar13 << 3);
  }
  iVar13 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar13 + 4))(iVar13 + 0x10,unaff_r9[0x52]);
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
    uVar9 = unaff_r9[0x2e];
    if (uVar9 != 0) {
      uVar9 = 1;
    }
  }
  else {
    uVar9 = 1;
  }
  bVar1 = *(byte *)((int)puVar8 + 0x11);
  bVar5 = (byte)((uVar9 & 1) << 3);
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
  piVar19 = *(int **)(unaff_r7 + 0x1c);
  *piVar19 = *piVar19 + 1;
  puVar8[0xc] = piVar19;
  iVar13 = piVar19[4];
  *(undefined1 *)(puVar8 + 1) = 1;
  piVar19 = (int *)(iVar13 + 0x50);
  iVar17 = *piVar19;
  *(undefined4 **)(iVar17 + 4) = puVar8 + 2;
  puVar8[2] = iVar17;
  puVar8[3] = piVar19;
  *(undefined4 **)(iVar13 + 0x50) = puVar8 + 2;
  if (unaff_r9[1] != 0) {
    iVar13 = unaff_r9[6];
    piVar19 = (int *)unaff_r9[7];
    *(int **)(iVar13 + 4) = piVar19;
    *piVar19 = iVar13;
    unaff_r9[6] = 0;
    unaff_r9[7] = 0;
  }
  iVar13 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar13 + 4))(iVar13 + 0x10);
  uVar11 = 0xfffffffe;
  goto LAB_0c250cb6;
code_r0x0c25234c:
  switch(uVar9) {
  case 0x69:
  case 0x6a:
  case 0x6c:
    goto FUN_0c2523e8;
  case 0x6b:
    *(int *)(unaff_r7 + 0x58) = iVar13;
    uVar23 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar15 + 1) + iVar15 + 1;
    *(undefined4 *)(unaff_r7 + 8) = 0x6b;
    goto LAB_0c2523b2;
  case 0x6d:
    *(int *)(unaff_r7 + 0x58) = iVar13;
    iVar13 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar17,
                          *(int *)(*(int *)(unaff_r7 + 0x10) + iVar15 + 1) + iVar15 + 1,0x6d);
    if (iVar13 != 0) goto LAB_0c252404;
    *(undefined4 *)(unaff_r7 + 8) = 0x6d;
    iVar7 = *(int *)(unaff_r7 + 0x50);
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
    goto LAB_0c2523b2;
  case 0x6e:
    goto FUN_0c2522ae;
  default:
FUN_0c25244a:
    *(int *)(unaff_r7 + 0x58) = iVar13;
    goto LAB_0c2523b2;
  case 0x72:
  case 0x74:
    *(int *)(unaff_r7 + 0x58) = iVar13;
    iVar13 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar15 + 5) + iVar15 + 5;
    break;
  case 0x73:
    *(int *)(unaff_r7 + 0x58) = iVar13;
    iVar13 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar17,
                          *(int *)(*(int *)(unaff_r7 + 0x10) + iVar15 + 5) + iVar15 + 5,0x73);
    if (iVar13 != 0) goto LAB_0c252404;
    *(undefined4 *)(unaff_r7 + 8) = 0x73;
    goto LAB_0c2523ac;
  case 0x75:
  case 0x76:
  case 0x77:
    *(int *)(unaff_r7 + 0x58) = iVar13;
    iVar13 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar15 + 5) + iVar15 + 5;
  }
  iVar13 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar17,iVar13);
  goto joined_r0x0c2523aa;
FUN_0c251614:
  iVar17 = unaff_r9[0x56];
  piVar20 = (int *)0x6c;
  uVar9 = *(uint *)((int)unaff_r6 + 1);
  goto joined_r0x0c251620;
  while (puVar16 = (uint *)((int)puVar16 + 5), iVar13 < *(int *)(unaff_r7 + 0x4c)) {
LAB_0c25299a:
    iVar13 = iVar13 + 5;
    uVar27 = CONCAT44(iVar13,*(int *)(unaff_r7 + 0x48));
    uVar14 = (uint)*(byte *)((int)puVar16 + -1);
    if (uVar14 != 0xc0) {
      if (uVar14 != 0xb4) goto LAB_0c252b76;
      if (uVar9 == *puVar16) goto LAB_0c252b88;
    }
  }
LAB_0c2514de:
  iVar17 = unaff_r9[0x56];
joined_r0x0c251620:
  if (iVar17 == 0) goto LAB_0c251500;
LAB_0c2514e4:
  uVar14 = *(uint *)(unaff_r7 + 0x34);
  unaff_r6 = *(int **)(unaff_r7 + 0x28);
LAB_0c2514e8:
  iVar13 = unaff_r9[0x58];
  if (iVar13 < unaff_r9[0x57]) goto LAB_0c2514f0;
  goto LAB_0c251500;
LAB_0c252b76:
  if ((uVar14 == 0x6b) && (uVar9 == *(uint *)((int)uVar27 + (int)((ulonglong)uVar27 >> 0x20) + -4)))
  {
LAB_0c252b88:
    bVar26 = (int)unaff_r6 < 0;
    if (bVar26) {
      unaff_r6 = *(int **)(unaff_r7 + 0x28);
    }
    if (!bVar26) {
      *(int **)(unaff_r7 + 0x28) = unaff_r6;
    }
    FUN_0c210cc8();
    iVar17 = unaff_r9[0x56];
    piVar20 = (int *)((uint)piVar20 ^ 3);
    uVar9 = *(uint *)(unaff_r7 + 0x60);
    unaff_r8 = *(int *)(unaff_r7 + 0x14);
    if (iVar17 == 0) goto LAB_0c251500;
LAB_0c251734:
    uVar14 = *(uint *)(unaff_r7 + 0x34);
    goto LAB_0c2514e8;
  }
  goto LAB_0c2514de;
code_r0x0c2510b8:
  *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
  iVar13 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0xab,0xffffffff);
  if (iVar13 == 0) {
    iVar13 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xac,0x6a69);
    if (iVar13 == 0) goto LAB_0c251afc;
    unaff_r6 = *(int **)(unaff_r7 + 0x54);
    bVar26 = (int)unaff_r6 < 0;
    if (bVar26) {
      unaff_r6 = *(int **)(unaff_r7 + 0x28);
    }
    if (!bVar26) {
      *(int **)(unaff_r7 + 0x28) = unaff_r6;
    }
    FUN_0c20f908();
    uVar11 = 0xf1;
LAB_0c251cfc:
    FUN_0c276e3c(unaff_r7 + 0x30,uVar11);
    iVar17 = unaff_r9[0x56];
    unaff_r8 = *(int *)(unaff_r7 + 0x50);
    uVar9 = *(uint *)(unaff_r7 + 0x60);
    piVar20 = (int *)(*(uint *)(unaff_r7 + 0x58) ^ 3);
    if ((iVar17 == 0) || (iVar13 = unaff_r9[0x58], unaff_r9[0x57] <= iVar13)) goto LAB_0c2514fa;
    uVar14 = *(uint *)(unaff_r7 + 0x34);
    goto LAB_0c2514f0;
  }
  iVar13 = *(int *)(unaff_r7 + 0x54);
  bVar26 = iVar13 < 0;
  if (bVar26) {
    iVar13 = *(int *)(unaff_r7 + 0x28);
  }
  if (!bVar26) {
    *(int *)(unaff_r7 + 0x28) = iVar13;
  }
  FUN_0c20f908();
  FUN_0c276e3c(unaff_r7 + 0x30,0xf1);
  iVar13 = *(int *)(unaff_r7 + 0x50);
  goto LAB_0c250f62;
FUN_0c2523e8:
  *(int *)(unaff_r7 + 0x58) = iVar13;
  iVar13 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar15 + 1);
LAB_0c2523f2:
  iVar13 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar17,iVar13 + iVar15 + 1);
joined_r0x0c2523aa:
  if (iVar13 != 0) goto LAB_0c252404;
LAB_0c2523ac:
  iVar7 = *(int *)(unaff_r7 + 0x50);
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
LAB_0c2523b2:
  if (*(uint *)(unaff_r7 + 0x14) <= uVar23) {
    FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe257c,*(undefined4 *)(unaff_r7 + 8),uVar23);
    iVar12 = *(int *)(unaff_r7 + 0x54);
    goto LAB_0c252408;
  }
  if ((*(int *)(unaff_r7 + 0x4c) < (int)uVar14) &&
     (*(uint *)(unaff_r7 + 0x4c) = uVar14, 0xfffe < (int)uVar14)) {
    FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25a4,*(undefined4 *)(unaff_r7 + 8),uVar23);
    iVar12 = *(int *)(unaff_r7 + 0x54);
    goto LAB_0c252408;
  }
  uVar9 = (uint)*(ushort *)(iVar7 + uVar23 * 2);
  if (uVar9 == 0xffff) {
    *(short *)(iVar7 + uVar23 * 2) = (short)uVar14;
    iVar15 = *(int *)(unaff_r7 + 0x58);
    iVar13 = iVar15 + 1;
    if (*(int *)(unaff_r7 + 0x5c) < iVar13) {
      iVar13 = FUN_0c22cbf0(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x54,4,unaff_r7 + 0x5c);
      if (iVar13 != 0) goto LAB_0c252404;
      iVar15 = *(int *)(unaff_r7 + 0x58);
      iVar7 = *(int *)(unaff_r7 + 0x50);
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
      iVar13 = iVar15 + 1;
    }
    iVar12 = *(int *)(unaff_r7 + 0x54);
    *(int *)(unaff_r7 + 0x58) = iVar13;
    *(uint *)(iVar12 + iVar15 * 4) = uVar23;
    goto LAB_0c2522a6;
  }
  iVar12 = *(int *)(unaff_r7 + 0x54);
  if (uVar14 == uVar9) {
    iVar13 = *(int *)(unaff_r7 + 0x58);
    goto LAB_0c2522a6;
  }
  FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25c4,uVar9,uVar14);
LAB_0c252408:
  iVar17 = *(int *)(unaff_r7 + 0x1c);
  iVar13 = *(int *)(iVar17 + 0x10);
  (**(code **)(iVar13 + 4))(iVar13 + 0x10,iVar7);
  iVar13 = *(int *)(iVar17 + 0x10);
  (**(code **)(iVar13 + 4))(iVar13 + 0x10,iVar12);
LAB_0c250caa:
  FUN_0c214d20(*(undefined4 *)(unaff_r7 + 0x1c));
  puVar8 = (undefined4 *)0x0;
  uVar11 = 6;
LAB_0c250cb6:
  return CONCAT44(uVar11,puVar8);
}


