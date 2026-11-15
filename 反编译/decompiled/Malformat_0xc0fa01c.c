/* Malformat @ 0xc0fa01c */

undefined4 Malformat(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0xfffffff4;
  }
  else {
    *param_1 = unaff_r6;
    param_1[1] = unaff_r5;
    *(undefined1 *)(param_1 + 2) = 0;
    func_0x0c0fa070();
    uVar1 = func_0x0c0f9f84(*(undefined4 *)(*piRam0c0fa050 + 8),param_1);
    func_0x0c0fa090();
    func_0x0c13904c(param_1);
  }
  return uVar1;
}

