// FUN_0c75d4c4 @ 0xc75d4c4  (thumb)

void FUN_0c75d4c4(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  char cVar1;
  ushort uVar2;
  short sVar3;
  byte bVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  uVar2 = *param_3;
  iVar8 = *(int *)(param_3 + 4);
  iVar5 = iRam2013c12c;
  if ((uVar2 & 0x3f) == 0) {
    if (iRam2013c12c != 0) {
      do {
        if ((*(short *)(iVar5 + 6) == 0x1101) &&
           (uVar2 == (*(ushort *)(*(int *)(iVar5 + 0x10) + 0x10) & 0xffc0))) {
LAB_0c75d500:
          status_init(param_3);
          iVar7 = *(int *)(iVar5 + 0x10);
          piVar6 = *(int **)(iVar7 + 0x24);
          while( true ) {
            if (piVar6 == (int *)0x0) {
              FUN_0c72a0f0(0x2cc829f4,0x2cda0384,iVar8,iVar5);
              return;
            }
            if (iVar8 == *piVar6 + 4 + (uint)*(ushort *)(*piVar6 + 2)) break;
            piVar6 = (int *)piVar6[-2];
          }
          FUN_0c72ad28(iVar7 + 0x24,piVar6);
          status_init(*piVar6);
          status_init(piVar6 + -2);
          sVar3 = *(short *)(iVar5 + 4);
          if (sVar3 == 3) {
            FUN_0c72a0f0(0x2cc82a94,0x2cda0384,iVar5);
            return;
          }
          if (sVar3 == 6) {
            FUN_0c72a0f0(0x2cc82a38,0x2cda0384,iVar5,iVar8);
            if (*(int *)(iVar7 + 0x24) != 0) {
              return;
            }
            FUN_0c72a0f0(0x2cc82a6c,0x2cda0384,iVar5);
            FUN_0c757118(iVar5);
            return;
          }
          if (sVar3 == 2) {
            bVar4 = *(char *)(iVar7 + 0x17) + 1;
            *(byte *)(iVar7 + 0x17) = bVar4;
            if (bVar4 <= *(byte *)(iVar7 + 0x16)) {
              return;
            }
            ctrl_find_widget_by_id(0,bVar4,*(undefined4 *)(iVar7 + 0x18));
            ctrl_stats_usage_event_stop();
            cVar1 = *(char *)(iVar7 + 0x17);
            *(undefined1 *)(iVar7 + 0x17) = 0;
            *(char *)(iVar7 + 0x16) = *(char *)(iVar7 + 0x16) + cVar1;
            return;
          }
          FUN_0c72a0f0(0x2cc82ac8,0x2cda0384,iVar5);
          return;
        }
        piVar6 = (int *)(iVar5 + -8);
        iVar5 = *piVar6;
      } while (*piVar6 != 0);
    }
  }
  else if (iRam2013c12c != 0) {
    do {
      while (*(short *)(iVar5 + 6) != 0x1101) {
        piVar6 = (int *)(iVar5 + -8);
        iVar5 = *piVar6;
        if (*piVar6 == 0) goto LAB_0c75d57c;
      }
      if (*(ushort *)(*(int *)(iVar5 + 0x10) + 0x10) == uVar2) goto LAB_0c75d500;
      piVar6 = (int *)(iVar5 + -8);
      iVar5 = *piVar6;
    } while (*piVar6 != 0);
  }
LAB_0c75d57c:
  status_init(param_3);
  FUN_0c72a0f0(0x2cc829c0,0x2cda0384,uVar2);
  return;
}


