// FUN_0c4f0098 @ 0xc4f0098  (thumb)

void FUN_0c4f0098(int param_1)

{
  uint uStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e0 [10];
  undefined1 uStack_d6;
  undefined1 uStack_20;
  
  func_0x0c4c8980(auStack_e0,0,200);
  auStack_e0[0] = 1;
  uStack_20 = 4;
  uStack_d6 = 0x1e;
  FUN_0c4be06c(auStack_e0);
  uStack_f0 = uStack_f0 & 0xffffff00;
  FUN_0c4bb738(*(undefined4 *)(param_1 + 0xc),0,uStack_f0,uStack_ec,0,0,1);
  func_0x0c4c7ed0(&UNK_0c5b0b35,200,0);
  return;
}


