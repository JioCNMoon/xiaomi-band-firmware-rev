// FUN_0c12b8a4 @ 0xc12b8a4  (thumb)

void FUN_0c12b8a4(short *param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  
  if (param_3 < 1) {
    iVar6 = 0;
    sVar5 = 0;
LAB_0c12b8b8:
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
LAB_0c12b8be:
    param_1[4] = 0;
    param_1[5] = 0;
LAB_0c12b8c2:
    param_1[6] = 0;
    param_1[7] = 0;
    if (0 < iVar6) goto LAB_0c12b9fe;
LAB_0c12b8ce:
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
  }
  else {
    sVar2 = FUN_0c11a364(param_2,*(byte *)(param_3 + 0x3c0870b0) + 0x3c087018,8);
    sVar5 = (short)param_3 - sVar2;
    iVar6 = (int)sVar5;
    if (sVar2 < 1) goto LAB_0c12b8b8;
    sVar3 = FUN_0c11a364(param_2,*(byte *)(sVar2 + 0x3c0870b0) + 0x3c086f80,8);
    sVar2 = sVar2 - sVar3;
    if (sVar3 < 1) {
      param_1[0] = 0;
      param_1[1] = 0;
LAB_0c12baf0:
      param_1[2] = 0;
      param_1[3] = 0;
    }
    else {
      sVar4 = FUN_0c11a364(param_2,*(byte *)(sVar3 + 0x3c0870b0) + 0x3c086ee8,8);
      sVar3 = sVar3 - sVar4;
      if (sVar4 < 1) {
        param_1[0] = 0;
        param_1[1] = 0;
      }
      else {
        sVar1 = FUN_0c11a364(param_2,*(byte *)(sVar4 + 0x3c0870b0) + 0x3c086e50,8);
        *param_1 = sVar1;
        param_1[1] = sVar4 - sVar1;
      }
      if (sVar3 < 1) goto LAB_0c12baf0;
      sVar4 = FUN_0c11a364(param_2,*(byte *)(sVar3 + 0x3c0870b0) + 0x3c086e50,8);
      param_1[2] = sVar4;
      param_1[3] = sVar3 - sVar4;
    }
    if (sVar2 < 1) goto LAB_0c12b8be;
    sVar3 = FUN_0c11a364(param_2,*(byte *)(sVar2 + 0x3c0870b0) + 0x3c086ee8,8);
    sVar2 = sVar2 - sVar3;
    if (sVar3 < 1) {
      param_1[4] = 0;
      param_1[5] = 0;
    }
    else {
      sVar4 = FUN_0c11a364(param_2,*(byte *)(sVar3 + 0x3c0870b0) + 0x3c086e50,8);
      param_1[4] = sVar4;
      param_1[5] = sVar3 - sVar4;
    }
    if (sVar2 < 1) goto LAB_0c12b8c2;
    sVar3 = FUN_0c11a364(param_2,*(byte *)(sVar2 + 0x3c0870b0) + 0x3c086e50,8);
    param_1[6] = sVar3;
    param_1[7] = sVar2 - sVar3;
    if (iVar6 < 1) goto LAB_0c12b8ce;
LAB_0c12b9fe:
    sVar2 = FUN_0c11a364(param_2,*(byte *)(iVar6 + 0x3c0870b0) + 0x3c086f80,8);
    sVar5 = sVar5 - sVar2;
    if (sVar2 < 1) {
      param_1[8] = 0;
      param_1[9] = 0;
LAB_0c12bb08:
      param_1[10] = 0;
      param_1[0xb] = 0;
    }
    else {
      sVar3 = FUN_0c11a364(param_2,*(byte *)(sVar2 + 0x3c0870b0) + 0x3c086ee8,8);
      sVar2 = sVar2 - sVar3;
      if (sVar3 < 1) {
        param_1[8] = 0;
        param_1[9] = 0;
      }
      else {
        sVar4 = FUN_0c11a364(param_2,*(byte *)(sVar3 + 0x3c0870b0) + 0x3c086e50,8);
        param_1[8] = sVar4;
        param_1[9] = sVar3 - sVar4;
      }
      if (sVar2 < 1) goto LAB_0c12bb08;
      sVar3 = FUN_0c11a364(param_2,*(byte *)(sVar2 + 0x3c0870b0) + 0x3c086e50,8);
      param_1[10] = sVar3;
      param_1[0xb] = sVar2 - sVar3;
    }
    if (0 < sVar5) {
      sVar2 = FUN_0c11a364(param_2,*(byte *)(sVar5 + 0x3c0870b0) + 0x3c086ee8,8);
      sVar5 = sVar5 - sVar2;
      if (sVar2 < 1) {
        param_1[0xc] = 0;
        param_1[0xd] = 0;
      }
      else {
        sVar3 = FUN_0c11a364(param_2,*(byte *)(sVar2 + 0x3c0870b0) + 0x3c086e50,8);
        param_1[0xc] = sVar3;
        param_1[0xd] = sVar2 - sVar3;
      }
      if (0 < sVar5) {
        sVar2 = FUN_0c11a364(param_2,*(byte *)(sVar5 + 0x3c0870b0) + 0x3c086e50,8);
        param_1[0xe] = sVar2;
        param_1[0xf] = sVar5 - sVar2;
        return;
      }
      goto LAB_0c12b8d8;
    }
  }
  param_1[0xc] = 0;
  param_1[0xd] = 0;
LAB_0c12b8d8:
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  return;
}


