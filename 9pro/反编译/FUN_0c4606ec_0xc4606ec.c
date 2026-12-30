// FUN_0c4606ec @ 0xc4606ec  (thumb)

void FUN_0c4606ec(int *param_1,undefined *param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iStack_54;
  char acStack_50 [20];
  byte abStack_3c [24];
  
  if (param_1 == (int *)0x0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar2 = 0x16;
  }
  else {
    iVar6 = param_1[8];
    iVar7 = iVar6;
    if (1 < iVar6) {
      iVar7 = 1;
    }
    if (1 < iVar6) {
      param_1[8] = iVar7;
    }
    audio_flinger(param_1,param_2,&iStack_54);
    if ((iStack_54 == 0) && (-1 < param_1[8])) {
      if (param_2 == &UNK_0c0ebb41) {
        piVar8 = (int *)0x200b78b4;
      }
      else {
        piVar8 = (int *)0x200b78b0;
      }
      iVar7 = *piVar8;
      if (iVar7 != 0) {
        iVar6 = *(int *)(iVar7 + 8);
        pcVar5 = acStack_50;
        for (iVar9 = 0; iVar9 < iVar6; iVar9 = iVar9 + 1) {
          *pcVar5 = '\0';
          pcVar5 = pcVar5 + 1;
        }
        iVar6 = 0;
        iVar9 = *(int *)(iVar7 + 4);
        while (iVar9 = iVar9 + -1, -1 < iVar9) {
          bVar1 = *(byte *)(iVar7 + 0xba8 + iVar9);
          uVar12 = (uint)bVar1;
          if ((acStack_50[uVar12] == '\0') &&
             (iVar10 = FUN_0c06674e(*(int *)(uVar12 * 0x14 + iVar7 + 0xd24) + 0xeac + iVar7,
                                    0x2c5e427c,4), iVar10 != 0)) {
            acStack_50[uVar12] = '\x01';
            abStack_3c[iVar6] = bVar1;
            iVar6 = iVar6 + 1;
          }
        }
        for (iVar9 = 0; iVar6 != iVar9; iVar9 = iVar9 + 1) {
          iVar10 = (uint)abStack_3c[iVar9] * 0x14 + iVar7;
          if (*(int *)(iVar10 + 0xd20) == param_1[8]) {
            iVar13 = 0;
            do {
              iVar11 = (uint)abStack_3c[iVar13] * 0x14 + iVar7;
              if (*(int *)(iVar11 + 0xd20) != param_1[8]) {
                iVar4 = *(int *)(iVar11 + 0xd1c);
                iVar3 = *(int *)(iVar10 + 0xd1c);
                param_1[8] = (uint)(param_1[8] == 0);
                *param_1 = *param_1 + (iVar4 - iVar3);
                audio_flinger(param_1,param_2,&iStack_54);
                if (iStack_54 != 0) {
                  return;
                }
                *param_1 = *param_1 - (*(int *)(iVar11 + 0xd1c) - *(int *)(iVar10 + 0xd1c));
                param_1[8] = (uint)(param_1[8] == 0);
              }
              iVar13 = iVar13 + 1;
            } while (iVar6 != iVar13);
          }
        }
      }
    }
  }
  return;
}


