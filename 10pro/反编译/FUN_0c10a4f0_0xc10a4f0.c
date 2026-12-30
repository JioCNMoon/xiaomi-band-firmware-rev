// FUN_0c10a4f0 @ 0xc10a4f0  (thumb)

void FUN_0c10a4f0(int param_1)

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
  
  if ((*(uint *)(param_1 + 4) & 7) == 1) {
    if (*(short *)(param_1 + 0x10) != 0) {
      iVar15 = 0;
      do {
        iVar8 = *(int *)(*(int *)(param_1 + 0xc) + iVar15 * 4);
        if ((*(uint *)(iVar8 + 4) & 7) == 1) {
          if (*(short *)(iVar8 + 0x10) != 0) {
            iVar12 = 0;
            do {
              iVar1 = *(int *)(*(int *)(iVar8 + 0xc) + iVar12 * 4);
              if ((*(uint *)(iVar1 + 4) & 7) == 1) {
                if (*(short *)(iVar1 + 0x10) != 0) {
                  iVar16 = 0;
                  do {
                    iVar4 = *(int *)(*(int *)(iVar1 + 0xc) + iVar16 * 4);
                    if ((*(uint *)(iVar4 + 4) & 7) == 1) {
                      if (*(short *)(iVar4 + 0x10) != 0) {
                        iVar13 = 0;
                        do {
                          iVar9 = *(int *)(*(int *)(iVar4 + 0xc) + iVar13 * 4);
                          if ((*(uint *)(iVar9 + 4) & 7) == 1) {
                            if (*(short *)(iVar9 + 0x10) != 0) {
                              iVar17 = 0;
                              do {
                                iVar2 = *(int *)(*(int *)(iVar9 + 0xc) + iVar17 * 4);
                                if ((*(uint *)(iVar2 + 4) & 7) == 1) {
                                  if (*(short *)(iVar2 + 0x10) != 0) {
                                    iVar5 = 0;
                                    do {
                                      iVar10 = *(int *)(*(int *)(iVar2 + 0xc) + iVar5 * 4);
                                      if ((*(uint *)(iVar10 + 4) & 7) == 1) {
                                        if (*(short *)(iVar10 + 0x10) != 0) {
                                          iVar3 = 0;
                                          do {
                                            iVar6 = *(int *)(*(int *)(iVar10 + 0xc) + iVar3 * 4);
                                            if ((*(uint *)(iVar6 + 4) & 7) == 1) {
                                              if (*(short *)(iVar6 + 0x10) != 0) {
                                                iVar7 = 0;
                                                do {
                                                  iVar11 = *(int *)(*(int *)(iVar6 + 0xc) +
                                                                   iVar7 * 4);
                                                  if ((*(uint *)(iVar11 + 4) & 7) == 1) {
                                                    if (*(short *)(iVar11 + 0x10) != 0) {
                                                      iVar14 = 0;
                                                      do {
                                                        FUN_0c10a4f0(*(undefined4 *)
                                                                      (*(int *)(iVar11 + 0xc) +
                                                                      iVar14 * 4));
                                                        iVar14 = iVar14 + 1;
                                                      } while (iVar14 < (int)(uint)*(ushort *)
                                                                                    (iVar11 + 0x10))
                                                      ;
                                                    }
                                                    aod_alarm_cb(*(undefined4 *)(iVar11 + 0xc));
                                                  }
                                                  aod_alarm_cb(iVar11);
                                                  iVar7 = iVar7 + 1;
                                                } while (iVar7 < (int)(uint)*(ushort *)
                                                                             (iVar6 + 0x10));
                                              }
                                              aod_alarm_cb(*(undefined4 *)(iVar6 + 0xc));
                                            }
                                            aod_alarm_cb(iVar6);
                                            iVar3 = iVar3 + 1;
                                          } while (iVar3 < (int)(uint)*(ushort *)(iVar10 + 0x10));
                                        }
                                        aod_alarm_cb(*(undefined4 *)(iVar10 + 0xc));
                                      }
                                      aod_alarm_cb(iVar10);
                                      iVar5 = iVar5 + 1;
                                    } while (iVar5 < (int)(uint)*(ushort *)(iVar2 + 0x10));
                                  }
                                  aod_alarm_cb(*(undefined4 *)(iVar2 + 0xc));
                                }
                                aod_alarm_cb(iVar2);
                                iVar17 = iVar17 + 1;
                              } while (iVar17 < (int)(uint)*(ushort *)(iVar9 + 0x10));
                            }
                            aod_alarm_cb(*(undefined4 *)(iVar9 + 0xc));
                          }
                          aod_alarm_cb(iVar9);
                          iVar13 = iVar13 + 1;
                        } while (iVar13 < (int)(uint)*(ushort *)(iVar4 + 0x10));
                      }
                      aod_alarm_cb(*(undefined4 *)(iVar4 + 0xc));
                    }
                    aod_alarm_cb(iVar4);
                    iVar16 = iVar16 + 1;
                  } while (iVar16 < (int)(uint)*(ushort *)(iVar1 + 0x10));
                }
                aod_alarm_cb(*(undefined4 *)(iVar1 + 0xc));
              }
              aod_alarm_cb(iVar1);
              iVar12 = iVar12 + 1;
            } while (iVar12 < (int)(uint)*(ushort *)(iVar8 + 0x10));
          }
          aod_alarm_cb(*(undefined4 *)(iVar8 + 0xc));
        }
        aod_alarm_cb(iVar8);
        iVar15 = iVar15 + 1;
      } while (iVar15 < (int)(uint)*(ushort *)(param_1 + 0x10));
    }
    aod_alarm_cb(*(undefined4 *)(param_1 + 0xc));
    aod_alarm_cb(param_1);
    return;
  }
  aod_alarm_cb(param_1);
  return;
}


