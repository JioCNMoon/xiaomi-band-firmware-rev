// FUN_0c001d40 @ 0xc001d40  (thumb)

int FUN_0c001d40(undefined4 param_1)

{
  int iVar1;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  
  func_0x0c002220(param_1,0x20082cb0);
  in_stack_00000004 = 1000000;
  func_0x0c002220();
  iVar1 = FUN_0c00218c();
  if (iVar1 == 0) {
    uRam20082c98 = 3;
    func_0x0c002210();
    func_0x0c002318(0,0xa000);
    iVar1 = func_0x0c002320(0x3000,(int)&stack0x00000000 + 2);
    if (iVar1 == 0) {
      if (in_stack_00000000._2_2_ >> 4 == 0x153) {
        iVar1 = 0;
      }
      else {
        iVar1 = -1;
      }
    }
  }
  return iVar1;
}


