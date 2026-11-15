/* pmodel @ 0xc95145c */

undefined4 pmodel(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int *unaff_r4;
  int unaff_r5;
  int unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  int in_lr;
  
  *(uint *)(unaff_r5 + 0x268) = unaff_r8 + ~(param_4 & 0xfffffffc ^ 3);
  *(undefined4 *)(unaff_r5 + 0x26c) = unaff_r10;
  *(undefined4 *)(unaff_r5 + 0x270) = unaff_r9;
  if (param_1 != 0) {
    func_0x0c6888b8(param_1,in_lr - param_1);
  }
  (**(code **)(*unaff_r4 + 0xd0))();
  func_0x0ca0079c(unaff_r4[5],*(undefined4 *)(unaff_r5 + 0x25c));
  func_0x0c951210();
  func_0x0c9512b4();
  return 0;
}

