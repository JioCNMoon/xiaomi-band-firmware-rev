// FUN_0c97d8dc @ 0xc97d8dc  (thumb)

void FUN_0c97d8dc(int param_1,int param_2)

{
  undefined1 auStack_a8 [140];
  
  FUN_0c983d1c(0x2ce0f254,0x2ccef320);
  if (param_2 != 0) {
    FUN_0c97d694(param_1,0x2a,&stack0xffffffef);
    FUN_0c97d694(param_1,0x2b,&stack0xffffffef);
    FUN_0c97d694(param_1,0x2c,&stack0xffffffef);
    FUN_0c97d694(param_1,0x5c,&stack0xffffffef);
    FUN_0ca545cc(1000);
    FUN_0c97d694(param_1,0x5c,&stack0xffffffef);
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(byte *)(param_1 + 0x87) = *(byte *)(param_1 + 0x87) | 1;
    return;
  }
  func_0x0c596e18(auStack_a8,0,0x80);
  FUN_0ca46ac0(auStack_a8,0x7f,0x2ccef32c,&stack0xfffffff8);
  FUN_0ca4ef40(3,0,0x2ccefb80,0x2ce0f254,auStack_a8);
  return;
}


