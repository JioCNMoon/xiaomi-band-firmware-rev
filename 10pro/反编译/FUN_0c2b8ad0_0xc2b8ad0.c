// FUN_0c2b8ad0 @ 0xc2b8ad0  (thumb)

void FUN_0c2b8ad0(int *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  
  iVar9 = param_1[0x73];
  cVar1 = (char)param_1[0x16];
  param_1[0x22] = *(int *)(iVar9 + 0x10);
  param_1[0x21] = *(int *)(iVar9 + 0x14);
  if (cVar1 == '\x01') {
    puVar6 = &UNK_0c3790a1;
    if (param_1[0x1e] == 3) {
      puVar6 = &UNK_0c3789d5;
    }
    *(undefined **)(iVar9 + 4) = puVar6;
    *(undefined4 *)(iVar9 + 0x30) = 0;
    if (*(int *)(iVar9 + 0x1c) == 0) {
      FUN_0c2b87e8();
    }
    if ((*(int *)(iVar9 + 0x34) == 0) && (0 < param_1[0x1e])) {
      iVar7 = param_1[0x73];
      iVar11 = *(int *)(iVar7 + 0x20);
      piVar12 = (int *)(iVar7 + 0x20);
      iVar9 = 0;
      do {
        piVar2 = (int *)(**(code **)param_1[1])(param_1,1,0x400);
        pbVar8 = (byte *)0x2ccfcf2c;
        iVar11 = (iVar11 + -1) * 0x200;
        piVar5 = piVar2;
        do {
          while( true ) {
            iVar13 = (uint)*pbVar8 * -2 + 0xff;
            iVar4 = iVar13 * 0xff;
            if (iVar4 < 0) {
              iVar4 = -((iVar13 * -0xff) / iVar11);
            }
            else {
              iVar4 = iVar4 / iVar11;
            }
            *piVar5 = iVar4;
            iVar13 = (uint)pbVar8[1] * -2 + 0xff;
            iVar4 = iVar13 * 0xff;
            if (iVar4 < 0) {
              iVar4 = -((iVar13 * -0xff) / iVar11);
            }
            else {
              iVar4 = iVar4 / iVar11;
            }
            piVar5[1] = iVar4;
            iVar13 = (uint)pbVar8[2] * -2 + 0xff;
            iVar4 = iVar13 * 0xff;
            if (iVar4 < 0) {
              iVar4 = -((iVar13 * -0xff) / iVar11);
            }
            else {
              iVar4 = iVar4 / iVar11;
            }
            piVar5[2] = iVar4;
            iVar13 = (uint)pbVar8[3] * -2 + 0xff;
            iVar4 = iVar13 * 0xff;
            if (iVar4 < 0) {
              iVar4 = -((iVar13 * -0xff) / iVar11);
            }
            else {
              iVar4 = iVar4 / iVar11;
            }
            piVar5[3] = iVar4;
            iVar13 = (uint)pbVar8[4] * -2 + 0xff;
            iVar4 = iVar13 * 0xff;
            if (iVar4 < 0) {
              iVar4 = -((iVar13 * -0xff) / iVar11);
            }
            else {
              iVar4 = iVar4 / iVar11;
            }
            piVar5[4] = iVar4;
            iVar13 = (uint)pbVar8[5] * -2 + 0xff;
            iVar4 = iVar13 * 0xff;
            if (iVar4 < 0) {
              iVar4 = -((iVar13 * -0xff) / iVar11);
            }
            else {
              iVar4 = iVar4 / iVar11;
            }
            piVar5[5] = iVar4;
            iVar13 = (uint)pbVar8[6] * -2 + 0xff;
            iVar4 = iVar13 * 0xff;
            if (iVar4 < 0) {
              iVar4 = -((iVar13 * -0xff) / iVar11);
            }
            else {
              iVar4 = iVar4 / iVar11;
            }
            piVar5[6] = iVar4;
            iVar13 = (uint)pbVar8[7] * -2 + 0xff;
            iVar4 = iVar13 * 0xff;
            if (iVar4 < 0) {
              iVar4 = -((iVar13 * -0xff) / iVar11);
            }
            else {
              iVar4 = iVar4 / iVar11;
            }
            piVar5[7] = iVar4;
            iVar13 = (uint)pbVar8[8] * -2 + 0xff;
            iVar4 = iVar13 * 0xff;
            if (iVar4 < 0) {
              iVar4 = -((iVar13 * -0xff) / iVar11);
            }
            else {
              iVar4 = iVar4 / iVar11;
            }
            piVar5[8] = iVar4;
            iVar13 = (uint)pbVar8[9] * -2 + 0xff;
            iVar4 = iVar13 * 0xff;
            if (iVar4 < 0) {
              iVar4 = -((iVar13 * -0xff) / iVar11);
            }
            else {
              iVar4 = iVar4 / iVar11;
            }
            piVar5[9] = iVar4;
            iVar13 = (uint)pbVar8[10] * -2 + 0xff;
            iVar4 = iVar13 * 0xff;
            if (iVar4 < 0) {
              iVar4 = -((iVar13 * -0xff) / iVar11);
            }
            else {
              iVar4 = iVar4 / iVar11;
            }
            piVar5[10] = iVar4;
            iVar13 = (uint)pbVar8[0xb] * -2 + 0xff;
            iVar4 = iVar13 * 0xff;
            if (iVar4 < 0) {
              iVar4 = -((iVar13 * -0xff) / iVar11);
            }
            else {
              iVar4 = iVar4 / iVar11;
            }
            piVar5[0xb] = iVar4;
            iVar13 = (uint)pbVar8[0xc] * -2 + 0xff;
            iVar4 = iVar13 * 0xff;
            if (iVar4 < 0) {
              iVar4 = -((iVar13 * -0xff) / iVar11);
            }
            else {
              iVar4 = iVar4 / iVar11;
            }
            piVar5[0xc] = iVar4;
            iVar13 = (uint)pbVar8[0xd] * -2 + 0xff;
            iVar4 = iVar13 * 0xff;
            if (iVar4 < 0) {
              iVar4 = -((iVar13 * -0xff) / iVar11);
            }
            else {
              iVar4 = iVar4 / iVar11;
            }
            piVar5[0xd] = iVar4;
            iVar13 = (uint)pbVar8[0xe] * -2 + 0xff;
            iVar4 = iVar13 * 0xff;
            if (iVar4 < 0) {
              iVar4 = -((iVar13 * -0xff) / iVar11);
            }
            else {
              iVar4 = iVar4 / iVar11;
            }
            piVar5[0xe] = iVar4;
            iVar13 = (uint)pbVar8[0xf] * -2 + 0xff;
            iVar4 = iVar13 * 0xff;
            if (iVar4 < 0) break;
            pbVar8 = pbVar8 + 0x10;
            piVar5[0xf] = iVar4 / iVar11;
            piVar5 = piVar5 + 0x10;
            if (pbVar8 == (byte *)0x2ccfd02c) goto LAB_0c2b8dfe;
          }
          pbVar8 = pbVar8 + 0x10;
          piVar5[0xf] = -((iVar13 * -0xff) / iVar11);
          piVar5 = piVar5 + 0x10;
        } while (pbVar8 != (byte *)0x2ccfd02c);
LAB_0c2b8dfe:
        do {
          piVar12[5] = (int)piVar2;
          iVar9 = iVar9 + 1;
          if (param_1[0x1e] <= iVar9) {
            return;
          }
          piVar12 = piVar12 + 1;
          iVar11 = *piVar12;
          if (iVar11 == *(int *)(iVar7 + 0x20)) {
            iVar4 = 0;
          }
          else {
            if (iVar9 == 1) break;
            if (iVar11 == *(int *)(iVar7 + 0x24)) {
              iVar4 = 1;
            }
            else {
              if (iVar9 == 2) break;
              if (iVar11 == *(int *)(iVar7 + 0x28)) {
                iVar4 = 2;
              }
              else {
                if ((iVar9 == 3) || (*(int *)(iVar7 + 0x2c) != iVar11)) break;
                iVar4 = 3;
              }
            }
          }
          piVar2 = *(int **)(iVar7 + iVar4 * 4 + 0x34);
        } while (piVar2 != (int *)0x0);
      } while( true );
    }
  }
  else if (cVar1 == '\x02') {
    *(undefined **)(iVar9 + 4) = &UNK_0c378ecd;
    *(undefined4 *)(iVar9 + 0x54) = 0;
    if (*(int *)(iVar9 + 0x44) == 0) {
      iVar7 = param_1[0x1c];
      if (param_1[0x1e] < 1) {
        return;
      }
      puVar10 = (undefined4 *)(param_1[0x73] + 0x40);
      iVar11 = 0;
      do {
        uVar3 = (**(code **)(param_1[1] + 4))(param_1,1,(iVar7 + 2) * 2);
        puVar10 = puVar10 + 1;
        *puVar10 = uVar3;
        iVar4 = param_1[0x1e];
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar4);
    }
    else {
      iVar4 = param_1[0x1e];
    }
    iVar7 = param_1[0x1c];
    if (0 < iVar4) {
      iVar11 = 0;
      puVar10 = (undefined4 *)(iVar9 + 0x40);
      do {
        puVar10 = puVar10 + 1;
        FUN_0c2bad44(*puVar10,(iVar7 + 2) * 2);
        iVar11 = iVar11 + 1;
      } while (iVar11 < param_1[0x1e]);
      return;
    }
  }
  else {
    if (cVar1 != '\0') {
      *(undefined4 *)(*param_1 + 0x14) = 0x30;
      (**(code **)*param_1)();
      return;
    }
    if (param_1[0x1e] == 3) {
      puVar6 = &UNK_0c37896d;
    }
    else {
      puVar6 = &UNK_0c3788f1;
    }
    *(undefined **)(iVar9 + 4) = puVar6;
  }
  return;
}


