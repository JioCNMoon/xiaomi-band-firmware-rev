// FUN_0c316080 @ 0xc316080  (thumb)

void FUN_0c316080(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined *puVar7;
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
    puVar7 = &UNK_0c316655;
    if (param_1[0x1e] == 3) {
      puVar7 = (undefined *)0xc315f81;
    }
    *(undefined **)(iVar9 + 4) = puVar7;
    *(undefined4 *)(iVar9 + 0x30) = 0;
    if (*(int *)(iVar9 + 0x1c) == 0) {
      FUN_0c315d94();
    }
    if ((*(int *)(iVar9 + 0x34) == 0) && (0 < param_1[0x1e])) {
      iVar6 = param_1[0x73];
      iVar11 = *(int *)(iVar6 + 0x20);
      piVar12 = (int *)(iVar6 + 0x20);
      iVar9 = 0;
      do {
        piVar2 = (int *)(**(code **)param_1[1])(param_1,1,0x400);
        pbVar8 = (byte *)0x2cd9df14;
        iVar11 = (iVar11 + -1) * 0x200;
        piVar4 = piVar2;
        do {
          while( true ) {
            iVar13 = (uint)*pbVar8 * -2 + 0xff;
            iVar3 = iVar13 * 0xff;
            if (iVar3 < 0) {
              iVar3 = -((iVar13 * -0xff) / iVar11);
            }
            else {
              iVar3 = iVar3 / iVar11;
            }
            *piVar4 = iVar3;
            iVar13 = (uint)pbVar8[1] * -2 + 0xff;
            iVar3 = iVar13 * 0xff;
            if (iVar3 < 0) {
              iVar3 = -((iVar13 * -0xff) / iVar11);
            }
            else {
              iVar3 = iVar3 / iVar11;
            }
            piVar4[1] = iVar3;
            iVar13 = (uint)pbVar8[2] * -2 + 0xff;
            iVar3 = iVar13 * 0xff;
            if (iVar3 < 0) {
              iVar3 = -((iVar13 * -0xff) / iVar11);
            }
            else {
              iVar3 = iVar3 / iVar11;
            }
            piVar4[2] = iVar3;
            iVar13 = (uint)pbVar8[3] * -2 + 0xff;
            iVar3 = iVar13 * 0xff;
            if (iVar3 < 0) {
              iVar3 = -((iVar13 * -0xff) / iVar11);
            }
            else {
              iVar3 = iVar3 / iVar11;
            }
            piVar4[3] = iVar3;
            iVar13 = (uint)pbVar8[4] * -2 + 0xff;
            iVar3 = iVar13 * 0xff;
            if (iVar3 < 0) {
              iVar3 = -((iVar13 * -0xff) / iVar11);
            }
            else {
              iVar3 = iVar3 / iVar11;
            }
            piVar4[4] = iVar3;
            iVar13 = (uint)pbVar8[5] * -2 + 0xff;
            iVar3 = iVar13 * 0xff;
            if (iVar3 < 0) {
              iVar3 = -((iVar13 * -0xff) / iVar11);
            }
            else {
              iVar3 = iVar3 / iVar11;
            }
            piVar4[5] = iVar3;
            iVar13 = (uint)pbVar8[6] * -2 + 0xff;
            iVar3 = iVar13 * 0xff;
            if (iVar3 < 0) {
              iVar3 = -((iVar13 * -0xff) / iVar11);
            }
            else {
              iVar3 = iVar3 / iVar11;
            }
            piVar4[6] = iVar3;
            iVar13 = (uint)pbVar8[7] * -2 + 0xff;
            iVar3 = iVar13 * 0xff;
            if (iVar3 < 0) {
              iVar3 = -((iVar13 * -0xff) / iVar11);
            }
            else {
              iVar3 = iVar3 / iVar11;
            }
            piVar4[7] = iVar3;
            iVar13 = (uint)pbVar8[8] * -2 + 0xff;
            iVar3 = iVar13 * 0xff;
            if (iVar3 < 0) {
              iVar3 = -((iVar13 * -0xff) / iVar11);
            }
            else {
              iVar3 = iVar3 / iVar11;
            }
            piVar4[8] = iVar3;
            iVar13 = (uint)pbVar8[9] * -2 + 0xff;
            iVar3 = iVar13 * 0xff;
            if (iVar3 < 0) {
              iVar3 = -((iVar13 * -0xff) / iVar11);
            }
            else {
              iVar3 = iVar3 / iVar11;
            }
            piVar4[9] = iVar3;
            iVar13 = (uint)pbVar8[10] * -2 + 0xff;
            iVar3 = iVar13 * 0xff;
            if (iVar3 < 0) {
              iVar3 = -((iVar13 * -0xff) / iVar11);
            }
            else {
              iVar3 = iVar3 / iVar11;
            }
            piVar4[10] = iVar3;
            iVar13 = (uint)pbVar8[0xb] * -2 + 0xff;
            iVar3 = iVar13 * 0xff;
            if (iVar3 < 0) {
              iVar3 = -((iVar13 * -0xff) / iVar11);
            }
            else {
              iVar3 = iVar3 / iVar11;
            }
            piVar4[0xb] = iVar3;
            iVar13 = (uint)pbVar8[0xc] * -2 + 0xff;
            iVar3 = iVar13 * 0xff;
            if (iVar3 < 0) {
              iVar3 = -((iVar13 * -0xff) / iVar11);
            }
            else {
              iVar3 = iVar3 / iVar11;
            }
            piVar4[0xc] = iVar3;
            iVar13 = (uint)pbVar8[0xd] * -2 + 0xff;
            iVar3 = iVar13 * 0xff;
            if (iVar3 < 0) {
              iVar3 = -((iVar13 * -0xff) / iVar11);
            }
            else {
              iVar3 = iVar3 / iVar11;
            }
            piVar4[0xd] = iVar3;
            iVar13 = (uint)pbVar8[0xe] * -2 + 0xff;
            iVar3 = iVar13 * 0xff;
            if (iVar3 < 0) {
              iVar3 = -((iVar13 * -0xff) / iVar11);
            }
            else {
              iVar3 = iVar3 / iVar11;
            }
            piVar4[0xe] = iVar3;
            iVar13 = (uint)pbVar8[0xf] * -2 + 0xff;
            iVar3 = iVar13 * 0xff;
            if (iVar3 < 0) break;
            pbVar8 = pbVar8 + 0x10;
            piVar4[0xf] = iVar3 / iVar11;
            piVar4 = piVar4 + 0x10;
            if (pbVar8 == (byte *)0x2cd9e014) goto LAB_0c3163ae;
          }
          pbVar8 = pbVar8 + 0x10;
          piVar4[0xf] = -((iVar13 * -0xff) / iVar11);
          piVar4 = piVar4 + 0x10;
        } while (pbVar8 != (byte *)0x2cd9e014);
LAB_0c3163ae:
        do {
          piVar12[5] = (int)piVar2;
          iVar9 = iVar9 + 1;
          if (param_1[0x1e] <= iVar9) {
            return;
          }
          piVar12 = piVar12 + 1;
          iVar11 = *piVar12;
          if (iVar11 == *(int *)(iVar6 + 0x20)) {
            iVar3 = 0;
          }
          else {
            if (iVar9 == 1) break;
            if (iVar11 == *(int *)(iVar6 + 0x24)) {
              iVar3 = 1;
            }
            else {
              if (iVar9 == 2) break;
              if (iVar11 == *(int *)(iVar6 + 0x28)) {
                iVar3 = 2;
              }
              else {
                if ((iVar9 == 3) || (*(int *)(iVar6 + 0x2c) != iVar11)) break;
                iVar3 = 3;
              }
            }
          }
          piVar2 = *(int **)(iVar6 + iVar3 * 4 + 0x34);
        } while (piVar2 != (int *)0x0);
      } while( true );
    }
  }
  else if (cVar1 == '\x02') {
    *(undefined4 *)(iVar9 + 4) = 0xc316481;
    *(undefined4 *)(iVar9 + 0x54) = 0;
    if (*(int *)(iVar9 + 0x44) == 0) {
      iVar6 = param_1[0x1c];
      if (param_1[0x1e] < 1) {
        return;
      }
      puVar10 = (undefined4 *)(param_1[0x73] + 0x40);
      iVar11 = 0;
      do {
        uVar5 = (**(code **)(param_1[1] + 4))(param_1,1,(iVar6 + 2) * 2);
        puVar10 = puVar10 + 1;
        *puVar10 = uVar5;
        iVar3 = param_1[0x1e];
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar3);
    }
    else {
      iVar3 = param_1[0x1e];
    }
    iVar6 = param_1[0x1c];
    if (0 < iVar3) {
      iVar11 = 0;
      puVar10 = (undefined4 *)(iVar9 + 0x40);
      do {
        puVar10 = puVar10 + 1;
        FUN_0c318308(*puVar10,(iVar6 + 2) * 2);
        iVar11 = iVar11 + 1;
      } while (iVar11 < param_1[0x1e]);
      return;
    }
  }
  else {
    if (cVar1 != '\0') {
      *(undefined4 *)(*param_1 + 0x14) = 0x30;
                    /* WARNING: Could not recover jumptable at 0x0c31640a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*param_1)();
      return;
    }
    if (param_1[0x1e] == 3) {
      uVar5 = 0xc315f19;
    }
    else {
      uVar5 = 0xc315e9d;
    }
    *(undefined4 *)(iVar9 + 4) = uVar5;
  }
  return;
}


