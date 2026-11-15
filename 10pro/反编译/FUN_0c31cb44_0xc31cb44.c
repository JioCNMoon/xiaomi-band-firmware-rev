// FUN_0c31cb44 @ 0xc31cb44  (FUN_0c3a2658)

void FUN_0c31cb44(int param_1)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 auStack_1c [2];
  
  uStack_20 = 0;
  func_0x0c323934(0);
  func_0x0c16520c(&UNK_0c3dcbd9,1,0,0);
  func_0x0c135d0c(300000);
  func_0x0c16520c(&UNK_0c3dd199,1,0,0);
  auStack_1c[0] = 0;
  iVar1 = func_0x0c322e24(auStack_1c);
  func_0x0c130d20(6,0x2cb5fae4,iVar1,auStack_1c[0]);
  if (iVar1 != 0) {
    func_0x0c31ff00(auStack_1c[0]);
    func_0x0c322e54(0);
  }
  func_0x0c322e24(&uStack_20);
  func_0x0c31ff00(uStack_20);
  func_0x0c3201c8();
  func_0x0c130d20(6,0x2cb5fb0c,0);
  func_0x0c323934(1);
  *(undefined1 *)(param_1 + 0x1c) = 0;
  return;
}


