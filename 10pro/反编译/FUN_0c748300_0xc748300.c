// FUN_0c748300 @ 0xc748300  (thumb)

void FUN_0c748300(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_24 [8];
  
  if (param_4 != 0) {
    if (param_5 == 0xffffffff) {
      param_5 = func_0x0c4c85b0(param_4);
      if (param_5 == 0) {
        return;
      }
    }
    else if (param_5 == 0) {
      return;
    }
    uVar3 = 0xfffc;
    uVar2 = param_5;
    if (0xfffc < param_5) {
      uVar2 = 0xfffc;
    }
    if (param_5 < 0xfffd) {
      uVar3 = uVar2 & 0xffff;
    }
    uVar2 = FUN_0c746fb4(auStack_24,param_3);
    iVar1 = FUN_0c748244(param_1,param_2,uVar2 & 0xffff,uVar3,param_4);
    func_0x0c4c8db0(iVar1 - uVar2,auStack_24,uVar2);
  }
  return;
}


