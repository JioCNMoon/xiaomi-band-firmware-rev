// FUN_0c8d1444 @ 0xc8d1444  (thumb)

void FUN_0c8d1444(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int iStack_30;
  int aiStack_2c [2];
  
  iVar2 = FUN_0c8d13a0(param_1,0);
  if (iVar2 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x254) == 0) {
    return;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x254) + 0x44);
  if (iVar2 == 0) {
    return;
  }
  iVar2 = *(int *)(iVar2 + 0x20);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = func_0x0ca00438(*(undefined4 *)(param_1 + 0x14));
  iVar8 = (iVar3 - *(int *)(param_1 + 0x84)) - *(int *)(param_1 + 0x88);
  iVar3 = func_0x0ca009b8(*(undefined4 *)(param_1 + 0x14));
  iStack_30 = 0;
  aiStack_2c[0] = 0;
  iVar6 = (iVar3 - *(int *)(param_1 + 0x8c)) - *(int *)(param_1 + 0x90);
  iVar3 = *(int *)(param_1 + 0x254);
  if (iVar3 == 0) {
    fVar13 = 0.0;
    fVar14 = fVar13;
  }
  else if (*(int *)(iVar3 + 0x44) == 0) {
    fVar13 = 0.0;
    fVar14 = fVar13;
  }
  else {
    FUN_0c863e44(*(int *)(iVar3 + 0x44),&iStack_30,aiStack_2c);
    fVar13 = (float)(longlong)iStack_30;
    iVar3 = *(int *)(param_1 + 0x254);
    fVar14 = (float)(longlong)aiStack_2c[0];
  }
  *(int *)(iVar3 + 0x24) = iVar8;
  fVar12 = ((float)(longlong)iVar8 * 256.0) / fVar13;
  *(int *)(*(int *)(param_1 + 0x254) + 0x28) = iVar6;
  iVar3 = *(int *)(param_1 + 0x254);
  fVar11 = ((float)(longlong)iVar6 * 256.0) / fVar14;
  switch(*(undefined1 *)(iVar3 + 0x2c)) {
  case 1:
    if (aiStack_2c[0] * iVar8 - iStack_30 * iVar6 == 0 || aiStack_2c[0] * iVar8 < iStack_30 * iVar6)
    {
      *(int *)(iVar3 + 0x24) = (int)(fVar11 * fVar13 * 0.00390625 + 0.5);
      fVar12 = fVar11;
    }
    else {
      *(int *)(iVar3 + 0x28) = (int)(fVar12 * fVar14 * 0.00390625 + 0.5);
    }
    fVar14 = (float)FPRoundInt(fVar12,0x20,1,0);
    func_0x0ca00968(iVar2,(uint)(0.0 < fVar14 + 1.0) * (int)(fVar14 + 1.0));
    iVar3 = *(int *)(param_1 + 0x254);
    break;
  case 2:
    if (aiStack_2c[0] * iVar8 - iVar6 * iStack_30 == 0 || aiStack_2c[0] * iVar8 < iVar6 * iStack_30)
    {
      *(int *)(iVar3 + 0x28) = (int)(fVar12 * fVar14 * 0.00390625 + 0.5);
      fVar11 = fVar12;
    }
    else {
      *(int *)(iVar3 + 0x24) = (int)(fVar11 * fVar13 * 0.00390625 + 0.5);
    }
    fVar14 = (float)FPRoundInt(fVar11,0x20,1,0);
    func_0x0ca00968(iVar2,(uint)(0.0 < fVar14 + 2.0) * (int)(fVar14 + 2.0));
    iVar3 = *(int *)(param_1 + 0x254);
    break;
  case 3:
    if (*(int *)(iVar3 + 0x34) < 1) {
      iVar8 = *(int *)(iVar3 + 0x30);
      if ((0 < iVar8) && ((0 < *(int *)(iVar3 + 0x3c) || (0 < *(int *)(iVar3 + 0x38)))))
      goto code_r0x0c8d162c;
    }
    else if ((0 < *(int *)(iVar3 + 0x3c)) || (0 < *(int *)(iVar3 + 0x38))) {
      iVar8 = (int)(((float)(longlong)*(int *)(iVar3 + 0x34) * (float)(longlong)iVar8) / 100.0 + 0.5
                   );
code_r0x0c8d162c:
      *(int *)(iVar3 + 0x24) = iVar8;
      iVar3 = *(int *)(param_1 + 0x254);
      piVar1 = (int *)(iVar3 + 0x24);
      if (*(int *)(iVar3 + 0x3c) < 1) {
        if (0 < *(int *)(iVar3 + 0x38)) {
          *(int *)(iVar3 + 0x28) = *(int *)(iVar3 + 0x38);
          iVar3 = *(int *)(param_1 + 0x254);
        }
      }
      else {
        *(int *)(iVar3 + 0x28) =
             (int)(((float)(longlong)*(int *)(iVar3 + 0x3c) * (float)(longlong)iVar6) / 100.0 + 0.5)
        ;
        iVar3 = *(int *)(param_1 + 0x254);
      }
      iVar3 = *(int *)(iVar3 + 0x28);
      fVar13 = (float)FPRoundInt(((float)(longlong)*piVar1 * 256.0) / fVar13 + 0.5,0x20,1,0);
      func_0x0ca009c8(iVar2,(uint)(0.0 < fVar13 + 1.0) * (int)(fVar13 + 1.0));
      fVar14 = (float)FPRoundInt(((float)(longlong)iVar3 * 256.0) / fVar14 + 0.5,0x20,1,0);
      func_0x0ca00c18(iVar2,(uint)(0.0 < fVar14 + 1.0) * (int)(fVar14 + 1.0));
      iVar3 = *(int *)(param_1 + 0x254);
      break;
    }
  case 0:
    *(int *)(iVar3 + 0x24) = iStack_30;
    *(int *)(*(int *)(param_1 + 0x254) + 0x28) = aiStack_2c[0];
    iVar3 = *(int *)(param_1 + 0x254);
    break;
  default:
    goto LAB_0c8d1536;
  }
  if (iVar3 == 0) {
    iVar9 = 0;
    iVar7 = 0;
    iVar4 = iRam00000024;
    iVar5 = iRam00000028;
  }
  else {
LAB_0c8d1536:
    iVar6 = func_0x0ca00438(*(undefined4 *)(param_1 + 0x14));
    iVar8 = (iVar6 - *(int *)(param_1 + 0x84)) - *(int *)(param_1 + 0x88);
    iVar6 = func_0x0ca009b8(*(undefined4 *)(param_1 + 0x14));
    iVar6 = (iVar6 - *(int *)(param_1 + 0x8c)) - *(int *)(param_1 + 0x90);
    if (*(int *)(iVar3 + 0x18) == 0) {
      iVar5 = *(int *)(param_1 + 0x254);
      iVar9 = *(int *)(iVar3 + 0x14);
      iVar4 = *(int *)(iVar5 + 0x24);
    }
    else {
      iVar5 = *(int *)(param_1 + 0x254);
      iVar4 = *(int *)(iVar5 + 0x24);
      iVar9 = (*(int *)(iVar3 + 0x18) * (iVar8 - iVar4)) / 100;
    }
    iVar5 = *(int *)(iVar5 + 0x28);
    if (*(int *)(iVar3 + 0x20) == 0) {
      iVar7 = *(int *)(iVar3 + 0x1c);
    }
    else {
      iVar7 = (*(int *)(iVar3 + 0x20) * (iVar6 - iVar5)) / 100;
    }
    if ((*(byte *)(iVar3 + 0x10) & 2) != 0) {
      iVar9 = (iVar8 - iVar4) - iVar9;
    }
    bVar10 = (*(byte *)(iVar3 + 0x10) & 8) != 0;
    iVar9 = iVar9 - *(int *)(param_1 + 0x94);
    if (bVar10) {
      iVar6 = iVar6 - iVar5;
    }
    if (bVar10) {
      iVar7 = iVar6 - iVar7;
    }
    iVar7 = iVar7 - *(int *)(param_1 + 0x9c);
  }
  func_0x0ca003b0(iVar2,iVar4,iVar5);
  func_0x0ca00858(iVar2,*(undefined4 *)(param_1 + 0x14),1,iVar9,iVar7);
  func_0x0ca00a30(*(undefined4 *)(param_1 + 0x14),1,0);
  return;
}


