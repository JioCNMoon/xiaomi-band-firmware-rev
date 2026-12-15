// FUN_0c289d0c @ 0xc289d0c  (thumb)

int FUN_0c289d0c(int *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  piVar5 = (int *)*param_1;
  iVar8 = piVar5[1];
  uVar10 = param_1[3] - 5U;
  if ((uint)param_1[0xb] <= param_1[3] - 5U) {
    uVar10 = param_1[0xb];
  }
  iVar6 = iVar8;
  if (param_2 == 4) {
LAB_0c28a066:
    do {
      uVar2 = param_1[0x5af] + 0x2a >> 3;
      if ((uint)piVar5[4] < uVar2) goto LAB_0c289f46;
      uVar2 = piVar5[4] - uVar2;
      uVar9 = param_1[0x1b] - param_1[0x17];
      uVar7 = uVar9 + iVar6;
      uVar3 = 0xffff;
      if (uVar7 < 0x10000) {
        uVar3 = uVar7;
      }
      if (uVar2 <= uVar3) {
        uVar3 = uVar2;
      }
      if (uVar3 < uVar10) {
        if (uVar3 == 0) {
          if (uVar7 == 0) goto LAB_0c28a098;
          uVar2 = 0;
          goto LAB_0c289d74;
        }
        if (uVar7 != uVar3) goto LAB_0c289f46;
        bVar11 = true;
      }
      else {
LAB_0c28a098:
        bVar11 = uVar7 == uVar3;
      }
      FUN_0c290700(param_1,0,0,bVar11);
      bVar1 = (byte)(uVar3 >> 8);
      *(byte *)(param_1[2] + param_1[5] + -4) = (byte)uVar3;
      *(byte *)(param_1[2] + param_1[5] + -3) = bVar1;
      *(byte *)(param_1[2] + param_1[5] + -2) = ~(byte)uVar3;
      *(byte *)(param_1[2] + param_1[5] + -1) = ~bVar1;
      FUN_0c289cc0(*param_1);
      if (uVar9 != 0) {
        if (uVar3 <= uVar9) {
          uVar9 = uVar3;
        }
        uVar3 = uVar3 - uVar9;
        func_0x0c595e30(*(undefined4 *)(*param_1 + 0xc),param_1[0xe] + param_1[0x17],uVar9);
        *(uint *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + uVar9;
        *(uint *)(*param_1 + 0x10) = *(int *)(*param_1 + 0x10) - uVar9;
        *(uint *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + uVar9;
        param_1[0x17] = param_1[0x17] + uVar9;
      }
      if (uVar3 != 0) {
        FUN_0c289c68(*param_1,*(undefined4 *)(*param_1 + 0xc),uVar3);
        *(uint *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + uVar3;
        *(uint *)(*param_1 + 0x10) = *(int *)(*param_1 + 0x10) - uVar3;
        *(uint *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + uVar3;
        piVar5 = (int *)*param_1;
        iVar6 = piVar5[1];
        if (bVar11 != false) break;
        goto LAB_0c28a066;
      }
      piVar5 = (int *)*param_1;
      iVar6 = piVar5[1];
    } while (bVar11 == false);
    uVar2 = 1;
LAB_0c289d74:
    uVar10 = iVar8 - iVar6;
    if (uVar10 == 0) goto LAB_0c289d7c;
LAB_0c289f50:
    uVar3 = param_1[0xb];
    iVar4 = param_1[0xe];
    if (uVar10 < uVar3) {
      uVar9 = param_1[0x1b];
      if (param_1[0xf] - uVar9 <= uVar10) {
        param_1[0x1b] = uVar9 - uVar3;
        func_0x0c595e30(iVar4,iVar4 + uVar3);
        uVar9 = param_1[0x5ac];
        uVar3 = uVar9;
        if (uVar9 < 2) {
          uVar3 = uVar9 + 1;
        }
        if (uVar9 < 2) {
          param_1[0x5ac] = uVar3;
        }
        uVar9 = param_1[0x1b];
        if (uVar9 < (uint)param_1[0x5ad]) {
          param_1[0x5ad] = uVar9;
        }
        piVar5 = (int *)*param_1;
        iVar4 = param_1[0xe];
      }
      func_0x0c595e30(iVar4 + uVar9,*piVar5 + (iVar6 - iVar8),uVar10);
      uVar3 = param_1[0x1b] + uVar10;
      param_1[0x1b] = uVar3;
      uVar9 = param_1[0xb] - param_1[0x5ad];
      if (uVar10 < uVar9) {
        uVar9 = uVar10;
      }
      uVar9 = param_1[0x5ad] + uVar9;
    }
    else {
      param_1[0x5ac] = 2;
      func_0x0c595e30(iVar4,*piVar5 - uVar3,uVar3);
      uVar9 = param_1[0xb];
      param_1[0x1b] = uVar9;
      uVar3 = uVar9;
    }
    param_1[0x5ad] = uVar9;
    param_1[0x17] = uVar3;
    if ((uint)param_1[0x5b0] < uVar3) {
      param_1[0x5b0] = uVar3;
    }
  }
  else {
    while (uVar2 = param_1[0x5af] + 0x2a >> 3, uVar3 = piVar5[4] - uVar2, uVar2 <= (uint)piVar5[4])
    {
      uVar9 = param_1[0x1b] - param_1[0x17];
      uVar7 = iVar6 + uVar9;
      uVar2 = uVar7;
      if (0xfffe < uVar7) {
        uVar2 = 0xffff;
      }
      if (uVar3 <= uVar2) {
        uVar2 = uVar3;
      }
      if (uVar2 < uVar10) {
        if (uVar2 == 0) goto LAB_0c289d74;
        if ((param_2 == 0) || (uVar2 != uVar7)) break;
      }
      FUN_0c290700(param_1,0,0);
      bVar1 = (byte)(uVar2 >> 8);
      *(byte *)(param_1[2] + param_1[5] + -4) = (byte)uVar2;
      *(byte *)(param_1[2] + param_1[5] + -3) = bVar1;
      *(byte *)(param_1[2] + param_1[5] + -2) = ~(byte)uVar2;
      *(byte *)(param_1[2] + param_1[5] + -1) = ~bVar1;
      FUN_0c289cc0(*param_1);
      if (uVar9 != 0) {
        if (uVar2 <= uVar9) {
          uVar9 = uVar2;
        }
        func_0x0c595e30(*(undefined4 *)(*param_1 + 0xc),param_1[0xe] + param_1[0x17],uVar9);
        uVar2 = uVar2 - uVar9;
        *(uint *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + uVar9;
        *(uint *)(*param_1 + 0x10) = *(int *)(*param_1 + 0x10) - uVar9;
        *(uint *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + uVar9;
        param_1[0x17] = param_1[0x17] + uVar9;
      }
      if (uVar2 == 0) {
        piVar5 = (int *)*param_1;
        iVar6 = piVar5[1];
      }
      else {
        FUN_0c289c68(*param_1,*(undefined4 *)(*param_1 + 0xc),uVar2);
        *(uint *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + uVar2;
        *(uint *)(*param_1 + 0x10) = *(int *)(*param_1 + 0x10) - uVar2;
        *(uint *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + uVar2;
        piVar5 = (int *)*param_1;
        iVar6 = piVar5[1];
      }
    }
LAB_0c289f46:
    uVar2 = 0;
    uVar10 = iVar8 - iVar6;
    if (uVar10 != 0) goto LAB_0c289f50;
LAB_0c289d7c:
    uVar3 = param_1[0x1b];
    if ((uint)param_1[0x5b0] < uVar3) {
      param_1[0x5b0] = uVar3;
    }
  }
  if (uVar2 != 0) {
    return 3;
  }
  iVar8 = *param_1;
  uVar10 = *(uint *)(iVar8 + 4);
  if (((param_2 & 0xfffffffb) == 0) || (uVar10 != 0)) {
    uVar2 = param_1[0xf] - uVar3;
    if (uVar2 < uVar10) {
      iVar6 = param_1[0xb];
      if (iVar6 <= param_1[0x17]) {
        param_1[0x1b] = uVar3 - iVar6;
        param_1[0x17] = param_1[0x17] - iVar6;
        func_0x0c595e30(param_1[0xe],iVar6 + param_1[0xe]);
        uVar3 = param_1[0x5ac];
        uVar10 = uVar3;
        if (uVar3 < 2) {
          uVar10 = uVar3 + 1;
        }
        if (uVar3 < 2) {
          param_1[0x5ac] = uVar10;
        }
        uVar3 = param_1[0x1b];
        uVar2 = uVar2 + param_1[0xb];
        iVar8 = *param_1;
        if (uVar3 < (uint)param_1[0x5ad]) {
          param_1[0x5ad] = uVar3;
        }
        uVar10 = *(uint *)(iVar8 + 4);
      }
    }
    if (uVar10 <= uVar2) {
      uVar2 = uVar10;
    }
    if (uVar2 == 0) goto LAB_0c289da6;
    FUN_0c289c68(iVar8,param_1[0xe] + uVar3,uVar2);
    uVar9 = param_1[0xb];
    uVar3 = param_1[0x1b] + uVar2;
    param_1[0x1b] = uVar3;
    uVar10 = uVar9 - param_1[0x5ad];
    if (uVar2 < uVar10) {
      uVar10 = uVar2;
    }
    param_1[0x5ad] = param_1[0x5ad] + uVar10;
  }
  else {
    if (uVar3 == param_1[0x17]) {
      return 1;
    }
LAB_0c289da6:
    uVar9 = param_1[0xb];
  }
  if ((uint)param_1[0x5b0] < uVar3) {
    param_1[0x5b0] = uVar3;
  }
  uVar10 = param_1[3] - (param_1[0x5af] + 0x2a >> 3);
  if (0xfffe < uVar10) {
    uVar10 = 0xffff;
  }
  if (uVar10 <= uVar9) {
    uVar9 = uVar10;
  }
  uVar3 = uVar3 - param_1[0x17];
  uVar2 = uVar10;
  if (uVar3 < uVar9) {
    if (uVar3 == 0) {
      if ((param_2 != 4) || (uVar2 = *(uint *)(*param_1 + 4), uVar2 != 0)) {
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
      if (uVar10 < uVar3) {
        return 0;
      }
      if (uVar3 <= uVar10) {
        uVar2 = uVar3;
      }
      if (param_2 != 4) goto LAB_0c289dec;
    }
    iVar8 = 2;
    uVar10 = 1;
  }
  else {
    if (uVar3 <= uVar10) {
      uVar2 = uVar3;
    }
    if ((param_2 == 4) && (*(int *)(*param_1 + 4) == 0)) {
      uVar10 = (uint)(uVar3 <= uVar10);
      iVar8 = uVar10 << 1;
      goto LAB_0c289df2;
    }
LAB_0c289dec:
    iVar8 = 0;
    uVar10 = 0;
  }
LAB_0c289df2:
  FUN_0c290700(param_1,param_1[0x17] + param_1[0xe],uVar2,uVar10);
  param_1[0x17] = param_1[0x17] + uVar2;
  FUN_0c289cc0(*param_1);
  return iVar8;
}


