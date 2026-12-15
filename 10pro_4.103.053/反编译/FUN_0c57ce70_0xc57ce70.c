// FUN_0c57ce70 @ 0xc57ce70  (thumb)

void FUN_0c57ce70(undefined4 param_1,int param_2,int param_3)

{
  undefined1 auStack_220 [256];
  undefined1 auStack_120 [260];
  
  func_0x0c596e18(auStack_220,0,0x100);
  func_0x0c596e18(auStack_120,0,0x100);
  FUN_0ca46938(auStack_220,0x100,0x2cc2c19c,param_1,param_2);
  FUN_0ca46938(auStack_120,0x100,0x2cc2c19c,param_1,param_2 + 1);
  FUN_0c57cdc4(auStack_220,auStack_120,*(undefined1 *)(param_3 + 0x40));
  return;
}


