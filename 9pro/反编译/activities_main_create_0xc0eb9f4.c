// activities_main_create @ 0xc0eb9f4  (thumb)

int activities_main_create(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r8;
  int unaff_r9;
  int iVar6;
  int unaff_r10;
  undefined4 unaff_r11;
  undefined8 unaff_d8;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uVar8 = CONCAT44(unaff_r9,param_2);
  FUN_0c06b0e8(6,0x2c642bc3,0x2c7439c5,0x2c645fee,*param_2);
  uStack_20 = 0;
  uStack_1c = (uint)uStack_1c._2_2_ << 0x10;
  FUN_0c0e8fe4(param_1,&uStack_20);
  uVar7 = step_widget_create(&UNK_0c167a1d,param_1);
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  iVar1 = (int)uVar7;
  if ((iVar1 == 0) || (iVar5 = *(int *)(iVar1 + 0x6c), iVar5 == 0)) {
    iVar1 = FUN_0c06b0e8(3,0x2c642bdd,0x2c7439c5,0x2c645fee,param_1);
LAB_0c0eba38:
    return iVar1;
  }
  uVar4 = 0xc0eba4c;
  iVar6 = unaff_r9;
  switch(*param_2) {
  case 4:
  case 8:
    goto render_sport_record_datails_view;
  case 5:
  case 6:
    unaff_r11 = *(undefined4 *)(iVar2 + 8);
    unaff_r10 = *(int *)(iVar2 + 0xc);
    uVar8 = sport_record_list_data_release(*(undefined2 *)(iVar1 + 8));
    iVar6 = (int)((ulonglong)uVar8 >> 0x20);
    uVar4 = (undefined4)uVar8;
    unaff_d8 = CONCAT44(unaff_r9,unaff_r8);
    if (iVar6 == 6) {
      return 0;
    }
    uVar7 = FUN_0c16aa6c(iVar5,iVar6,unaff_r11,unaff_r10);
    iVar2 = (int)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 != 0) goto render_auto_sport_detect_view;
  case 3:
  case 7:
    iVar6 = (int)((ulonglong)uVar8 >> 0x20);
    uVar4 = (undefined4)uVar8;
    uVar7 = FUN_0c154e5c(iVar5,iVar2,(int)unaff_d8,(int)((ulonglong)unaff_d8 >> 0x20));
    iVar2 = (int)((ulonglong)uVar7 >> 0x20);
    unaff_r8 = (int)uVar7;
    if (unaff_r8 != 0) {
      if (param_1 == 0) {
        uVar3 = 0x4d05;
        uStack_20 = unaff_r11;
        unaff_r11 = 0;
      }
      else {
        uVar3 = 0x5505;
        uStack_20 = 0;
        unaff_r10 = 3;
      }
      uStack_1c = unaff_r10;
      uStack_18 = unaff_r11;
      uVar7 = FUN_0c15540c(iVar5,uVar3,uVar4,iVar6,unaff_r8);
render_sport_record_datails_view:
      FUN_0c14c0d0(iVar5,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,(int)((ulonglong)uVar8 >> 0x20))
      ;
      FUN_0c14ae90(iVar5,unaff_r8);
      return 0;
    }
  case 1:
  case 2:
render_auto_sport_detect_view:
    FUN_0c14c0d0(iVar5,iVar2,uVar4,iVar6);
    return 0;
  default:
    goto LAB_0c0eba38;
  }
}


