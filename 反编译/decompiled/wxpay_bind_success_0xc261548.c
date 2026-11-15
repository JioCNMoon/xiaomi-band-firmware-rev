/* wxpay_bind_success @ 0xc261548 */

undefined8 * wxpay_bind_success(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined8 *unaff_r4;
  undefined8 uVar2;
  
  if (param_1 != 0) {
    if (param_4 < 0) {
      return (undefined8 *)0x0;
    }
    if (param_3 == 0 && param_4 == 0) {
      *(undefined4 *)unaff_r4 = 0;
      *(undefined4 *)((int)unaff_r4 + 4) = 0;
      *(undefined4 *)(unaff_r4 + 1) = 0;
    }
    else {
      iVar1 = 1000;
      uVar2 = func_0x0c67e7ac(param_3,param_4,1000,0);
      if (499 < param_4) {
        uVar2 = 0x7fffffff;
      }
      *unaff_r4 = uVar2;
      *(int *)(unaff_r4 + 1) = iVar1 * 1000;
    }
  }
  return unaff_r4;
}

