/* EVENT_BLE_BONDED_SUCCESS @ 0xc9e88d8 */

undefined4 EVENT_BLE_BONDED_SUCCESS(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)func_0x0c60c1b4();
  if (*piVar1 == 0) {
    func_0x0c60b8b8(param_1,uRam0c9e8928);
  }
  func_0x0c60a518(param_1,1);
  iVar2 = func_0x0c6093fc(param_1,0xffffffff);
  if (0 < iVar2) {
    func_0x0c609fb0(param_1,*piVar1);
    func_0x0c609ddc(param_1);
    func_0x0c60a92c(param_1,uRam0c9e8924);
  }
  return 0;
}

