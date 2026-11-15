//  @ 0xc2f3b3c  (thumb)

void FUN_0c2f3b3c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_3 != 0) && (param_2 != 0)) {
    func_0x0c1ba638(param_2);
    func_0x0c1baf58(param_2,0x50);
    func_0x0c1bba44(param_2,0x80000);
    func_0x0c1bafe2(param_2,2,0);
    if (*(short *)(param_1 + 2) == 0x52) {
      func_0x0c1baf58(param_2,1);
      func_0x0c1bbaba(param_2,0x80000);
      func_0x0c1bba44(param_2,1);
      func_0x0c1bba44(param_2,0x4000);
      func_0x0c1bbaba(param_2,8);
    }
    else {
      func_0x0c1bbaba(param_2,1);
      iVar1 = func_0x0c3b48c4(param_2);
      func_0x0c1deb0a(iVar1,1);
      func_0x0c434d58(iVar1);
      func_0x0c1e17d8(iVar1,param_3);
      if (*(short *)(iVar1 + 0x2c) != 0) {
        func_0x0c1def2c(iVar1,0x3000 / (int)*(short *)(iVar1 + 0x2c) & 0xffff);
        if (*(short *)(iVar1 + 0x2c) == *(short *)(iVar1 + 0x2e)) {
          uVar2 = 0;
        }
        else {
          if (*(short *)(iVar1 + 0x2c) <= *(short *)(iVar1 + 0x2e)) {
            return;
          }
          uVar2 = 6;
        }
        func_0x0c1bafe2(iVar1,2,0,uVar2);
      }
    }
  }
  return;
}


