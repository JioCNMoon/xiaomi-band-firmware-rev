// FUN_0c783c84 @ 0xc783c84  (thumb)

void FUN_0c783c84(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  
  iVar3 = iRam2013c49c;
  if ((iRam2013c49c != 0) || (iVar3 = FUN_0c783a10(), iVar3 != 0)) {
    iVar7 = 0;
    fusion_center_page_control_next(iVar3 + 0x1008);
    do {
      piVar6 = *(int **)(iVar3 + iVar7 * 8);
      if (piVar6 != (int *)0x0) {
        piVar8 = (int *)*piVar6;
        FUN_0c783964(param_1,piVar6);
        if (piVar6[3] == 0) goto LAB_0c783cdc;
LAB_0c783cc2:
        piVar6 = piVar8;
        if (piVar8 != (int *)0x0) {
          while( true ) {
            piVar8 = (int *)*piVar6;
            FUN_0c783964(param_1,piVar6);
            if (piVar6[3] != 0) break;
LAB_0c783cdc:
            iVar2 = iRam2013c49c;
            if (iRam2013c49c == 0) {
              iVar2 = FUN_0c783a10();
              if (iVar2 == 0) break;
              iVar1 = FUN_0c782728(piVar6[2]);
              iVar4 = *piVar6;
              piVar5 = (int *)piVar6[1];
              if (piVar5 != (int *)0x0) goto LAB_0c783cf2;
LAB_0c783d38:
              *(int *)(iVar2 + ((uint)(iVar1 * 0x61c88647) >> 0x18) * 8) = iVar4;
              if (iVar4 != 0) goto LAB_0c783cf6;
LAB_0c783d4a:
              *(int **)(iVar2 + ((uint)(iVar1 * 0x61c88647) >> 0x18) * 8 + 4) = piVar5;
            }
            else {
              iVar1 = FUN_0c782728(piVar6[2]);
              iVar4 = *piVar6;
              piVar5 = (int *)piVar6[1];
              if (piVar5 == (int *)0x0) goto LAB_0c783d38;
LAB_0c783cf2:
              *piVar5 = iVar4;
              if (iVar4 == 0) goto LAB_0c783d4a;
LAB_0c783cf6:
              *(int **)(iVar4 + 4) = piVar5;
            }
            aod_alarm_cb(piVar6[2]);
            aod_alarm_cb(piVar6);
            piVar6 = piVar8;
            if (piVar8 == (int *)0x0) goto LAB_0c783d0a;
          }
          goto LAB_0c783cc2;
        }
      }
LAB_0c783d0a:
      iVar7 = iVar7 + 1;
    } while (iVar7 != 0x100);
    FUN_0c21cdc4(iVar3 + 0x1008);
  }
  return;
}


