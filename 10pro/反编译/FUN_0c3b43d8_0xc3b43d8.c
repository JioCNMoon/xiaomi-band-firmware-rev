// FUN_0c3b43d8 @ 0xc3b43d8  (thumb)

void FUN_0c3b43d8(int *param_1,int param_2,int param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  int unaff_r5;
  int unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r10;
  undefined4 uVar8;
  int *piVar9;
  undefined8 uVar10;
  
  *(int *)(param_3 + 4) = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 8) = param_3;
    param_4 = *(int **)(param_3 + 8);
  }
  param_1[2] = (int)param_4;
  iVar3 = *param_4;
  if (param_3 == iVar3) {
    *param_4 = (int)param_1;
  }
  if (param_3 != iVar3) {
    param_4[1] = (int)param_1;
  }
  *param_1 = param_3;
  *(int **)(param_3 + 8) = param_1;
  piVar9 = (int *)param_1[2];
  *(undefined1 *)(param_1 + 3) = 1;
  *(undefined1 *)(piVar9 + 3) = 0;
  iVar6 = *piVar9;
  iVar3 = *(int *)(iVar6 + 4);
  *piVar9 = iVar3;
  if (iVar3 != 0) {
    *(int **)(iVar3 + 8) = piVar9;
  }
  piVar4 = (int *)piVar9[2];
  *(int **)(iVar6 + 8) = piVar4;
  piVar5 = (int *)*piVar4;
  if (piVar5 == piVar9) {
    *piVar4 = iVar6;
  }
  if (piVar5 != piVar9) {
    piVar4[1] = iVar6;
  }
  *(int **)(iVar6 + 4) = piVar9;
  piVar9[2] = iVar6;
  uVar8 = *unaff_r9;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  if (unaff_r5 == 3) {
    iVar3 = FUN_0c36d918(uVar8,0xe);
    uVar10 = FUN_0c131664(0);
    cVar1 = FUN_0c36f560();
    iVar6 = womenhealth_event_track_scroll_show_create_forcast
                      ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)cVar1);
    FUN_0c36f560();
    iVar2 = womenhealth_event_track_scroll_show_create_forcast();
    FUN_0c130d20(6,0x2cb79c3c,0x2cb79bdc,0x2cb79c18);
    if (iVar6 != iVar2) goto LAB_0c3b40f6;
    iVar6 = unaff_r8 + 0x12;
    bVar7 = iVar3 == 1;
  }
  else if (unaff_r5 == 4) {
    iVar3 = FUN_0c36d918(uVar8,0xc);
    uVar10 = FUN_0c131664(0);
    cVar1 = FUN_0c36f560();
    iVar6 = womenhealth_event_track_scroll_show_create_forcast
                      ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)cVar1);
    FUN_0c36f560();
    iVar2 = womenhealth_event_track_scroll_show_create_forcast();
    FUN_0c130d20(6,0x2cb79c3c,0x2cb79bdc,0x2cb79c1c);
    if (iVar6 != iVar2) goto LAB_0c3b40f6;
    iVar6 = unaff_r8 + 0x13;
    bVar7 = iVar3 == 1;
  }
  else {
    iVar3 = FUN_0c36d918(uVar8,(uint)(unaff_r5 == 5) << 4);
    uVar10 = FUN_0c131664(0);
    cVar1 = FUN_0c36f560();
    iVar6 = womenhealth_event_track_scroll_show_create_forcast
                      ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)cVar1);
    FUN_0c36f560();
    iVar2 = womenhealth_event_track_scroll_show_create_forcast();
    if (unaff_r5 == 5) {
      FUN_0c130d20(6,0x2cb79c3c,0x2cb79bdc,0x2cb79c20);
      if (iVar6 != iVar2) {
LAB_0c3b40f6:
        FUN_0c3b3bd0();
        return;
      }
      iVar6 = unaff_r8 + 0x14;
      bVar7 = iVar3 == 1;
    }
    else {
      FUN_0c130d20(6,0x2cb79c3c,0x2cb79bdc,0x2cb31d9c);
      if (iVar2 != iVar6) goto LAB_0c3b40f6;
      iVar6 = 0x2010b306;
      bVar7 = iVar3 == 1;
    }
  }
  *(bool *)iVar6 = bVar7;
  return;
}


