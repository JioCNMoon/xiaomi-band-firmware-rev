// FUN_0c7f4e48 @ 0xc7f4e48  (thumb)

longlong FUN_0c7f4e48(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     int param_5,undefined4 *param_6)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  code *pcVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  undefined8 uVar12;
  
  if (param_5 == 3) {
    uVar12 = FUN_0c7d6d04(param_1,param_2,*param_6,param_6[1]);
    uVar2 = (undefined4)uVar12;
    uVar9 = param_6[5];
    iVar3 = FUN_0c7f4dc8(param_1,(int)((ulonglong)uVar12 >> 0x20),param_3,param_4,param_6[4],uVar9);
    if (iVar3 != 0) {
      uVar12 = unsubscribe_hr_data(param_1);
      uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
      uVar4 = (undefined4)uVar12;
      uVar12 = common_settings_ecb(param_1,uVar6,param_6[2],param_6[3]);
      FUN_0c7d6a4c(param_1,(int)((ulonglong)uVar12 >> 0x20),uVar4,uVar6,0x2cbf6748,uVar9,uVar12,3);
      piVar10 = *(int **)(iVar3 + 100);
      piVar11 = *(int **)(iVar3 + 0x68);
      if (piVar11 == (int *)0x0) {
        pcVar8 = *(code **)(*piVar10 + 0x1c);
        uVar9 = widget_week_update(uVar2);
        (*pcVar8)(piVar10,uVar9,uVar4,uVar6,iVar3);
        detail_refresh(param_1,uVar2);
      }
      else {
        piVar7 = piVar11 + 1;
        do {
          ExclusiveAccess(piVar7);
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + 1;
        pcVar8 = *(code **)(*piVar10 + 0x1c);
        uVar9 = widget_week_update(uVar2);
        (*pcVar8)(piVar10,uVar9,uVar4,uVar6,iVar3);
        detail_refresh(param_1,uVar2);
        iVar3 = *piVar7;
        *piVar7 = iVar3 + -1;
        if (iVar3 == 0) {
          (**(code **)(*piVar11 + 8))(piVar11);
          FUN_0c15ca60(piVar11);
        }
      }
      return 0x100000001;
    }
    detail_refresh(param_1,uVar2);
    uVar5 = 2;
  }
  else {
    FUN_0c85475c(3,0x2cc994a4,0x2cc99490,0x4b7);
    uVar5 = 3;
  }
  return (ulonglong)uVar5 << 0x20;
}


