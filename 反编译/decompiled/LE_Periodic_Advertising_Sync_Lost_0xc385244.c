/* LE_Periodic_Advertising_Sync_Lost @ 0xc385244 */

void LE_Periodic_Advertising_Sync_Lost(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  func_0x0c38e74c();
  *(undefined4 *)(param_1 + 0x758) = *(undefined4 *)(param_1 + 0x66c);
  iVar1 = func_0x0c367470(param_1 + 8,param_1 + 0x754);
  if (iVar1 != 8) {
    uVar3 = *(undefined4 *)(param_1 + 0x658);
    puVar2 = (undefined4 *)func_0x0c124610();
    func_0x0c130d74(3,uRam0c385294,uRam0c385290,uVar3,*puVar2);
  }
  *(undefined4 *)(param_1 + 0x754) = 0;
  return;
}

