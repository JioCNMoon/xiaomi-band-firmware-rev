//  @ 0xc24995c  (thumb)

void FUN_0c24995c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  func_0x0c1bbaba(param_1,4);
  func_0x0c1bbaba(param_1,0x10);
  uVar1 = *(undefined4 *)(param_1 + 0x50);
  func_0x0c1baf58(uVar1,param_2,0x27d1);
  func_0x0c44f120(uVar1,param_2);
  func_0x0c434f78(uVar1,0xd0);
  if (*(int *)(param_1 + 0x54) != 0) {
    func_0x0c1bc8b8(*(int *)(param_1 + 0x54),uVar1,0xd,0,2);
  }
  return;
}


