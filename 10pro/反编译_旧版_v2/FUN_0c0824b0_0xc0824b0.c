// FUN_0c0824b0 @ 0xc0824b0  (FUN_0c3a2658)

void FUN_0c0824b0(float param_1,float param_2,int param_3,int *param_4)

{
  uint uVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  
  fVar8 = (float)(longlong)*param_4;
  fVar9 = (float)(longlong)param_4[1];
  fVar6 = (float)(longlong)param_4[2] - fVar8;
  fVar10 = (float)(longlong)param_4[3] - fVar9;
  fVar4 = fVar6 * 0.5;
  fVar5 = fVar10 * 0.5;
  if ((int)((uint)(fVar4 < param_1) << 0x1f) < 0) {
    param_1 = fVar4;
    if ((int)((uint)(fVar5 < param_2) << 0x1f) < 0) {
      param_2 = fVar5;
      if ((fVar4 != 0.0) || (fVar5 != 0.0)) goto LAB_0c08251e;
    }
    else if ((fVar4 != 0.0) || (param_2 != 0.0)) {
LAB_0c082802:
      if (fVar5 == param_2) {
LAB_0c08251e:
        fStack_48 = fVar8 + fVar4;
        fStack_44 = fVar9 + fVar5;
        func_0x0c082318(param_1,param_2,param_3,&fStack_48);
        return;
      }
      goto LAB_0c08257e;
    }
LAB_0c082832:
    if (*(uint *)(param_3 + 0xc) < *(int *)(param_3 + 8) + 1U) {
      func_0x0c0a83a0(param_3 + 4,*(uint *)(param_3 + 0xc) << 1);
    }
    if (*(uint *)(param_3 + 0x1c) < *(int *)(param_3 + 0x18) + 1U) {
      func_0x0c0a83a0(param_3 + 0x14,*(uint *)(param_3 + 0x1c) << 1);
    }
    *(undefined1 *)(*(int *)(param_3 + 4) + *(int *)(param_3 + 8)) = 0;
    pfVar2 = (float *)(*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0x18) * 8);
    *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
    *pfVar2 = fVar8;
    pfVar2[1] = fVar9;
    iVar3 = *(int *)(param_3 + 0x18) + 1;
    *(int *)(param_3 + 0x18) = iVar3;
    if (*(int *)(param_3 + 8) == 0) {
      return;
    }
    if (*(uint *)(param_3 + 0xc) < *(int *)(param_3 + 8) + 1U) {
      func_0x0c0a83a0(param_3 + 4,*(uint *)(param_3 + 0xc) << 1);
      iVar3 = *(int *)(param_3 + 0x18);
    }
    if (*(uint *)(param_3 + 0x1c) < iVar3 + 1U) {
      func_0x0c0a83a0(param_3 + 0x14,*(uint *)(param_3 + 0x1c) << 1);
    }
    fVar8 = fVar8 + fVar6;
    *(undefined1 *)(*(int *)(param_3 + 4) + *(int *)(param_3 + 8)) = 1;
    pfVar2 = (float *)(*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0x18) * 8);
    *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
    *pfVar2 = fVar8;
    pfVar2[1] = fVar9;
    iVar3 = *(int *)(param_3 + 0x18) + 1;
    *(int *)(param_3 + 0x18) = iVar3;
    if (*(int *)(param_3 + 8) == 0) {
      return;
    }
    if (*(uint *)(param_3 + 0xc) < *(int *)(param_3 + 8) + 1U) {
      func_0x0c0a83a0(param_3 + 4,*(uint *)(param_3 + 0xc) << 1);
      iVar3 = *(int *)(param_3 + 0x18);
    }
    if (*(uint *)(param_3 + 0x1c) < iVar3 + 1U) {
      func_0x0c0a83a0(param_3 + 0x14,*(uint *)(param_3 + 0x1c) << 1);
    }
    *(undefined1 *)(*(int *)(param_3 + 4) + *(int *)(param_3 + 8)) = 1;
    pfVar2 = (float *)(*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0x18) * 8);
    *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
    *pfVar2 = fVar8;
    pfVar2[1] = fVar9 + fVar10;
    iVar3 = *(int *)(param_3 + 0x18) + 1;
    *(int *)(param_3 + 0x18) = iVar3;
    if (*(int *)(param_3 + 8) == 0) {
      return;
    }
    if (*(uint *)(param_3 + 0xc) < *(int *)(param_3 + 8) + 1U) {
      func_0x0c0a83a0(param_3 + 4,*(uint *)(param_3 + 0xc) << 1);
      iVar3 = *(int *)(param_3 + 0x18);
    }
    if (*(uint *)(param_3 + 0x1c) < iVar3 + 1U) {
      func_0x0c0a83a0(param_3 + 0x14,*(uint *)(param_3 + 0x1c) << 1);
    }
    *(undefined1 *)(*(int *)(param_3 + 4) + *(int *)(param_3 + 8)) = 1;
    pfVar2 = (float *)(*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0x18) * 8);
    *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
    *pfVar2 = fVar8 - fVar6;
    pfVar2[1] = fVar9 + fVar10;
    iVar3 = *(int *)(param_3 + 0x18) + 1;
    *(int *)(param_3 + 0x18) = iVar3;
    if (*(int *)(param_3 + 8) == 0) {
      return;
    }
    uVar1 = *(uint *)(param_3 + 0xc);
    if (*(int *)(param_3 + 8) + 1U <= uVar1) goto LAB_0c0827b6;
LAB_0c082948:
    func_0x0c0a83a0(param_3 + 4,uVar1 << 1);
  }
  else {
    if (-1 < (int)((uint)(fVar5 < param_2) << 0x1f)) {
      if ((param_1 != 0.0) || (param_2 != 0.0)) {
        if (fVar4 == param_1) goto LAB_0c082802;
        goto LAB_0c08257e;
      }
      goto LAB_0c082832;
    }
    if ((param_1 == 0.0) && (fVar5 == 0.0)) goto LAB_0c082832;
    param_2 = fVar5;
    if (fVar4 == param_1) goto LAB_0c08251e;
LAB_0c08257e:
    fVar4 = fVar8 + param_1;
    fStack_58 = fVar4;
    fStack_54 = fVar9;
    if (*(uint *)(param_3 + 0xc) < *(int *)(param_3 + 8) + 1U) {
      func_0x0c0a83a0(param_3 + 4,*(uint *)(param_3 + 0xc) << 1);
    }
    if (*(uint *)(param_3 + 0x1c) < *(int *)(param_3 + 0x18) + 1U) {
      func_0x0c0a83a0(param_3 + 0x14,*(uint *)(param_3 + 0x1c) << 1);
    }
    fVar6 = fVar8 + fVar6;
    fVar5 = fVar6 - param_1;
    *(undefined1 *)(*(int *)(param_3 + 4) + *(int *)(param_3 + 8)) = 0;
    *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
    pfVar2 = (float *)(*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0x18) * 8);
    *pfVar2 = fStack_58;
    pfVar2[1] = fStack_54;
    iVar3 = *(int *)(param_3 + 0x18) + 1;
    *(int *)(param_3 + 0x18) = iVar3;
    if (*(int *)(param_3 + 8) != 0) {
      fStack_58 = fVar5;
      if (*(uint *)(param_3 + 0xc) < *(int *)(param_3 + 8) + 1U) {
        func_0x0c0a83a0(param_3 + 4,*(uint *)(param_3 + 0xc) << 1);
        iVar3 = *(int *)(param_3 + 0x18);
      }
      if (*(uint *)(param_3 + 0x1c) < iVar3 + 1U) {
        func_0x0c0a83a0(param_3 + 0x14,*(uint *)(param_3 + 0x1c) << 1);
      }
      *(undefined1 *)(*(int *)(param_3 + 4) + *(int *)(param_3 + 8)) = 1;
      *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
      pfVar2 = (float *)(*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0x18) * 8);
      *pfVar2 = fStack_58;
      pfVar2[1] = fStack_54;
      *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + 1;
    }
    fVar11 = fVar9 + param_2;
    fVar13 = fVar5 + param_1 * 0.5;
    fVar12 = fVar11 - param_2 * 0.5;
    fStack_58 = fVar13;
    fStack_50 = fVar6;
    fStack_4c = fVar12;
    fStack_48 = fVar6;
    fStack_44 = fVar11;
    func_0x0c082194(param_3,&fStack_58,&fStack_50,&fStack_48);
    fVar10 = fVar9 + fVar10;
    fVar7 = fVar10 - param_2;
    fStack_58 = fVar6;
    if (*(int *)(param_3 + 8) != 0) {
      fStack_54 = fVar7;
      if (*(uint *)(param_3 + 0xc) < *(int *)(param_3 + 8) + 1U) {
        func_0x0c0a83a0(param_3 + 4,*(uint *)(param_3 + 0xc) << 1);
      }
      if (*(uint *)(param_3 + 0x1c) < *(int *)(param_3 + 0x18) + 1U) {
        func_0x0c0a83a0(param_3 + 0x14,*(uint *)(param_3 + 0x1c) << 1);
      }
      *(undefined1 *)(*(int *)(param_3 + 4) + *(int *)(param_3 + 8)) = 1;
      *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
      pfVar2 = (float *)(*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0x18) * 8);
      *pfVar2 = fStack_58;
      pfVar2[1] = fStack_54;
      *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + 1;
    }
    fVar6 = fVar7 + param_2 * 0.5;
    fStack_54 = fVar6;
    fStack_50 = fVar13;
    fStack_4c = fVar10;
    fStack_48 = fVar5;
    fStack_44 = fVar10;
    func_0x0c082194(param_3,&fStack_58,&fStack_50,&fStack_48);
    fStack_54 = fVar10;
    if (*(int *)(param_3 + 8) != 0) {
      fStack_58 = fVar4;
      if (*(uint *)(param_3 + 0xc) < *(int *)(param_3 + 8) + 1U) {
        func_0x0c0a83a0(param_3 + 4,*(uint *)(param_3 + 0xc) << 1);
      }
      if (*(uint *)(param_3 + 0x1c) < *(int *)(param_3 + 0x18) + 1U) {
        func_0x0c0a83a0(param_3 + 0x14,*(uint *)(param_3 + 0x1c) << 1);
      }
      *(undefined1 *)(*(int *)(param_3 + 4) + *(int *)(param_3 + 8)) = 1;
      *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
      pfVar2 = (float *)(*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0x18) * 8);
      *pfVar2 = fStack_58;
      pfVar2[1] = fStack_54;
      *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + 1;
    }
    fVar5 = fVar4 - param_1 * 0.5;
    fStack_58 = fVar5;
    fStack_50 = fVar8;
    fStack_4c = fVar6;
    fStack_48 = fVar8;
    fStack_44 = fVar7;
    func_0x0c082194(param_3,&fStack_58,&fStack_50,&fStack_48);
    fStack_58 = fVar8;
    if (*(int *)(param_3 + 8) != 0) {
      fStack_54 = fVar11;
      if (*(uint *)(param_3 + 0xc) < *(int *)(param_3 + 8) + 1U) {
        func_0x0c0a83a0(param_3 + 4,*(uint *)(param_3 + 0xc) << 1);
      }
      if (*(uint *)(param_3 + 0x1c) < *(int *)(param_3 + 0x18) + 1U) {
        func_0x0c0a83a0(param_3 + 0x14,*(uint *)(param_3 + 0x1c) << 1);
      }
      *(undefined1 *)(*(int *)(param_3 + 4) + *(int *)(param_3 + 8)) = 1;
      *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
      pfVar2 = (float *)(*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0x18) * 8);
      *pfVar2 = fStack_58;
      pfVar2[1] = fStack_54;
      *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + 1;
    }
    fStack_54 = fVar12;
    fStack_50 = fVar5;
    fStack_4c = fVar9;
    fStack_48 = fVar4;
    fStack_44 = fVar9;
    func_0x0c082194(param_3,&fStack_58,&fStack_50,&fStack_48);
    if (*(int *)(param_3 + 8) == 0) {
      return;
    }
    uVar1 = *(uint *)(param_3 + 0xc);
    if (uVar1 < *(int *)(param_3 + 8) + 1U) goto LAB_0c082948;
  }
  iVar3 = *(int *)(param_3 + 0x18);
LAB_0c0827b6:
  if (*(uint *)(param_3 + 0x1c) < iVar3 + 1U) {
    func_0x0c0a83a0(param_3 + 0x14,*(uint *)(param_3 + 0x1c) << 1);
  }
  *(undefined1 *)(*(int *)(param_3 + 4) + *(int *)(param_3 + 8)) = 4;
  *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
  return;
}


