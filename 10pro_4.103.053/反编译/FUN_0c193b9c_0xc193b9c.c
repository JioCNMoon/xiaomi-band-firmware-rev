// FUN_0c193b9c @ 0xc193b9c  (thumb)

void FUN_0c193b9c(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  fVar4 = (param_3 + param_3) * param_4;
  param_6 = fVar4 * param_6;
  fVar2 = fVar4 * 0.5;
  fVar7 = (param_5 + (param_1 + 0.5) * param_4) - fVar2;
  fVar5 = (param_5 + (param_2 + 0.5) * param_4) - fVar2;
  fVar9 = fVar2;
  fVar3 = fVar2;
  fVar8 = fVar2;
  fStack_54 = fVar5;
  if ((int)((uint)(fVar2 < param_6) << 0x1f) < 0) {
    iVar1 = (uint)(fVar2 < 0.0) << 0x1f;
    if (param_8 == 1) {
      fVar6 = 0.0;
      if (iVar1 < 0) {
        fVar6 = fVar2;
      }
      goto joined_r0x0c193e18;
    }
    if (param_8 == 2) {
      param_6 = fVar2;
      fVar9 = 0.0;
      if (iVar1 < 0) {
        fVar9 = fVar2;
      }
LAB_0c193dca:
      fVar2 = fVar9;
      fVar3 = param_6;
      fVar11 = fVar7 + fVar2;
      fStack_58 = fVar11;
      FUN_0c149a84(param_7,&fStack_58);
      fStack_58 = (fVar4 + fVar7) - fVar2;
      fStack_54 = fVar5;
      FUN_0c149ae4(param_7,&fStack_58);
      fVar8 = fVar2;
      goto LAB_0c193c9c;
    }
    fVar6 = fVar2;
    if (-1 < iVar1) {
      fVar11 = fVar2 + fVar7;
      fStack_58 = fVar11;
      FUN_0c149a84(param_7,&fStack_58);
      fVar3 = 0.0;
      fStack_58 = fVar4 + fVar7;
      fStack_54 = fVar5;
      FUN_0c149ae4(param_7,&fStack_58);
      fVar8 = fVar3;
      goto LAB_0c193c9c;
    }
  }
  else {
    if (param_8 == 1) {
      fVar6 = 0.0;
      fVar9 = param_6;
    }
    else {
      if (param_8 == 2) {
        fVar9 = 0.0;
        if ((int)((uint)(fVar2 < 0.0) << 0x1f) < 0) {
          fVar9 = fVar2;
        }
        fVar6 = fVar9;
        fVar8 = fVar9;
        if (-1 < (int)((uint)(fVar2 < param_6) << 0x1f)) goto LAB_0c193dca;
        goto LAB_0c193c26;
      }
      fVar9 = 0.0;
      fVar6 = param_6;
    }
    if ((int)((uint)(fVar2 < fVar6) << 0x1f) < 0) {
      fVar6 = fVar2;
    }
    if ((int)((uint)(fVar2 < fVar9) << 0x1f) < 0) {
      fVar9 = fVar2;
    }
joined_r0x0c193e18:
    if (-1 < (int)((uint)(fVar2 < 0.0) << 0x1f)) {
      fVar3 = 0.0;
      fVar8 = 0.0;
    }
  }
LAB_0c193c26:
  fVar11 = fVar7 + fVar6;
  fStack_58 = fVar11;
  FUN_0c149a84(param_7,&fStack_58);
  fVar10 = fVar4 + fVar7;
  fStack_58 = fVar10 - fVar9;
  fStack_54 = fVar5;
  FUN_0c149ae4(param_7,&fStack_58);
  fVar2 = fVar6;
  if (fVar9 != 0.0 && fVar9 < 0.0 == NAN(fVar9)) {
    fStack_3c = fVar5 + fVar9;
    fStack_50 = (fVar10 - fVar9) + fVar9 * 0.5522848;
    fStack_44 = fStack_3c + -fVar9 * 0.5522848;
    fStack_4c = fVar5;
    fStack_48 = fVar10;
    fStack_40 = fVar10;
    FUN_0c149bbc(param_7,&fStack_50,&fStack_48,&fStack_40);
  }
LAB_0c193c9c:
  fStack_58 = fVar4 + fVar7;
  fVar4 = fVar4 + fVar5;
  fStack_54 = fVar4 - fVar8;
  FUN_0c149ae4(param_7,&fStack_58);
  fStack_58 = fVar7 + fVar3;
  fStack_54 = fVar4;
  FUN_0c149ae4(param_7,&fStack_58);
  if (fVar3 != 0.0 && fVar3 < 0.0 == NAN(fVar3)) {
    fStack_3c = fVar4 - fVar3;
    fStack_50 = fVar7 + fVar3 + -fVar3 * 0.5522848;
    fStack_44 = fStack_3c + fVar3 * 0.5522848;
    fStack_4c = fVar4;
    fStack_48 = fVar7;
    fStack_40 = fVar7;
    FUN_0c149bbc(param_7,&fStack_50,&fStack_48,&fStack_40);
  }
  fStack_58 = fVar7;
  fStack_54 = fVar5 + fVar2;
  FUN_0c149ae4(param_7,&fStack_58);
  if (fVar2 != 0.0 && fVar2 < 0.0 == NAN(fVar2)) {
    fStack_4c = fVar5 + fVar2 + -fVar2 * 0.5522848;
    fStack_48 = fVar11 + -fVar2 * 0.5522848;
    fStack_50 = fVar7;
    fStack_44 = fVar5;
    fStack_40 = fVar11;
    fStack_3c = fVar5;
    FUN_0c149bbc(param_7,&fStack_50,&fStack_48,&fStack_40);
  }
  FUN_0c149c40(param_7);
  return;
}


