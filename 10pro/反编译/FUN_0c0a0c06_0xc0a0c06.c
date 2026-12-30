// FUN_0c0a0c06 @ 0xc0a0c06  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c0a12dc) */

void FUN_0c0a0c06(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined *puVar10;
  int in_r3;
  undefined4 uVar11;
  int iVar12;
  int *piVar13;
  uint unaff_r4;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  int unaff_r6;
  int iVar18;
  int unaff_r7;
  uint unaff_r8;
  int iVar19;
  int unaff_r10;
  int iVar20;
  int *unaff_r11;
  bool bVar21;
  
code_r0x0c0a0c06:
  if (unaff_r4 == 0) {
    if (*(int *)(unaff_r7 + 0x2c) != 1) {
      if (*(short *)(in_r3 + 0x30) != 0) {
        *(undefined4 *)(unaff_r7 + 0x5c) = 0;
        goto LAB_0c0a0c22;
      }
LAB_0c0a0fc6:
      if ((unaff_r11 == (int *)0x200007d1) || (*(int *)(unaff_r7 + 8) == 0x200007d1)) {
        FUN_0c0787b4(unaff_r10);
      }
      func_0x0c0c7dd0(unaff_r10,0x2e,0);
      return;
    }
    if (unaff_r8 == 0) {
      *(undefined4 *)(unaff_r7 + 0x5c) = 0;
      goto LAB_0c0a1372;
    }
    *(undefined4 *)(unaff_r7 + 0x5c) = 0;
LAB_0c0a137a:
    if ((int)(uint)*(ushort *)(in_r3 + 0x30) <= *(int *)(unaff_r7 + 0x5c)) goto LAB_0c0a0fc6;
  }
  else {
    *(uint *)(unaff_r7 + 0x5c) = *(ushort *)(in_r3 + 0x30) - 1;
    if ((*(int *)(unaff_r7 + 0x2c) == 1) && (unaff_r8 == 0)) {
LAB_0c0a1372:
      **(int **)(unaff_r7 + 0x6c) = **(int **)(unaff_r7 + 0x6c) + unaff_r6;
      goto LAB_0c0a137a;
    }
  }
  if (*(int *)(unaff_r7 + 0x5c) != -1) {
LAB_0c0a0c22:
    *(int *)(unaff_r7 + 0x18) = unaff_r7 + 0x74;
    *(int **)(unaff_r7 + 4) = unaff_r11;
    unaff_r11 = *(int **)(unaff_r7 + 0x6c);
    *(int *)(unaff_r7 + 0xc) = unaff_r7 + 0x9c;
    *(int *)(unaff_r7 + 0x58) = unaff_r10;
LAB_0c0a0c3a:
    iVar9 = *(int *)(unaff_r7 + 0x5c);
    *(byte *)(unaff_r7 + 0xb4) = *(byte *)(unaff_r7 + 0xb4) | 1;
    uVar2 = FUN_0c0a070c(*(undefined4 *)(unaff_r7 + 0x58),*(undefined4 *)(unaff_r7 + 0x18),iVar9,
                         *(undefined4 *)(unaff_r7 + 0x28));
    *(undefined4 *)(unaff_r7 + 0x5c) = uVar2;
    bVar1 = *(byte *)(unaff_r7 + 0x77);
    if (*(int *)(unaff_r7 + 0x2c) == 1) {
      *(uint *)(unaff_r7 + 0x20) = bVar1 & 1;
      if ((bVar1 & 1) == 0) {
        *unaff_r11 = *unaff_r11 - *(int *)(unaff_r7 + 0x9c);
        *(undefined4 *)(unaff_r7 + 0x3c) = 0x1c0532b9;
        *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0x7c);
        *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r7 + 0x78);
        *(undefined4 *)(unaff_r7 + 0x40) = 0x1c053291;
        *(undefined4 *)(unaff_r7 + 0x54) = 0x1c05327d;
        *(undefined4 *)(unaff_r7 + 0x34) = 0x1c0532a5;
        *(undefined4 *)(unaff_r7 + 0x38) = 0x1c0531ad;
        *(undefined4 *)(unaff_r7 + 0x10) = 0x1c05a35d;
        *(undefined4 *)(unaff_r7 + 0x50) = 0x1c0531c1;
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x40) = 0x1c0532b9;
        *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0x7c);
        *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r7 + 0x78);
        *(undefined4 *)(unaff_r7 + 0x54) = 0x1c0532a5;
        *(undefined4 *)(unaff_r7 + 0x34) = 0x1c05327d;
        *(undefined4 *)(unaff_r7 + 0x38) = 0x1c0531c1;
        *(undefined4 *)(unaff_r7 + 0x10) = 0x1c05a349;
        *(undefined4 *)(unaff_r7 + 0x50) = 0x1c0531ad;
        *(undefined4 *)(unaff_r7 + 0x3c) = 0x1c053291;
      }
    }
    else {
      uVar2 = 0x1c05a349;
      bVar21 = (bVar1 & 1) == 0;
      uVar17 = 0x1c05a35d;
      if (!bVar21) {
        uVar17 = 0x1c05a349;
      }
      uVar14 = 0x1c053291;
      *(undefined4 *)(unaff_r7 + 0x10) = uVar17;
      if (bVar21) {
        uVar2 = 0x1c053291;
        uVar14 = 0x1c0532b9;
      }
      uVar17 = 0x1c0532a5;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar14;
      if (!bVar21) {
        uVar14 = 0x1c0532a5;
        uVar17 = 0x1c05327d;
      }
      *(uint *)(unaff_r7 + 0x20) = bVar1 & 1;
      uVar11 = 0x1c0531c1;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar17;
      if (bVar21) {
        uVar14 = 0x1c05327d;
        uVar17 = 0x1c0531ad;
      }
      else {
        uVar17 = 0x1c0531c1;
        uVar11 = 0x1c0531ad;
        uVar2 = 0x1c0532b9;
      }
      *(undefined4 *)(unaff_r7 + 0x50) = uVar11;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar2;
      *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0x7c);
      *(undefined4 *)(unaff_r7 + 0x54) = uVar14;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar17;
      *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r7 + 0x78);
    }
    iVar19 = *(int *)(unaff_r7 + 0xb0);
    iVar18 = *(int *)(unaff_r7 + 0xac);
    iVar20 = *(int *)(unaff_r7 + 0xa0);
    iVar15 = iVar18 + iVar19 * 0x18;
    unaff_r10 = iVar20 - *(int *)(unaff_r7 + 0xa4);
    if (iVar19 == 0) {
LAB_0c0a0d6a:
      uVar4 = func_0x0c0c7f18(*(undefined4 *)(unaff_r7 + 0x58),0,0x27);
      *(undefined4 *)(unaff_r7 + 0x84) = 0;
      *(undefined4 *)(unaff_r7 + 0x88) = 0;
      *(uint *)(unaff_r7 + 0x8c) = uVar4;
      *(uint *)(unaff_r7 + 0x60) = uVar4 & 0xff;
      FUN_0c0a0614(*(undefined1 *)(unaff_r7 + 0x74),*(undefined4 *)(unaff_r7 + 0x28),iVar20,
                   *(undefined4 *)(unaff_r7 + 0xa8));
      if ((*(int *)(unaff_r7 + 0x20) != 0) && ((uVar4 & 0xff) == 1)) {
        *(int *)(unaff_r7 + 0x84) = *(int *)(unaff_r7 + 0x28) - *(int *)(unaff_r7 + 0x84);
      }
      iVar15 = FUN_0c07c548(*(undefined4 *)(unaff_r7 + 0x58),iVar9);
      if ((iVar15 != 0) && (*(int *)(unaff_r7 + 0x5c) != iVar9)) {
        uVar4 = *(uint *)(unaff_r7 + 0x20);
        *(int **)(unaff_r7 + 0x24) = unaff_r11;
        *(uint *)(unaff_r7 + 0x1c) = uVar4 ^ 1;
        *(int *)(unaff_r7 + 0x30) = iVar18;
        do {
          iVar18 = FUN_0c0761ec(iVar15,0x60001);
          if (iVar18 == 0) {
            uVar5 = func_0x0c0c7f18(iVar15,0,0x81);
            *(uint *)(unaff_r7 + 0x8c) = uVar5;
            if ((uVar5 & 0xff) == 0) {
              *(byte *)(iVar15 + 0x33) = *(byte *)(iVar15 + 0x33) & 0xf3;
            }
            else {
              iVar18 = *(int *)(unaff_r7 + 0xb0);
              if (iVar18 != 0) {
                piVar13 = *(int **)(unaff_r7 + 0x30);
                iVar19 = 0;
                do {
                  if (*piVar13 == iVar15) {
                    iVar18 = piVar13[3];
                    goto LAB_0c0a112e;
                  }
                  iVar19 = iVar19 + 1;
                  piVar13 = piVar13 + 6;
                } while (iVar19 != iVar18);
                iVar18 = 0;
              }
LAB_0c0a112e:
              *(byte *)(iVar15 + 0x33) =
                   (byte)(*(int *)(unaff_r7 + 0x1c) << 2) | (byte)(uVar4 << 3) |
                   *(byte *)(iVar15 + 0x33) & 0xf3;
              iVar19 = (**(code **)(unaff_r7 + 0x50))(iVar15 + 0x1c);
              if (iVar19 != iVar18) {
                FUN_0c078744(iVar15);
                uVar17 = *(undefined4 *)(iVar15 + 0x28);
                uVar14 = *(undefined4 *)(iVar15 + 0x1c);
                uVar2 = *(undefined4 *)(iVar15 + 0x20);
                *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(iVar15 + 0x24);
                *(undefined4 *)(unaff_r7 + 0x98) = uVar17;
                *(undefined4 *)(unaff_r7 + 0x8c) = uVar14;
                *(undefined4 *)(unaff_r7 + 0x90) = uVar2;
                (**(code **)(unaff_r7 + 0x10))(iVar15 + 0x1c,iVar18);
                func_0x0c0c7dd0(iVar15,0x2c,unaff_r7 + 0x8c);
                uVar2 = FUN_0c07c538(iVar15);
                func_0x0c0c7dd0(uVar2,0x25,iVar15);
                FUN_0c078744(iVar15);
              }
            }
            if (*(char *)(unaff_r7 + 0x75) == '\x01') {
              iVar20 = *(int *)(unaff_r7 + 0x9c);
              iVar19 = (**(code **)(unaff_r7 + 0x38))(iVar15 + 0x1c);
              iVar18 = (**(code **)(unaff_r7 + 0x3c))(iVar15,0);
              iVar18 = (iVar20 - iVar19) - iVar18;
            }
            else if (*(char *)(unaff_r7 + 0x75) == '\x02') {
              iVar7 = *(int *)(unaff_r7 + 0x9c);
              iVar18 = (**(code **)(unaff_r7 + 0x38))(iVar15 + 0x1c);
              iVar19 = (**(code **)(unaff_r7 + 0x34))(iVar15,0);
              iVar20 = (**(code **)(unaff_r7 + 0x3c))(iVar15,0);
              iVar18 = (int)((iVar7 + 1U & 0xfffffffe) - iVar18) / 2 + (iVar19 - iVar20) / 2;
            }
            else {
              iVar18 = (**(code **)(unaff_r7 + 0x34))(iVar15,0);
            }
            iVar19 = *(int *)(unaff_r7 + 0x84);
            if ((uVar4 != 0) && (*(int *)(unaff_r7 + 0x60) == 1)) {
              iVar20 = (**(code **)(unaff_r7 + 0x50))(iVar15 + 0x1c);
              iVar19 = iVar19 - iVar20;
              *(int *)(unaff_r7 + 0x84) = iVar19;
            }
            uVar5 = func_0x0c0c7f18(iVar15,0,0x6a);
            *(uint *)(unaff_r7 + 0x8c) = uVar5;
            uVar2 = func_0x0c0c7f18(iVar15,0,0x6b);
            *(undefined4 *)(unaff_r7 + 0x68) = uVar2;
            *(undefined4 *)(unaff_r7 + 0x6c) = uVar2;
            *(undefined4 *)(unaff_r7 + 0x8c) = uVar2;
            uVar2 = FUN_0c077b80(iVar15);
            *(undefined4 *)(unaff_r7 + 100) = uVar2;
            iVar7 = FUN_0c077b94(iVar15);
            iVar20 = *(int *)(unaff_r7 + 0x6c);
            if (((uVar5 & 0x60000000) == 0x20000000) &&
               (uVar8 = uVar5 & 0x9fffffff, (int)uVar8 < 0x7d1)) {
              if (1000 < (int)uVar8) {
                uVar8 = 1000 - uVar8;
              }
              uVar5 = (int)(uVar8 * *(int *)(unaff_r7 + 100)) / 100;
            }
            if (((*(uint *)(unaff_r7 + 0x68) & 0x60000000) == 0x20000000) &&
               (uVar8 = *(uint *)(unaff_r7 + 0x68) & 0x9fffffff, (int)uVar8 < 0x7d1)) {
              if (1000 < (int)uVar8) {
                uVar8 = 1000 - uVar8;
              }
              iVar20 = (int)(uVar8 * iVar7) / 100;
            }
            iVar7 = uVar5 + (*(int *)(unaff_r7 + 0x48) - *(int *)(iVar15 + 0x1c));
            iVar20 = (*(int *)(unaff_r7 + 0x44) - *(int *)(iVar15 + 0x20)) + iVar20;
            if (uVar4 == 0) {
              iVar3 = (**(code **)(unaff_r7 + 0x54))(iVar15,0);
              iVar7 = iVar18 + iVar7;
              iVar20 = iVar20 + iVar3 + iVar19;
              if ((iVar7 != 0) || (iVar20 != 0)) goto LAB_0c0a1048;
LAB_0c0a0f36:
              iVar20 = (**(code **)(unaff_r7 + 0x50))(iVar15 + 0x1c);
              iVar3 = *(int *)(unaff_r7 + 0x4c);
              iVar12 = *(int *)(unaff_r7 + 0x88);
              iVar7 = (**(code **)(unaff_r7 + 0x54))(iVar15,0);
              iVar18 = (**(code **)(unaff_r7 + 0x40))(iVar15,0);
              iVar18 = iVar3 + iVar20 + iVar12 + iVar7 + iVar18;
            }
            else {
              iVar3 = (**(code **)(unaff_r7 + 0x54))(iVar15,0);
              iVar20 = iVar20 + iVar18;
              iVar7 = iVar3 + iVar19 + iVar7;
              if ((iVar7 == 0) && (iVar20 == 0)) {
                iVar20 = *(int *)(unaff_r7 + 0x60);
                iVar18 = *(int *)(unaff_r7 + 0x88);
              }
              else {
LAB_0c0a1048:
                FUN_0c078744(iVar15);
                *(int *)(iVar15 + 0x1c) = *(int *)(iVar15 + 0x1c) + iVar7;
                *(int *)(iVar15 + 0x24) = *(int *)(iVar15 + 0x24) + iVar7;
                *(int *)(iVar15 + 0x20) = *(int *)(iVar15 + 0x20) + iVar20;
                *(int *)(iVar15 + 0x28) = *(int *)(iVar15 + 0x28) + iVar20;
                FUN_0c078744(iVar15);
                FUN_0c077e60(iVar15,iVar7,iVar20,0);
                if (uVar4 == 0) goto LAB_0c0a0f36;
                iVar20 = *(int *)(unaff_r7 + 0x60);
                iVar18 = *(int *)(unaff_r7 + 0x88);
              }
              if (iVar20 != 1) goto LAB_0c0a0f36;
              iVar18 = -(iVar18 + *(int *)(unaff_r7 + 0x4c));
            }
            *(int *)(unaff_r7 + 0x84) = iVar18 + iVar19;
            if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x77) << 0x1d)) goto LAB_0c0a101a;
LAB_0c0a0f6a:
            iVar9 = iVar9 + -1;
            if (iVar9 < 0) goto LAB_0c0a0f84;
            iVar15 = *(int *)(**(int **)(*(int *)(unaff_r7 + 0x58) + 8) + iVar9 * 4);
          }
          else {
            if ((int)((uint)*(byte *)(unaff_r7 + 0x77) << 0x1d) < 0) goto LAB_0c0a0f6a;
LAB_0c0a101a:
            iVar9 = iVar9 + 1;
            piVar13 = *(int **)(*(int *)(unaff_r7 + 0x58) + 8);
            if ((int)(uint)*(ushort *)(piVar13 + 0xc) <= iVar9) goto LAB_0c0a0f84;
            iVar15 = *(int *)(*piVar13 + iVar9 * 4);
          }
          if ((iVar15 == 0) || (*(int *)(unaff_r7 + 0x5c) == iVar9)) goto LAB_0c0a0f84;
        } while( true );
      }
      goto LAB_0c0a0f8a;
    }
LAB_0c0a0cd8:
    iVar7 = 0;
    iVar3 = unaff_r10;
    iVar12 = iVar18;
    do {
      iVar16 = iVar12 + 0x18;
      if ((int)((uint)*(byte *)(iVar12 + 0x14) << 0x1f) < 0) {
        iVar3 = iVar3 - *(int *)(iVar12 + 0xc);
      }
      else {
        iVar7 = iVar7 + *(int *)(iVar12 + 0x10);
      }
      iVar12 = iVar16;
    } while (iVar16 != iVar15);
    bVar21 = false;
    *(int *)(unaff_r7 + 0x68) = iVar20;
    *(int *)(unaff_r7 + 0x6c) = iVar18;
    iVar20 = 0;
    *(int *)(unaff_r7 + 100) = iVar9;
    *(int *)(unaff_r7 + 0x60) = iVar15;
LAB_0c0a0d08:
    if ((*(byte *)(iVar18 + 0x14) & 1) == 0) {
      if (iVar7 == 0) goto LAB_0c0a1282;
      iVar15 = *(int *)(iVar18 + 0x10) * (iVar3 / iVar7);
      iVar9 = *(int *)(iVar18 + 8);
      if (iVar15 <= *(int *)(iVar18 + 8)) {
        iVar9 = iVar15;
      }
      if (iVar9 < *(int *)(iVar18 + 4)) {
        iVar9 = *(int *)(iVar18 + 4);
      }
      if (iVar15 - iVar9 != 0) {
        bVar21 = true;
        *(byte *)(iVar18 + 0x14) = *(byte *)(iVar18 + 0x14) | 1;
      }
      iVar7 = iVar7 - *(int *)(iVar18 + 0x10);
      *(int *)(iVar18 + 0xc) = iVar9;
      iVar3 = iVar3 - iVar9;
    }
    iVar20 = iVar20 + 1;
    iVar18 = iVar18 + 0x18;
    if (iVar19 == iVar20) goto code_r0x0c0a0d58;
    goto LAB_0c0a0d08;
  }
  goto LAB_0c0a0fc6;
LAB_0c0a1282:
  iVar9 = 0x2cce4ce0;
  FUN_0c0a9fa0(3,0x2cb37e60,0x15d);
  FUN_0c0a8480();
  *(short *)(iVar9 + 0x28) = (short)unaff_r7;
  *(int *)(unaff_r7 + 0x2cb37e9c) = iVar9;
  puVar10 = &UNK_0c0a13e7;
  iVar18 = 0;
  *(int *)(unaff_r7 + 0x18) = unaff_r7 + 0x74;
  unaff_r6 = 0;
  iVar9 = *(int *)(unaff_r7 + 0x14);
  do {
    *(byte *)(unaff_r7 + 0xb4) = *(byte *)(unaff_r7 + 0xb4) & 0xfe;
    puVar10 = (undefined *)
              FUN_0c0a070c(unaff_r10,*(undefined4 *)(unaff_r7 + 0x18),puVar10,
                           *(undefined4 *)(unaff_r7 + 0x28));
    puVar6 = (undefined *)(uint)*(ushort *)(*(int *)(unaff_r10 + 8) + 0x30);
    iVar18 = iVar18 + 1;
    unaff_r6 = unaff_r6 + *(int *)(unaff_r7 + 0x9c) + iVar9;
  } while (puVar10 < puVar6);
  bVar1 = *(byte *)(unaff_r7 + 0x77);
  unaff_r8 = bVar1 & 1;
  unaff_r4 = bVar1 & 4;
  if (iVar18 != 0) {
    unaff_r6 = unaff_r6 - *(int *)(unaff_r7 + 0x14);
  }
  if ((bVar1 & 1) == 0) {
    uVar2 = FUN_0c077ba8(unaff_r10,puVar6);
  }
  else {
    uVar2 = FUN_0c077c28();
  }
  FUN_0c0a0614(iVar19,uVar2,unaff_r6,iVar18);
  in_r3 = *(int *)(unaff_r10 + 8);
  goto code_r0x0c0a0c06;
code_r0x0c0a0d58:
  iVar18 = *(int *)(unaff_r7 + 0x6c);
  iVar9 = *(int *)(unaff_r7 + 100);
  iVar20 = *(int *)(unaff_r7 + 0x68);
  iVar15 = *(int *)(unaff_r7 + 0x60);
  if (!bVar21) goto LAB_0c0a0d6a;
  goto LAB_0c0a0cd8;
LAB_0c0a0f84:
  iVar18 = *(int *)(unaff_r7 + 0x30);
  unaff_r11 = *(int **)(unaff_r7 + 0x24);
LAB_0c0a0f8a:
  FUN_0c0adae4(iVar18);
  if ((*(int *)(unaff_r7 + 0x2c) == 1) && (*(int *)(unaff_r7 + 0x20) == 0)) {
    iVar9 = *unaff_r11 - (*(int *)(unaff_r7 + 0x80) + *(int *)(unaff_r7 + 0x14));
  }
  else {
    iVar9 = *(int *)(unaff_r7 + 0x80) + *(int *)(unaff_r7 + 0x9c) + *(int *)(unaff_r7 + 0x14) +
            *unaff_r11;
  }
  *unaff_r11 = iVar9;
  if ((uint)*(ushort *)(*(int *)(*(int *)(unaff_r7 + 0x58) + 8) + 0x30) <=
      *(uint *)(unaff_r7 + 0x5c)) {
    unaff_r11 = *(int **)(unaff_r7 + 4);
    unaff_r10 = *(int *)(unaff_r7 + 0x58);
    goto LAB_0c0a0fc6;
  }
  goto LAB_0c0a0c3a;
}


