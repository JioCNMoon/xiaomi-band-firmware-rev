/* handle_other_sport @ 0xc5ac05c */

void handle_other_sport(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r5;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 uVar3;
  
  uVar3 = VectorAdd(in_d0,in_d1,1,1);
  SatQ(uVar3,1,1);
  func_0x0c40a718();
  func_0x0c5a9e30();
  uVar1 = func_0x0c4c8f84();
  uVar2 = func_0x0c3ff8d0(uRam0c5abcf0);
  func_0x0c4c8ecc(uVar1,uVar2);
  func_0x0c4c94e4(uVar1,uRam0c5abcf4);
  func_0x0c4c91dc(uVar1,9);
  func_0x0c4c91dc(uVar1,9);
  *(undefined4 *)(unaff_r5 + 0xc) = uVar1;
  uVar1 = func_0x0c4c7f24(uRam0c5abcf8,10000);
  *(undefined4 *)(unaff_r5 + 0x10) = uVar1;
  uVar1 = func_0x0c9e50cc(uRam0c5abd00);
  *(undefined4 *)(unaff_r5 + 8) = uVar1;
  return;
}

