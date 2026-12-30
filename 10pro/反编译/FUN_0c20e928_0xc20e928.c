// FUN_0c20e928 @ 0xc20e928  (thumb)

undefined4 FUN_0c20e928(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *unaff_r4;
  int unaff_r6;
  int iVar5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar6;
  char in_ZR;
  
  if (in_ZR != '\0') {
    uVar2 = FUN_0c20d5d0();
    return uVar2;
  }
  if (unaff_r6 == -0x3b) goto LAB_0c20eac0;
  if (unaff_r6 == -0x7d) {
    if ((unaff_r4[8] == 0x87) && (unaff_r4[9] == 0)) {
      *(undefined4 *)(unaff_r7 + 0xc) = unaff_r4[0xe];
      iVar1 = FUN_0c1b6560(unaff_r7 + 0xc,1);
      if (iVar1 == -0x3b) goto LAB_0c20eac0;
    }
    iVar1 = FUN_0c20305c();
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    goto LAB_0c20e996;
  }
  iVar1 = FUN_0c20305c();
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  uVar2 = 0;
  if (unaff_r6 == 0x2a) {
    if (((unaff_r4[4] == -0x7d) && (unaff_r4[8] == 0x7b)) && (unaff_r4[9] == 0)) {
      iVar1 = FUN_0c20305c();
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      if ((unaff_r4[4] != -0x7d) && (0x2f < unaff_r4[4] + 0x55)) {
LAB_0c20eafe:
        FUN_0c202220();
        return 0xffffffff;
      }
      iVar1 = unaff_r4[8];
      if (iVar1 < 0xd4) {
        iVar6 = FUN_0c20305c();
        if (iVar6 != 0) {
          return 0xffffffff;
        }
        iVar6 = FUN_0c204c1c();
        if (iVar6 == 0) {
          return 0xffffffff;
        }
      }
      else {
        FUN_0c1b4a74(*(undefined4 *)(unaff_r9 + 0x10),iVar1);
        iVar6 = FUN_0c20305c();
        if ((iVar6 != 0) || (iVar6 = FUN_0c204c1c(), iVar6 == 0)) goto LAB_0c20ee0e;
      }
      iVar3 = FUN_0c1d0b38();
      if (0xd3 < iVar6) {
        FUN_0c1b64b4(*(undefined4 *)(unaff_r9 + 0x10),iVar6);
      }
      if (iVar3 < 0) {
LAB_0c20ee06:
        if (iVar1 < 0xd4) {
          return 0xffffffff;
        }
LAB_0c20ee0e:
        FUN_0c1b64b4(*(undefined4 *)(unaff_r9 + 0x10),iVar1);
        return 0xffffffff;
      }
      piVar4 = (int *)FUN_0c202278(*unaff_r4);
      if (0xd3 < iVar1) {
        FUN_0c1b64b4(*(undefined4 *)(unaff_r9 + 0x10),iVar1);
      }
      if (piVar4 == (int *)0x0) {
        return 0xffffffff;
      }
      *piVar4 = iVar3;
      goto LAB_0c20ea9c;
    }
    iVar1 = FUN_0c204c1c();
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    iVar6 = FUN_0c1d0b38();
    if (0xd3 < iVar1) {
      FUN_0c1b64b4(*(undefined4 *)(unaff_r9 + 0x10),iVar1);
    }
    if (iVar6 < 0) {
      return 0xffffffff;
    }
    iVar3 = *(int *)(unaff_r8 + 0x2c);
    iVar1 = iVar3 + 1;
    if (*(int *)(unaff_r8 + 0x30) < iVar1) {
      iVar1 = FUN_0c1d05bc();
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      iVar3 = *(int *)(unaff_r8 + 0x2c);
      iVar1 = iVar3 + 1;
    }
    *(int *)(unaff_r8 + 0x2c) = iVar1;
    *(int *)(*(int *)(unaff_r8 + 0x28) + iVar3 * 4) = iVar6;
    iVar1 = unaff_r4[4];
  }
  else {
    if (unaff_r6 < 0x2b) {
      if (unaff_r6 != -0x40) {
        if (unaff_r6 + 0x3f < 0 == SCARRY4(unaff_r6,0x3f)) {
          if ((unaff_r6 == -0x35) || (unaff_r6 == -0x2d)) {
LAB_0c20e96a:
            uVar2 = FUN_0c20ce28();
            return uVar2;
          }
        }
        else if (unaff_r6 == -0x4f) goto LAB_0c20e96a;
LAB_0c20e996:
        uVar2 = FUN_0c202220();
        return uVar2;
      }
      iVar1 = unaff_r4[4];
      if (iVar1 == -0x36) {
        uVar2 = FUN_0c20d5d0();
        return uVar2;
      }
      if (iVar1 == -0x3b) {
LAB_0c20eac0:
        uVar2 = FUN_0c2076d4();
        return uVar2;
      }
      if (((iVar1 == -0x7d) && (unaff_r4[8] == 0x87)) && (unaff_r4[9] == 0)) {
        *(undefined4 *)(unaff_r7 + 0xc) = unaff_r4[0xe];
        iVar1 = FUN_0c1b6560(unaff_r7 + 0xc,1);
        if (iVar1 == -0x3b) goto LAB_0c20eac0;
      }
      iVar1 = FUN_0c20ae9c();
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      FUN_0c1b7140();
      iVar1 = FUN_0c2046cc();
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      FUN_0c1b3f50();
      iVar1 = unaff_r4[0x10];
      *(undefined4 *)(unaff_r7 + 0xc) = 0x7e;
      FUN_0c21a158(iVar1 + 0x100,unaff_r7 + 0xc,4);
      iVar1 = unaff_r4[0x10];
      *(undefined2 *)(unaff_r7 + 0xc) = 0;
      FUN_0c21a158(iVar1 + 0x100,unaff_r7 + 0xc,2);
      iVar1 = FUN_0c202278(*unaff_r4);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
    }
    else {
      if (unaff_r6 != 0x7b) goto LAB_0c20e996;
      *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r8 + 0x20);
      while (iVar1 = unaff_r4[4], iVar1 != 0x7d) {
        if ((iVar1 != -0x7d) && (0x2f < iVar1 + 0x55U)) goto LAB_0c20eafe;
        iVar6 = unaff_r4[8];
        if (0xd3 < iVar6) {
          piVar4 = *(int **)(*(int *)(*(int *)(unaff_r9 + 0x10) + 0x38) + iVar6 * 4);
          *piVar4 = *piVar4 + 1;
        }
        iVar1 = FUN_0c20305c();
        if (iVar1 != 0) goto LAB_0c20ebf0;
        if (((unaff_r4[4] == -0x7d) && (unaff_r4[8] == 0x7b)) && (unaff_r4[9] == 0)) {
          iVar1 = FUN_0c20305c();
          if (iVar1 != 0) {
LAB_0c20ebf0:
            if (0xd3 < iVar6) {
              FUN_0c1b64b4(*(undefined4 *)(unaff_r9 + 0x10),iVar6);
              return 0xffffffff;
            }
            return 0xffffffff;
          }
          if ((unaff_r4[4] != -0x7d) && (0x2f < unaff_r4[4] + 0x55)) {
            FUN_0c202220();
            goto LAB_0c20ebf0;
          }
          iVar1 = unaff_r4[8];
          if (0xd3 < iVar1) {
            FUN_0c1b4a74(*(undefined4 *)(unaff_r9 + 0x10),iVar1);
          }
          iVar3 = FUN_0c20305c();
          if (iVar3 != 0) {
            if (0xd3 < iVar6) {
              FUN_0c1b64b4(*(undefined4 *)(unaff_r9 + 0x10),iVar6);
            }
            goto LAB_0c20ee06;
          }
          iVar3 = FUN_0c202278(*unaff_r4);
          if (0xd3 < iVar6) {
            FUN_0c1b64b4(*(undefined4 *)(unaff_r9 + 0x10),iVar6);
          }
          if (0xd3 < iVar1) goto LAB_0c20eb72;
        }
        else if (iVar6 < 0xd4) {
          iVar3 = FUN_0c202278(*unaff_r4);
        }
        else {
          piVar4 = *(int **)(*(int *)(*(int *)(unaff_r9 + 0x10) + 0x38) + iVar6 * 4);
          *piVar4 = *piVar4 + 1;
          iVar3 = FUN_0c202278(*unaff_r4);
          FUN_0c1b64b4(*(undefined4 *)(unaff_r9 + 0x10),iVar6);
          iVar1 = iVar6;
LAB_0c20eb72:
          FUN_0c1b64b4(*(undefined4 *)(unaff_r9 + 0x10),iVar1);
        }
        if (iVar3 == 0) {
          return 0xffffffff;
        }
        if (unaff_r4[4] != 0x2c) break;
        iVar1 = FUN_0c20305c();
        if (iVar1 != 0) {
          return 0xffffffff;
        }
      }
      iVar1 = FUN_0c2051a0();
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      iVar1 = unaff_r4[4];
      if (iVar1 != -0x7d) goto LAB_0c20e9f4;
      if ((unaff_r4[8] != 0x7c) || (unaff_r4[9] != 0)) goto LAB_0c20ea04;
      iVar1 = FUN_0c204c1c();
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      iVar6 = FUN_0c1d0b38();
      if (0xd3 < iVar1) {
        FUN_0c1b64b4(*(undefined4 *)(unaff_r9 + 0x10),iVar1);
      }
      if (iVar6 < 0) {
        return 0xffffffff;
      }
      if (*(int *)(unaff_r7 + 4) < *(int *)(unaff_r8 + 0x20)) {
        iVar1 = *(int *)(unaff_r7 + 4) * 0x14;
        do {
          iVar3 = *(int *)(unaff_r8 + 0x1c);
          iVar5 = *(int *)(unaff_r7 + 4);
          *(undefined1 *)(iVar3 + iVar1 + 8) = 1;
          *(int *)(iVar3 + iVar1) = iVar6;
          iVar3 = *(int *)(unaff_r8 + 0x20);
          iVar5 = iVar5 + 1;
          *(int *)(unaff_r7 + 4) = iVar5;
          iVar1 = iVar1 + 0x14;
        } while (iVar5 < iVar3);
      }
    }
LAB_0c20ea9c:
    iVar1 = unaff_r4[4];
  }
LAB_0c20e9f4:
  if (iVar1 == 0x3b) {
    uVar2 = FUN_0c20305c();
    return uVar2;
  }
  if (iVar1 == -0x56) {
    return 0;
  }
  if (iVar1 == 0x7d) {
    return 0;
  }
LAB_0c20ea04:
  if (unaff_r4[0xc] == 0) {
    uVar2 = FUN_0c202220();
  }
  return uVar2;
}


