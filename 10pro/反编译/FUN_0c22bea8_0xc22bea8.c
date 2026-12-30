// FUN_0c22bea8 @ 0xc22bea8  (thumb)

int FUN_0c22bea8(undefined4 param_1,int *param_2)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *unaff_r4;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int *unaff_r7;
  int iVar11;
  uint unaff_r10;
  int unaff_r11;
  int iVar12;
  char in_ZR;
  
  if (in_ZR == '\0') {
    unaff_r7[1] = unaff_r11;
    while( true ) {
      uVar3 = unaff_r4[0x5af] + 0x2a >> 3;
      if ((uint)param_2[4] < uVar3) break;
      uVar3 = param_2[4] - uVar3;
      uVar9 = unaff_r4[0x1b] - unaff_r4[0x17];
      uVar6 = unaff_r11 + uVar9;
      uVar8 = 0xffff;
      if (uVar6 < 0x10000) {
        uVar8 = uVar6;
      }
      if (uVar3 <= uVar8) {
        uVar8 = uVar3;
      }
      if (uVar8 < unaff_r10) {
        if (uVar8 == 0) {
          iVar11 = unaff_r7[1];
          bVar1 = false;
          goto LAB_0c22c046;
        }
        if (unaff_r7[2] == 0) {
          iVar11 = unaff_r7[1];
          bVar1 = false;
          goto LAB_0c22c046;
        }
        if (uVar8 != uVar6) break;
      }
      FUN_0c233100();
      bVar2 = (byte)(uVar8 >> 8);
      *(byte *)(unaff_r4[2] + unaff_r4[5] + -4) = (byte)uVar8;
      *(byte *)(unaff_r4[2] + unaff_r4[5] + -3) = bVar2;
      *(byte *)(unaff_r4[2] + unaff_r4[5] + -2) = ~(byte)uVar8;
      *(byte *)(unaff_r4[2] + unaff_r4[5] + -1) = ~bVar2;
      iVar11 = *unaff_r4;
      iVar12 = *(int *)(iVar11 + 0x1c);
      FUN_0c233200(iVar12);
      uVar3 = *(uint *)(iVar11 + 0x10);
      if (*(uint *)(iVar12 + 0x14) <= *(uint *)(iVar11 + 0x10)) {
        uVar3 = *(uint *)(iVar12 + 0x14);
      }
      if (uVar3 != 0) {
        uVar5 = *(undefined4 *)(iVar12 + 0x10);
        uVar4 = *(undefined4 *)(iVar11 + 0xc);
        unaff_r7[3] = uVar3;
        func_0x0c4c8db0(uVar4,uVar5);
        iVar7 = unaff_r7[3];
        *(int *)(iVar11 + 0xc) = *(int *)(iVar11 + 0xc) + iVar7;
        *(int *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + iVar7;
        *(int *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) - iVar7;
        *(int *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + iVar7;
        iVar7 = *(int *)(iVar12 + 0x14) - iVar7;
        *(int *)(iVar12 + 0x14) = iVar7;
        if (iVar7 == 0) {
          *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(iVar12 + 8);
        }
      }
      if (uVar9 != 0) {
        if (uVar8 <= uVar9) {
          uVar9 = uVar8;
        }
        func_0x0c4c8db0(*(undefined4 *)(*unaff_r4 + 0xc),unaff_r4[0xe] + unaff_r4[0x17],uVar9);
        uVar8 = uVar8 - uVar9;
        *(uint *)(*unaff_r4 + 0xc) = *(int *)(*unaff_r4 + 0xc) + uVar9;
        *(uint *)(*unaff_r4 + 0x10) = *(int *)(*unaff_r4 + 0x10) - uVar9;
        *(uint *)(*unaff_r4 + 0x14) = *(int *)(*unaff_r4 + 0x14) + uVar9;
        unaff_r4[0x17] = unaff_r4[0x17] + uVar9;
      }
      if (uVar8 != 0) {
        piVar10 = (int *)*unaff_r4;
        uVar9 = piVar10[1];
        iVar11 = piVar10[3];
        uVar3 = uVar9;
        if (uVar8 <= uVar9) {
          uVar3 = uVar8;
        }
        if (uVar3 != 0) {
          piVar10[1] = uVar9 - uVar3;
          uVar4 = func_0x0c4c8db0(iVar11,*piVar10,uVar3);
          if (*(int *)(piVar10[7] + 0x18) == 1) {
            iVar11 = FUN_0c22b5c8(piVar10[0xc],uVar4,uVar3);
            piVar10[0xc] = iVar11;
          }
          else if (*(int *)(piVar10[7] + 0x18) == 2) {
            iVar11 = FUN_0c22ba94(piVar10[0xc],uVar4,uVar3);
            piVar10[0xc] = iVar11;
          }
          piVar10[2] = piVar10[2] + uVar3;
          *piVar10 = *piVar10 + uVar3;
          piVar10 = (int *)*unaff_r4;
          iVar11 = piVar10[3];
        }
        piVar10[3] = iVar11 + uVar8;
        *(uint *)(*unaff_r4 + 0x10) = *(int *)(*unaff_r4 + 0x10) - uVar8;
        *(uint *)(*unaff_r4 + 0x14) = *(int *)(*unaff_r4 + 0x14) + uVar8;
      }
      param_2 = (int *)*unaff_r4;
      unaff_r11 = param_2[1];
    }
    bVar1 = false;
    iVar11 = unaff_r7[1];
  }
  else {
    unaff_r7[3] = unaff_r10;
    *unaff_r7 = unaff_r11;
    do {
      uVar3 = unaff_r4[0x5af] + 0x2a >> 3;
      if ((uint)param_2[4] < uVar3) {
LAB_0c22c512:
        bVar1 = false;
        iVar11 = *unaff_r7;
        goto LAB_0c22c046;
      }
      uVar3 = param_2[4] - uVar3;
      uVar9 = unaff_r4[0x1b] - unaff_r4[0x17];
      uVar6 = uVar9 + unaff_r11;
      uVar8 = 0xffff;
      if (uVar6 < 0x10000) {
        uVar8 = uVar6;
      }
      if (uVar3 <= uVar8) {
        uVar8 = uVar3;
      }
      if (uVar8 < (uint)unaff_r7[3]) {
        if (uVar8 == 0) {
          if (uVar6 == 0) goto LAB_0c22c380;
          iVar11 = *unaff_r7;
          bVar1 = false;
          goto LAB_0c22c046;
        }
        if (uVar6 != uVar8) goto LAB_0c22c512;
        bVar1 = true;
      }
      else {
LAB_0c22c380:
        bVar1 = uVar6 == uVar8;
      }
      FUN_0c233100();
      bVar2 = (byte)(uVar8 >> 8);
      *(byte *)(unaff_r4[2] + unaff_r4[5] + -4) = (byte)uVar8;
      *(byte *)(unaff_r4[2] + unaff_r4[5] + -3) = bVar2;
      *(byte *)(unaff_r4[2] + unaff_r4[5] + -2) = ~(byte)uVar8;
      *(byte *)(unaff_r4[2] + unaff_r4[5] + -1) = ~bVar2;
      iVar11 = *unaff_r4;
      iVar12 = *(int *)(iVar11 + 0x1c);
      FUN_0c233200(iVar12);
      uVar3 = *(uint *)(iVar12 + 0x14);
      if (*(uint *)(iVar11 + 0x10) <= *(uint *)(iVar12 + 0x14)) {
        uVar3 = *(uint *)(iVar11 + 0x10);
      }
      if (uVar3 != 0) {
        uVar5 = *(undefined4 *)(iVar12 + 0x10);
        uVar4 = *(undefined4 *)(iVar11 + 0xc);
        unaff_r7[1] = uVar3;
        func_0x0c4c8db0(uVar4,uVar5);
        iVar7 = unaff_r7[1];
        *(int *)(iVar11 + 0xc) = *(int *)(iVar11 + 0xc) + iVar7;
        *(int *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + iVar7;
        *(int *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + iVar7;
        *(int *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) - iVar7;
        iVar7 = *(int *)(iVar12 + 0x14) - iVar7;
        *(int *)(iVar12 + 0x14) = iVar7;
        if (iVar7 == 0) {
          *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(iVar12 + 8);
        }
      }
      if (uVar9 != 0) {
        if (uVar8 <= uVar9) {
          uVar9 = uVar8;
        }
        func_0x0c4c8db0(*(undefined4 *)(*unaff_r4 + 0xc),unaff_r4[0xe] + unaff_r4[0x17],uVar9);
        uVar8 = uVar8 - uVar9;
        *(uint *)(*unaff_r4 + 0xc) = *(int *)(*unaff_r4 + 0xc) + uVar9;
        *(uint *)(*unaff_r4 + 0x10) = *(int *)(*unaff_r4 + 0x10) - uVar9;
        *(uint *)(*unaff_r4 + 0x14) = *(int *)(*unaff_r4 + 0x14) + uVar9;
        unaff_r4[0x17] = unaff_r4[0x17] + uVar9;
      }
      if (uVar8 != 0) {
        piVar10 = (int *)*unaff_r4;
        uVar9 = piVar10[1];
        iVar11 = piVar10[3];
        uVar3 = uVar8;
        if (uVar9 <= uVar8) {
          uVar3 = uVar9;
        }
        if (uVar3 != 0) {
          piVar10[1] = uVar9 - uVar3;
          uVar4 = func_0x0c4c8db0(iVar11,*piVar10,uVar3);
          if (*(int *)(piVar10[7] + 0x18) == 1) {
            iVar11 = FUN_0c22b5c8(piVar10[0xc],uVar4,uVar3);
            piVar10[0xc] = iVar11;
          }
          else if (*(int *)(piVar10[7] + 0x18) == 2) {
            iVar11 = FUN_0c22ba94(piVar10[0xc],uVar4,uVar3);
            piVar10[0xc] = iVar11;
          }
          *piVar10 = *piVar10 + uVar3;
          piVar10[2] = piVar10[2] + uVar3;
          piVar10 = (int *)*unaff_r4;
          iVar11 = piVar10[3];
        }
        piVar10[3] = iVar11 + uVar8;
        *(uint *)(*unaff_r4 + 0x10) = *(int *)(*unaff_r4 + 0x10) - uVar8;
        *(uint *)(*unaff_r4 + 0x14) = *(int *)(*unaff_r4 + 0x14) + uVar8;
      }
      param_2 = (int *)*unaff_r4;
      unaff_r11 = param_2[1];
    } while (!bVar1);
    bVar1 = true;
    iVar11 = *unaff_r7;
  }
LAB_0c22c046:
  uVar3 = iVar11 - unaff_r11;
  if (uVar3 == 0) {
    uVar8 = unaff_r4[0x1b];
    if ((uint)unaff_r4[0x5b0] < uVar8) {
      unaff_r4[0x5b0] = uVar8;
    }
  }
  else {
    uVar8 = unaff_r4[0xb];
    iVar12 = unaff_r4[0xe];
    if (uVar3 < uVar8) {
      uVar9 = unaff_r4[0x1b];
      if (unaff_r4[0xf] - uVar9 <= uVar3) {
        unaff_r4[0x1b] = uVar9 - uVar8;
        unaff_r7[3] = unaff_r11;
        func_0x0c4c8db0(iVar12,iVar12 + uVar8);
        uVar9 = unaff_r4[0x5ac];
        unaff_r11 = unaff_r7[3];
        uVar8 = uVar9;
        if (uVar9 < 2) {
          uVar8 = uVar9 + 1;
        }
        if (uVar9 < 2) {
          unaff_r4[0x5ac] = uVar8;
        }
        uVar9 = unaff_r4[0x1b];
        if (uVar9 < (uint)unaff_r4[0x5ad]) {
          unaff_r4[0x5ad] = uVar9;
        }
        param_2 = (int *)*unaff_r4;
        iVar12 = unaff_r4[0xe];
      }
      func_0x0c4c8db0(iVar12 + uVar9,*param_2 + (unaff_r11 - iVar11),uVar3);
      uVar8 = unaff_r4[0x1b] + uVar3;
      unaff_r4[0x1b] = uVar8;
      iVar11 = unaff_r4[0x5ad];
      if (uVar3 < (uint)(unaff_r4[0xb] - iVar11)) {
        uVar3 = iVar11 + uVar3;
      }
      else {
        uVar3 = iVar11 + (unaff_r4[0xb] - iVar11);
      }
    }
    else {
      unaff_r4[0x5ac] = 2;
      func_0x0c4c8db0(iVar12,*param_2 - uVar8,uVar8);
      uVar3 = unaff_r4[0xb];
      unaff_r4[0x1b] = uVar3;
      uVar8 = uVar3;
    }
    unaff_r4[0x5ad] = uVar3;
    unaff_r4[0x17] = uVar8;
    if ((uint)unaff_r4[0x5b0] < uVar8) {
      unaff_r4[0x5b0] = uVar8;
    }
  }
  if (bVar1) {
    return 3;
  }
  piVar10 = (int *)*unaff_r4;
  uVar3 = piVar10[1];
  if (((unaff_r7[2] & 0xfffffffbU) == 0) || (uVar3 != 0)) {
    uVar9 = unaff_r4[0xf] - uVar8;
    if (uVar9 < uVar3) {
      iVar11 = unaff_r4[0xb];
      if (unaff_r4[0x17] < iVar11) goto LAB_0c22c146;
      unaff_r4[0x17] = unaff_r4[0x17] - iVar11;
      unaff_r4[0x1b] = uVar8 - iVar11;
      func_0x0c4c8db0(unaff_r4[0xe],iVar11 + unaff_r4[0xe],uVar8 - iVar11);
      uVar8 = unaff_r4[0x5ac];
      uVar3 = uVar8;
      if (uVar8 < 2) {
        uVar3 = uVar8 + 1;
      }
      if (uVar8 < 2) {
        unaff_r4[0x5ac] = uVar3;
      }
      uVar8 = unaff_r4[0x1b];
      piVar10 = (int *)*unaff_r4;
      if (uVar8 < (uint)unaff_r4[0x5ad]) {
        unaff_r4[0x5ad] = uVar8;
      }
      uVar3 = piVar10[1];
      uVar6 = uVar9 + unaff_r4[0xb];
      if (uVar3 <= uVar9 + unaff_r4[0xb]) {
        uVar6 = uVar3;
      }
    }
    else {
LAB_0c22c146:
      uVar6 = uVar9;
      if (uVar3 <= uVar9) {
        uVar6 = uVar3;
      }
    }
    if (uVar6 == 0) goto LAB_0c22c07a;
    uVar9 = uVar6;
    if (uVar3 <= uVar6) {
      uVar9 = uVar3;
    }
    if (uVar9 != 0) {
      iVar11 = unaff_r4[0xe];
      piVar10[1] = uVar3 - uVar9;
      uVar4 = func_0x0c4c8db0(uVar8 + iVar11,*piVar10,uVar9);
      if (*(int *)(piVar10[7] + 0x18) == 1) {
        iVar11 = FUN_0c22b5c8(piVar10[0xc],uVar4,uVar9);
        piVar10[0xc] = iVar11;
      }
      else if (*(int *)(piVar10[7] + 0x18) == 2) {
        iVar11 = FUN_0c22ba94(piVar10[0xc],uVar4,uVar9);
        piVar10[0xc] = iVar11;
      }
      *piVar10 = *piVar10 + uVar9;
      piVar10[2] = piVar10[2] + uVar9;
      uVar8 = unaff_r4[0x1b];
    }
    uVar8 = uVar8 + uVar6;
    unaff_r4[0x1b] = uVar8;
    uVar9 = unaff_r4[0xb];
    uVar3 = uVar9 - unaff_r4[0x5ad];
    if (uVar6 < uVar3) {
      uVar3 = uVar6;
    }
    unaff_r4[0x5ad] = unaff_r4[0x5ad] + uVar3;
  }
  else {
    if (uVar8 == unaff_r4[0x17]) {
      return 1;
    }
LAB_0c22c07a:
    uVar9 = unaff_r4[0xb];
  }
  if ((uint)unaff_r4[0x5b0] < uVar8) {
    unaff_r4[0x5b0] = uVar8;
  }
  uVar3 = unaff_r4[3] - (unaff_r4[0x5af] + 0x2a >> 3);
  if (0xfffe < uVar3) {
    uVar3 = 0xffff;
  }
  if (uVar3 <= uVar9) {
    uVar9 = uVar3;
  }
  uVar8 = uVar8 - unaff_r4[0x17];
  uVar6 = uVar3;
  if (uVar8 < uVar9) {
    if (uVar8 == 0) {
      if ((unaff_r7[2] != 4) || (uVar6 = *(uint *)(*unaff_r4 + 4), uVar6 != 0)) {
        return 0;
      }
    }
    else {
      if (unaff_r7[2] == 0) {
        return 0;
      }
      if (*(int *)(*unaff_r4 + 4) != 0) {
        return 0;
      }
      if (uVar3 < uVar8) {
        return 0;
      }
      if (uVar8 <= uVar3) {
        uVar6 = uVar8;
      }
      if (unaff_r7[2] != 4) goto LAB_0c22c0c0;
    }
    iVar11 = 2;
  }
  else {
    if (uVar8 <= uVar3) {
      uVar6 = uVar8;
    }
    if ((unaff_r7[2] == 4) && (*(int *)(*unaff_r4 + 4) == 0)) {
      iVar11 = (uint)(uVar8 <= uVar3) << 1;
      goto LAB_0c22c0c2;
    }
LAB_0c22c0c0:
    iVar11 = 0;
  }
LAB_0c22c0c2:
  FUN_0c233100();
  iVar12 = *unaff_r4;
  unaff_r4[0x17] = unaff_r4[0x17] + uVar6;
  iVar7 = *(int *)(iVar12 + 0x1c);
  FUN_0c233200(iVar7);
  uVar3 = *(uint *)(iVar7 + 0x14);
  if (*(uint *)(iVar12 + 0x10) <= *(uint *)(iVar7 + 0x14)) {
    uVar3 = *(uint *)(iVar12 + 0x10);
  }
  if (uVar3 != 0) {
    func_0x0c4c8db0(*(undefined4 *)(iVar12 + 0xc),*(undefined4 *)(iVar7 + 0x10),uVar3);
    *(uint *)(iVar12 + 0xc) = *(int *)(iVar12 + 0xc) + uVar3;
    *(uint *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + uVar3;
    *(uint *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) - uVar3;
    *(uint *)(iVar12 + 0x14) = *(int *)(iVar12 + 0x14) + uVar3;
    iVar12 = *(int *)(iVar7 + 0x14) - uVar3;
    *(int *)(iVar7 + 0x14) = iVar12;
    if (iVar12 == 0) {
      *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar7 + 8);
    }
  }
  return iVar11;
}


