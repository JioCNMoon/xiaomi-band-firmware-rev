// createWidget @ 0xc36ddb2  (thumb)

void createWidget(undefined4 param_1)

{
  int unaff_r4;
  uint unaff_r5;
  undefined4 unaff_r6;
  
  while( true ) {
    func_0x0c070790(param_1);
    *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + unaff_r5 * 4) = unaff_r6;
    unaff_r5 = unaff_r5 + 1;
    if (*(uint *)(unaff_r4 + 0xc) <= unaff_r5) break;
    param_1 = *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + unaff_r5 * 4);
  }
  func_0x0c070790();
  *(undefined4 *)(unaff_r4 + 0x18) = 0;
  *(undefined1 *)(unaff_r4 + 4) = 0;
  return;
}


