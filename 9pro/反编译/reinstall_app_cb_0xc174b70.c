// reinstall_app_cb @ 0xc174b70  (thumb)

undefined8
reinstall_app_cb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar5;
  int extraout_r1_02;
  int iVar6;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar7 = *param_6;
  uVar8 = param_6[1];
  uVar9 = FUN_0c16aa6c(param_1,param_2,uVar7,uVar8);
  if ((int)uVar9 == 0) {
    uVar9 = item_list_create(param_1,(int)((ulonglong)uVar9 >> 0x20),param_3,param_4,0x2a);
    iVar3 = (int)((ulonglong)uVar9 >> 0x20);
    iVar1 = (int)uVar9;
    if (iVar3 != 6) {
      uVar10 = FUN_0c14e194(param_1,0x20);
      uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
      puVar2 = (undefined1 *)uVar10;
      if (puVar2 != (undefined1 *)0x0) {
        *(undefined1 **)(puVar2 + 4) = puVar2 + 4;
        *(undefined1 **)(puVar2 + 8) = puVar2 + 4;
        *(undefined1 **)(puVar2 + 0xc) = puVar2 + 0xc;
        *(undefined1 **)(puVar2 + 0x10) = puVar2 + 0xc;
        *(undefined4 *)(puVar2 + 0x18) = 0;
        *(undefined4 *)(puVar2 + 0x1c) = 3;
        *puVar2 = 0;
        *(undefined4 *)(puVar2 + 0x14) = 0;
        if (iVar3 == -1) {
          *(undefined1 **)(iVar1 + 0x28) = puVar2;
        }
        uVar10 = FUN_0c174a9a(param_1,&uStack_40,iVar1,iVar3);
        uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
        if ((int)uVar10 == 0) {
          uVar10 = sport_set_algo_stop_args(param_1,uVar5,uVar7,uVar8,0x300000000,2,&uStack_40);
          iVar4 = (int)((ulonglong)uVar10 >> 0x20);
          iVar6 = iVar4;
          if (iVar4 != 6) {
LAB_0c174c72:
            FUN_0c14c0d0(param_1,iVar6,(int)uVar10,iVar4);
            FUN_0c14c0d0(param_1,extraout_r1_03,uStack_40,uStack_3c);
            FUN_0c14c0d0(param_1,extraout_r1_04,uStack_38,uStack_34);
            return uVar9;
          }
          uStack_48 = FUN_0c4751f4(*(undefined4 *)(param_1 + 0x18));
          uVar11 = sport_set_algo_stop_args
                             (param_1,(int)((ulonglong)uStack_48 >> 0x20),uStack_38,uStack_34,
                              0x300000000,1,&uStack_48);
          iVar6 = (int)((ulonglong)uVar11 >> 0x20);
          FUN_0c14c0d0(param_1,iVar6,(undefined4)uStack_48,uStack_48._4_4_);
          if (iVar6 != 6) {
            FUN_0c14c0d0(param_1,extraout_r1,(int)uVar11,iVar6);
            iVar6 = extraout_r1_02;
            goto LAB_0c174c72;
          }
          FUN_0c14c0d0(param_1,extraout_r1,uStack_40,uStack_3c);
          FUN_0c14c0d0(param_1,extraout_r1_00,uStack_38,uStack_34);
          uVar5 = extraout_r1_01;
        }
      }
      FUN_0c14c0d0(param_1,uVar5,iVar1,iVar3);
    }
  }
  return 0x600000000;
}


