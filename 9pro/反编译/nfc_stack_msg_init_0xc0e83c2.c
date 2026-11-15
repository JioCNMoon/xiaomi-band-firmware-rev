// nfc_stack_msg_init @ 0xc0e83c2  (thumb)

void nfc_stack_msg_init(int param_1,int param_2,uint *param_3,int param_4,short param_5,
                       char *param_6)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_r1;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  undefined1 auStack_150 [32];
  int aiStack_130 [8];
  int aiStack_110 [8];
  undefined4 auStack_f0 [8];
  undefined4 auStack_d0 [8];
  undefined1 auStack_b0 [32];
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [36];
  
  iVar5 = (int)*param_6;
  FUN_0c0e78c4(auStack_50,param_2,iVar5);
  iVar3 = param_2 + iVar5 * 4;
  FUN_0c0e78c4(auStack_90,iVar3);
  if (param_4 == 0) {
    FUN_0c0e788c(auStack_d0,iVar5);
    auStack_d0[0] = 1;
  }
  else {
    FUN_0c0e78c4(auStack_d0,param_4);
  }
  FUN_0c0e78c4(auStack_70,auStack_50,iVar5);
  FUN_0c0e78c4(auStack_b0,auStack_90);
  on_details_create(auStack_50,extraout_r1,auStack_d0,param_6);
  (**(code **)(param_6 + 0xa4))(auStack_50,auStack_90,auStack_d0,param_6);
  on_details_create(auStack_70,auStack_b0,auStack_d0,param_6);
  for (param_5 = param_5 + -2; uVar4 = (uint)param_5, 0 < (int)uVar4; param_5 = param_5 + -1) {
    uVar4 = (uint)((1 << (uVar4 & 0x1f) & param_3[(int)uVar4 >> 5]) == 0);
    FUN_0c0e8292(auStack_70 + (1 - uVar4) * 0x20,auStack_b0 + (1 - uVar4) * 0x20,
                 auStack_70 + uVar4 * 0x20,auStack_b0 + uVar4 * 0x20,param_6);
    ui_refresh_cb(auStack_70 + uVar4 * 0x20,auStack_b0 + uVar4 * 0x20,
                  auStack_70 + (1 - uVar4) * 0x20,auStack_b0 + (1 - uVar4) * 0x20,param_6);
  }
  uVar4 = *param_3 & 1;
  puVar8 = auStack_70 + uVar4 * 0x20;
  puVar7 = auStack_b0 + uVar4 * 0x20;
  uVar4 = ~*param_3 & 1;
  pcVar6 = param_6 + 4;
  FUN_0c0e8292(puVar8,puVar7,auStack_70 + uVar4 * 0x20,auStack_b0 + uVar4 * 0x20,param_6);
  func_0x0c476a14(auStack_150,auStack_50,auStack_70,pcVar6);
  lvx_page_title_create(auStack_150,auStack_150,puVar7,param_6);
  lvx_page_title_create(auStack_150,auStack_150,param_2,param_6);
  iVar1 = unsubscribe_eventbus(auStack_150,iVar5);
  if (iVar1 == 0) {
    FUN_0c0e78c4(aiStack_130,auStack_150,iVar5);
    FUN_0c0e78c4(aiStack_110,pcVar6);
    FUN_0c0e788c(auStack_f0,iVar5);
    auStack_f0[0] = 1;
    FUN_0c0e788c(auStack_d0);
    while( true ) {
      uVar9 = FUN_0c0e78de(aiStack_130,aiStack_110,iVar5);
      if ((int)uVar9 == 0) break;
      if (aiStack_130[0] << 0x1f < 0) {
        if (aiStack_110[0] << 0x1f < 0) {
          if (0 < (int)uVar9) {
            func_0x0c44ecc4(aiStack_130,aiStack_130,aiStack_110);
            add_event_to_page(aiStack_130,iVar5);
            iVar1 = FUN_0c0e78de(auStack_f0,auStack_d0,iVar5);
            if (iVar1 < 0) {
              func_0x0c44ed14(auStack_f0,auStack_f0,pcVar6);
            }
            func_0x0c44ecc4(auStack_f0,auStack_f0,auStack_d0);
            goto LAB_0c0e862e;
          }
          func_0x0c44ecc4(aiStack_110,(int)((ulonglong)uVar9 >> 0x20),aiStack_130);
          add_event_to_page(aiStack_110,iVar5);
          iVar1 = FUN_0c0e78de(auStack_d0,auStack_f0,iVar5);
          if (iVar1 < 0) {
            func_0x0c44ed14(auStack_d0,auStack_d0,pcVar6);
          }
          func_0x0c44ecc4(auStack_d0,auStack_d0,auStack_f0);
        }
        else {
          add_event_to_page(aiStack_110,iVar5);
        }
        puVar2 = auStack_d0;
      }
      else {
        add_event_to_page(aiStack_130,iVar5);
LAB_0c0e862e:
        puVar2 = auStack_f0;
      }
      FUN_0c0e7dd2(puVar2,pcVar6,iVar5);
    }
    FUN_0c0e78c4(auStack_150,auStack_f0,iVar5);
  }
  else {
    FUN_0c0e788c(auStack_150);
  }
  lvx_page_title_create(auStack_150,auStack_150,iVar3,param_6);
  lvx_page_title_create(auStack_150,auStack_150,puVar8,param_6);
  ui_refresh_cb(auStack_70 + uVar4 * 0x20,auStack_b0 + uVar4 * 0x20,puVar8,puVar7,param_6);
  on_details_create(auStack_70,auStack_b0,auStack_150,param_6);
  FUN_0c0e78c4(param_1,auStack_70,iVar5);
  FUN_0c0e78c4(param_1 + iVar5 * 4,auStack_b0);
  return;
}


