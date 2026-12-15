// FUN_0c95cb2c @ 0xc95cb2c  (thumb)

void FUN_0c95cb2c(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  uint in_r3;
  uint uVar7;
  int unaff_r4;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined4 uVar11;
  
  *(undefined4 *)(unaff_r4 + 0x44) = 3;
  *(undefined1 *)(unaff_r4 + 0x70) = 1;
  FUN_0ca4ef40(6,0,0x2cceba10,3,in_r3);
  if (*(char *)(unaff_r4 + 100) == '\0') {
    uVar8 = *(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 0x28);
    *(undefined1 *)(unaff_r4 + 100) = 1;
    *(undefined4 *)(unaff_r4 + 0x60) = uVar8;
    FUN_0ca4ef40(6,0,0x2cceba3c,uVar8,in_r3);
  }
  cVar6 = *(char *)(unaff_r4 + 0x40);
  if (*(char *)(unaff_r4 + 0x70) == '\0') {
    *(undefined1 *)(unaff_r4 + 0x65) = 0;
    *(undefined4 *)(unaff_r4 + 0x68) = 0;
    *(undefined4 *)(unaff_r4 + 0x6c) = 0;
    if (cVar6 == '\0') goto LAB_0c95ca4a;
LAB_0c95cb7a:
    if (*(char *)(unaff_r4 + 100) != '\0') {
      *(undefined1 *)(unaff_r7 + 8) = 0;
      iVar2 = FUN_0c95bf5c();
      if ((iVar2 < 0) || ((int)((uint)*(byte *)(unaff_r7 + 8) << 0x1e) < 0)) {
        *(undefined4 *)(unaff_r7 + 4) = 0x1194;
        if (*(int *)(unaff_r4 + 0x24) == 0) {
LAB_0c95cffa:
          uVar3 = 0x1194;
        }
        else {
          uVar3 = FUN_0ca28204(unaff_r7 + 8,0x2cbd3cb0,0x41);
          if ((int)uVar3 < 0) {
            FUN_0ca4ef40(3,0,0x2cceba6c,0x2cbd3cb0,uVar3);
            in_r3 = uVar3;
            goto LAB_0c95cffa;
          }
          uVar3 = FUN_0ca279bc(unaff_r7 + 8,0xe04,unaff_r7 + 4);
          if ((int)uVar3 < 0) {
            FUN_0ca4ef40(3,0,0x2cceba94,0x2cbd3cb0,uVar3);
            FUN_0ca265b8(unaff_r7 + 8);
            in_r3 = uVar3;
            goto LAB_0c95cffa;
          }
          FUN_0ca265b8(unaff_r7 + 8);
          uVar3 = *(uint *)(unaff_r7 + 4);
        }
        iVar9 = *(int *)(unaff_r4 + 0x60);
        iVar2 = FUN_0c95bf5c();
        if (-1 < iVar2) {
          iVar9 = iVar9 - uVar3;
          bVar1 = *(byte *)(unaff_r7 + 8);
          uVar7 = (uint)((bVar1 & 8) == 0);
          iVar2 = iVar9;
          FUN_0ca4ef40(6,0,0x2ccebb1c,*(undefined4 *)(unaff_r4 + 0x60),uVar3,iVar9,uVar7);
          in_r3 = uVar3;
          if ((*(int *)(*(int *)(unaff_r4 + 0x24) + 0x74) <= iVar9) && ((bVar1 & 8) != 0)) {
            FUN_0ca4ef40(6,0,0x2ccebb58,iVar9,uVar3,iVar2,uVar7);
            FUN_0c95c798();
            *(undefined2 *)(unaff_r4 + 0x5c) = 0x101;
            *(undefined4 *)(unaff_r4 + 0x44) = 4;
            FUN_0c9f2448();
            *(undefined1 *)(unaff_r4 + 100) = 0;
            in_r3 = uVar3;
          }
        }
      }
    }
LAB_0c95ca4a:
    if ((*(char *)(unaff_r4 + 0x5c) == '\0') || (unaff_r10 == 0)) {
LAB_0c95ca58:
      if (unaff_r8 == 0) {
LAB_0c95cde8:
        if (unaff_r6 != 0) goto LAB_0c95cc98;
        if (*(char *)(unaff_r4 + 0x40) == '\0') goto LAB_0c95cdd0;
LAB_0c95cdf6:
        if (unaff_r9 != 0) goto LAB_0c95cdfe;
        in_r3 = 1;
        FUN_0ca4ef40(6,0,0x2ccebd10);
        *(undefined4 *)(unaff_r4 + 0x44) = 6;
        FUN_0ca4ef40(6,0,0x2ccebd54,6,in_r3);
        if (*(char *)(unaff_r4 + 0x55) == '\0') goto LAB_0c95ca82;
        goto LAB_0c95ccaa;
      }
      if (*(char *)(unaff_r4 + 0x40) == '\0') goto LAB_0c95cdd0;
LAB_0c95ca6a:
      uVar3 = (uint)*(byte *)(unaff_r4 + 0x55);
      if ((uVar3 != 0) || (unaff_r6 == 0)) {
        if (unaff_r9 != 0) goto LAB_0c95ceda;
        in_r3 = (uint)(unaff_r6 == 0);
        uVar8 = 0;
        uVar11 = 1;
        FUN_0ca4ef40(6,0,0x2ccebd10);
        *(undefined4 *)(unaff_r4 + 0x44) = 6;
        FUN_0ca4ef40(6,0,0x2ccebd54,6,in_r3,uVar8,uVar11);
        goto LAB_0c95cca0;
      }
      if (unaff_r9 == 0) goto LAB_0c95ca82;
LAB_0c95ceda:
      iVar2 = *(int *)(unaff_r4 + 0x44);
LAB_0c95ce0c:
      *(undefined4 *)(unaff_r4 + 0x58) = 0;
      if ((iVar2 != 3) && (iVar2 != 6)) {
        *(undefined4 *)(unaff_r4 + 0x44) = 4;
      }
      FUN_0ca4ef40(6,0,0x2ccebc00);
      in_r3 = uVar3;
    }
    else {
      if (*(char *)(unaff_r4 + 0x40) == '\0') {
joined_r0x0c95cfe6:
        if (unaff_r8 != 0) goto LAB_0c95cdd0;
        goto LAB_0c95cde8;
      }
      if (*(char *)(unaff_r4 + 0x5d) != '\0') {
        FUN_0ca4ef40(6,0,0x2ccebb94,*(char *)(unaff_r4 + 0x5d),in_r3);
        *(undefined1 *)(unaff_r4 + 0x5d) = 0;
        goto LAB_0c95ca58;
      }
      if (unaff_r8 != 0) goto LAB_0c95ca6a;
      if (unaff_r6 == 0) goto LAB_0c95cdf6;
LAB_0c95cc98:
      if (unaff_r9 == 0) goto LAB_0c95cca0;
      if (*(char *)(unaff_r4 + 0x40) != '\0') {
LAB_0c95cdfe:
        iVar2 = *(int *)(unaff_r4 + 0x44);
        if ((*(int *)(unaff_r4 + 0x48) != 6) || (iVar2 != 4)) {
          uVar3 = (uint)*(byte *)(unaff_r4 + 0x55);
          goto LAB_0c95ce0c;
        }
        FUN_0ca4ef40(6,0,0x2ccebbc8,6,in_r3);
        if (*(char *)(unaff_r4 + 0x40) != '\0') {
          uVar3 = (uint)*(byte *)(unaff_r4 + 0x55);
          goto LAB_0c95ceda;
        }
      }
    }
  }
  else {
    if (cVar6 == '\0') {
      *(undefined1 *)(unaff_r4 + 0x65) = 0;
      *(undefined1 *)(unaff_r4 + 0x70) = 0;
      *(undefined4 *)(unaff_r4 + 0x68) = 0;
      *(undefined4 *)(unaff_r4 + 0x6c) = 0;
      goto LAB_0c95ca4a;
    }
    if (unaff_r10 == 0) {
      *(undefined4 *)(unaff_r4 + 0x68) = 0;
      *(undefined4 *)(unaff_r4 + 0x6c) = 0;
      *(undefined1 *)(unaff_r4 + 0x65) = 0;
      *(undefined1 *)(unaff_r4 + 0x70) = 0;
      goto LAB_0c95cb7a;
    }
    uVar3 = in_r3;
    if (*(int *)(unaff_r4 + 0x24) != 0) {
      uVar3 = FUN_0ca28204(unaff_r7 + 8,0x2cbd3cb0,0x41);
      if ((int)uVar3 < 0) {
        FUN_0ca4ef40(3,0,0x2cceba6c,0x2cbd3cb0,uVar3);
        cVar6 = *(char *)(unaff_r4 + 0x40);
        goto LAB_0c95ceee;
      }
      uVar3 = FUN_0ca279bc(unaff_r7 + 8,0xe07,unaff_r7 + 4);
      if ((int)uVar3 < 0) {
        FUN_0ca4ef40(3,0,0x2cceba94,0x2cbd3cb0,uVar3);
        FUN_0ca265b8(unaff_r7 + 8);
        cVar6 = *(char *)(unaff_r4 + 0x40);
        goto LAB_0c95ceee;
      }
      FUN_0ca265b8(unaff_r7 + 8);
      if (((*(int *)(unaff_r4 + 0x44) != 5) && (*(int *)(unaff_r4 + 0x44) != 3)) ||
         (*(int *)(unaff_r7 + 4) < 100)) {
        cVar6 = *(char *)(unaff_r4 + 0x40);
        uVar3 = in_r3;
        goto LAB_0c95ceee;
      }
      FUN_0ca61c8c(unaff_r7 + 8);
      uVar10 = *(uint *)(unaff_r7 + 8);
      iVar2 = *(int *)(unaff_r7 + 0xc);
      iVar9 = iVar2 + ((((iVar2 << 5 | uVar10 >> 0x1b) - iVar2) - (uint)(uVar10 * 0x20 < uVar10)) *
                       0x200 | uVar10 * 0x1f >> 0x17) + (uint)CARRY4(uVar10 * 0x3e00,uVar10);
      uVar3 = *(int *)(unaff_r7 + 0x10) / 1000;
      uVar7 = uVar10 * 1000000 + uVar3;
      iVar2 = iVar2 + (((iVar9 * 0x40 | uVar10 * 0x3e01 >> 0x1a) - iVar9) -
                      (uint)(uVar10 * 0xf8040 < uVar10 * 0x3e01)) +
                      (uint)CARRY4(uVar10 * 999999,uVar10) +
              ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar10 * 1000000,uVar3);
      if (*(char *)(unaff_r4 + 0x65) != '\0') {
        uVar3 = *(uint *)(*(int *)(unaff_r4 + 0x24) + 0x78);
        uVar10 = *(uint *)(*(int *)(unaff_r4 + 0x24) + 0x7c);
        if ((uVar3 != 0 || uVar10 != 0) &&
           (uVar4 = (iVar2 - *(int *)(unaff_r4 + 0x6c)) - (uint)(uVar7 < *(uint *)(unaff_r4 + 0x68))
           , uVar10 < uVar4 || uVar4 - uVar10 < (uint)(uVar3 <= uVar7 - *(uint *)(unaff_r4 + 0x68)))
           ) {
          FUN_0ca4ef40(6,0,0x2ccebae8);
          FUN_0c95c3f4();
          FUN_0c95c798();
          *(undefined1 *)(unaff_r4 + 0x65) = 0;
          *(undefined1 *)(unaff_r4 + 0x70) = 0;
          cVar6 = *(char *)(unaff_r4 + 0x40);
          *(undefined4 *)(unaff_r4 + 0x68) = 0;
          *(undefined4 *)(unaff_r4 + 0x6c) = 0;
          *(undefined2 *)(unaff_r4 + 0x5c) = 0x101;
          goto joined_r0x0c95cdc6;
        }
        cVar6 = *(char *)(unaff_r4 + 0x40);
        goto joined_r0x0c95cfb6;
      }
      *(uint *)(unaff_r4 + 0x68) = uVar7;
      *(int *)(unaff_r4 + 0x6c) = iVar2;
      *(undefined1 *)(unaff_r4 + 0x65) = 1;
      FUN_0ca4ef40(6,0,0x2ccebabc);
      cVar6 = *(char *)(unaff_r4 + 0x40);
joined_r0x0c95cdc6:
      if (cVar6 != '\0') goto LAB_0c95cb7a;
      goto joined_r0x0c95cfe6;
    }
LAB_0c95ceee:
    *(undefined1 *)(unaff_r4 + 0x65) = 0;
    *(undefined4 *)(unaff_r4 + 0x68) = 0;
    *(undefined4 *)(unaff_r4 + 0x6c) = 0;
    in_r3 = uVar3;
joined_r0x0c95cfb6:
    if (cVar6 != '\0') goto LAB_0c95cb7a;
    if (unaff_r8 == 0) goto LAB_0c95cde8;
LAB_0c95cdd0:
    if (unaff_r9 == 0) {
LAB_0c95cca0:
      if (*(char *)(unaff_r4 + 0x55) != '\0') {
LAB_0c95ccaa:
        if (*(int *)(unaff_r4 + 0x58) < 0xb) {
          iVar2 = *(int *)(unaff_r4 + 0x58) + 1;
          *(int *)(unaff_r4 + 0x58) = iVar2;
          FUN_0ca4ef40(3,0,0x2ccebc34,iVar2,in_r3);
        }
      }
    }
  }
LAB_0c95ca82:
  if (*(char *)(unaff_r4 + 0x5c) == '\0') {
    *(undefined4 *)(unaff_r4 + 0x44) = 5;
    if (*(char *)(unaff_r4 + 0x5d) != '\0') {
      FUN_0ca4ef40(6,0,0x2ccebc84,*(char *)(unaff_r4 + 0x5d),in_r3);
      *(undefined1 *)(unaff_r4 + 0x5d) = 0;
      goto LAB_0c95ce42;
    }
    iVar9 = 5;
    iVar2 = *(int *)(unaff_r4 + 0x48) + -5;
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    *(undefined1 *)(unaff_r4 + 0x128) = 5;
    *(char *)(unaff_r4 + 0x131) = (char)iVar2;
  }
  else {
LAB_0c95ce42:
    iVar9 = *(int *)(unaff_r4 + 0x44);
    iVar2 = *(int *)(unaff_r4 + 0x48) - iVar9;
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    *(char *)(unaff_r4 + 0x128) = (char)iVar9;
    *(char *)(unaff_r4 + 0x131) = (char)iVar2;
    if (iVar9 - 3U < 2) {
      iVar5 = *(int *)(unaff_r4 + 0x50);
      if (iVar5 != *(int *)(unaff_r4 + 0x4c)) {
LAB_0c95ce64:
        uVar8 = 1;
        *(int *)(unaff_r4 + 0x4c) = iVar5;
        *(int *)(unaff_r4 + 300) = iVar5;
        *(undefined1 *)(unaff_r4 + 0x130) = 1;
        goto LAB_0c95cab6;
      }
    }
    else if ((iVar9 == 6) && (iVar5 = *(int *)(unaff_r4 + 0x50), *(int *)(unaff_r4 + 0x4c) != iVar5)
            ) goto LAB_0c95ce64;
  }
  *(undefined1 *)(unaff_r4 + 0x130) = 0;
  if (iVar2 == 0) {
    return;
  }
  uVar8 = 0;
LAB_0c95cab6:
  FUN_0ca4ef40(6,0,0x2ccebcbc,iVar9,uVar8);
  *(undefined4 *)(unaff_r4 + 0x48) = *(undefined4 *)(unaff_r4 + 0x44);
  FUN_0c9f2448();
  FUN_0c92a4c4(0x2ccea620,unaff_r4 + 0x128,0xc);
  return;
}


