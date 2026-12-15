// vm_command_evaluate_low_battery @ 0xc53ebcd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
vm_command_evaluate_low_battery
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = _LAB_0c53ec00;
  iVar2 = (uint)*(byte *)(param_1 + 2) << 0x1f;
  *param_1 = _LAB_0c53ec00;
  if (iVar2 < 0) {
    func_0x0c9c1eac(param_1[4],param_1[2] & 0xfffffffe,uVar1,iVar2,param_4);
    func_0x0c9c1eac(param_1,0x18);
    return param_1;
  }
  func_0x0c9c1eac(param_1,0x18,uVar1,iVar2,param_4);
  return param_1;
}


