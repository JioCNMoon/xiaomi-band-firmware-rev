//  @ 0xc238eec  (thumb)

void FUN_0c238eec(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint auStack_1c [2];
  
  func_0x0c1bba44(*(undefined4 *)(param_1 + 8),1);
  uRam200cbbd0 = 1;
  uVar1 = func_0x0c1deba0(*(undefined4 *)(param_1 + 4));
  func_0x0c1c4020(0x2c6a5189,auStack_1c);
  func_0x0c1baf58(uVar1,(auStack_1c[0] << 0xb) >> 0x15,auStack_1c[0] >> 0x15);
  func_0x0c1e17d8(uVar1,0x2c6a5189);
  func_0x0c1bafe2(uVar1,2,0,0xa8);
  platformVersionCode();
  uRam200cbbd4 = func_0x0c1da288(&UNK_0c2b8ed9,3000,0);
  uVar2 = func_0x0c1debbc(*(undefined4 *)(param_1 + 4));
  func_0x0c2eee14(uVar2,0x200c90a8,0xff,0);
  func_0x0c1bafe2(uVar2,2,0,0x112);
  uVar3 = func_0x0c0645e0(0x2c6a56d5);
  func_0x0c1e3e08(uVar2,uVar3);
  func_0x0c1baf58(uVar2,0x130,0x27d1);
  func_0x0c1c308a(uVar2,2,0);
  func_0x0c1bafe2(uVar2,9,0,0x3a);
  func_0x0c1bc8b8(uVar1,uVar2,0xb,0,0xfffffff0);
  func_0x0c1c1158(*(undefined4 *)(param_1 + 4),&UNK_0c2b9521,0);
  return;
}


