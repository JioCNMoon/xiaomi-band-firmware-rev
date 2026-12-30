// sport_record_widget_data_change @ 0xc16c030  (thumb)

undefined4 sport_record_widget_data_change(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar6;
  int unaff_r7;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  piVar6 = (int *)**(undefined4 **)(unaff_r7 + 0x24);
  if ((*(undefined4 **)(unaff_r7 + 0x24))[1] == -1) {
    uVar8 = sport_record_list_data_release();
    iVar3 = (int)((ulonglong)uVar8 >> 0x20);
    iVar1 = (int)uVar8;
    if (iVar3 != 6) {
      *piVar6 = *piVar6 + 1;
      uVar8 = CONCAT44(0xffffffff,piVar6);
      iVar4 = iVar3;
      do {
        uVar8 = FUN_0c14d5f4(param_1,iVar4,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
        iVar5 = (int)((ulonglong)uVar8 >> 0x20);
        iVar2 = (int)uVar8;
        iVar4 = iVar5;
        if (iVar5 == 6) break;
        if (iVar5 == 2) {
          uVar7 = 0;
FUN_0c16c090:
          FUN_0c14c0d0(param_1,iVar5,iVar2,iVar5);
          FUN_0c14c0d0(param_1,extraout_r1_00,iVar1,iVar3);
          return uVar7;
        }
        if (iVar1 == iVar2) {
          uVar7 = 1;
          goto FUN_0c16c090;
        }
        uVar9 = FUN_0c150a38(param_1);
        iVar4 = (int)((ulonglong)uVar9 >> 0x20);
      } while ((int)uVar9 == 0);
      FUN_0c14c0d0(param_1,iVar4,iVar2,iVar5);
      FUN_0c14c0d0(param_1,extraout_r1,iVar1,iVar3);
    }
  }
  return 0;
}


