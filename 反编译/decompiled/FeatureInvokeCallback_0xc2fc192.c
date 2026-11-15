/* FeatureInvokeCallback @ 0xc2fc192 */

int FeatureInvokeCallback(undefined4 *param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_2c;
  undefined4 uStack_2b;
  undefined2 uStack_27;
  undefined1 uStack_25;
  undefined1 uStack_24;
  
  if (param_1 != (undefined4 *)0x0) {
    uStack_2b = *param_1;
    uStack_27 = *(undefined2 *)(param_1 + 1);
    uStack_24 = 1;
    uStack_25 = param_2;
    iVar1 = func_0x0c757cc4(&uStack_2c);
    if (iVar1 != 0) {
      iVar2 = func_0x0c3042f8(3);
      if (iVar2 != 0) {
        func_0x0c130d74(3,uRam0c2fc1e0,uRam0c2fc1dc,iVar1);
      }
      iVar1 = 1;
    }
    return iVar1;
  }
  return 7;
}

