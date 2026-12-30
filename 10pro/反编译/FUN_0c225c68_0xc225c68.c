// FUN_0c225c68 @ 0xc225c68  (thumb)

void FUN_0c225c68(int param_1,int param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  
  iVar8 = param_2 * 2;
  iVar2 = report_screen_on_count_power_event(iVar8 + 1);
  *param_3 = iVar2;
  param_3[1] = iVar8;
  *(undefined1 *)(iVar2 + param_2 * 2) = 0;
  if (param_2 != 0) {
    pbVar9 = (byte *)(param_1 + -1);
    iVar6 = iVar2 + 2;
    do {
      pbVar9 = pbVar9 + 1;
      bVar1 = *pbVar9;
      iVar7 = iVar6 + 2;
      bVar4 = bVar1 & 0xf;
      if (bVar1 < 0xa0) {
        cVar3 = (bVar1 >> 4) + 0x30;
      }
      else {
        cVar3 = (bVar1 >> 4) + 0x57;
      }
      if (bVar4 < 10) {
        cVar5 = bVar4 + 0x30;
      }
      else {
        cVar5 = bVar4 + 0x57;
      }
      *(char *)(iVar6 + -2) = cVar3;
      *(char *)(iVar6 + -1) = cVar5;
      iVar6 = iVar7;
    } while (iVar2 + iVar8 + 2 != iVar7);
  }
  return;
}


