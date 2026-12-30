// FUN_0c20c3ec @ 0xc20c3ec  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c20c3ec(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar5;
  int *piStack00000000;
  
code_r0x0c20c3ec:
  piStack00000000 = (int *)unaff_r7[7];
LAB_0c20c208:
  FUN_0c1b724c();
  if (unaff_r4[4] == 0x7d) {
LAB_0c20c236:
    iVar1 = unaff_r7[2];
    iVar5 = *unaff_r7;
    FUN_0c1b3f50();
    if (unaff_r7[0x20] != 0) {
      FUN_0c1b3f50();
    }
    iVar2 = FUN_0c20305c();
    if (iVar2 != 0) {
      return -1;
    }
    if ((unaff_r4[4] == 0x3d) && (unaff_r7[0x21] != 0)) {
      FUN_0c1d0f88();
      iVar1 = FUN_0c20305c();
      if (iVar1 != 0) {
        return -1;
      }
      FUN_0c1b58cc();
      if (unaff_r7[4] != 0) {
        FUN_0c1b3f50();
      }
      iVar1 = FUN_0c20ae9c();
      if (iVar1 != 0) {
        return -1;
      }
      FUN_0c1d12ac();
      FUN_0c1b58cc();
      iVar1 = unaff_r7[0x21];
    }
    else {
      if (unaff_r7[4] == 0) {
        FUN_0c202220();
        return -1;
      }
      func_0x0c4c8980(*(int *)(unaff_r4[0x10] + 0x100) + iVar1,0xb1,unaff_r7[3] - iVar1);
      iVar1 = 0;
      *(int *)(*(int *)(unaff_r4[0x10] + 0x124) + iVar5) =
           *(int *)(*(int *)(unaff_r4[0x10] + 0x124) + iVar5) + -1;
    }
    return iVar1;
  }
  if (unaff_r4[4] == 0x2c) {
    iVar1 = FUN_0c20305c();
  }
  else {
    iVar1 = FUN_0c202220();
  }
  if (iVar1 != 0) {
    return -1;
  }
  while( true ) {
    if (unaff_r4[4] == 0x7d) goto LAB_0c20c236;
    if (unaff_r4[4] == -0x5b) {
      if (unaff_r8 == 0) {
        FUN_0c1cfd50(*unaff_r4,0x2cb3ca14);
        return -1;
      }
      iVar1 = FUN_0c20305c();
      if (iVar1 != 0) {
        return -1;
      }
      if (unaff_r5 == 0) {
        iVar1 = FUN_0c208a38();
        if (iVar1 != 0) {
          return -1;
        }
        piStack00000000 = unaff_r7 + 7;
        iVar1 = FUN_0c20418c();
        if (iVar1 != 0) {
          return -1;
        }
      }
      else {
        iVar1 = FUN_0c205508();
        unaff_r7[9] = iVar1;
        if (iVar1 == 0) {
          return -1;
        }
        unaff_r7[10] = 0xb6;
        unaff_r7[7] = -1;
        iVar1 = unaff_r4[0x10];
        unaff_r7[8] = 0;
        unaff_r7[0xb] = *(int *)(iVar1 + 0xbc);
      }
      if (unaff_r4[4] != 0x7d) {
        FUN_0c202220();
        iVar5 = *unaff_r4;
        iVar1 = unaff_r7[9];
        goto LAB_0c20cc6a;
      }
      iVar1 = unaff_r4[0x10];
      iVar5 = iVar1 + 0x100;
      if (*(int *)(iVar1 + 0x11c) != unaff_r4[1]) {
        FUN_0c21a21c(iVar5,0xc0);
        unaff_r7[0xe] = unaff_r4[1];
        FUN_0c21a158(iVar5,unaff_r7 + 0xe,4);
        *(int *)(iVar1 + 0x11c) = unaff_r4[1];
      }
      *(undefined4 *)(iVar1 + 0x118) = *(undefined4 *)(iVar1 + 0x104);
      FUN_0c21a21c(iVar5,0xb);
      iVar1 = unaff_r4[0x10];
      iVar5 = iVar1 + 0x100;
      if (*(int *)(iVar1 + 0x11c) != unaff_r4[1]) {
        FUN_0c21a21c(iVar5,0xc0);
        unaff_r7[0xe] = unaff_r4[1];
        FUN_0c21a158(iVar5,unaff_r7 + 0xe,4);
        *(int *)(iVar1 + 0x11c) = unaff_r4[1];
      }
      *(undefined4 *)(iVar1 + 0x118) = *(undefined4 *)(iVar1 + 0x104);
      FUN_0c21a21c(iVar5,0x53);
      FUN_0c21a21c(unaff_r4[0x10] + 0x100,((unaff_r7[8] + 2) * 0x20 | (unaff_r7[8] + 1) * 4) & 0xfc);
      goto LAB_0c20c1e8;
    }
    piStack00000000 = (int *)0x0;
    iVar1 = FUN_0c20b810();
    if (iVar1 < 0) {
      return -1;
    }
    unaff_r7[10] = 0xb6;
    iVar5 = unaff_r4[0x10];
    unaff_r7[7] = -1;
    iVar2 = *(int *)(iVar5 + 0xbc);
    unaff_r7[8] = 0;
    unaff_r7[9] = 0;
    unaff_r7[0xb] = iVar2;
    if (iVar1 != 0) {
      if (unaff_r9 == 0) goto LAB_0c20c36c;
      if (*(int *)(iVar5 + 0x88) < 1) goto LAB_0c20ca80;
      iVar1 = 0;
      goto LAB_0c20c6de;
    }
    iVar1 = FUN_0c20305c();
    if (iVar1 != 0) goto LAB_0c20cc60;
    if (((unaff_r4[4] & 0xffffffdfU) != 0x5b) ||
       ((uVar3 = FUN_0c203e7c(), uVar3 != 0x2c && ((uVar3 & 0xffffffbf) != 0x3d)))) break;
    if (unaff_r7[0xd] == 0) {
      if (unaff_r8 != 0) {
        FUN_0c1b3f50();
        FUN_0c1b3f50();
        FUN_0c1b3f50();
        FUN_0c1b3f50();
        FUN_0c1b3f50();
      }
      FUN_0c1b3f50();
    }
    else {
      if (unaff_r8 != 0) {
        FUN_0c1b3f50();
        FUN_0c1b3f50();
        FUN_0c1b3f50();
        FUN_0c1b5770();
        FUN_0c1b3f50();
      }
      FUN_0c1b3f50();
      iVar1 = unaff_r4[0x10];
      unaff_r7[0xe] = unaff_r7[0xd];
      FUN_0c21a158(iVar1 + 0x100,unaff_r7 + 0xe,4);
    }
    piStack00000000 = (int *)0xffffffff;
    iVar1 = FUN_0c20bf70();
    if (iVar1 < 0) {
      return -1;
    }
    if (unaff_r4[4] == 0x7d) goto LAB_0c20c236;
    iVar1 = FUN_0c2051a0();
    if (iVar1 != 0) {
      return -1;
    }
  }
  if (unaff_r7[0xd] == 0) {
    FUN_0c1b3f50();
    if (unaff_r8 != 0) {
      FUN_0c1b3f50();
      FUN_0c1b3f50();
      FUN_0c1b3f50();
      FUN_0c1b3f50();
    }
    FUN_0c1b3f50();
  }
  else {
    if (unaff_r8 != 0) {
      FUN_0c1b3f50();
      FUN_0c1b3f50();
      FUN_0c1b3f50();
      FUN_0c1b5770();
      FUN_0c1b3f50();
    }
    FUN_0c1b3f50();
  }
  if (unaff_r5 == 0) {
    iVar1 = FUN_0c208a38();
    if (iVar1 != 0) goto LAB_0c20cc60;
    goto LAB_0c20c548;
  }
  iVar1 = FUN_0c205508();
  unaff_r7[9] = iVar1;
  if (iVar1 == 0) goto LAB_0c20cc60;
  if (unaff_r7[0xd] != 0) goto LAB_0c20c5a0;
  FUN_0c1b3f50();
  goto LAB_0c20c3ca;
  while (*(int *)(iVar5 + 0x88) != iVar1) {
LAB_0c20c6de:
    iVar2 = iVar1 * 0x10;
    iVar1 = iVar1 + 1;
    if (unaff_r7[0xd] == *(int *)(*(int *)(iVar5 + 0x80) + iVar2)) goto LAB_0c20c6e8;
  }
LAB_0c20ca80:
  if (0 < *(int *)(iVar5 + 0x7c)) {
    iVar1 = 0;
    do {
      iVar2 = iVar1 * 0x10;
      iVar1 = iVar1 + 1;
      if (unaff_r7[0xd] == *(int *)(*(int *)(iVar5 + 0x74) + iVar2)) goto LAB_0c20c6e8;
    } while (*(int *)(iVar5 + 0x7c) != iVar1);
  }
LAB_0c20c36c:
  if (((int)((uint)*(byte *)(iVar5 + 0x6e) << 0x1f) < 0) &&
     ((unaff_r7[0xd] == 0x3c || (unaff_r7[0xd] == 0x4f)))) {
    FUN_0c202220();
LAB_0c20cc60:
    iVar5 = *unaff_r4;
    if (unaff_r7[0xd] < 0xd4) goto FUN_0c20cc68;
    FUN_0c1b64b4(*(undefined4 *)(iVar5 + 0x10));
    goto LAB_0c20cd28;
  }
  if (unaff_r8 != 0) {
    FUN_0c1b3f50();
    FUN_0c1b3f50();
    FUN_0c1b3f50();
    FUN_0c1b5770();
    FUN_0c1b3f50();
  }
  if ((unaff_r5 != 0) && (unaff_r5 != -0x4f)) {
    iVar1 = unaff_r7[0xd];
    if (0xd3 < iVar1) {
      piVar4 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar1 * 4);
      *piVar4 = *piVar4 + 1;
    }
    unaff_r7[9] = iVar1;
    FUN_0c1b3f50();
    iVar1 = unaff_r4[0x10];
    unaff_r7[0xe] = unaff_r7[0xd];
    FUN_0c21a158(iVar1 + 0x100,unaff_r7 + 0xe,4);
    goto LAB_0c20c3ca;
  }
  FUN_0c1b3f50();
  FUN_0c1b3f50();
  FUN_0c1b5770();
  iVar1 = unaff_r4[0x10];
  *(short *)(unaff_r7 + 0xe) = (short)*(undefined4 *)(iVar1 + 0xbc);
  FUN_0c21a158(iVar1 + 0x100,unaff_r7 + 0xe,2);
LAB_0c20c548:
  piStack00000000 = unaff_r7 + 7;
  iVar1 = FUN_0c20418c();
  if (iVar1 != 0) goto LAB_0c20cc60;
  iVar1 = unaff_r7[8];
  if (unaff_r7[0xd] == 0) {
    if (iVar1 == 2) {
      FUN_0c1b3f50();
      iVar1 = unaff_r7[0xd];
    }
    else {
      if (iVar1 == 3) {
        FUN_0c1b3f50();
        FUN_0c1b3f50();
        iVar1 = unaff_r7[0xd];
        goto joined_r0x0c20c75c;
      }
      if (iVar1 != 1) goto LAB_0c20c6b8;
      FUN_0c1b3f50();
      iVar1 = unaff_r7[0xd];
    }
joined_r0x0c20cd06:
    if (iVar1 != 0) goto LAB_0c20c5a0;
LAB_0c20c6b8:
    FUN_0c1b3f50();
  }
  else {
    if (iVar1 == 2) {
      FUN_0c1b3f50();
      iVar1 = unaff_r7[0xd];
joined_r0x0c20c75c:
      if (iVar1 == 0) goto LAB_0c20c6b8;
    }
    else {
      if (iVar1 == 3) {
        FUN_0c1b3f50();
        iVar1 = unaff_r7[0xd];
        goto joined_r0x0c20cd06;
      }
      if (iVar1 == 1) {
        FUN_0c1b3f50();
        iVar1 = unaff_r7[0xd];
        goto joined_r0x0c20c75c;
      }
    }
LAB_0c20c5a0:
    FUN_0c1b3f50();
    iVar1 = unaff_r4[0x10];
    unaff_r7[0xe] = unaff_r7[0xd];
    FUN_0c21a158(iVar1 + 0x100,unaff_r7 + 0xe,4);
  }
LAB_0c20c1e8:
  if (unaff_r5 == 0) {
    if (unaff_r4[4] == 0x3d) goto LAB_0c20c466;
    piStack00000000 = (int *)unaff_r7[7];
    goto LAB_0c20c208;
  }
LAB_0c20c3ca:
  iVar1 = FUN_0c204b6c();
  if (iVar1 != 0) goto LAB_0c20cd28;
  iVar1 = unaff_r4[4];
  unaff_r7[0xb] = *(int *)(unaff_r4[0x10] + 0xbc);
  if (iVar1 != 0x3d) goto code_r0x0c20c3ec;
LAB_0c20c466:
  FUN_0c1b3f50();
  FUN_0c1b3f50();
  FUN_0c1b3f50();
  FUN_0c1d0f88();
  iVar1 = FUN_0c20305c();
  if (iVar1 != 0) goto LAB_0c20cd28;
  FUN_0c1b3f50();
  iVar1 = FUN_0c20ae9c();
  if (iVar1 != 0) {
LAB_0c20cd28:
    iVar5 = *unaff_r4;
FUN_0c20cc68:
    iVar1 = unaff_r7[9];
LAB_0c20cc6a:
    if (0xd3 < iVar1) {
      FUN_0c1b64b4(*(undefined4 *)(iVar5 + 0x10),iVar1);
    }
    return -1;
  }
  if ((unaff_r7[10] == 0xb6) || (unaff_r7[10] == 0x3c)) {
    FUN_0c1b7140();
  }
  FUN_0c1b58cc();
  goto code_r0x0c20c3ec;
LAB_0c20c6e8:
  iVar1 = FUN_0c202220();
  if (iVar1 != 0) goto LAB_0c20cc60;
  iVar5 = unaff_r4[0x10];
  goto LAB_0c20c36c;
}


