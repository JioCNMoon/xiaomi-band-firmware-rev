//  @ 0xc4fcb80  (thumb)

undefined4 FUN_0c4fcb80(void)

{
  undefined4 uStack_a4;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined1 auStack_8c [28];
  undefined1 auStack_70 [104];
  
  uStack_90 = 0;
  func_0x0c4349c0(auStack_8c,0);
  FUN_0c4fcb28();
  uStack_a4 = 0x200f0190;
  func_0x0c4fd1f0(auStack_70);
  func_0x0c4fd6cc(auStack_70,&uStack_a4);
  func_0x0c4fd6cc(auStack_70,0x2c7c2f35,0x20);
  func_0x0c4fd74e(auStack_70,&uStack_90);
  FUN_0c4fbb2e(auStack_a0);
  thunk_FUN_0c4fb9d8(auStack_a0,&uStack_90,0x20);
  FUN_0c4fbb38(auStack_a0);
  return 0;
}


