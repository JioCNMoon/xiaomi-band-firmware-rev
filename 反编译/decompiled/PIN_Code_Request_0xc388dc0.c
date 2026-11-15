/* PIN_Code_Request @ 0xc388dc0 */

void PIN_Code_Request(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(*(int *)(param_4 + -0xc) + unaff_r4 + 0x658);
  func_0x0c124610(param_1 + 8);
  func_0x0c130d74(3,uRam0c388e0c,uRam0c388e08,uVar1);
  func_0x0c130d74(6,uRam0c388e10,uRam0c388e08,*(undefined4 *)(unaff_r5 + 8));
  *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) + 1;
  return;
}

