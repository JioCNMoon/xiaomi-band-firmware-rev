// FUN_0c07762c @ 0xc07762c  (thumb)

byte * FUN_0c07762c(int *param_1,int param_2,byte *param_3,byte *param_4,int *param_5,uint *param_6,
                   char param_7)

{
  bool bVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  char *pcVar13;
  char *pcStack_a4;
  uint uStack_a0;
  char acStack_8c [104];
  
  iVar10 = ((int)param_4 - (int)param_3 >> 2) * -0x55555555;
  if (0x4b0 < (uint)((int)param_4 - (int)param_3)) {
    pcVar3 = (char *)FUN_0c071170(iVar10);
    pcStack_a4 = pcVar3;
    if (pcVar3 != (char *)0x0) goto LAB_0c07766c;
    FUN_0c064b80();
  }
  pcVar3 = acStack_8c;
  pcStack_a4 = (char *)0x0;
LAB_0c07766c:
  iVar12 = 0;
  pcVar13 = pcVar3;
  for (pbVar11 = param_3; pbVar11 != param_4; pbVar11 = pbVar11 + 0xc) {
    if ((int)((uint)*pbVar11 << 0x1f) < 0) {
      uVar9 = *(uint *)(pbVar11 + 4);
    }
    else {
      uVar9 = (uint)(*pbVar11 >> 1);
    }
    if (uVar9 == 0) {
      cVar6 = '\x02';
      iVar10 = iVar10 + -1;
      iVar12 = iVar12 + 1;
    }
    else {
      cVar6 = '\x01';
    }
    *pcVar13 = cVar6;
    pcVar13 = pcVar13 + 1;
  }
  uVar9 = 1;
  while( true ) {
    if ((*param_1 != 0) && (iVar4 = FUN_0c0769d6(), iVar4 == -1)) {
      *param_1 = 0;
    }
    iVar4 = *param_1;
    if ((param_2 == 0) || (iVar5 = FUN_0c0769d6(param_2), iVar5 == -1)) {
      param_2 = 0;
    }
    if (((param_2 == 0) == (iVar4 == 0)) || (iVar10 == 0)) break;
    bVar2 = FUN_0c0769d6();
    uStack_a0 = (uint)bVar2;
    if (param_7 == '\0') {
      uStack_a0 = (**(code **)(*param_5 + 0xc))(param_5,uStack_a0);
    }
    bVar1 = false;
    pcVar13 = pcVar3;
    for (pbVar11 = param_3 + 1; param_4 != pbVar11 + -1; pbVar11 = pbVar11 + 0xc) {
      if (*pcVar13 == '\x01') {
        pbVar7 = pbVar11;
        if ((int)((uint)pbVar11[-1] << 0x1f) < 0) {
          pbVar7 = *(byte **)(pbVar11 + 7);
        }
        uVar8 = (uint)pbVar7[uVar9 - 1];
        if (param_7 == '\0') {
          uVar8 = (**(code **)(*param_5 + 0xc))(param_5);
        }
        if (uStack_a0 == uVar8) {
          if ((int)((uint)pbVar11[-1] << 0x1f) < 0) {
            uVar8 = *(uint *)(pbVar11 + 3);
          }
          else {
            uVar8 = (uint)(pbVar11[-1] >> 1);
          }
          if (uVar8 == uVar9) {
            iVar10 = iVar10 + -1;
            *pcVar13 = '\x02';
            iVar12 = iVar12 + 1;
          }
          bVar1 = true;
        }
        else {
          iVar10 = iVar10 + -1;
          *pcVar13 = '\0';
        }
      }
      pcVar13 = pcVar13 + 1;
    }
    if ((bVar1) &&
       (FUN_0c0769ba(*param_1), pcVar13 = pcVar3, pbVar11 = param_3, 1 < (uint)(iVar10 + iVar12))) {
      for (; pbVar11 != param_4; pbVar11 = pbVar11 + 0xc) {
        if (*pcVar13 == '\x02') {
          if ((int)((uint)*pbVar11 << 0x1f) < 0) {
            uVar8 = *(uint *)(pbVar11 + 4);
          }
          else {
            uVar8 = (uint)(*pbVar11 >> 1);
          }
          if (uVar8 != uVar9) {
            iVar12 = iVar12 + -1;
            *pcVar13 = '\0';
          }
        }
        pcVar13 = pcVar13 + 1;
      }
    }
    uVar9 = uVar9 + 1;
  }
  if ((*param_1 != 0) && (iVar10 = FUN_0c0769d6(), iVar10 == -1)) {
    *param_1 = 0;
  }
  iVar10 = *param_1;
  if ((param_2 == 0) || (iVar12 = FUN_0c0769d6(param_2), iVar12 == -1)) {
    param_2 = 0;
  }
  if ((param_2 == 0) == (iVar10 == 0)) {
    *param_6 = *param_6 | 2;
  }
  pcVar3 = pcVar3 + -1;
  for (; param_3 != param_4; param_3 = param_3 + 0xc) {
    pcVar3 = pcVar3 + 1;
    if (*pcVar3 == '\x02') goto LAB_0c07770e;
  }
  *param_6 = *param_6 | 4;
LAB_0c07770e:
  if (pcStack_a4 != (char *)0x0) {
    FUN_0c070790(pcStack_a4);
  }
  return param_3;
}


