// check_current_language_id @ 0xc1e349c  (thumb)

void check_current_language_id(int param_1,uint param_2,short *param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  short sVar11;
  uint uVar12;
  uint uStack_34;
  short asStack_30 [2];
  short sStack_2c;
  
  pcVar9 = *(char **)(param_1 + 0x24);
  iVar4 = func_0x0c44f1bc();
  if (*pcVar9 == '\0') {
    param_3[1] = 0;
    if (iVar4 == 2) {
      iVar4 = func_0x0c1bb002(param_1);
      sVar1 = (short)(iVar4 / 2);
    }
    else {
      if (iVar4 != 3) {
        if (iVar4 != 1) {
          return;
        }
        *param_3 = 0;
        return;
      }
      sVar1 = func_0x0c1bb002(param_1);
    }
    *param_3 = sVar1;
    return;
  }
  func_0x0c1bb046(param_1,asStack_30);
  sVar3 = (sStack_2c + 1) - asStack_30[0];
  iVar5 = func_0x0c1ba7f6(param_1,0);
  sVar2 = func_0x0c1ba810(param_1,0);
  uVar6 = func_0x0c1ba802(param_1,0);
  sVar1 = *(short *)(iVar5 + 8);
  uVar12 = ((uint)*(byte *)(param_1 + 0x50) << 0x1b) >> 0x1f;
  if ((int)((uint)*(byte *)(param_1 + 0x50) << 0x1a) < 0) {
    uVar12 = uVar12 | 2;
  }
  iVar7 = func_0x0c1ba64c(param_1,0);
  if ((iVar7 == 0x27d1) && (-1 < (int)((uint)*(byte *)(param_1 + 0x23) << 0x1d))) {
    uVar12 = uVar12 | 4;
  }
  uVar8 = func_0x0c1d72f0(pcVar9,param_2);
  sVar11 = 0;
  uVar10 = 0;
  while (uStack_34 = uVar10, pcVar9[uVar10] != '\0') {
    iVar7 = func_0x0c1d880e(pcVar9 + uVar10,iVar5,uVar6,(int)sVar3,0,uVar12);
    uStack_34 = uVar10 + iVar7;
    if ((uVar8 < uStack_34) || (pcVar9[uStack_34] == '\0')) break;
    sVar11 = sVar1 + sVar2 + sVar11;
    uVar10 = uStack_34;
  }
  if ((uVar8 != 0) &&
     (((pcVar9[uVar8 - 1] == '\n' || (pcVar9[uVar8 - 1] == '\r')) && (pcVar9[uVar8] == '\0')))) {
    sVar11 = sVar1 + sVar2 + sVar11;
    uVar10 = uVar8;
  }
  pcVar9 = pcVar9 + uVar10;
  sVar1 = func_0x0c1d8ab0(pcVar9,uVar8 - uVar10,iVar5,uVar6,uVar12);
  if (uVar10 != param_2) {
    sVar1 = sVar1 + (short)uVar6;
  }
  if (iVar4 == 2) {
    iVar4 = func_0x0c1d8ab0(pcVar9,uStack_34 - uVar10,iVar5,uVar6,uVar12);
    sVar3 = sVar3 / 2 - (short)((uint)((iVar4 - (iVar4 >> 0x1f)) * 0x8000) >> 0x10);
  }
  else {
    if (iVar4 != 3) goto LAB_0c1e35e2;
    sVar2 = func_0x0c1d8ab0(pcVar9,uStack_34 - uVar10,iVar5,uVar6,uVar12);
    sVar3 = sVar3 - sVar2;
  }
  sVar1 = sVar3 + sVar1;
LAB_0c1e35e2:
  *param_3 = sVar1;
  param_3[1] = sVar11;
  return;
}


