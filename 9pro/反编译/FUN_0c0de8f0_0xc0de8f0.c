// FUN_0c0de8f0 @ 0xc0de8f0  (thumb)

void FUN_0c0de8f0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  int *piVar15;
  
  iVar8 = param_1[0x73];
  param_1[0x22] = *(int *)(iVar8 + 0x10);
  param_1[0x21] = *(int *)(iVar8 + 0x14);
  cVar1 = (char)param_1[0x16];
  if (cVar1 == '\x01') {
    puVar4 = &UNK_0c159daf;
    if (param_1[0x1e] != 3) {
      puVar4 = &UNK_0c15e355;
    }
    *(undefined **)(iVar8 + 4) = puVar4;
    *(undefined4 *)(iVar8 + 0x30) = 0;
    if (*(int *)(iVar8 + 0x1c) == 0) {
      FUN_0c0de7f4();
    }
    if (*(int *)(iVar8 + 0x34) == 0) {
      iVar3 = param_1[0x73];
      piVar11 = (int *)(iVar3 + 0x1c);
      piVar10 = piVar11;
      for (iVar8 = 0; iVar8 < param_1[0x1e]; iVar8 = iVar8 + 1) {
        iVar12 = piVar10[1];
        piVar2 = piVar11;
        for (iVar5 = 0; iVar8 != iVar5; iVar5 = iVar5 + 1) {
          piVar2 = piVar2 + 1;
          if (iVar12 == *piVar2) {
            iVar5 = *(int *)(iVar3 + iVar5 * 4 + 0x34);
            if (iVar5 != 0) goto LAB_0c0de9c8;
            break;
          }
        }
        iVar5 = (**(code **)param_1[1])(param_1,1,0x400,*(code **)param_1[1],param_4);
        pbVar14 = (byte *)0x2c63ee9a;
        iVar12 = (iVar12 + -1) * 0x200;
        piVar2 = (int *)(iVar5 + 0x3c);
        do {
          piVar15 = piVar2 + -0x10;
          pbVar13 = pbVar14;
          do {
            iVar6 = (uint)*pbVar13 * -2 + 0xff;
            iVar7 = iVar6 * 0xff;
            if (iVar7 < 0) {
              iVar7 = -((iVar6 * -0xff) / iVar12);
            }
            else {
              iVar7 = iVar7 / iVar12;
            }
            piVar15 = piVar15 + 1;
            *piVar15 = iVar7;
            pbVar13 = pbVar13 + 1;
          } while (piVar15 != piVar2);
          piVar2 = piVar2 + 0x10;
          pbVar14 = pbVar14 + 0x10;
        } while ((int *)(iVar5 + 0x43c) != piVar2);
LAB_0c0de9c8:
        piVar10[6] = iVar5;
        piVar10 = piVar10 + 1;
      }
    }
  }
  else if (cVar1 == '\x02') {
    *(undefined **)(iVar8 + 4) = &UNK_0c15e407;
    *(undefined4 *)(iVar8 + 0x54) = 0;
    if (*(int *)(iVar8 + 0x44) == 0) {
      FUN_0c0de8b8();
    }
    iVar3 = param_1[0x1c];
    puVar9 = (undefined4 *)(iVar8 + 0x40);
    for (iVar8 = 0; iVar8 < param_1[0x1e]; iVar8 = iVar8 + 1) {
      puVar9 = puVar9 + 1;
      FUN_0c066740(*puVar9,(iVar3 + 2) * 2);
    }
  }
  else if (cVar1 == '\0') {
    if (param_1[0x1e] == 3) {
      puVar4 = &UNK_0c159d53;
    }
    else {
      puVar4 = &UNK_0c159ced;
    }
    *(undefined **)(iVar8 + 4) = puVar4;
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 0x30;
    (**(code **)*param_1)();
  }
  return;
}


