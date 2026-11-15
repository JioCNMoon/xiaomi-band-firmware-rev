/* get_item_node_by_name @ 0xc004e18 */

undefined4 get_item_node_by_name(void)

{
  undefined1 uVar1;
  int unaff_r4;
  undefined1 *unaff_r5;
  int unaff_r6;
  undefined1 *puVar2;
  int unaff_r8;
  
  func_0x0c004358();
  func_0x0c00427e();
  puVar2 = unaff_r5 + unaff_r6;
  for (; unaff_r5 != puVar2; unaff_r5 = unaff_r5 + 1) {
    uVar1 = func_0x0c004210();
    *unaff_r5 = uVar1;
  }
  if (*(char *)(unaff_r8 + unaff_r4) != '\0') {
    func_0x0c00477c();
  }
  return 0;
}

