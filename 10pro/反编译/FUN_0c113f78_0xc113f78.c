// FUN_0c113f78 @ 0xc113f78  (thumb)

undefined4 FUN_0c113f78(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  iVar1 = FUN_0c123350(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x104),&uStack_58);
  if (-1 < iVar1) {
    func_0x0c4c8980((int)param_2 + 6,0,0x62);
    *(undefined8 *)(param_2 + 8) = uStack_38;
    *(undefined8 *)(param_2 + 10) = uStack_28;
    *(undefined8 *)(param_2 + 0xe) = uStack_20;
    *(undefined2 *)(param_2 + 3) = uStack_4c;
    *param_2 = uStack_58;
    *(undefined2 *)(param_2 + 1) = uStack_54;
    *(undefined8 *)(param_2 + 0x12) = uStack_18;
    param_2[4] = uStack_48;
    param_2[5] = uStack_44;
    param_2[2] = uStack_50;
    param_2[6] = uStack_40;
    return 0;
  }
  uVar2 = trans_service_info_frame();
  return uVar2;
}


