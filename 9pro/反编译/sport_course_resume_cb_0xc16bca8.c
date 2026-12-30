// sport_course_resume_cb @ 0xc16bca8  (thumb)

undefined8 sport_course_resume_cb(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  int iVar5;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 *in_stack_00000004;
  undefined8 *puVar12;
  uint uStack_40;
  int iStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  uVar8 = sport_record_list_data_release(param_1,param_2,*in_stack_00000004,in_stack_00000004[1]);
  iVar4 = (int)((ulonglong)uVar8 >> 0x20);
  uVar1 = (undefined4)uVar8;
  if (iVar4 != 6) {
    iVar2 = FUN_0c14ddac(param_1,&iStack_3c,&uStack_40,uVar1,3);
    if (iVar2 == 0) {
      uVar9 = FUN_0c14dd80(param_1);
      iVar2 = (int)((ulonglong)uVar9 >> 0x20);
      uVar7 = 0;
      if (iVar2 != 6) {
        while( true ) {
          if (uStack_40 <= uVar7) {
            FUN_0c14bca0(param_1);
            FUN_0c14c0d0(param_1,extraout_r1,uVar1,iVar4);
            return uVar9;
          }
          iVar6 = iStack_3c + uVar7 * 8;
          uVar10 = FUN_0c14eb9c(param_1,*(undefined4 *)(iVar6 + 4));
          iVar3 = (int)((ulonglong)uVar10 >> 0x20);
          if (iVar3 == 6) break;
          puVar12 = &uStack_38;
          uStack_38 = uVar8;
          uStack_30 = uVar10;
          uVar11 = warmup_go_delete_cb(param_1,iVar3,0,3,2,puVar12,0);
          iVar5 = (int)((ulonglong)uVar11 >> 0x20);
          FUN_0c14c0d0(param_1,iVar5,(int)uVar10,iVar3);
          if (iVar5 == 6) break;
          if (iVar5 != 3) {
            iVar3 = FUN_0c156150(param_1,iVar5,(int)uVar9,iVar2,*(undefined4 *)(iVar6 + 4),puVar12,
                                 uVar11,0x4007);
            if (iVar3 < 0) break;
          }
          uVar7 = uVar7 + 1;
        }
      }
    }
    else {
      uVar9 = 0x300000000;
    }
    FUN_0c14bca0(param_1,iStack_3c,uStack_40);
    FUN_0c14c0d0(param_1,extraout_r1_00,uVar1,iVar4);
    FUN_0c14c0d0(param_1,extraout_r1_01,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  }
  return 0x600000000;
}


