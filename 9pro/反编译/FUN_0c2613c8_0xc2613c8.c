//  @ 0xc2613c8  (thumb)

void FUN_0c2613c8(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 != 0) {
    func_0x0c06b0e8(6,0x2c6b5006,0x2c6bf31a,0x2c6b684e,param_4);
    if (param_3 != 0) {
      *(int *)(param_1 + 0x38) = param_3;
    }
    uVar1 = func_0x0c1deba0(param_2);
    func_0x0c1e17d8(uVar1,0x2c6b5027);
    func_0x0c1bafe2(uVar1,2,0,0x23);
    uVar1 = func_0x0c1debbc(param_2);
    func_0x0c1b913a(uVar1,0x172);
    uVar2 = func_0x0c0645e0(0x2c6b5056);
    func_0x0c1e3e08(uVar1,uVar2);
    uVar2 = func_0x0c2f3b20(0x200c90a8);
    func_0x0c1c305a(uVar1,uVar2,0);
    func_0x0c1bafe2(uVar1,2,0,0x8f);
    func_0x0c1c308a(uVar1,2,0);
    uVar1 = func_0x0c3bda64(param_2);
    func_0x0c1baf58(uVar1,0xf0,0x60);
    func_0x0c3bdaba(uVar1,0xff222222);
    uVar2 = func_0x0c0645e0(0x2c6bbf67);
    func_0x0c3bdb78(uVar1,uVar2);
    func_0x0c1bafe2(uVar1,2,0,0x152);
    func_0x0c1bbaba(uVar1,0x400);
    func_0x0c1c1158(uVar1,&UNK_0c2e759d,7,param_3);
  }
  return;
}


