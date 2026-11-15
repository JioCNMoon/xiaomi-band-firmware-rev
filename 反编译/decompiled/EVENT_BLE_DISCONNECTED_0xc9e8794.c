/* EVENT_BLE_DISCONNECTED @ 0xc9e8794 */

undefined4 EVENT_BLE_DISCONNECTED(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iStack_18;
  int iStack_14;
  
  piVar1 = (int *)func_0x0c60c1b4(param_1,1,uRam0c9e87e0);
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    func_0x0c60b8b8(param_1,uRam0c9e87e4);
    iVar2 = *piVar1;
  }
  func_0x0ca00314(iVar2,&iStack_18);
  func_0x0c609e10(param_1,extraout_r1,iStack_18,iStack_18 >> 0x1f);
  func_0x0c609e10(param_1,extraout_r1_00,iStack_14,iStack_14 >> 0x1f);
  return 2;
}

