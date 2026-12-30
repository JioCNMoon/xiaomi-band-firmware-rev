// FUN_0c20e904 @ 0xc20e904  (thumb)

undefined4 FUN_0c20e904(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iStack_34;
  uint auStack_2c [2];
  
  iVar7 = *param_1;
  iVar6 = *(int *)(param_1[0x10] + 0x194);
  iVar1 = FUN_0c20305c();
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  iVar1 = param_1[4];
  if (iVar1 == -0x36) {
    uVar3 = FUN_0c20d5d0(param_1,0,1);
    return uVar3;
  }
  if (iVar1 == -0x3b) {
LAB_0c20eabc:
    uVar3 = 1;
    goto LAB_0c20eac0;
  }
  if (iVar1 == -0x7d) {
    if ((param_1[8] == 0x87) && (param_1[9] == 0)) {
      auStack_2c[0] = param_1[0xe];
      iVar1 = FUN_0c1b6560(auStack_2c,1);
      if (iVar1 == -0x3b) goto LAB_0c20eabc;
    }
    iVar1 = FUN_0c20305c(param_1);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
LAB_0c20e996:
    uVar3 = FUN_0c202220(param_1,0x2cb3cc1c);
    return uVar3;
  }
  iVar2 = FUN_0c20305c(param_1);
  if (iVar2 != 0) {
    return 0xffffffff;
  }
  uVar3 = 0;
  if (iVar1 == 0x2a) {
    if (((param_1[4] == -0x7d) && (param_1[8] == 0x7b)) && (param_1[9] == 0)) {
      iVar1 = FUN_0c20305c(param_1);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      if ((param_1[4] != -0x7d) && (0x2f < param_1[4] + 0x55U)) {
LAB_0c20eafe:
        FUN_0c202220(param_1,0x2cb3c2c4);
        return 0xffffffff;
      }
      iVar1 = param_1[8];
      if (iVar1 < 0xd4) {
        iVar2 = FUN_0c20305c(param_1);
        if (iVar2 != 0) {
          return 0xffffffff;
        }
        iVar2 = FUN_0c204c1c(param_1);
        if (iVar2 == 0) {
          return 0xffffffff;
        }
      }
      else {
        FUN_0c1b4a74(*(undefined4 *)(iVar7 + 0x10),iVar1);
        iVar2 = FUN_0c20305c(param_1);
        if ((iVar2 != 0) || (iVar2 = FUN_0c204c1c(param_1), iVar2 == 0)) goto LAB_0c20ee0e;
      }
      iVar4 = FUN_0c1d0b38(iVar7,iVar6,iVar2);
      if (0xd3 < iVar2) {
        FUN_0c1b64b4(*(undefined4 *)(iVar7 + 0x10),iVar2);
      }
      if (iVar4 < 0) {
LAB_0c20ee06:
        if (iVar1 < 0xd4) {
          return 0xffffffff;
        }
LAB_0c20ee0e:
        FUN_0c1b64b4(*(undefined4 *)(iVar7 + 0x10),iVar1);
        return 0xffffffff;
      }
      piVar5 = (int *)FUN_0c202278(*param_1,param_1,iVar6,0x7f,iVar1,1);
      if (0xd3 < iVar1) {
        FUN_0c1b64b4(*(undefined4 *)(iVar7 + 0x10),iVar1);
      }
      if (piVar5 == (int *)0x0) {
        return 0xffffffff;
      }
      *piVar5 = iVar4;
      goto LAB_0c20ea9c;
    }
    iVar1 = FUN_0c204c1c(param_1);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    iVar2 = FUN_0c1d0b38(iVar7,iVar6,iVar1);
    if (0xd3 < iVar1) {
      FUN_0c1b64b4(*(undefined4 *)(iVar7 + 0x10),iVar1);
    }
    if (iVar2 < 0) {
      return 0xffffffff;
    }
    iVar4 = *(int *)(iVar6 + 0x2c);
    iVar1 = iVar4 + 1;
    if (*(int *)(iVar6 + 0x30) < iVar1) {
      iVar1 = FUN_0c1d05bc(iVar7,iVar6 + 0x28,4,iVar6 + 0x30,iVar1);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      iVar4 = *(int *)(iVar6 + 0x2c);
      iVar1 = iVar4 + 1;
    }
    *(int *)(iVar6 + 0x2c) = iVar1;
    *(int *)(*(int *)(iVar6 + 0x28) + iVar4 * 4) = iVar2;
    iVar1 = param_1[4];
  }
  else if (iVar1 < 0x2b) {
    if (iVar1 != -0x40) {
      if (iVar1 + 0x3f < 0 == SCARRY4(iVar1,0x3f)) {
        if ((iVar1 == -0x35) || (iVar1 == -0x2d)) {
LAB_0c20e96a:
          uVar3 = FUN_0c20ce28(param_1,1,iVar1);
          return uVar3;
        }
      }
      else if (iVar1 == -0x4f) goto LAB_0c20e96a;
      goto LAB_0c20e996;
    }
    iVar1 = param_1[4];
    if (iVar1 == -0x36) {
      uVar3 = FUN_0c20d5d0(param_1,0,2);
      return uVar3;
    }
    if (iVar1 == -0x3b) {
LAB_0c20ecfc:
      uVar3 = 2;
LAB_0c20eac0:
      uVar3 = FUN_0c2076d4(param_1,0,0,param_1[6],param_1[5],uVar3,0);
      return uVar3;
    }
    if (((iVar1 == -0x7d) && (param_1[8] == 0x87)) && (param_1[9] == 0)) {
      auStack_2c[0] = param_1[0xe];
      iVar1 = FUN_0c1b6560(auStack_2c,1);
      if (iVar1 == -0x3b) goto LAB_0c20ecfc;
    }
    iVar1 = FUN_0c20ae9c(param_1,1);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    FUN_0c1b7140(param_1,0x16);
    iVar1 = FUN_0c2046cc(param_1,param_1[0x10],0x7e,1);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    FUN_0c1b3f50(param_1,0xbb);
    auStack_2c[0] = 0x7e;
    FUN_0c21a158(param_1[0x10] + 0x100,auStack_2c,4);
    auStack_2c[0] = auStack_2c[0] & 0xffff0000;
    FUN_0c21a158(param_1[0x10] + 0x100,auStack_2c,2);
    iVar1 = FUN_0c202278(*param_1,param_1,iVar6,0x7e,0x16,0);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
LAB_0c20ea9c:
    iVar1 = param_1[4];
  }
  else {
    if (iVar1 != 0x7b) goto LAB_0c20e996;
    iStack_34 = *(int *)(iVar6 + 0x20);
    while (iVar1 = param_1[4], iVar1 != 0x7d) {
      if ((iVar1 != -0x7d) && (0x2f < iVar1 + 0x55U)) goto LAB_0c20eafe;
      iVar2 = param_1[8];
      if (0xd3 < iVar2) {
        piVar5 = *(int **)(*(int *)(*(int *)(iVar7 + 0x10) + 0x38) + iVar2 * 4);
        *piVar5 = *piVar5 + 1;
      }
      iVar1 = FUN_0c20305c(param_1);
      if (iVar1 != 0) goto LAB_0c20ebf0;
      if (((param_1[4] == -0x7d) && (param_1[8] == 0x7b)) && (param_1[9] == 0)) {
        iVar1 = FUN_0c20305c(param_1);
        if (iVar1 != 0) {
LAB_0c20ebf0:
          if (0xd3 < iVar2) {
            FUN_0c1b64b4(*(undefined4 *)(iVar7 + 0x10),iVar2);
            return 0xffffffff;
          }
          return 0xffffffff;
        }
        if ((param_1[4] != -0x7d) && (0x2f < param_1[4] + 0x55U)) {
          FUN_0c202220(param_1,0x2cb3c2c4);
          goto LAB_0c20ebf0;
        }
        iVar1 = param_1[8];
        if (0xd3 < iVar1) {
          FUN_0c1b4a74(*(undefined4 *)(iVar7 + 0x10),iVar1);
        }
        iVar4 = FUN_0c20305c(param_1);
        if (iVar4 != 0) {
          if (0xd3 < iVar2) {
            FUN_0c1b64b4(*(undefined4 *)(iVar7 + 0x10),iVar2);
          }
          goto LAB_0c20ee06;
        }
        iVar4 = FUN_0c202278(*param_1,param_1,iVar6,iVar2,iVar1,0);
        if (0xd3 < iVar2) {
          FUN_0c1b64b4(*(undefined4 *)(iVar7 + 0x10),iVar2);
        }
        if (0xd3 < iVar1) goto LAB_0c20eb72;
      }
      else if (iVar2 < 0xd4) {
        iVar4 = FUN_0c202278(*param_1,param_1,iVar6,iVar2,iVar2,0);
      }
      else {
        piVar5 = *(int **)(*(int *)(*(int *)(iVar7 + 0x10) + 0x38) + iVar2 * 4);
        *piVar5 = *piVar5 + 1;
        iVar4 = FUN_0c202278(*param_1,param_1,iVar6,iVar2,iVar2,0);
        FUN_0c1b64b4(*(undefined4 *)(iVar7 + 0x10),iVar2);
        iVar1 = iVar2;
LAB_0c20eb72:
        FUN_0c1b64b4(*(undefined4 *)(iVar7 + 0x10),iVar1);
      }
      if (iVar4 == 0) {
        return 0xffffffff;
      }
      if (param_1[4] != 0x2c) break;
      iVar1 = FUN_0c20305c(param_1);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
    }
    iVar1 = FUN_0c2051a0(param_1,0x7d);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    iVar1 = param_1[4];
    if (iVar1 == -0x7d) {
      if ((param_1[8] != 0x7c) || (param_1[9] != 0)) goto LAB_0c20ea04;
      iVar1 = FUN_0c204c1c(param_1);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      iVar2 = FUN_0c1d0b38(iVar7,iVar6,iVar1);
      if (0xd3 < iVar1) {
        FUN_0c1b64b4(*(undefined4 *)(iVar7 + 0x10),iVar1);
      }
      if (iVar2 < 0) {
        return 0xffffffff;
      }
      if (iStack_34 < *(int *)(iVar6 + 0x20)) {
        iVar1 = iStack_34 * 0x14;
        do {
          iVar7 = *(int *)(iVar6 + 0x1c);
          *(undefined1 *)(iVar7 + iVar1 + 8) = 1;
          *(int *)(iVar7 + iVar1) = iVar2;
          iStack_34 = iStack_34 + 1;
          iVar1 = iVar1 + 0x14;
        } while (iStack_34 < *(int *)(iVar6 + 0x20));
      }
      goto LAB_0c20ea9c;
    }
  }
  if (iVar1 == 0x3b) {
    uVar3 = FUN_0c20305c(param_1);
    return uVar3;
  }
  if (iVar1 == -0x56) {
    return 0;
  }
  if (iVar1 == 0x7d) {
    return 0;
  }
LAB_0c20ea04:
  if (param_1[0xc] == 0) {
    uVar3 = FUN_0c202220(param_1,0x2cb3bf24,0x3b);
  }
  return uVar3;
}


