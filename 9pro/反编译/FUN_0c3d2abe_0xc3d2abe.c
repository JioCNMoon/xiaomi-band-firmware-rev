//  @ 0xc3d2abe  (thumb)

void FUN_0c3d2abe(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  
  *(undefined2 *)(param_2 + 0x4e) = 0x100;
  uVar2 = *(uint *)(param_2 + 0x1c) & 0xfffffffd;
  *(uint *)(param_2 + 0x1c) = uVar2;
  func_0x0c1baf58(param_2,0x150,0x1e0,uVar2,param_4);
  func_0x0c1f0074(param_2,0);
  func_0x0c1c2faa(param_2,0);
  func_0x0c1c309a(param_2,0xa8,0);
  func_0x0c1c2f4a(param_2,0xff,0);
  uVar1 = func_0x0c1c13a8();
  func_0x0c1c2f3a(param_2,uVar1,0);
  return;
}


