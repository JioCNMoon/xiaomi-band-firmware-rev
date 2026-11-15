/* show_layer @ 0xc861cbc */

undefined4 show_layer(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  
  (**(code **)(param_3 + 4))(param_4);
  *(undefined4 *)(*(int *)(unaff_r4 + 4) + 0x26c) = 0;
  iVar1 = func_0x0c8aad84(*(undefined4 *)(unaff_r4 + 4),0);
  if (iVar1 != 0) {
    func_0x0c4c93fc();
    iVar2 = func_0x0c4c8a5c();
    if (iVar1 != iVar2) {
      func_0x0c4c8e3c(iVar1);
    }
  }
  func_0x0c8aae04(*(undefined4 *)(unaff_r4 + 4));
  func_0x0c978da4(*(undefined4 *)(unaff_r4 + 4));
  func_0x0c97999c(*(int *)(unaff_r4 + 4) + 0x10);
  func_0x0c88e574(*(int *)(unaff_r4 + 4) + 0x4c);
  func_0x0c8a9be8(*(undefined4 *)(unaff_r4 + 4));
  return 0;
}

