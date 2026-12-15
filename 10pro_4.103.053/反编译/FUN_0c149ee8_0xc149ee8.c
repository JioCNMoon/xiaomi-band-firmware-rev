// FUN_0c149ee8 @ 0xc149ee8  (thumb)

void FUN_0c149ee8(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,int param_7)

{
  uint uVar1;
  float *pfVar2;
  int iVar3;
  int in_fpscr;
  float in_s14;
  float in_s15;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  
  fVar4 = param_4 * in_s15;
  if (in_fpscr < 0) {
    param_5 = in_s14;
    if ((int)((uint)(fVar4 < param_6) << 0x1f) < 0) {
      param_6 = fVar4;
      if ((0.0 < in_s14) || (0.0 < fVar4)) goto LAB_0c149f32;
    }
    else if ((0.0 < in_s14) || (0.0 < param_6)) {
LAB_0c149f6a:
      if (fVar4 == param_6) {
LAB_0c149f32:
        fStack_48 = in_s14 + param_1;
        fStack_44 = fVar4 + param_2;
        FUN_0c149d44(param_5,param_6,param_7,&fStack_48);
        return;
      }
      goto LAB_0c149f74;
    }
LAB_0c14a22e:
    if (*(uint *)(param_7 + 0xc) < *(int *)(param_7 + 8) + 1U) {
      FUN_0c1739f8(param_7 + 4,*(uint *)(param_7 + 0xc) << 1);
    }
    if (*(uint *)(param_7 + 0x20) < *(int *)(param_7 + 0x1c) + 1U) {
      FUN_0c1739f8(param_7 + 0x18,*(uint *)(param_7 + 0x20) << 1);
    }
    *(undefined1 *)(*(int *)(param_7 + 4) + *(int *)(param_7 + 8)) = 0;
    pfVar2 = (float *)(*(int *)(param_7 + 0x18) + *(int *)(param_7 + 0x1c) * 8);
    *(int *)(param_7 + 8) = *(int *)(param_7 + 8) + 1;
    *pfVar2 = param_1;
    pfVar2[1] = param_2;
    iVar3 = *(int *)(param_7 + 0x1c) + 1;
    *(int *)(param_7 + 0x1c) = iVar3;
    if (*(int *)(param_7 + 8) == 0) {
      return;
    }
    if (*(uint *)(param_7 + 0xc) < *(int *)(param_7 + 8) + 1U) {
      FUN_0c1739f8(param_7 + 4,*(uint *)(param_7 + 0xc) << 1);
      iVar3 = *(int *)(param_7 + 0x1c);
    }
    if (*(uint *)(param_7 + 0x20) < iVar3 + 1U) {
      FUN_0c1739f8(param_7 + 0x18,*(uint *)(param_7 + 0x20) << 1);
    }
    param_1 = param_3 + param_1;
    *(undefined1 *)(*(int *)(param_7 + 4) + *(int *)(param_7 + 8)) = 1;
    pfVar2 = (float *)(*(int *)(param_7 + 0x18) + *(int *)(param_7 + 0x1c) * 8);
    *(int *)(param_7 + 8) = *(int *)(param_7 + 8) + 1;
    *pfVar2 = param_1;
    pfVar2[1] = param_2;
    iVar3 = *(int *)(param_7 + 0x1c) + 1;
    *(int *)(param_7 + 0x1c) = iVar3;
    if (*(int *)(param_7 + 8) == 0) {
      return;
    }
    if (*(uint *)(param_7 + 0xc) < *(int *)(param_7 + 8) + 1U) {
      FUN_0c1739f8(param_7 + 4,*(uint *)(param_7 + 0xc) << 1);
      iVar3 = *(int *)(param_7 + 0x1c);
    }
    if (*(uint *)(param_7 + 0x20) < iVar3 + 1U) {
      FUN_0c1739f8(param_7 + 0x18,*(uint *)(param_7 + 0x20) << 1);
    }
    *(undefined1 *)(*(int *)(param_7 + 4) + *(int *)(param_7 + 8)) = 1;
    pfVar2 = (float *)(*(int *)(param_7 + 0x18) + *(int *)(param_7 + 0x1c) * 8);
    *(int *)(param_7 + 8) = *(int *)(param_7 + 8) + 1;
    *pfVar2 = param_1;
    pfVar2[1] = param_4 + param_2;
    iVar3 = *(int *)(param_7 + 0x1c) + 1;
    *(int *)(param_7 + 0x1c) = iVar3;
    if (*(int *)(param_7 + 8) == 0) {
      return;
    }
    if (*(uint *)(param_7 + 0xc) < *(int *)(param_7 + 8) + 1U) {
      FUN_0c1739f8(param_7 + 4,*(uint *)(param_7 + 0xc) << 1);
      iVar3 = *(int *)(param_7 + 0x1c);
    }
    if (*(uint *)(param_7 + 0x20) < iVar3 + 1U) {
      FUN_0c1739f8(param_7 + 0x18,*(uint *)(param_7 + 0x20) << 1);
    }
    *(undefined1 *)(*(int *)(param_7 + 4) + *(int *)(param_7 + 8)) = 1;
    pfVar2 = (float *)(*(int *)(param_7 + 0x18) + *(int *)(param_7 + 0x1c) * 8);
    *(int *)(param_7 + 8) = *(int *)(param_7 + 8) + 1;
    *pfVar2 = param_1 - param_3;
    pfVar2[1] = param_4 + param_2;
    iVar3 = *(int *)(param_7 + 0x1c) + 1;
    *(int *)(param_7 + 0x1c) = iVar3;
    if (*(int *)(param_7 + 8) == 0) {
      return;
    }
    uVar1 = *(uint *)(param_7 + 0xc);
    if (*(int *)(param_7 + 8) + 1U <= uVar1) goto LAB_0c14a1ac;
LAB_0c14a344:
    FUN_0c1739f8(param_7 + 4,uVar1 << 1);
  }
  else {
    if (-1 < (int)((uint)(fVar4 < param_6) << 0x1f)) {
      if ((0.0 < param_5) || (0.0 < param_6)) {
        if (in_s14 == param_5) goto LAB_0c149f6a;
        goto LAB_0c149f74;
      }
      goto LAB_0c14a22e;
    }
    if ((param_5 <= 0.0) && (fVar4 <= 0.0)) goto LAB_0c14a22e;
    param_6 = fVar4;
    if (in_s14 == param_5) goto LAB_0c149f32;
LAB_0c149f74:
    fVar4 = param_1 + param_5;
    fStack_58 = fVar4;
    fStack_54 = param_2;
    if (*(uint *)(param_7 + 0xc) < *(int *)(param_7 + 8) + 1U) {
      FUN_0c1739f8(param_7 + 4,*(uint *)(param_7 + 0xc) << 1);
    }
    if (*(uint *)(param_7 + 0x20) < *(int *)(param_7 + 0x1c) + 1U) {
      FUN_0c1739f8(param_7 + 0x18,*(uint *)(param_7 + 0x20) << 1);
    }
    param_3 = param_3 + param_1;
    fVar5 = param_3 - param_5;
    *(undefined1 *)(*(int *)(param_7 + 4) + *(int *)(param_7 + 8)) = 0;
    *(int *)(param_7 + 8) = *(int *)(param_7 + 8) + 1;
    pfVar2 = (float *)(*(int *)(param_7 + 0x18) + *(int *)(param_7 + 0x1c) * 8);
    *pfVar2 = fStack_58;
    pfVar2[1] = fStack_54;
    iVar3 = *(int *)(param_7 + 0x1c) + 1;
    *(int *)(param_7 + 0x1c) = iVar3;
    if (*(int *)(param_7 + 8) != 0) {
      fStack_58 = fVar5;
      if (*(uint *)(param_7 + 0xc) < *(int *)(param_7 + 8) + 1U) {
        FUN_0c1739f8(param_7 + 4,*(uint *)(param_7 + 0xc) << 1);
        iVar3 = *(int *)(param_7 + 0x1c);
      }
      if (*(uint *)(param_7 + 0x20) < iVar3 + 1U) {
        FUN_0c1739f8(param_7 + 0x18,*(uint *)(param_7 + 0x20) << 1);
      }
      *(undefined1 *)(*(int *)(param_7 + 4) + *(int *)(param_7 + 8)) = 1;
      *(int *)(param_7 + 8) = *(int *)(param_7 + 8) + 1;
      pfVar2 = (float *)(*(int *)(param_7 + 0x18) + *(int *)(param_7 + 0x1c) * 8);
      *pfVar2 = fStack_58;
      pfVar2[1] = fStack_54;
      *(int *)(param_7 + 0x1c) = *(int *)(param_7 + 0x1c) + 1;
    }
    fVar8 = param_2 + param_6;
    fVar10 = fVar5 + param_5 * 0.5;
    fVar9 = fVar8 - param_6 * 0.5;
    fStack_58 = fVar10;
    fStack_50 = param_3;
    fStack_4c = fVar9;
    fStack_48 = param_3;
    fStack_44 = fVar8;
    FUN_0c149bbc(param_7,&fStack_58,&fStack_50,&fStack_48);
    param_4 = param_4 + param_2;
    fVar6 = param_4 - param_6;
    fStack_58 = param_3;
    if (*(int *)(param_7 + 8) != 0) {
      fStack_54 = fVar6;
      if (*(uint *)(param_7 + 0xc) < *(int *)(param_7 + 8) + 1U) {
        FUN_0c1739f8(param_7 + 4,*(uint *)(param_7 + 0xc) << 1);
      }
      if (*(uint *)(param_7 + 0x20) < *(int *)(param_7 + 0x1c) + 1U) {
        FUN_0c1739f8(param_7 + 0x18,*(uint *)(param_7 + 0x20) << 1);
      }
      *(undefined1 *)(*(int *)(param_7 + 4) + *(int *)(param_7 + 8)) = 1;
      *(int *)(param_7 + 8) = *(int *)(param_7 + 8) + 1;
      pfVar2 = (float *)(*(int *)(param_7 + 0x18) + *(int *)(param_7 + 0x1c) * 8);
      *pfVar2 = fStack_58;
      pfVar2[1] = fStack_54;
      *(int *)(param_7 + 0x1c) = *(int *)(param_7 + 0x1c) + 1;
    }
    fVar7 = fVar6 + param_6 * 0.5;
    fStack_54 = fVar7;
    fStack_50 = fVar10;
    fStack_4c = param_4;
    fStack_48 = fVar5;
    fStack_44 = param_4;
    FUN_0c149bbc(param_7,&fStack_58,&fStack_50,&fStack_48);
    fStack_54 = param_4;
    if (*(int *)(param_7 + 8) != 0) {
      fStack_58 = fVar4;
      if (*(uint *)(param_7 + 0xc) < *(int *)(param_7 + 8) + 1U) {
        FUN_0c1739f8(param_7 + 4,*(uint *)(param_7 + 0xc) << 1);
      }
      if (*(uint *)(param_7 + 0x20) < *(int *)(param_7 + 0x1c) + 1U) {
        FUN_0c1739f8(param_7 + 0x18,*(uint *)(param_7 + 0x20) << 1);
      }
      *(undefined1 *)(*(int *)(param_7 + 4) + *(int *)(param_7 + 8)) = 1;
      *(int *)(param_7 + 8) = *(int *)(param_7 + 8) + 1;
      pfVar2 = (float *)(*(int *)(param_7 + 0x18) + *(int *)(param_7 + 0x1c) * 8);
      *pfVar2 = fStack_58;
      pfVar2[1] = fStack_54;
      *(int *)(param_7 + 0x1c) = *(int *)(param_7 + 0x1c) + 1;
    }
    fVar5 = fVar4 - param_5 * 0.5;
    fStack_58 = fVar5;
    fStack_50 = param_1;
    fStack_4c = fVar7;
    fStack_48 = param_1;
    fStack_44 = fVar6;
    FUN_0c149bbc(param_7,&fStack_58,&fStack_50,&fStack_48);
    fStack_58 = param_1;
    if (*(int *)(param_7 + 8) != 0) {
      fStack_54 = fVar8;
      if (*(uint *)(param_7 + 0xc) < *(int *)(param_7 + 8) + 1U) {
        FUN_0c1739f8(param_7 + 4,*(uint *)(param_7 + 0xc) << 1);
      }
      if (*(uint *)(param_7 + 0x20) < *(int *)(param_7 + 0x1c) + 1U) {
        FUN_0c1739f8(param_7 + 0x18,*(uint *)(param_7 + 0x20) << 1);
      }
      *(undefined1 *)(*(int *)(param_7 + 4) + *(int *)(param_7 + 8)) = 1;
      *(int *)(param_7 + 8) = *(int *)(param_7 + 8) + 1;
      pfVar2 = (float *)(*(int *)(param_7 + 0x18) + *(int *)(param_7 + 0x1c) * 8);
      *pfVar2 = fStack_58;
      pfVar2[1] = fStack_54;
      *(int *)(param_7 + 0x1c) = *(int *)(param_7 + 0x1c) + 1;
    }
    fStack_54 = fVar9;
    fStack_50 = fVar5;
    fStack_4c = param_2;
    fStack_48 = fVar4;
    fStack_44 = param_2;
    FUN_0c149bbc(param_7,&fStack_58,&fStack_50,&fStack_48);
    if (*(int *)(param_7 + 8) == 0) {
      return;
    }
    uVar1 = *(uint *)(param_7 + 0xc);
    if (uVar1 < *(int *)(param_7 + 8) + 1U) goto LAB_0c14a344;
  }
  iVar3 = *(int *)(param_7 + 0x1c);
LAB_0c14a1ac:
  if (*(uint *)(param_7 + 0x20) < iVar3 + 1U) {
    FUN_0c1739f8(param_7 + 0x18,*(uint *)(param_7 + 0x20) << 1);
  }
  *(undefined1 *)(*(int *)(param_7 + 4) + *(int *)(param_7 + 8)) = 4;
  *(int *)(param_7 + 8) = *(int *)(param_7 + 8) + 1;
  return;
}


