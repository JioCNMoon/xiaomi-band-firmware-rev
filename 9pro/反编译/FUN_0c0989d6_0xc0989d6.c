// FUN_0c0989d6 @ 0xc0989d6  (thumb)

int FUN_0c0989d6(int *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  
  uVar7 = param_1[3] - 5U;
  if ((uint)param_1[0xb] <= param_1[3] - 5U) {
    uVar7 = param_1[0xb];
  }
  iVar9 = *(int *)(*param_1 + 4);
  do {
    uVar3 = *(uint *)(*param_1 + 0x10);
    uVar4 = param_1[0x5af] + 0x2a >> 3;
    if (uVar3 < uVar4) {
LAB_0c098c32:
      bVar10 = false;
      goto LAB_0c098a48;
    }
    uVar3 = uVar3 - uVar4;
    uVar6 = param_1[0x1b] - param_1[0x17];
    uVar5 = *(int *)(*param_1 + 4) + uVar6;
    uVar4 = 0xffff;
    if (uVar5 < 0xffff) {
      uVar4 = uVar5;
    }
    if (uVar3 <= uVar4) {
      uVar4 = uVar3;
    }
    if (uVar4 < uVar7) {
      if (uVar4 != 0) {
        if ((param_2 == 0) || (uVar4 != uVar5)) goto LAB_0c098c32;
        goto LAB_0c098b68;
      }
      bVar10 = false;
      if ((param_2 != 4) || (uVar5 != 0)) goto LAB_0c098a48;
LAB_0c098b6e:
      bVar10 = uVar4 == uVar5;
    }
    else {
LAB_0c098b68:
      if (param_2 == 4) goto LAB_0c098b6e;
      bVar10 = false;
    }
    FUN_0c098910(param_1,0,0,bVar10);
    *(byte *)(param_1[2] + param_1[5] + -4) = (byte)uVar4;
    bVar1 = (byte)(uVar4 >> 8);
    *(byte *)(param_1[2] + param_1[5] + -3) = bVar1;
    *(byte *)(param_1[2] + param_1[5] + -2) = ~(byte)uVar4;
    *(byte *)(param_1[2] + param_1[5] + -1) = ~bVar1;
    FUN_0c0986de(*param_1);
    if (uVar6 != 0) {
      if (uVar4 <= uVar6) {
        uVar6 = uVar4;
      }
      func_0x0c4349f0(*(undefined4 *)(*param_1 + 0xc),param_1[0x17] + param_1[0xe],uVar6);
      uVar4 = uVar4 - uVar6;
      *(uint *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + uVar6;
      *(uint *)(*param_1 + 0x10) = *(int *)(*param_1 + 0x10) - uVar6;
      *(uint *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + uVar6;
      param_1[0x17] = param_1[0x17] + uVar6;
    }
    if (uVar4 != 0) {
      FUN_0c098728(*param_1,*(undefined4 *)(*param_1 + 0xc),uVar4);
      *(uint *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + uVar4;
      *(uint *)(*param_1 + 0x10) = *(int *)(*param_1 + 0x10) - uVar4;
      *(uint *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + uVar4;
    }
  } while (bVar10 == false);
  bVar10 = true;
LAB_0c098a48:
  iVar8 = ((int *)*param_1)[1];
  uVar7 = iVar9 - iVar8;
  if (uVar7 != 0) {
    uVar4 = param_1[0xb];
    iVar2 = param_1[0xe];
    if (uVar7 < uVar4) {
      if ((uint)(param_1[0xf] - param_1[0x1b]) <= uVar7) {
        param_1[0x1b] = param_1[0x1b] - uVar4;
        func_0x0c4349f0(iVar2,uVar4 + iVar2);
        uVar3 = param_1[0x5ac];
        uVar4 = uVar3;
        if (uVar3 < 2) {
          uVar4 = uVar3 + 1;
        }
        if (uVar3 < 2) {
          param_1[0x5ac] = uVar4;
        }
        if ((uint)param_1[0x1b] < (uint)param_1[0x5ad]) {
          param_1[0x5ad] = param_1[0x1b];
        }
      }
      func_0x0c4349f0(param_1[0xe] + param_1[0x1b],*(int *)*param_1 + (iVar8 - iVar9),uVar7);
      param_1[0x1b] = param_1[0x1b] + uVar7;
      uVar4 = param_1[0xb] - param_1[0x5ad];
      if (uVar7 < uVar4) {
        uVar4 = uVar7;
      }
      iVar9 = param_1[0x5ad] + uVar4;
    }
    else {
      param_1[0x5ac] = 2;
      func_0x0c4349f0(iVar2,*(int *)*param_1 - uVar4,uVar4);
      iVar9 = param_1[0xb];
      param_1[0x1b] = iVar9;
    }
    param_1[0x5ad] = iVar9;
    param_1[0x17] = param_1[0x1b];
  }
  uVar7 = param_1[0x1b];
  if ((uint)param_1[0x5b0] < uVar7) {
    param_1[0x5b0] = uVar7;
  }
  if (bVar10) {
    return 3;
  }
  if ((((param_2 & 0xfffffffb) != 0) && (*(uint *)(*param_1 + 4) == 0)) && (uVar7 == param_1[0x17]))
  {
    return 1;
  }
  uVar4 = param_1[0xf] - uVar7;
  if (uVar4 < *(uint *)(*param_1 + 4)) {
    iVar9 = param_1[0xb];
    if (iVar9 <= param_1[0x17]) {
      param_1[0x17] = param_1[0x17] - iVar9;
      param_1[0x1b] = uVar7 - iVar9;
      func_0x0c4349f0(param_1[0xe],iVar9 + param_1[0xe]);
      uVar3 = param_1[0x5ac];
      uVar7 = uVar3;
      if (uVar3 < 2) {
        uVar7 = uVar3 + 1;
      }
      if (uVar3 < 2) {
        param_1[0x5ac] = uVar7;
      }
      uVar4 = uVar4 + param_1[0xb];
      if ((uint)param_1[0x1b] < (uint)param_1[0x5ad]) {
        param_1[0x5ad] = param_1[0x1b];
      }
    }
  }
  uVar7 = *(uint *)(*param_1 + 4);
  if (uVar4 <= uVar7) {
    uVar7 = uVar4;
  }
  if (uVar7 != 0) {
    FUN_0c098728(*param_1,param_1[0xe] + param_1[0x1b],uVar7);
    param_1[0x1b] = param_1[0x1b] + uVar7;
    uVar4 = param_1[0xb] - param_1[0x5ad];
    if (uVar7 < uVar4) {
      uVar4 = uVar7;
    }
    param_1[0x5ad] = param_1[0x5ad] + uVar4;
  }
  uVar7 = param_1[0x1b];
  if ((uint)param_1[0x5b0] < uVar7) {
    param_1[0x5b0] = uVar7;
  }
  uVar4 = param_1[3] - (param_1[0x5af] + 0x2a >> 3);
  if (0xfffe < uVar4) {
    uVar4 = 0xffff;
  }
  uVar3 = param_1[0xb];
  if (uVar4 <= (uint)param_1[0xb]) {
    uVar3 = uVar4;
  }
  uVar7 = uVar7 - param_1[0x17];
  if (uVar7 < uVar3) {
    if (uVar7 == 0) {
      if (param_2 == 4) {
LAB_0c098c9c:
        if (*(int *)(*param_1 + 4) == 0) {
          if (uVar4 < uVar7) {
            return 0;
          }
          goto LAB_0c098caa;
        }
      }
    }
    else if (param_2 != 0) goto LAB_0c098c9c;
    iVar9 = 0;
  }
  else {
LAB_0c098caa:
    uVar3 = uVar4;
    if (uVar7 <= uVar4) {
      uVar3 = uVar7;
    }
    if ((param_2 == 4) && (*(int *)(*param_1 + 4) == 0)) {
      if (uVar4 < uVar7) {
        iVar9 = 0;
      }
      else {
        iVar9 = 1;
      }
    }
    else {
      iVar9 = 0;
    }
    FUN_0c098910(param_1,param_1[0x17] + param_1[0xe],uVar3,iVar9);
    param_1[0x17] = param_1[0x17] + uVar3;
    FUN_0c0986de(*param_1);
    iVar9 = iVar9 << 1;
  }
  return iVar9;
}


