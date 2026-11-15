// on_resume @ 0xc35c86e  (FUN_0c3a2658)

void on_resume(void)

{
  int iVar1;
  undefined1 in_r3;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  
  auStack_10[0] = in_r3;
  auStack_c[0] = in_r3;
  iVar1 = func_0x0c358284(0x66,auStack_10,1);
  if (iVar1 != 0) {
    func_0x0c130d20(3,0x2cb6fc58);
  }
  auStack_10[0] = 0;
  iVar1 = func_0x0c3581d8(0x66,auStack_10);
  if (iVar1 != 0) {
    func_0x0c130d20(3,0x2cb6fc80);
  }
  iVar1 = func_0x0c3581d8(0x23,auStack_c);
  if (iVar1 != 0) {
    func_0x0c130d20(3,0x2cb6fc80);
  }
  card_AID();
  uRam20109058 = 0;
  func_0x0c130d20(6,0x2cb70474);
  return;
}


