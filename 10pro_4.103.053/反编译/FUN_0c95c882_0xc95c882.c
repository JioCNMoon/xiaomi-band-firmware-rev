// FUN_0c95c882 @ 0xc95c882  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c95c882(int param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char cVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint unaff_r10;
  uint uVar16;
  byte bStack_4d;
  uint uStack_4c;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  
  bStack_4d = param_4;
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,_FUN_0c95cb2c);
    return;
  }
  iVar5 = FUN_0c95bf5c(param_1,1,&bStack_4d);
  if (iVar5 < 0) {
LAB_0c95cae2:
    FUN_0ca4ef40(3,0,0x2cceb678);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cceb938,bStack_4d);
  iVar5 = FUN_0c95bf5c(param_1,2,&bStack_4d);
  if (iVar5 < 0) goto LAB_0c95cae2;
  FUN_0ca4ef40(6,0,0x2cceb960,bStack_4d);
  iVar5 = FUN_0c95bf5c(param_1,4,&bStack_4d);
  if (iVar5 < 0) goto LAB_0c95cae2;
  FUN_0ca4ef40(6,0,0x2cceb97c,bStack_4d);
  iVar5 = FUN_0c95bf5c(param_1,8,&bStack_4d);
  if (iVar5 < 0) goto LAB_0c95cae2;
  FUN_0ca4ef40(6,0,0x2cceb99c,bStack_4d);
  iVar5 = FUN_0c95bf5c(param_1,0xc,&bStack_4d);
  if (iVar5 < 0) goto LAB_0c95cae2;
  FUN_0ca4ef40(6,0,0x2cceb9b8,bStack_4d);
  iVar5 = FUN_0c95bf5c(param_1,1,&bStack_4d);
  if (iVar5 < 0) goto LAB_0c95cae2;
  bVar1 = bStack_4d & 8;
  bVar2 = bStack_4d & 8;
  bVar3 = bStack_4d & 8;
  bVar4 = bStack_4d & 8;
  uVar6 = FUN_0c95bf5c(param_1,8,&uStack_48);
  if ((int)uVar6 < 0) {
LAB_0c95ce98:
    uVar16 = 0;
    FUN_0ca4ef40(6,0,0x2cceb9dc,uVar6,0);
    uVar12 = 5;
  }
  else {
    uVar6 = uStack_48 & 0x38;
    if (uVar6 != 0x10) {
      if (uVar6 == 8) {
        uVar6 = 8;
      }
      else if (uVar6 != 0x18) goto LAB_0c95ce98;
    }
    uVar16 = 1;
    FUN_0ca4ef40(6,0,0x2cceb9dc,uVar6,1);
    uVar12 = 4;
  }
  *(char *)(param_1 + 0x128) = (char)uVar12;
  *(undefined4 *)(param_1 + 0x44) = uVar12;
  uStack_48 = uStack_48 & 0xffffff00;
  iVar5 = FUN_0c95bf5c(param_1,8,&uStack_48);
  if (-1 < iVar5) {
    if ((uStack_48 & 0x38) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = 1;
    }
  }
  uStack_48 = uStack_48 & 0xffffff00;
  iVar7 = FUN_0c95bf5c(param_1,8,&uStack_48);
  if (-1 < iVar7) {
    unaff_r10 = uStack_48 & 0xff;
  }
  if (-1 < iVar7) {
    uVar6 = (unaff_r10 << 0x1e) >> 0x1f;
  }
  else {
    uVar6 = 1;
  }
  uStack_48 = uStack_48 & 0xffffff00;
  iVar7 = FUN_0c95bf5c(param_1,8,&uStack_48);
  uVar9 = uStack_48 & 0x38;
  uStack_48 = uStack_48 & 0xffffff00;
  iVar8 = FUN_0c95bf5c(param_1,8,&uStack_48);
  uVar15 = uStack_48;
  if (iVar8 < 0) {
    uStack_48 = (uint)uStack_48._1_3_ << 8;
    FUN_0c95bf5c(param_1,0xb,&uStack_48);
LAB_0c95cc66:
    uVar15 = 1;
  }
  else {
    uStack_48 = (uint)uStack_48._1_3_ << 8;
    iVar8 = FUN_0c95bf5c(param_1,0xb,&uStack_48);
    if ((iVar8 < 0) || ((uVar15 & 4) != 0)) goto LAB_0c95cc66;
    uVar15 = (uStack_48 << 0x19) >> 0x1f;
  }
  cVar11 = *(char *)(param_1 + 0x40);
  if (iVar7 < 0 || uVar9 == 0x18) {
    if (cVar11 != '\0') {
      *(undefined4 *)(param_1 + 0x44) = 3;
      *(undefined1 *)(param_1 + 0x70) = 1;
      FUN_0ca4ef40(6,0,0x2cceba10);
      if (*(char *)(param_1 + 100) == '\0') {
        uVar12 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x28);
        *(undefined1 *)(param_1 + 100) = 1;
        *(undefined4 *)(param_1 + 0x60) = uVar12;
        FUN_0ca4ef40(6,0,0x2cceba3c);
      }
      cVar11 = *(char *)(param_1 + 0x40);
      goto LAB_0c95cb52;
    }
    if (*(char *)(param_1 + 0x70) != '\0') goto LAB_0c95ca3a;
    *(undefined1 *)(param_1 + 0x65) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    goto LAB_0c95ca4a;
  }
LAB_0c95cb52:
  if (*(char *)(param_1 + 0x70) == '\0') {
    *(undefined1 *)(param_1 + 0x65) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    if (cVar11 == '\0') goto LAB_0c95ca4a;
LAB_0c95cb7a:
    if (*(char *)(param_1 + 100) != '\0') {
      uStack_48 = uStack_48 & 0xffffff00;
      iVar7 = FUN_0c95bf5c(param_1,8,&uStack_48);
      if ((iVar7 < 0) || ((int)(uStack_48 << 0x1e) < 0)) {
        uStack_4c = 0x1194;
        if (*(int *)(param_1 + 0x24) == 0) {
LAB_0c95cffa:
          uVar9 = 0x1194;
        }
        else {
          uVar9 = FUN_0ca28204(&uStack_48,0x2cbd3cb0,0x41);
          if ((int)uVar9 < 0) {
            FUN_0ca4ef40(3,0,0x2cceba6c,0x2cbd3cb0,uVar9);
            uVar16 = uVar9;
            goto LAB_0c95cffa;
          }
          uVar9 = FUN_0ca279bc(&uStack_48,0xe04,&uStack_4c);
          if ((int)uVar9 < 0) {
            FUN_0ca4ef40(3,0,0x2cceba94,0x2cbd3cb0,uVar9);
            FUN_0ca265b8(&uStack_48);
            uVar16 = uVar9;
            goto LAB_0c95cffa;
          }
          FUN_0ca265b8(&uStack_48);
          uVar9 = uStack_4c;
        }
        iVar8 = *(int *)(param_1 + 0x60);
        iVar7 = FUN_0c95bf5c(param_1,1,&uStack_48);
        if (-1 < iVar7) {
          iVar8 = iVar8 - uVar9;
          uVar13 = uStack_48 & 8;
          uVar14 = (uint)((uStack_48 & 8) == 0);
          iVar7 = iVar8;
          FUN_0ca4ef40(6,0,0x2ccebb1c,*(undefined4 *)(param_1 + 0x60),uVar9,iVar8,uVar14);
          uVar16 = uVar9;
          if ((*(int *)(*(int *)(param_1 + 0x24) + 0x74) <= iVar8) && (uVar13 != 0)) {
            FUN_0ca4ef40(6,0,0x2ccebb58,iVar8,uVar9,iVar7,uVar14);
            FUN_0c95c798(param_1);
            *(undefined2 *)(param_1 + 0x5c) = 0x101;
            *(undefined4 *)(param_1 + 0x44) = 4;
            FUN_0c9f2448(param_1,1);
            *(undefined1 *)(param_1 + 100) = 0;
            uVar16 = uVar9;
          }
        }
      }
    }
LAB_0c95ca4a:
    if ((*(char *)(param_1 + 0x5c) == '\0') || (uVar6 == 0)) {
LAB_0c95ca58:
      if (uVar15 == 0) {
LAB_0c95cde8:
        if (bVar4 != 0) goto LAB_0c95cc98;
        if (*(char *)(param_1 + 0x40) == '\0') goto LAB_0c95cdd0;
LAB_0c95cdf6:
        if (iVar5 != 0) goto LAB_0c95cdfe;
        uVar16 = 1;
        FUN_0ca4ef40(6,0,0x2ccebd10,0,1,0,1);
        *(undefined4 *)(param_1 + 0x44) = 6;
        FUN_0ca4ef40(6,0,0x2ccebd54);
        if (*(char *)(param_1 + 0x55) == '\0') goto LAB_0c95ca82;
        goto LAB_0c95ccaa;
      }
      if (*(char *)(param_1 + 0x40) == '\0') goto LAB_0c95cdd0;
LAB_0c95ca6a:
      uVar9 = (uint)*(byte *)(param_1 + 0x55);
      if ((uVar9 != 0) || (bVar2 == 0)) {
        if (iVar5 != 0) goto LAB_0c95ceda;
        uVar16 = (uint)(bVar1 == 0);
        FUN_0ca4ef40(6,0,0x2ccebd10,uVar15,uVar16,0,1);
        *(undefined4 *)(param_1 + 0x44) = 6;
        FUN_0ca4ef40(6,0,0x2ccebd54);
        goto LAB_0c95cca0;
      }
      if (iVar5 == 0) goto LAB_0c95ca82;
LAB_0c95ceda:
      iVar5 = *(int *)(param_1 + 0x44);
LAB_0c95ce0c:
      *(undefined4 *)(param_1 + 0x58) = 0;
      if ((iVar5 != 3) && (iVar5 != 6)) {
        iVar5 = 4;
        *(undefined4 *)(param_1 + 0x44) = 4;
      }
      FUN_0ca4ef40(6,0,0x2ccebc00,uVar6,uVar9,1,iVar5);
      uVar16 = uVar9;
    }
    else {
      if (*(char *)(param_1 + 0x40) == '\0') {
joined_r0x0c95cfe6:
        if (uVar15 != 0) goto LAB_0c95cdd0;
        goto LAB_0c95cde8;
      }
      if (*(char *)(param_1 + 0x5d) != '\0') {
        FUN_0ca4ef40(6,0,0x2ccebb94,*(char *)(param_1 + 0x5d),uVar16);
        *(undefined1 *)(param_1 + 0x5d) = 0;
        goto LAB_0c95ca58;
      }
      if (uVar15 != 0) goto LAB_0c95ca6a;
      if (bVar3 == 0) goto LAB_0c95cdf6;
LAB_0c95cc98:
      if (iVar5 == 0) goto LAB_0c95cca0;
      if (*(char *)(param_1 + 0x40) != '\0') {
LAB_0c95cdfe:
        iVar5 = *(int *)(param_1 + 0x44);
        if ((*(int *)(param_1 + 0x48) != 6) || (iVar5 != 4)) {
          uVar9 = (uint)*(byte *)(param_1 + 0x55);
          goto LAB_0c95ce0c;
        }
        FUN_0ca4ef40(6,0,0x2ccebbc8,6,uVar16);
        if (*(char *)(param_1 + 0x40) != '\0') {
          uVar9 = (uint)*(byte *)(param_1 + 0x55);
          goto LAB_0c95ceda;
        }
      }
    }
  }
  else {
    if (cVar11 == '\0') {
LAB_0c95ca3a:
      *(char *)(param_1 + 0x65) = cVar11;
      *(char *)(param_1 + 0x70) = cVar11;
      *(undefined4 *)(param_1 + 0x68) = 0;
      *(undefined4 *)(param_1 + 0x6c) = 0;
      goto LAB_0c95ca4a;
    }
    if (uVar6 == 0) {
      *(undefined4 *)(param_1 + 0x68) = 0;
      *(undefined4 *)(param_1 + 0x6c) = 0;
      *(undefined1 *)(param_1 + 0x65) = 0;
      *(undefined1 *)(param_1 + 0x70) = 0;
      goto LAB_0c95cb7a;
    }
    uVar9 = uVar16;
    if (*(int *)(param_1 + 0x24) != 0) {
      uVar9 = FUN_0ca28204(&uStack_48,0x2cbd3cb0,0x41);
      if ((int)uVar9 < 0) {
        FUN_0ca4ef40(3,0,0x2cceba6c,0x2cbd3cb0,uVar9);
        cVar11 = *(char *)(param_1 + 0x40);
        goto LAB_0c95ceee;
      }
      uVar9 = FUN_0ca279bc(&uStack_48,0xe07,&uStack_4c);
      if ((int)uVar9 < 0) {
        FUN_0ca4ef40(3,0,0x2cceba94,0x2cbd3cb0,uVar9);
        FUN_0ca265b8(&uStack_48);
        cVar11 = *(char *)(param_1 + 0x40);
        goto LAB_0c95ceee;
      }
      FUN_0ca265b8(&uStack_48);
      if (((*(int *)(param_1 + 0x44) != 5) && (*(int *)(param_1 + 0x44) != 3)) ||
         ((int)uStack_4c < 100)) {
        cVar11 = *(char *)(param_1 + 0x40);
        uVar9 = uVar16;
        goto LAB_0c95ceee;
      }
      FUN_0ca61c8c(&uStack_48);
      iVar7 = iStack_44 +
              ((((iStack_44 << 5 | uStack_48 >> 0x1b) - iStack_44) -
               (uint)(uStack_48 * 0x20 < uStack_48)) * 0x200 | uStack_48 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_48 * 0x3e00,uStack_48);
      uVar9 = iStack_40 / 1000;
      uVar13 = uStack_48 * 1000000 + uVar9;
      iVar7 = iStack_44 +
              (((iVar7 * 0x40 | uStack_48 * 0x3e01 >> 0x1a) - iVar7) -
              (uint)(uStack_48 * 0xf8040 < uStack_48 * 0x3e01)) +
              (uint)CARRY4(uStack_48 * 999999,uStack_48) +
              ((int)uVar9 >> 0x1f) + (uint)CARRY4(uStack_48 * 1000000,uVar9);
      if (*(char *)(param_1 + 0x65) != '\0') {
        uVar9 = *(uint *)(*(int *)(param_1 + 0x24) + 0x78);
        uVar14 = *(uint *)(*(int *)(param_1 + 0x24) + 0x7c);
        if ((uVar9 != 0 || uVar14 != 0) &&
           (uVar10 = (iVar7 - *(int *)(param_1 + 0x6c)) - (uint)(uVar13 < *(uint *)(param_1 + 0x68))
           , uVar14 < uVar10 ||
             uVar10 - uVar14 < (uint)(uVar9 <= uVar13 - *(uint *)(param_1 + 0x68)))) {
          FUN_0ca4ef40(6,0,0x2ccebae8);
          FUN_0c95c3f4(param_1,0);
          FUN_0c95c798(param_1);
          *(undefined1 *)(param_1 + 0x65) = 0;
          *(undefined1 *)(param_1 + 0x70) = 0;
          cVar11 = *(char *)(param_1 + 0x40);
          *(undefined4 *)(param_1 + 0x68) = 0;
          *(undefined4 *)(param_1 + 0x6c) = 0;
          *(undefined2 *)(param_1 + 0x5c) = 0x101;
          goto joined_r0x0c95cdc6;
        }
        cVar11 = *(char *)(param_1 + 0x40);
        goto joined_r0x0c95cfb6;
      }
      *(uint *)(param_1 + 0x68) = uVar13;
      *(int *)(param_1 + 0x6c) = iVar7;
      *(undefined1 *)(param_1 + 0x65) = 1;
      FUN_0ca4ef40(6,0,0x2ccebabc);
      cVar11 = *(char *)(param_1 + 0x40);
joined_r0x0c95cdc6:
      if (cVar11 != '\0') goto LAB_0c95cb7a;
      goto joined_r0x0c95cfe6;
    }
LAB_0c95ceee:
    *(undefined1 *)(param_1 + 0x65) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    uVar16 = uVar9;
joined_r0x0c95cfb6:
    if (cVar11 != '\0') goto LAB_0c95cb7a;
    if (uVar15 == 0) goto LAB_0c95cde8;
LAB_0c95cdd0:
    if (iVar5 == 0) {
LAB_0c95cca0:
      if (*(char *)(param_1 + 0x55) != '\0') {
LAB_0c95ccaa:
        if (*(int *)(param_1 + 0x58) < 0xb) {
          iVar5 = *(int *)(param_1 + 0x58) + 1;
          *(int *)(param_1 + 0x58) = iVar5;
          FUN_0ca4ef40(3,0,0x2ccebc34,iVar5,uVar16);
        }
      }
    }
  }
LAB_0c95ca82:
  if (*(char *)(param_1 + 0x5c) == '\0') {
    *(undefined4 *)(param_1 + 0x44) = 5;
    if (*(char *)(param_1 + 0x5d) != '\0') {
      FUN_0ca4ef40(6,0,0x2ccebc84,*(char *)(param_1 + 0x5d),uVar16);
      *(undefined1 *)(param_1 + 0x5d) = 0;
      goto LAB_0c95ce42;
    }
    iVar7 = 5;
    iVar5 = *(int *)(param_1 + 0x48) + -5;
    if (iVar5 != 0) {
      iVar5 = 1;
    }
    *(undefined1 *)(param_1 + 0x128) = 5;
    *(char *)(param_1 + 0x131) = (char)iVar5;
  }
  else {
LAB_0c95ce42:
    iVar7 = *(int *)(param_1 + 0x44);
    iVar5 = *(int *)(param_1 + 0x48) - iVar7;
    if (iVar5 != 0) {
      iVar5 = 1;
    }
    *(char *)(param_1 + 0x128) = (char)iVar7;
    *(char *)(param_1 + 0x131) = (char)iVar5;
    if (iVar7 - 3U < 2) {
      iVar8 = *(int *)(param_1 + 0x50);
      if (iVar8 != *(int *)(param_1 + 0x4c)) {
LAB_0c95ce64:
        uVar12 = 1;
        *(int *)(param_1 + 0x4c) = iVar8;
        *(int *)(param_1 + 300) = iVar8;
        *(undefined1 *)(param_1 + 0x130) = 1;
        goto LAB_0c95cab6;
      }
    }
    else if ((iVar7 == 6) && (iVar8 = *(int *)(param_1 + 0x50), *(int *)(param_1 + 0x4c) != iVar8))
    goto LAB_0c95ce64;
  }
  *(undefined1 *)(param_1 + 0x130) = 0;
  if (iVar5 == 0) {
    return;
  }
  uVar12 = 0;
LAB_0c95cab6:
  FUN_0ca4ef40(6,0,0x2ccebcbc,iVar7,uVar12);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x44);
  FUN_0c9f2448(param_1,1);
  FUN_0c92a4c4(0x2ccea620,param_1 + 0x128,0xc);
  return;
}


