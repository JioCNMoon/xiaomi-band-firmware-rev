//  @ 0xc23cace  (thumb)

void FUN_0c23cace(void)

{
  undefined4 uVar1;
  int in_r3;
  int unaff_r4;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(in_r3 + 0x24);
  uVar1 = func_0x0c3c8734();
  func_0x0c1f01be(uVar2,uVar1);
  if (*(int *)(unaff_r4 + 0xc) != 0) {
    uVar2 = *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + 0x24);
    uVar1 = func_0x0c3c8734(0x28);
    func_0x0c1f01be(uVar2,uVar1);
  }
  onComplete();
  func_0x0c06b0e8(6,0x2c6a73f9,0x2c6a5183,0x2c6a80b8);
  return;
}


