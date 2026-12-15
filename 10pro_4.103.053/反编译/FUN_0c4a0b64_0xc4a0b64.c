// FUN_0c4a0b64 @ 0xc4a0b64  (thumb)

undefined4 FUN_0c4a0b64(int param_1)

{
  undefined4 uVar1;
  undefined4 uStack_24;
  
  if (*(int *)(param_1 + 8) != 0) {
    return 3;
  }
  FUN_0c439b64(param_1,0,0);
  func_0x0c5964b8(*(undefined4 *)(param_1 + 8),0x10);
  func_0x0c5964b8(*(undefined4 *)(param_1 + 8),2);
  func_0x0c5964f0(0);
  uVar1 = func_0x0c595b48(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xac) = uVar1;
  func_0x0c5964f0(1);
  func_0x0c596810(*(undefined4 *)(param_1 + 0xac),9);
  func_0x0c595e50(*(undefined4 *)(param_1 + 0xac),&UNK_0c433251,0,param_1);
  func_0x0c597238(*(undefined4 *)(param_1 + 0xac),0x7fff,0);
  func_0x0c5964d0(*(undefined4 *)(param_1 + 0xac),0x333333,0);
  func_0x0c596f60(*(undefined4 *)(param_1 + 0xac),0xff,0);
  func_0x0c5966e0(*(undefined4 *)(param_1 + 0xac),100,0);
  func_0x0c597238(*(undefined4 *)(param_1 + 0xac),0x7fff,0x30000);
  func_0x0c5964d0(*(undefined4 *)(param_1 + 0xac),0xffffff,0x30000);
  func_0x0c5964d0(*(undefined4 *)(param_1 + 0xac),0xffffff,0x30001);
  func_0x0c596f60(*(undefined4 *)(param_1 + 0xac),0xff,0x30000);
  func_0x0c596f60(*(undefined4 *)(param_1 + 0xac),0xff,0x30001);
  func_0x0c597238(*(undefined4 *)(param_1 + 0xac),0x7fff,0x20000);
  func_0x0c5964d0(*(undefined4 *)(param_1 + 0xac),0x333333,0x20000);
  func_0x0c596f60(*(undefined4 *)(param_1 + 0xac),0xff,0x20000);
  uStack_24 = CONCAT13(uStack_24._3_1_,0xd0000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0x84ff);
  func_0x0c5964d0(*(undefined4 *)(param_1 + 0xac),uStack_24,0x20001);
  func_0x0c596f60(*(undefined4 *)(param_1 + 0xac),0xff,0x20001);
  uVar1 = FUN_0c43608c(param_1);
  FUN_0c43d6dc(param_1,0x6c,0x50,0);
  FUN_0c43d6dc(param_1,0x4a,0x30,0);
  return uVar1;
}


