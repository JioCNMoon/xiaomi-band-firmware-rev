// EVENT_BLE_CONNECTED @ 0xc9e8748  (thumb)

undefined4 EVENT_BLE_CONNECTED(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iStack_18;
  int iStack_14;
  
  piVar1 = (int *)FUN_0c60c160(param_1,1,0x2ccb96f8);
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    FUN_0c60b864(param_1,0x2ccb9704);
    iVar2 = *piVar1;
  }
  func_0x0ca002c0(iVar2,&iStack_18);
  FUN_0c609dbc(param_1,extraout_r1,iStack_18,iStack_18 >> 0x1f);
  FUN_0c609dbc(param_1,extraout_r1_00,iStack_14,iStack_14 >> 0x1f);
  return 2;
}


