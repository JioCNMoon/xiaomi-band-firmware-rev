// FUN_0c7cc5a4 @ 0xc7cc5a4  (thumb)

void FUN_0c7cc5a4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  
  iVar13 = *(int *)(*(int *)(param_1 + 0x2c) + 4);
  iVar11 = *(int *)(param_1 + 0x2c);
  while (iVar3 = iVar13, param_1 + 0x28 != iVar11) {
    iVar14 = *(int *)(*(int *)(iVar11 + 0xc) + 4);
    iVar13 = *(int *)(iVar11 + 0xc);
    while (iVar4 = iVar14, iVar11 + 8 != iVar13) {
      iVar15 = *(int *)(*(int *)(iVar13 + 0xc) + 4);
      iVar14 = *(int *)(iVar13 + 0xc);
      while (iVar5 = iVar15, iVar13 + 8 != iVar14) {
        iVar16 = *(int *)(*(int *)(iVar14 + 0xc) + 4);
        iVar15 = *(int *)(iVar14 + 0xc);
        while (iVar6 = iVar16, iVar14 + 8 != iVar15) {
          iVar17 = *(int *)(*(int *)(iVar15 + 0xc) + 4);
          iVar16 = *(int *)(iVar15 + 0xc);
          while (iVar7 = iVar17, iVar15 + 8 != iVar16) {
            iVar18 = *(int *)(*(int *)(iVar16 + 0xc) + 4);
            iVar17 = *(int *)(iVar16 + 0xc);
            while (iVar8 = iVar18, iVar16 + 8 != iVar17) {
              iVar19 = *(int *)(*(int *)(iVar17 + 0xc) + 4);
              iVar18 = *(int *)(iVar17 + 0xc);
              while (iVar9 = iVar19, iVar17 + 8 != iVar18) {
                iVar2 = *(int *)(*(int *)(iVar18 + 0xc) + 4);
                iVar19 = *(int *)(iVar18 + 0xc);
                while (iVar10 = iVar2, iVar18 + 8 != iVar19) {
                  iVar12 = *(int *)(*(int *)(iVar19 + 0xc) + 4);
                  iVar2 = *(int *)(iVar19 + 0xc);
                  while (iVar1 = iVar12, iVar19 + 8 != iVar2) {
                    FUN_0c7cc5a4(iVar2 + -0x20);
                    iVar12 = *(int *)(iVar1 + 4);
                    iVar2 = iVar1;
                  }
                  aod_alarm_cb(*(undefined4 *)(iVar19 + -0x1c));
                  aod_alarm_cb(iVar19 + -0x20);
                  iVar2 = *(int *)(iVar10 + 4);
                  iVar19 = iVar10;
                }
                aod_alarm_cb(*(undefined4 *)(iVar18 + -0x1c));
                aod_alarm_cb(iVar18 + -0x20);
                iVar19 = *(int *)(iVar9 + 4);
                iVar18 = iVar9;
              }
              aod_alarm_cb(*(undefined4 *)(iVar17 + -0x1c));
              aod_alarm_cb(iVar17 + -0x20);
              iVar18 = *(int *)(iVar8 + 4);
              iVar17 = iVar8;
            }
            aod_alarm_cb(*(undefined4 *)(iVar16 + -0x1c));
            aod_alarm_cb(iVar16 + -0x20);
            iVar17 = *(int *)(iVar7 + 4);
            iVar16 = iVar7;
          }
          aod_alarm_cb(*(undefined4 *)(iVar15 + -0x1c));
          aod_alarm_cb(iVar15 + -0x20);
          iVar16 = *(int *)(iVar6 + 4);
          iVar15 = iVar6;
        }
        aod_alarm_cb(*(undefined4 *)(iVar14 + -0x1c));
        aod_alarm_cb(iVar14 + -0x20);
        iVar15 = *(int *)(iVar5 + 4);
        iVar14 = iVar5;
      }
      aod_alarm_cb(*(undefined4 *)(iVar13 + -0x1c));
      aod_alarm_cb(iVar13 + -0x20);
      iVar14 = *(int *)(iVar4 + 4);
      iVar13 = iVar4;
    }
    aod_alarm_cb(*(undefined4 *)(iVar11 + -0x1c));
    aod_alarm_cb(iVar11 + -0x20);
    iVar13 = *(int *)(iVar3 + 4);
    iVar11 = iVar3;
  }
  aod_alarm_cb(*(undefined4 *)(param_1 + 4));
  aod_alarm_cb(param_1);
  return;
}


