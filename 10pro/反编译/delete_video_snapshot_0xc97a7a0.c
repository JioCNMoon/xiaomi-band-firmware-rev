// delete_video_snapshot @ 0xc97a7a0  (FUN_0c3a2658)

void delete_video_snapshot(void)

{
  int iVar1;
  int in_stack_00000000;
  undefined1 auStack_110 [256];
  
  func_0x0c97a62c(1,0x2cca8840,0x2cca8824,0x38,in_stack_00000000);
  iVar1 = func_0x0c130c48(in_stack_00000000,0x2cc9c644,10);
  if (iVar1 == 0) {
    iVar1 = func_0x0c130bb0(in_stack_00000000 + 10,0x2f);
    if (iVar1 == 0) {
      func_0x0ca00600(auStack_110,in_stack_00000000 + 10);
    }
    func_0x0c97a608(3,0x2cca88c4,0x2cca8824,0x48);
    func_0x0c97a608(3,0x2cca88fc,0x2cca8824,0x5c);
    return;
  }
  func_0x0c97a608(3,0x2cca8888,0x2cca8824,0x3a,0x2cc9c644);
  return;
}


