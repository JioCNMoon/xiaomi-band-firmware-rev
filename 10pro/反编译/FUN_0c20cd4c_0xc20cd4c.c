// FUN_0c20cd4c @ 0xc20cd4c  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c20cd4c(void)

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
  
LAB_0c20cc8a:
  FUN_0c1b3f50();
LAB_0c20c4f4:
  if (unaff_r5 == 0) {
    iVar2 = FUN_0c208a38();
    if (iVar2 == 0) goto LAB_0c20c548;
  }
  else {
    iVar2 = FUN_0c205508();
    unaff_r7[9] = iVar2;
    if (iVar2 != 0) {
      if (unaff_r7[0xd] != 0) goto LAB_0c20c5a0;
      FUN_0c1b3f50();
LAB_0c20c3ca:
      iVar2 = FUN_0c204b6c();
      if (iVar2 == 0) {
        iVar2 = unaff_r4[4];
        unaff_r7[0xb] = *(int *)(unaff_r4[0x10] + 0xbc);
joined_r0x0c20c3e6:
        if (iVar2 == 0x3d) {
          FUN_0c1b3f50();
          FUN_0c1b3f50();
          FUN_0c1b3f50();
          FUN_0c1d0f88();
          iVar2 = FUN_0c20305c();
          if (iVar2 != 0) goto LAB_0c20cd28;
          FUN_0c1b3f50();
          iVar2 = FUN_0c20ae9c();
          if (iVar2 != 0) goto LAB_0c20cd28;
          if ((unaff_r7[10] == 0xb6) || (unaff_r7[10] == 0x3c)) {
            FUN_0c1b7140();
          }
          FUN_0c1b58cc();
        }
        FUN_0c1b724c();
        if (unaff_r4[4] == 0x7d) {
LAB_0c20c236:
          iVar2 = unaff_r7[2];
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
            iVar2 = FUN_0c20305c();
            if (iVar2 != 0) {
              return -1;
            }
            FUN_0c1b58cc();
            if (unaff_r7[4] != 0) {
              FUN_0c1b3f50();
            }
            iVar2 = FUN_0c20ae9c();
            if (iVar2 != 0) {
              return -1;
            }
            FUN_0c1d12ac();
            FUN_0c1b58cc();
            iVar2 = unaff_r7[0x21];
          }
          else {
            if (unaff_r7[4] == 0) {
              FUN_0c202220();
              return -1;
            }
            func_0x0c4c8980(*(int *)(unaff_r4[0x10] + 0x100) + iVar2,0xb1,unaff_r7[3] - iVar2);
            iVar2 = 0;
            *(int *)(*(int *)(unaff_r4[0x10] + 0x124) + iVar5) =
                 *(int *)(*(int *)(unaff_r4[0x10] + 0x124) + iVar5) + -1;
          }
          return iVar2;
        }
        if (unaff_r4[4] == 0x2c) {
          iVar2 = FUN_0c20305c();
        }
        else {
          iVar2 = FUN_0c202220();
        }
        if (iVar2 != 0) {
          return -1;
        }
        while( true ) {
          if (unaff_r4[4] == 0x7d) goto LAB_0c20c236;
          if (unaff_r4[4] == -0x5b) {
            if (unaff_r8 == 0) {
              FUN_0c1cfd50(*unaff_r4,0x2cb3ca14);
              return -1;
            }
            iVar2 = FUN_0c20305c();
            if (iVar2 != 0) {
              return -1;
            }
            if (unaff_r5 == 0) {
              iVar2 = FUN_0c208a38();
              if (iVar2 != 0) {
                return -1;
              }
              iVar2 = FUN_0c20418c();
              if (iVar2 != 0) {
                return -1;
              }
            }
            else {
              iVar2 = FUN_0c205508();
              unaff_r7[9] = iVar2;
              if (iVar2 == 0) {
                return -1;
              }
              unaff_r7[10] = 0xb6;
              unaff_r7[7] = -1;
              iVar2 = unaff_r4[0x10];
              unaff_r7[8] = 0;
              unaff_r7[0xb] = *(int *)(iVar2 + 0xbc);
            }
            if (unaff_r4[4] != 0x7d) {
              FUN_0c202220();
              iVar5 = *unaff_r4;
              iVar2 = unaff_r7[9];
              goto LAB_0c20cc6a;
            }
            iVar2 = unaff_r4[0x10];
            iVar5 = iVar2 + 0x100;
            if (*(int *)(iVar2 + 0x11c) != unaff_r4[1]) {
              FUN_0c21a21c(iVar5,0xc0);
              unaff_r7[0xe] = unaff_r4[1];
              FUN_0c21a158(iVar5,unaff_r7 + 0xe,4);
              *(int *)(iVar2 + 0x11c) = unaff_r4[1];
            }
            *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
            FUN_0c21a21c(iVar5,0xb);
            iVar2 = unaff_r4[0x10];
            iVar5 = iVar2 + 0x100;
            if (*(int *)(iVar2 + 0x11c) != unaff_r4[1]) {
              FUN_0c21a21c(iVar5,0xc0);
              unaff_r7[0xe] = unaff_r4[1];
              FUN_0c21a158(iVar5,unaff_r7 + 0xe,4);
              *(int *)(iVar2 + 0x11c) = unaff_r4[1];
            }
            *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
            FUN_0c21a21c(iVar5,0x53);
            FUN_0c21a21c(unaff_r4[0x10] + 0x100,((unaff_r7[8] + 2) * 0x20 | (unaff_r7[8] + 1) * 4) & 0xfc);
            goto LAB_0c20c1e8;
          }
          iVar2 = FUN_0c20b810();
          if (iVar2 < 0) {
            return -1;
          }
          unaff_r7[10] = 0xb6;
          iVar5 = unaff_r4[0x10];
          unaff_r7[7] = -1;
          iVar1 = *(int *)(iVar5 + 0xbc);
          unaff_r7[8] = 0;
          unaff_r7[9] = 0;
          unaff_r7[0xb] = iVar1;
          if (iVar2 != 0) break;
          iVar2 = FUN_0c20305c();
          if (iVar2 != 0) goto LAB_0c20cc60;
          if (((unaff_r4[4] & 0xffffffdfU) != 0x5b) ||
             ((uVar3 = FUN_0c203e7c(), uVar3 != 0x2c && ((uVar3 & 0xffffffbf) != 0x3d)))) {
            if (unaff_r7[0xd] == 0) {
              FUN_0c1b3f50();
              if (unaff_r8 != 0) {
                FUN_0c1b3f50();
                FUN_0c1b3f50();
                FUN_0c1b3f50();
                FUN_0c1b3f50();
              }
              goto LAB_0c20cc8a;
            }
            if (unaff_r8 != 0) {
              FUN_0c1b3f50();
              FUN_0c1b3f50();
              FUN_0c1b3f50();
              FUN_0c1b5770();
              FUN_0c1b3f50();
            }
            FUN_0c1b3f50();
            goto LAB_0c20c4f4;
          }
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
            iVar2 = unaff_r4[0x10];
            unaff_r7[0xe] = unaff_r7[0xd];
            FUN_0c21a158(iVar2 + 0x100,unaff_r7 + 0xe,4);
          }
          iVar2 = FUN_0c20bf70();
          if (iVar2 < 0) {
            return -1;
          }
          if (unaff_r4[4] == 0x7d) goto LAB_0c20c236;
          iVar2 = FUN_0c2051a0();
          if (iVar2 != 0) {
            return -1;
          }
        }
        if (unaff_r9 != 0) {
          if (0 < *(int *)(iVar5 + 0x88)) {
            iVar2 = 0;
            do {
              iVar1 = iVar2 * 0x10;
              iVar2 = iVar2 + 1;
              if (unaff_r7[0xd] == *(int *)(*(int *)(iVar5 + 0x80) + iVar1)) goto LAB_0c20c6e8;
            } while (*(int *)(iVar5 + 0x88) != iVar2);
          }
          if (0 < *(int *)(iVar5 + 0x7c)) {
            iVar2 = 0;
            do {
              iVar1 = iVar2 * 0x10;
              iVar2 = iVar2 + 1;
              if (unaff_r7[0xd] == *(int *)(*(int *)(iVar5 + 0x74) + iVar1)) goto LAB_0c20c6e8;
            } while (*(int *)(iVar5 + 0x7c) != iVar2);
          }
        }
        goto LAB_0c20c36c;
      }
      goto LAB_0c20cd28;
    }
  }
LAB_0c20cc60:
  iVar5 = *unaff_r4;
  if (0xd3 < unaff_r7[0xd]) {
    FUN_0c1b64b4(*(undefined4 *)(iVar5 + 0x10));
LAB_0c20cd28:
    iVar5 = *unaff_r4;
  }
  iVar2 = unaff_r7[9];
LAB_0c20cc6a:
  if (0xd3 < iVar2) {
    FUN_0c1b64b4(*(undefined4 *)(iVar5 + 0x10),iVar2);
  }
  return -1;
LAB_0c20c6e8:
  iVar2 = FUN_0c202220();
  if (iVar2 != 0) goto LAB_0c20cc60;
  iVar5 = unaff_r4[0x10];
LAB_0c20c36c:
  if (((int)((uint)*(byte *)(iVar5 + 0x6e) << 0x1f) < 0) &&
     ((unaff_r7[0xd] == 0x3c || (unaff_r7[0xd] == 0x4f)))) {
    FUN_0c202220();
    goto LAB_0c20cc60;
  }
  if (unaff_r8 != 0) {
    FUN_0c1b3f50();
    FUN_0c1b3f50();
    FUN_0c1b3f50();
    FUN_0c1b5770();
    FUN_0c1b3f50();
  }
  if ((unaff_r5 != 0) && (unaff_r5 != -0x4f)) {
    iVar2 = unaff_r7[0xd];
    if (0xd3 < iVar2) {
      piVar4 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar2 * 4);
      *piVar4 = *piVar4 + 1;
    }
    unaff_r7[9] = iVar2;
    FUN_0c1b3f50();
    iVar2 = unaff_r4[0x10];
    unaff_r7[0xe] = unaff_r7[0xd];
    FUN_0c21a158(iVar2 + 0x100,unaff_r7 + 0xe,4);
    goto LAB_0c20c3ca;
  }
  FUN_0c1b3f50();
  FUN_0c1b3f50();
  FUN_0c1b5770();
  iVar2 = unaff_r4[0x10];
  *(short *)(unaff_r7 + 0xe) = (short)*(undefined4 *)(iVar2 + 0xbc);
  FUN_0c21a158(iVar2 + 0x100,unaff_r7 + 0xe,2);
LAB_0c20c548:
  iVar2 = FUN_0c20418c();
  if (iVar2 != 0) goto LAB_0c20cc60;
  iVar2 = unaff_r7[8];
  if (unaff_r7[0xd] == 0) {
    if (iVar2 == 2) {
      FUN_0c1b3f50();
      iVar2 = unaff_r7[0xd];
joined_r0x0c20cd06:
      if (iVar2 != 0) goto LAB_0c20c5a0;
    }
    else {
      if (iVar2 == 3) {
        FUN_0c1b3f50();
        FUN_0c1b3f50();
        iVar2 = unaff_r7[0xd];
        goto joined_r0x0c20cd06;
      }
      if (iVar2 == 1) {
        FUN_0c1b3f50();
        iVar2 = unaff_r7[0xd];
        goto joined_r0x0c20cd06;
      }
    }
LAB_0c20c6b8:
    FUN_0c1b3f50();
  }
  else {
    if (iVar2 == 2) {
      FUN_0c1b3f50();
      iVar2 = unaff_r7[0xd];
      goto joined_r0x0c20cd06;
    }
    if (iVar2 == 3) {
      FUN_0c1b3f50();
      iVar2 = unaff_r7[0xd];
      goto joined_r0x0c20cd06;
    }
    if ((iVar2 == 1) && (FUN_0c1b3f50(), unaff_r7[0xd] == 0)) goto LAB_0c20c6b8;
LAB_0c20c5a0:
    FUN_0c1b3f50();
    iVar2 = unaff_r4[0x10];
    unaff_r7[0xe] = unaff_r7[0xd];
    FUN_0c21a158(iVar2 + 0x100,unaff_r7 + 0xe,4);
  }
LAB_0c20c1e8:
  if (unaff_r5 != 0) goto LAB_0c20c3ca;
  iVar2 = unaff_r4[4];
  goto joined_r0x0c20c3e6;
}


