//  @ 0xc42e208  (thumb)

void FUN_0c42e208(int param_1,int param_2,int param_3,int param_4)

{
  param_4 = param_4 + 1;
  if (((uRam200cf080 & 0xff) == 0) && (param_3 != 0)) {
    FUN_0c42e1d8(param_1,param_2,param_4);
  }
  if (param_2 == iRam200cf074) {
    if (param_1 != 0) {
      return;
    }
  }
  else if (param_1 != 0) {
    iRam200cf07c = param_4;
    func_0x0c2a9680(uRam200cf070,iRam200cf074,uRam200cf078,param_4,uRam200cf080,uRam200cf084,
                    uRam200cf088,uRam200cf08c,uRam200cf090,uRam200cf094,uRam200cf098,uRam200cf09c,
                    uRam200cf0a0,uRam200cf0a4,uRam200cf0a8,uRam200cf0ac);
    if (param_3 == 0) {
      return;
    }
    FUN_0c42e1d8(1,param_2,param_4);
    return;
  }
  func_0x0c2a9680(uRam200cf070,iRam200cf074,uRam200cf078,iRam200cf07c,uRam200cf080,uRam200cf084,
                  uRam200cf088,uRam200cf08c,uRam200cf090,uRam200cf094,uRam200cf098,uRam200cf09c,
                  uRam200cf0a0,uRam200cf0a4,uRam200cf0a8,uRam200cf0ac);
  return;
}


