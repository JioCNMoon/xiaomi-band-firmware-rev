// toUTCString @ 0xc07791c  (thumb)

uint * toUTCString(int *param_1,int param_2,uint *param_3,uint *param_4,int *param_5,uint *param_6,
                  char param_7)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  char *pcStack_a4;
  uint uStack_a0;
  char acStack_8c [104];
  
  iVar10 = ((int)param_4 - (int)param_3 >> 2) * -0x55555555;
  if (0x4b0 < (uint)((int)param_4 - (int)param_3)) {
    pcVar2 = (char *)FUN_0c071170(iVar10);
    pcStack_a4 = pcVar2;
    if (pcVar2 != (char *)0x0) goto LAB_0c07795c;
    FUN_0c064b80();
  }
  pcVar2 = acStack_8c;
  pcStack_a4 = (char *)0x0;
LAB_0c07795c:
  iVar11 = 0;
  pcVar12 = pcVar2;
  for (puVar9 = param_3; puVar9 != param_4; puVar9 = puVar9 + 3) {
    if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) {
      uVar8 = puVar9[1];
    }
    else {
      uVar8 = (uint)(byte)((byte)*puVar9 >> 1);
    }
    if (uVar8 == 0) {
      cVar5 = '\x02';
      iVar10 = iVar10 + -1;
      iVar11 = iVar11 + 1;
    }
    else {
      cVar5 = '\x01';
    }
    *pcVar12 = cVar5;
    pcVar12 = pcVar12 + 1;
  }
  uVar8 = 1;
  while( true ) {
    if ((*param_1 != 0) && (iVar3 = FUN_unresolved(), iVar3 == -1)) {
      *param_1 = 0;
    }
    iVar3 = *param_1;
    if ((param_2 == 0) || (iVar4 = FUN_unresolved(param_2), iVar4 == -1)) {
      param_2 = 0;
    }
    if (((param_2 == 0) == (iVar3 == 0)) || (iVar10 == 0)) break;
    uStack_a0 = FUN_unresolved();
    if (param_7 == '\0') {
      uStack_a0 = (**(code **)(*param_5 + 0x1c))(param_5,uStack_a0);
    }
    bVar1 = false;
    pcVar12 = pcVar2;
    for (puVar9 = param_3 + 1; param_4 != puVar9 + -1; puVar9 = puVar9 + 3) {
      if (*pcVar12 == '\x01') {
        puVar6 = puVar9;
        if ((int)((uint)(byte)puVar9[-1] << 0x1f) < 0) {
          puVar6 = (uint *)puVar9[1];
        }
        uVar7 = puVar6[uVar8 - 1];
        if (param_7 == '\0') {
          uVar7 = (**(code **)(*param_5 + 0x1c))(param_5);
        }
        if (uStack_a0 == uVar7) {
          if ((int)((uint)(byte)puVar9[-1] << 0x1f) < 0) {
            uVar7 = *puVar9;
          }
          else {
            uVar7 = (uint)(byte)((byte)puVar9[-1] >> 1);
          }
          if (uVar7 == uVar8) {
            iVar10 = iVar10 + -1;
            *pcVar12 = '\x02';
            iVar11 = iVar11 + 1;
          }
          bVar1 = true;
        }
        else {
          iVar10 = iVar10 + -1;
          *pcVar12 = '\0';
        }
      }
      pcVar12 = pcVar12 + 1;
    }
    if ((bVar1) &&
       (FUN_0c076be0(*param_1), pcVar12 = pcVar2, puVar9 = param_3, 1 < (uint)(iVar10 + iVar11))) {
      for (; puVar9 != param_4; puVar9 = puVar9 + 3) {
        if (*pcVar12 == '\x02') {
          if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) {
            uVar7 = puVar9[1];
          }
          else {
            uVar7 = (uint)(byte)((byte)*puVar9 >> 1);
          }
          if (uVar7 != uVar8) {
            iVar11 = iVar11 + -1;
            *pcVar12 = '\0';
          }
        }
        pcVar12 = pcVar12 + 1;
      }
    }
    uVar8 = uVar8 + 1;
  }
  if ((*param_1 != 0) && (iVar10 = FUN_unresolved(), iVar10 == -1)) {
    *param_1 = 0;
  }
  iVar10 = *param_1;
  if ((param_2 == 0) || (iVar11 = FUN_unresolved(param_2), iVar11 == -1)) {
    param_2 = 0;
  }
  if ((param_2 == 0) == (iVar10 == 0)) {
    *param_6 = *param_6 | 2;
  }
  pcVar2 = pcVar2 + -1;
  for (; param_3 != param_4; param_3 = param_3 + 3) {
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 == '\x02') goto LAB_0c0779f8;
  }
  *param_6 = *param_6 | 4;
LAB_0c0779f8:
  if (pcStack_a4 != (char *)0x0) {
    FUN_0c070790(pcStack_a4);
  }
  return param_3;
}


