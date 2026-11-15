/* disappear @ 0xc9c730a */

undefined4 disappear(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  undefined4 *unaff_r5;
  
  *param_3 = param_4;
  *(undefined4 *)(param_4 + 4) = unaff_r5[1];
  *unaff_r5 = 0;
  unaff_r5[1] = 0;
  if (unaff_r5[0xd] != 0) {
    func_0x0c40623c();
    unaff_r5[0xd] = 0;
  }
  func_0x0c40623c();
  return 0;
}

