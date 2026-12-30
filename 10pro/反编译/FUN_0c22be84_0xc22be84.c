// FUN_0c22be84 @ 0xc22be84  (thumb)

uint FUN_0c22be84(int *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  int iVar11;
  int iVar12;
  
  piVar4 = (int *)*param_1;
  iVar11 = piVar4[1];
  uVar8 = param_1[3] - 5U;
  if ((uint)param_1[0xb] <= param_1[3] - 5U) {
    uVar8 = param_1[0xb];
  }
  iVar9 = iVar11;
  if (param_2 == 4) {
    do {
      uVar2 = param_1[0x5af] + 0x2a >> 3;
      if ((uint)piVar4[4] < uVar2) {
LAB_0c22c512:
        bVar10 = false;
        goto LAB_0c22c046;
      }
      uVar2 = piVar4[4] - uVar2;
      uVar7 = param_1[0x1b] - param_1[0x17];
      uVar5 = uVar7 + iVar9;
      uVar6 = 0xffff;
      if (uVar5 < 0x10000) {
        uVar6 = uVar5;
      }
      if (uVar2 <= uVar6) {
        uVar6 = uVar2;
      }
      if (uVar6 < uVar8) {
        if (uVar6 == 0) {
          if (uVar5 == 0) goto LAB_0c22c380;
          bVar10 = false;
          goto LAB_0c22c046;
        }
        if (uVar5 != uVar6) goto LAB_0c22c512;
        bVar10 = true;
      }
      else {
LAB_0c22c380:
        bVar10 = uVar5 == uVar6;
      }
      FUN_0c233100(param_1,0,0,bVar10);
      bVar1 = (byte)(uVar6 >> 8);
      *(byte *)(param_1[2] + param_1[5] + -4) = (byte)uVar6;
      *(byte *)(param_1[2] + param_1[5] + -3) = bVar1;
      *(byte *)(param_1[2] + param_1[5] + -2) = ~(byte)uVar6;
      *(byte *)(param_1[2] + param_1[5] + -1) = ~bVar1;
      iVar9 = *param_1;
      iVar12 = *(int *)(iVar9 + 0x1c);
      FUN_0c233200(iVar12);
      uVar2 = *(uint *)(iVar12 + 0x14);
      if (*(uint *)(iVar9 + 0x10) <= *(uint *)(iVar12 + 0x14)) {
        uVar2 = *(uint *)(iVar9 + 0x10);
      }
      if (uVar2 != 0) {
        func_0x0c4c8db0(*(undefined4 *)(iVar9 + 0xc),*(undefined4 *)(iVar12 + 0x10));
        *(uint *)(iVar9 + 0xc) = *(int *)(iVar9 + 0xc) + uVar2;
        *(uint *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + uVar2;
        *(uint *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + uVar2;
        *(uint *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) - uVar2;
        iVar9 = *(int *)(iVar12 + 0x14) - uVar2;
        *(int *)(iVar12 + 0x14) = iVar9;
        if (iVar9 == 0) {
          *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(iVar12 + 8);
        }
      }
      if (uVar7 != 0) {
        if (uVar6 <= uVar7) {
          uVar7 = uVar6;
        }
        func_0x0c4c8db0(*(undefined4 *)(*param_1 + 0xc),param_1[0xe] + param_1[0x17],uVar7);
        uVar6 = uVar6 - uVar7;
        *(uint *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + uVar7;
        *(uint *)(*param_1 + 0x10) = *(int *)(*param_1 + 0x10) - uVar7;
        *(uint *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + uVar7;
        param_1[0x17] = param_1[0x17] + uVar7;
      }
      if (uVar6 != 0) {
        piVar4 = (int *)*param_1;
        uVar7 = piVar4[1];
        iVar9 = piVar4[3];
        uVar2 = uVar6;
        if (uVar7 <= uVar6) {
          uVar2 = uVar7;
        }
        if (uVar2 != 0) {
          piVar4[1] = uVar7 - uVar2;
          uVar3 = func_0x0c4c8db0(iVar9,*piVar4,uVar2);
          if (*(int *)(piVar4[7] + 0x18) == 1) {
            iVar9 = FUN_0c22b5c8(piVar4[0xc],uVar3,uVar2);
            piVar4[0xc] = iVar9;
          }
          else if (*(int *)(piVar4[7] + 0x18) == 2) {
            iVar9 = FUN_0c22ba94(piVar4[0xc],uVar3,uVar2);
            piVar4[0xc] = iVar9;
          }
          *piVar4 = *piVar4 + uVar2;
          piVar4[2] = piVar4[2] + uVar2;
          piVar4 = (int *)*param_1;
          iVar9 = piVar4[3];
        }
        piVar4[3] = iVar9 + uVar6;
        *(uint *)(*param_1 + 0x10) = *(int *)(*param_1 + 0x10) - uVar6;
        *(uint *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + uVar6;
      }
      piVar4 = (int *)*param_1;
      iVar9 = piVar4[1];
    } while (bVar10 == false);
    bVar10 = true;
  }
  else {
    while( true ) {
      uVar2 = param_1[0x5af] + 0x2a >> 3;
      if ((uint)piVar4[4] < uVar2) break;
      uVar2 = piVar4[4] - uVar2;
      uVar7 = param_1[0x1b] - param_1[0x17];
      uVar5 = iVar9 + uVar7;
      uVar6 = 0xffff;
      if (uVar5 < 0x10000) {
        uVar6 = uVar5;
      }
      if (uVar2 <= uVar6) {
        uVar6 = uVar2;
      }
      if (uVar6 < uVar8) {
        if (uVar6 == 0) {
          bVar10 = false;
          goto LAB_0c22c046;
        }
        if (param_2 == 0) {
          bVar10 = false;
          goto LAB_0c22c046;
        }
        if (uVar6 != uVar5) break;
      }
      FUN_0c233100(param_1,0,0);
      bVar1 = (byte)(uVar6 >> 8);
      *(byte *)(param_1[2] + param_1[5] + -4) = (byte)uVar6;
      *(byte *)(param_1[2] + param_1[5] + -3) = bVar1;
      *(byte *)(param_1[2] + param_1[5] + -2) = ~(byte)uVar6;
      *(byte *)(param_1[2] + param_1[5] + -1) = ~bVar1;
      iVar9 = *param_1;
      iVar12 = *(int *)(iVar9 + 0x1c);
      FUN_0c233200(iVar12);
      uVar2 = *(uint *)(iVar9 + 0x10);
      if (*(uint *)(iVar12 + 0x14) <= *(uint *)(iVar9 + 0x10)) {
        uVar2 = *(uint *)(iVar12 + 0x14);
      }
      if (uVar2 != 0) {
        func_0x0c4c8db0(*(undefined4 *)(iVar9 + 0xc),*(undefined4 *)(iVar12 + 0x10));
        *(uint *)(iVar9 + 0xc) = *(int *)(iVar9 + 0xc) + uVar2;
        *(uint *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + uVar2;
        *(uint *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) - uVar2;
        *(uint *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + uVar2;
        iVar9 = *(int *)(iVar12 + 0x14) - uVar2;
        *(int *)(iVar12 + 0x14) = iVar9;
        if (iVar9 == 0) {
          *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(iVar12 + 8);
        }
      }
      if (uVar7 != 0) {
        if (uVar6 <= uVar7) {
          uVar7 = uVar6;
        }
        func_0x0c4c8db0(*(undefined4 *)(*param_1 + 0xc),param_1[0xe] + param_1[0x17],uVar7);
        uVar6 = uVar6 - uVar7;
        *(uint *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + uVar7;
        *(uint *)(*param_1 + 0x10) = *(int *)(*param_1 + 0x10) - uVar7;
        *(uint *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + uVar7;
        param_1[0x17] = param_1[0x17] + uVar7;
      }
      if (uVar6 != 0) {
        piVar4 = (int *)*param_1;
        uVar7 = piVar4[1];
        iVar9 = piVar4[3];
        uVar2 = uVar7;
        if (uVar6 <= uVar7) {
          uVar2 = uVar6;
        }
        if (uVar2 != 0) {
          piVar4[1] = uVar7 - uVar2;
          uVar3 = func_0x0c4c8db0(iVar9,*piVar4,uVar2);
          if (*(int *)(piVar4[7] + 0x18) == 1) {
            iVar9 = FUN_0c22b5c8(piVar4[0xc],uVar3,uVar2);
            piVar4[0xc] = iVar9;
          }
          else if (*(int *)(piVar4[7] + 0x18) == 2) {
            iVar9 = FUN_0c22ba94(piVar4[0xc],uVar3,uVar2);
            piVar4[0xc] = iVar9;
          }
          piVar4[2] = piVar4[2] + uVar2;
          *piVar4 = *piVar4 + uVar2;
          piVar4 = (int *)*param_1;
          iVar9 = piVar4[3];
        }
        piVar4[3] = iVar9 + uVar6;
        *(uint *)(*param_1 + 0x10) = *(int *)(*param_1 + 0x10) - uVar6;
        *(uint *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + uVar6;
      }
      piVar4 = (int *)*param_1;
      iVar9 = piVar4[1];
    }
    bVar10 = false;
  }
LAB_0c22c046:
  uVar8 = iVar11 - iVar9;
  if (uVar8 == 0) {
    uVar2 = param_1[0x1b];
    if ((uint)param_1[0x5b0] < uVar2) {
      param_1[0x5b0] = uVar2;
    }
  }
  else {
    uVar2 = param_1[0xb];
    iVar12 = param_1[0xe];
    if (uVar8 < uVar2) {
      uVar6 = param_1[0x1b];
      if (param_1[0xf] - uVar6 <= uVar8) {
        param_1[0x1b] = uVar6 - uVar2;
        func_0x0c4c8db0(iVar12,iVar12 + uVar2);
        uVar6 = param_1[0x5ac];
        uVar2 = uVar6;
        if (uVar6 < 2) {
          uVar2 = uVar6 + 1;
        }
        if (uVar6 < 2) {
          param_1[0x5ac] = uVar2;
        }
        uVar6 = param_1[0x1b];
        if (uVar6 < (uint)param_1[0x5ad]) {
          param_1[0x5ad] = uVar6;
        }
        piVar4 = (int *)*param_1;
        iVar12 = param_1[0xe];
      }
      func_0x0c4c8db0(iVar12 + uVar6,*piVar4 + (iVar9 - iVar11),uVar8);
      uVar2 = param_1[0x1b] + uVar8;
      param_1[0x1b] = uVar2;
      iVar11 = param_1[0x5ad];
      if (uVar8 < (uint)(param_1[0xb] - iVar11)) {
        uVar8 = iVar11 + uVar8;
      }
      else {
        uVar8 = iVar11 + (param_1[0xb] - iVar11);
      }
    }
    else {
      param_1[0x5ac] = 2;
      func_0x0c4c8db0(iVar12,*piVar4 - uVar2,uVar2);
      uVar8 = param_1[0xb];
      param_1[0x1b] = uVar8;
      uVar2 = uVar8;
    }
    param_1[0x5ad] = uVar8;
    param_1[0x17] = uVar2;
    if ((uint)param_1[0x5b0] < uVar2) {
      param_1[0x5b0] = uVar2;
    }
  }
  if (bVar10) {
    return 3;
  }
  piVar4 = (int *)*param_1;
  uVar8 = piVar4[1];
  if (((param_2 & 0xfffffffb) == 0) || (uVar8 != 0)) {
    uVar6 = param_1[0xf] - uVar2;
    if (uVar6 < uVar8) {
      iVar11 = param_1[0xb];
      if (param_1[0x17] < iVar11) goto LAB_0c22c146;
      param_1[0x17] = param_1[0x17] - iVar11;
      param_1[0x1b] = uVar2 - iVar11;
      func_0x0c4c8db0(param_1[0xe],iVar11 + param_1[0xe],uVar2 - iVar11);
      uVar2 = param_1[0x5ac];
      uVar8 = uVar2;
      if (uVar2 < 2) {
        uVar8 = uVar2 + 1;
      }
      if (uVar2 < 2) {
        param_1[0x5ac] = uVar8;
      }
      uVar2 = param_1[0x1b];
      piVar4 = (int *)*param_1;
      if (uVar2 < (uint)param_1[0x5ad]) {
        param_1[0x5ad] = uVar2;
      }
      uVar8 = piVar4[1];
      uVar7 = uVar6 + param_1[0xb];
      if (uVar8 <= uVar6 + param_1[0xb]) {
        uVar7 = uVar8;
      }
    }
    else {
LAB_0c22c146:
      uVar7 = uVar6;
      if (uVar8 <= uVar6) {
        uVar7 = uVar8;
      }
    }
    if (uVar7 == 0) goto LAB_0c22c07a;
    uVar6 = uVar7;
    if (uVar8 <= uVar7) {
      uVar6 = uVar8;
    }
    if (uVar6 != 0) {
      iVar11 = param_1[0xe];
      piVar4[1] = uVar8 - uVar6;
      uVar3 = func_0x0c4c8db0(uVar2 + iVar11,*piVar4,uVar6);
      if (*(int *)(piVar4[7] + 0x18) == 1) {
        iVar11 = FUN_0c22b5c8(piVar4[0xc],uVar3,uVar6);
        piVar4[0xc] = iVar11;
      }
      else if (*(int *)(piVar4[7] + 0x18) == 2) {
        iVar11 = FUN_0c22ba94(piVar4[0xc],uVar3,uVar6);
        piVar4[0xc] = iVar11;
      }
      *piVar4 = *piVar4 + uVar6;
      piVar4[2] = piVar4[2] + uVar6;
      uVar2 = param_1[0x1b];
    }
    uVar2 = uVar2 + uVar7;
    param_1[0x1b] = uVar2;
    uVar6 = param_1[0xb];
    uVar8 = uVar6 - param_1[0x5ad];
    if (uVar7 < uVar8) {
      uVar8 = uVar7;
    }
    param_1[0x5ad] = param_1[0x5ad] + uVar8;
  }
  else {
    if (uVar2 == param_1[0x17]) {
      return 1;
    }
LAB_0c22c07a:
    uVar6 = param_1[0xb];
  }
  if ((uint)param_1[0x5b0] < uVar2) {
    param_1[0x5b0] = uVar2;
  }
  uVar8 = param_1[3] - (param_1[0x5af] + 0x2a >> 3);
  if (0xfffe < uVar8) {
    uVar8 = 0xffff;
  }
  if (uVar8 <= uVar6) {
    uVar6 = uVar8;
  }
  uVar2 = uVar2 - param_1[0x17];
  uVar7 = uVar8;
  if (uVar2 < uVar6) {
    if (uVar2 == 0) {
      if ((param_2 != 4) || (uVar7 = *(uint *)(*param_1 + 4), uVar7 != 0)) {
        return 0;
      }
    }
    else {
      if (param_2 == 0) {
        return 0;
      }
      if (*(int *)(*param_1 + 4) != 0) {
        return 0;
      }
      if (uVar8 < uVar2) {
        return 0;
      }
      if (uVar2 <= uVar8) {
        uVar7 = uVar2;
      }
      if (param_2 != 4) goto LAB_0c22c0c0;
    }
    uVar8 = 2;
    uVar2 = 1;
  }
  else {
    if (uVar2 <= uVar8) {
      uVar7 = uVar2;
    }
    if ((param_2 == 4) && (*(int *)(*param_1 + 4) == 0)) {
      uVar2 = (uint)(uVar2 <= uVar8);
      uVar8 = uVar2 << 1;
      goto LAB_0c22c0c2;
    }
LAB_0c22c0c0:
    uVar2 = 0;
    uVar8 = uVar2;
  }
LAB_0c22c0c2:
  FUN_0c233100(param_1,param_1[0xe] + param_1[0x17],uVar7,uVar2);
  iVar11 = *param_1;
  param_1[0x17] = param_1[0x17] + uVar7;
  iVar9 = *(int *)(iVar11 + 0x1c);
  FUN_0c233200(iVar9);
  uVar2 = *(uint *)(iVar9 + 0x14);
  if (*(uint *)(iVar11 + 0x10) <= *(uint *)(iVar9 + 0x14)) {
    uVar2 = *(uint *)(iVar11 + 0x10);
  }
  if (uVar2 != 0) {
    func_0x0c4c8db0(*(undefined4 *)(iVar11 + 0xc),*(undefined4 *)(iVar9 + 0x10),uVar2);
    *(uint *)(iVar11 + 0xc) = *(int *)(iVar11 + 0xc) + uVar2;
    *(uint *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + uVar2;
    *(uint *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) - uVar2;
    *(uint *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + uVar2;
    iVar11 = *(int *)(iVar9 + 0x14) - uVar2;
    *(int *)(iVar9 + 0x14) = iVar11;
    if (iVar11 == 0) {
      *(undefined4 *)(iVar9 + 0x10) = *(undefined4 *)(iVar9 + 8);
    }
  }
  return uVar8;
}


