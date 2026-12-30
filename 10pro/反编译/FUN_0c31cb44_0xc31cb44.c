// FUN_0c31cb44 @ 0xc31cb44  (thumb)

void FUN_0c31cb44(int param_1)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 auStack_1c [2];
  
  uStack_20 = 0;
  FUN_0c323934(0);
  FUN_0c16520c(&UNK_0c3dcbd9,1,0,0);
  FUN_0c135d0c(300000);
  FUN_0c16520c(&UNK_0c3dd199,1,0,0);
  auStack_1c[0] = 0;
  iVar1 = FUN_0c322e24(auStack_1c);
  FUN_0c130d20(6,0x2cb5fae4,iVar1,auStack_1c[0]);
  if (iVar1 != 0) {
    FUN_0c31ff00(auStack_1c[0]);
    FUN_0c322e54(0);
  }
  FUN_0c322e24(&uStack_20);
  FUN_0c31ff00(uStack_20);
  PanicMsg();
  FUN_0c130d20(6,0x2cb5fb0c,0);
  FUN_0c323934(1);
  *(undefined1 *)(param_1 + 0x1c) = 0;
  return;
}


