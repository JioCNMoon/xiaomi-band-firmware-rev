/* cpevent_changed_cb @ 0xc433858 */

bool cpevent_changed_cb(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_3 == (undefined4 *)0x0) {
    func_0x0c130d74(3,uRam0c4338a8,uRam0c4338a4,uRam0c4338a0,uRam0c43389c);
  }
  else {
    uVar2 = *param_3;
    iVar1 = func_0x0c42362c(uVar2);
    if (iVar1 <= param_2) {
      iVar1 = func_0x0c42362c(uVar2);
      return iVar1 == param_2;
    }
  }
  return false;
}

