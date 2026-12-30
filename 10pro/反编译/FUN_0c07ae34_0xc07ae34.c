// FUN_0c07ae34 @ 0xc07ae34  (thumb)

void FUN_0c07ae34(int *param_1,int param_2,int *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_38;
  
  iVar2 = FUN_0c07c538(param_2);
  iVar3 = FUN_0c0761d4(iVar2,0x10);
  if (iVar3 == 0) {
    return;
  }
  iVar3 = *(int *)(iVar2 + 8);
  piVar11 = param_1;
  if (iVar3 == 0) {
    uStack_54 = 8;
    uStack_50 = 4;
    uStack_4c = 2;
    uStack_48 = 1;
    uStack_58 = 0;
  }
  else {
    uStack_54 = ((uint)*(ushort *)(iVar3 + 0x32) << 0x16) >> 0x1c;
    uStack_48 = ((uint)*(ushort *)(iVar3 + 0x32) << 0x19) >> 0x1f;
    uStack_58 = ((uint)*(byte *)(iVar3 + 0x32) << 0x1a) >> 0x1e;
    uStack_4c = uStack_54 & 2;
    uStack_50 = uStack_54 & 4;
    uStack_54 = uStack_54 & 8;
    if ((*(byte *)(iVar3 + 0x32) & 0x30) != 0) {
      piVar11 = (int *)(param_2 + 0x1c);
    }
  }
  uStack_38 = func_0x0c0c7f18(iVar2,0,0x10);
  iVar3 = func_0x0c0c7f18(iVar2,0,0x30);
  iVar4 = func_0x0c0c7f18(iVar2,0,0x34);
  if (iVar4 << 0x1e < 0) {
    uStack_38 = uStack_38 + iVar3;
  }
  iVar3 = func_0x0c0c7f18(iVar2,0,0x11);
  iVar4 = func_0x0c0c7f18(iVar2,0,0x30);
  iVar5 = func_0x0c0c7f18(iVar2,0,0x34);
  if (iVar5 << 0x1f < 0) {
    iVar3 = iVar3 + iVar4;
  }
  iVar9 = (*(int *)(iVar2 + 0x28) - iVar3) - piVar11[3];
  iVar7 = param_3[1];
  iVar5 = iVar7 - iVar9;
  uVar10 = ((*(int *)(iVar2 + 0x20) + uStack_38) - piVar11[1]) - iVar7;
  iVar4 = FUN_0c077b94(iVar2);
  if ((int)uVar10 < 0) {
    if (0 < iVar5) {
      uVar10 = iVar9 - iVar7;
      iVar5 = FUN_0c07a164(iVar2);
      if (-1 < (int)(uVar10 + iVar5)) {
        uVar8 = *(uint *)(iVar2 + 8);
        goto LAB_0c07af38;
      }
    }
    uVar10 = 0;
    uVar8 = *(uint *)(iVar2 + 8);
    if (uStack_58 != 2) goto LAB_0c07af40;
LAB_0c07b0dc:
    uVar10 = (*(int *)(iVar2 + 0x28) - iVar3) - piVar11[3];
joined_r0x0c07af4e:
    uStack_38 = uVar8;
    if (uVar8 != 0) goto LAB_0c07af52;
  }
  else {
    uVar8 = *(uint *)(iVar2 + 8);
    if (-1 < iVar5) {
LAB_0c07af36:
      uVar10 = 0;
LAB_0c07af38:
      if (uStack_58 == 2) goto LAB_0c07b0dc;
LAB_0c07af40:
      if (uStack_58 == 3) {
LAB_0c07b0e8:
        uVar10 = (*(int *)(iVar2 + 0x20) + uStack_38 + (int)((iVar4 - uStack_38) - iVar3) / 2) -
                 (piVar11[1] + ((piVar11[3] - piVar11[1]) + 1) / 2);
      }
      else if (uStack_58 == 1) {
        uVar10 = (uStack_38 + *(int *)(iVar2 + 0x20)) - piVar11[1];
      }
      goto joined_r0x0c07af4e;
    }
    if (uVar10 == 0) goto LAB_0c07af38;
    if ((uVar8 == 0) || (-*(int *)(uVar8 + 0x24) < (int)uVar10)) goto LAB_0c07af36;
    if (uStack_58 != 2) {
      if (uStack_58 != 3) {
        if (uStack_58 == 1) {
          uVar10 = (uStack_38 + *(int *)(iVar2 + 0x20)) - piVar11[1];
        }
        goto LAB_0c07af52;
      }
      goto LAB_0c07b0e8;
    }
    uVar10 = (*(int *)(iVar2 + 0x28) - iVar3) - piVar11[3];
LAB_0c07af52:
    uStack_38 = ((uint)*(byte *)(uVar8 + 0x32) << 0x1c) >> 0x1e;
    if ((*(byte *)(uVar8 + 0x32) & 0xc) != 0) {
      param_1 = (int *)(param_2 + 0x1c);
    }
  }
  iVar3 = func_0x0c0c7f18(iVar2,0,0x12);
  iVar4 = func_0x0c0c7f18(iVar2,0,0x30);
  iVar5 = func_0x0c0c7f18(iVar2,0,0x34);
  if (iVar5 << 0x1d < 0) {
    iVar3 = iVar3 + iVar4;
  }
  iVar4 = func_0x0c0c7f18(iVar2,0,0x13);
  iVar5 = func_0x0c0c7f18(iVar2,0,0x30);
  iVar7 = func_0x0c0c7f18(iVar2,0,0x34);
  if (iVar7 << 0x1c < 0) {
    iVar4 = iVar4 + iVar5;
  }
  iVar9 = (*(int *)(iVar2 + 0x24) - iVar4) - param_1[2];
  iVar7 = *param_3;
  uVar8 = ((*(int *)(iVar2 + 0x1c) + iVar3) - *param_1) - iVar7;
  iVar5 = iVar7 - iVar9;
  if ((int)uVar8 < 0) {
    if (0 < iVar5) {
      uVar8 = iVar9 - iVar7;
      cVar1 = func_0x0c0c7f18(iVar2,0,0x27);
      if (cVar1 == '\x01') {
        uVar6 = uVar8;
        if (*(int *)(iVar2 + 8) != 0) {
          uVar6 = *(int *)(*(int *)(iVar2 + 8) + 0x20) + uVar8;
        }
      }
      else {
        iVar5 = FUN_0c079d7c(iVar2);
        uVar6 = iVar5 + uVar8;
      }
      if (-1 < (int)uVar6) goto LAB_0c07aff2;
    }
  }
  else if ((iVar5 < 0) && (uVar8 != 0)) {
    cVar1 = func_0x0c0c7f18(iVar2,0,0x27);
    if (cVar1 == '\x01') {
      iVar5 = FUN_0c079e74(iVar2);
    }
    else {
      if (*(int *)(iVar2 + 8) == 0) goto LAB_0c07aff0;
      iVar5 = -*(int *)(*(int *)(iVar2 + 8) + 0x20);
    }
    if ((int)uVar8 <= iVar5) goto LAB_0c07aff2;
  }
LAB_0c07aff0:
  uVar8 = 0;
LAB_0c07aff2:
  iVar5 = FUN_0c077b80(iVar2);
  if (uStack_38 == 2) {
    uVar8 = (*(int *)(iVar2 + 0x24) - iVar4) - param_1[2];
  }
  else if (uStack_38 == 3) {
    uVar8 = (iVar3 + *(int *)(iVar2 + 0x1c) + ((iVar5 - iVar3) - iVar4) / 2) -
            (*param_1 + ((param_1[2] - *param_1) + 1) / 2);
  }
  else if (uStack_38 == 1) {
    uVar8 = (*(int *)(iVar2 + 0x1c) + iVar3) - *param_1;
  }
  FUN_0c0a7210(iVar2,0x1c02cb35);
  FUN_0c0a7210(iVar2,0x1c02cb79);
  if (uStack_48 == 0) {
    uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
  }
  if (uStack_4c == 0) {
    uVar8 = uVar8 & (int)uVar8 >> 0x1f;
  }
  if (uStack_50 == 0) {
    uVar10 = uVar10 & ~((int)uVar10 >> 0x1f);
  }
  if (uStack_54 == 0) {
    uVar10 = uVar10 & (int)uVar10 >> 0x1f;
  }
  iVar3 = *param_3;
  iVar4 = param_3[1];
  if (param_4 != 0) {
    iVar3 = iVar3 + uVar8;
    iVar4 = iVar4 + uVar10;
  }
  *param_3 = iVar3;
  param_3[1] = iVar4;
  nsh_session(iVar2,uVar8,uVar10,param_4);
  return;
}


