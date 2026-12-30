// FUN_0c20c334 @ 0xc20c334  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c20c334(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int *piStack00000000;
  
  while( true ) {
    piStack00000000 = unaff_r6;
    piVar2 = (int *)FUN_0c20b810();
    if ((int)piVar2 < (int)unaff_r6) {
      return -1;
    }
    unaff_r7[10] = 0xb6;
    iVar4 = unaff_r4[0x10];
    unaff_r7[7] = -1;
    iVar5 = *(int *)(iVar4 + 0xbc);
    unaff_r7[8] = (int)unaff_r6;
    unaff_r7[9] = (int)unaff_r6;
    unaff_r7[0xb] = iVar5;
    if (piVar2 != unaff_r6) {
      if (unaff_r9 == 0) goto LAB_0c20c36c;
      if ((int)*(int **)(iVar4 + 0x88) < 1) goto LAB_0c20ca80;
      goto LAB_0c20c6de;
    }
    iVar4 = FUN_0c20305c();
    if (iVar4 != 0) goto LAB_0c20cc60;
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
      iVar4 = unaff_r4[0x10];
      unaff_r7[0xe] = unaff_r7[0xd];
      FUN_0c21a158(iVar4 + 0x100,unaff_r7 + 0xe,4);
    }
    piStack00000000 = (int *)0xffffffff;
    iVar4 = FUN_0c20bf70();
    if (iVar4 < 0) {
      return -1;
    }
    if (unaff_r4[4] == 0x7d) {
LAB_0c20c236:
      iVar4 = unaff_r7[2];
      iVar5 = *unaff_r7;
      FUN_0c1b3f50();
      if (unaff_r7[0x20] != 0) {
        FUN_0c1b3f50();
      }
      iVar1 = FUN_0c20305c();
      if (iVar1 != 0) {
        return -1;
      }
      if ((unaff_r4[4] == 0x3d) && (unaff_r7[0x21] != 0)) {
        FUN_0c1d0f88();
        iVar4 = FUN_0c20305c();
        if (iVar4 != 0) {
          return -1;
        }
        FUN_0c1b58cc();
        if (unaff_r7[4] != 0) {
          FUN_0c1b3f50();
        }
        iVar4 = FUN_0c20ae9c();
        if (iVar4 != 0) {
          return -1;
        }
        FUN_0c1d12ac();
        FUN_0c1b58cc();
        iVar4 = unaff_r7[0x21];
      }
      else {
        if (unaff_r7[4] == 0) {
          FUN_0c202220();
          return -1;
        }
        func_0x0c4c8980(*(int *)(unaff_r4[0x10] + 0x100) + iVar4,0xb1,unaff_r7[3] - iVar4);
        iVar4 = 0;
        *(int *)(*(int *)(unaff_r4[0x10] + 0x124) + iVar5) =
             *(int *)(*(int *)(unaff_r4[0x10] + 0x124) + iVar5) + -1;
      }
      return iVar4;
    }
    iVar4 = FUN_0c2051a0();
    while( true ) {
      if (iVar4 != 0) {
        return -1;
      }
      if (unaff_r4[4] == 0x7d) goto LAB_0c20c236;
      if (unaff_r4[4] != -0x5b) break;
      if (unaff_r8 == 0) {
        FUN_0c1cfd50(*unaff_r4,0x2cb3ca14);
        return -1;
      }
      iVar4 = FUN_0c20305c();
      if (iVar4 != 0) {
        return -1;
      }
      if (unaff_r5 == 0) {
        iVar4 = FUN_0c208a38();
        if (iVar4 != 0) {
          return -1;
        }
        piStack00000000 = unaff_r7 + 7;
        iVar4 = FUN_0c20418c();
        if (iVar4 != 0) {
          return -1;
        }
      }
      else {
        iVar4 = FUN_0c205508();
        unaff_r7[9] = iVar4;
        if (iVar4 == 0) {
          return -1;
        }
        unaff_r7[10] = 0xb6;
        unaff_r7[7] = -1;
        iVar4 = unaff_r4[0x10];
        unaff_r7[8] = 0;
        unaff_r7[0xb] = *(int *)(iVar4 + 0xbc);
      }
      if (unaff_r4[4] != 0x7d) {
        FUN_0c202220();
        iVar4 = *unaff_r4;
        iVar5 = unaff_r7[9];
        goto LAB_0c20cc6a;
      }
      iVar4 = unaff_r4[0x10];
      iVar5 = iVar4 + 0x100;
      if (*(int *)(iVar4 + 0x11c) != unaff_r4[1]) {
        FUN_0c21a21c(iVar5,0xc0);
        unaff_r7[0xe] = unaff_r4[1];
        FUN_0c21a158(iVar5,unaff_r7 + 0xe,4);
        *(int *)(iVar4 + 0x11c) = unaff_r4[1];
      }
      *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
      FUN_0c21a21c(iVar5,0xb);
      iVar4 = unaff_r4[0x10];
      iVar5 = iVar4 + 0x100;
      if (*(int *)(iVar4 + 0x11c) != unaff_r4[1]) {
        FUN_0c21a21c(iVar5,0xc0);
        unaff_r7[0xe] = unaff_r4[1];
        FUN_0c21a158(iVar5,unaff_r7 + 0xe,4);
        *(int *)(iVar4 + 0x11c) = unaff_r4[1];
      }
      *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
      FUN_0c21a21c(iVar5,0x53);
      FUN_0c21a21c(unaff_r4[0x10] + 0x100,((unaff_r7[8] + 2) * 0x20 | (unaff_r7[8] + 1) * 4) & 0xfc);
LAB_0c20c1e8:
      if (unaff_r5 == 0) {
        if (unaff_r4[4] == 0x3d) {
LAB_0c20c466:
          FUN_0c1b3f50();
          FUN_0c1b3f50();
          FUN_0c1b3f50();
          FUN_0c1d0f88();
          iVar4 = FUN_0c20305c();
          if (iVar4 == 0) {
            FUN_0c1b3f50();
            iVar4 = FUN_0c20ae9c();
            if (iVar4 == 0) {
              if ((unaff_r7[10] == 0xb6) || (unaff_r7[10] == 0x3c)) {
                FUN_0c1b7140();
              }
              FUN_0c1b58cc();
              goto LAB_0c20c3e8;
            }
          }
          goto LAB_0c20cd28;
        }
        piStack00000000 = (int *)unaff_r7[7];
      }
      else {
LAB_0c20c3ca:
        iVar4 = FUN_0c204b6c();
        if (iVar4 != 0) goto LAB_0c20cd28;
        iVar4 = unaff_r4[4];
        unaff_r7[0xb] = *(int *)(unaff_r4[0x10] + 0xbc);
        if (iVar4 == 0x3d) goto LAB_0c20c466;
LAB_0c20c3e8:
        piStack00000000 = (int *)unaff_r7[7];
      }
      FUN_0c1b724c();
      if (unaff_r4[4] == 0x7d) goto LAB_0c20c236;
      if (unaff_r4[4] == 0x2c) {
        iVar4 = FUN_0c20305c();
      }
      else {
        iVar4 = FUN_0c202220();
      }
    }
    unaff_r6 = (int *)0x0;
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
  if (unaff_r5 != 0) {
    iVar4 = FUN_0c205508();
    unaff_r7[9] = iVar4;
    if (iVar4 == 0) goto LAB_0c20cc60;
    if (unaff_r7[0xd] == 0) {
      FUN_0c1b3f50();
      goto LAB_0c20c3ca;
    }
    goto LAB_0c20c5a0;
  }
  iVar4 = FUN_0c208a38();
  if (iVar4 != 0) goto LAB_0c20cc60;
  goto LAB_0c20c548;
  while (*(int **)(iVar4 + 0x88) != unaff_r6) {
LAB_0c20c6de:
    iVar5 = (int)unaff_r6 * 0x10;
    unaff_r6 = (int *)((int)unaff_r6 + 1);
    if (unaff_r7[0xd] == *(int *)(*(int *)(iVar4 + 0x80) + iVar5)) goto LAB_0c20c6e8;
  }
LAB_0c20ca80:
  if (0 < *(int *)(iVar4 + 0x7c)) {
    iVar5 = 0;
    do {
      iVar1 = iVar5 * 0x10;
      iVar5 = iVar5 + 1;
      if (unaff_r7[0xd] == *(int *)(*(int *)(iVar4 + 0x74) + iVar1)) goto LAB_0c20c6e8;
    } while (*(int *)(iVar4 + 0x7c) != iVar5);
  }
LAB_0c20c36c:
  if (((int)((uint)*(byte *)(iVar4 + 0x6e) << 0x1f) < 0) &&
     ((unaff_r7[0xd] == 0x3c || (unaff_r7[0xd] == 0x4f)))) {
    FUN_0c202220();
LAB_0c20cc60:
    iVar4 = *unaff_r4;
    if (0xd3 < unaff_r7[0xd]) {
      FUN_0c1b64b4(*(undefined4 *)(iVar4 + 0x10));
LAB_0c20cd28:
      iVar4 = *unaff_r4;
    }
    iVar5 = unaff_r7[9];
LAB_0c20cc6a:
    if (0xd3 < iVar5) {
      FUN_0c1b64b4(*(undefined4 *)(iVar4 + 0x10),iVar5);
    }
    return -1;
  }
  if (unaff_r8 != 0) {
    FUN_0c1b3f50();
    FUN_0c1b3f50();
    FUN_0c1b3f50();
    FUN_0c1b5770();
    FUN_0c1b3f50();
  }
  if ((unaff_r5 != 0) && (unaff_r5 != -0x4f)) {
    iVar4 = unaff_r7[0xd];
    if (0xd3 < iVar4) {
      piVar2 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar4 * 4);
      *piVar2 = *piVar2 + 1;
    }
    unaff_r7[9] = iVar4;
    FUN_0c1b3f50();
    iVar4 = unaff_r4[0x10];
    unaff_r7[0xe] = unaff_r7[0xd];
    FUN_0c21a158(iVar4 + 0x100,unaff_r7 + 0xe,4);
    goto LAB_0c20c3ca;
  }
  FUN_0c1b3f50();
  FUN_0c1b3f50();
  FUN_0c1b5770();
  iVar4 = unaff_r4[0x10];
  *(short *)(unaff_r7 + 0xe) = (short)*(undefined4 *)(iVar4 + 0xbc);
  FUN_0c21a158(iVar4 + 0x100,unaff_r7 + 0xe,2);
LAB_0c20c548:
  piStack00000000 = unaff_r7 + 7;
  iVar4 = FUN_0c20418c();
  if (iVar4 != 0) goto LAB_0c20cc60;
  iVar4 = unaff_r7[8];
  if (unaff_r7[0xd] == 0) {
    if (iVar4 == 2) {
      FUN_0c1b3f50();
      iVar4 = unaff_r7[0xd];
    }
    else if (iVar4 == 3) {
      FUN_0c1b3f50();
      FUN_0c1b3f50();
      iVar4 = unaff_r7[0xd];
    }
    else {
      if (iVar4 != 1) goto LAB_0c20c6b8;
      FUN_0c1b3f50();
      iVar4 = unaff_r7[0xd];
    }
  }
  else if (iVar4 == 2) {
    FUN_0c1b3f50();
    iVar4 = unaff_r7[0xd];
  }
  else if (iVar4 == 3) {
    FUN_0c1b3f50();
    iVar4 = unaff_r7[0xd];
  }
  else {
    if (iVar4 != 1) goto LAB_0c20c5a0;
    FUN_0c1b3f50();
    iVar4 = unaff_r7[0xd];
  }
  if (iVar4 == 0) {
LAB_0c20c6b8:
    FUN_0c1b3f50();
    goto LAB_0c20c1e8;
  }
LAB_0c20c5a0:
  FUN_0c1b3f50();
  iVar4 = unaff_r4[0x10];
  unaff_r7[0xe] = unaff_r7[0xd];
  FUN_0c21a158(iVar4 + 0x100,unaff_r7 + 0xe,4);
  goto LAB_0c20c1e8;
LAB_0c20c6e8:
  iVar4 = FUN_0c202220();
  if (iVar4 != 0) goto LAB_0c20cc60;
  iVar4 = unaff_r4[0x10];
  goto LAB_0c20c36c;
}


