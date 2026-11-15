// adapter_delete_br_link_key_callback @ 0xc20ac5c  (thumb)

void adapter_delete_br_link_key_callback
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 uVar7;
  int iVar8;
  int aiStack_60 [3];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 *puStack_28;
  undefined *puStack_24;
  
  uVar4 = param_3[3];
  uVar5 = *param_3;
  func_0x0c06b0e8(6,0x2c695a98,0x2c695608,0x2c696c06,uVar5,uVar4);
  param_3[8] = 5;
  param_3[9] = 0;
  if (param_4 == 0) {
    puVar2 = (undefined4 *)func_0x0c3db5e8(0x1b0000);
    if (((puVar2 == (undefined4 *)0x0) || (0x13 < iRam200ca798)) ||
       (iVar3 = puVar2[3], iVar3 != param_3[3])) {
      adapter_discovery_state_changed_callback(param_3);
      btm_ble_get_address();
      iRam200ca798 = 0;
    }
    else {
      iRam200ca798 = iRam200ca798 + 1;
      uVar4 = puVar2[4];
      uVar5 = *puVar2;
      iVar8 = iRam200ca798;
      func_0x0c06b0e8(6,0x2c695afd,0x2c695608,0x2c696c06,puVar2[8],puVar2[9],
                      *(undefined1 *)(puVar2 + 10),uVar5,iVar3,uVar4,iRam200ca798);
      iVar1 = iRam200ca798;
      uVar6 = param_3[9];
      if (uVar6 != 0 || uVar6 < (5 < (uint)param_3[8])) {
        func_0x0c06b0e8(6,0x2c695b5f,0x2c695608,0x2c696b72,param_3[8],uVar6,*param_3,uVar5,iVar3,
                        uVar4,iVar8);
        func_0x0c3b5b28(param_3[8],param_3[9]);
        param_3[8] = 5;
        param_3[9] = 0;
      }
      iVar3 = param_3[3] + iVar1 * 2 + param_3[6] * -0x3c;
      func_0x0c4349c0(&uStack_54,0,0x34);
      aiStack_60[1] = 0;
      aiStack_60[0] = iVar3;
      func_0x0c0712d4(aiStack_60,&uStack_54);
      puStack_24 = &UNK_0c28ac0d;
      puStack_28 = param_3;
      uVar7 = func_0x0c3ba180(&uStack_54);
      uVar6 = (uint)((ulonglong)uVar7 >> 0x20);
      *(undefined8 *)(param_3 + 8) = uVar7;
      if (uVar6 != 0 || uVar6 < (5 < (uint)uVar7)) {
        func_0x0c06b0e8(6,0x2c695b90,0x2c695608,0x2c696b72,*param_3,iStack_40 + 0x76c,iStack_44 + 1,
                        uStack_48,uStack_4c,uStack_50,uStack_54,iVar3,iVar1);
      }
    }
  }
  else {
    func_0x0c06b0e8(6,0x2c695ace,0x2c695608,0x2c696c06,uVar5,uVar4);
  }
  return;
}


