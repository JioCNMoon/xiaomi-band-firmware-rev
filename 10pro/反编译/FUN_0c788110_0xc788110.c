// FUN_0c788110 @ 0xc788110  (thumb)

undefined4 FUN_0c788110(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_68 [68];
  
  uVar1 = FUN_0c788aa4();
  iVar2 = FUN_0c789464();
  if (iVar2 == 0) {
    return 0;
  }
  iVar7 = iVar2 + 0x1810;
  FUN_0c21ce44(iVar7);
  iVar3 = FUN_0c788ec4(uVar1,param_1,param_2,param_4);
  if (iVar3 == 0) {
    font_manager_check_font_file(iVar7);
    return 0;
  }
  if (*(int *)(param_3 + 4) != 0) {
    puVar4 = (undefined4 *)report_screen_on_count_power_event(4);
    if (puVar4 == (undefined4 *)0x0) {
      FUN_0c788fd8(uVar1);
      font_manager_check_font_file(iVar7);
      return 0;
    }
    *puVar4 = uVar1;
    *(undefined4 *)(iVar3 + 0x4c) = 1;
    uVar5 = FUN_0c78246c(*(undefined4 *)(param_3 + 4),0,0,0,&UNK_0c847e5d,puVar4);
    *(undefined4 *)(iVar3 + 0x48) = uVar5;
  }
  font_manager_check_font_file(iVar7);
  if (*(int *)(iVar2 + 0x1808) == 0) {
    func_0x0c4c8980(auStack_68,0,0x40);
    iVar6 = FUN_0c9f4bc4(auStack_68);
    if (iVar6 == 0) {
      FUN_0c130d20(6,0x2cc8612c,0x2cda15ec,0x35,auStack_68);
      uVar5 = FUN_0c1306b4(auStack_68);
      *(undefined4 *)(iVar2 + 0x1808) = uVar5;
      _wearinput_lyra_service_offline(iVar7);
      iVar2 = FUN_0c788710(iVar3,param_3);
      goto joined_r0x0c788206;
    }
    FUN_0c130d20(4,0x2cc860fc,0x2cda15ec,0x31);
  }
  _wearinput_lyra_service_offline(iVar7);
  iVar2 = FUN_0c788710(iVar3,param_3);
joined_r0x0c788206:
  if (iVar2 != 0) {
    FUN_0c130d20(4,0x2cc86154,0x2cda1620,0x2b9,iVar2);
    FUN_0c788fd8(uVar1);
    AlgoHIGHLVL(iVar7);
    return 0;
  }
  AlgoHIGHLVL(iVar7);
  return uVar1;
}


