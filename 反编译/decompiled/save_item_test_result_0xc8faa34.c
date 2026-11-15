/* save_item_test_result @ 0xc8faa34 */

undefined4 save_item_test_result(void)

{
  undefined4 uVar1;
  int *unaff_r4;
  int iVar2;
  int *unaff_r5;
  
  (**(code **)(*unaff_r4 + 0xd0))();
  iVar2 = unaff_r4[5];
  uVar1 = func_0x0c8ce024();
  func_0x0ca0079c(iVar2,uVar1);
  (**(code **)(*unaff_r5 + 0xdc))();
  return 0;
}

