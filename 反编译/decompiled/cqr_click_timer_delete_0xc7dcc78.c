/* cqr_click_timer_delete @ 0xc7dcc78 */

undefined8 cqr_click_timer_delete(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar1 = func_0x0c223a30(param_1 + 2);
    if (-1 < iVar1) {
      *param_1 = 0;
      func_0x0c130d74(7,uRam0c7dccc0,0xf6);
      func_0x0c7e1344(param_1 + 0x24);
      return 0x100000001;
    }
    func_0x0c130d74(3,uRam0c7dccc4,0xf1);
  }
  return 0x600000000;
}

