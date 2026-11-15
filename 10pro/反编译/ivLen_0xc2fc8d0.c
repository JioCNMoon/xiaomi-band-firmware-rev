// ivLen @ 0xc2fc8d0  (FUN_0c3a2658)

int ivLen(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [20];
  
  if ((param_1 != 0) && (param_2 != 0)) {
    func_0x0c2e93a0(param_2,auStack_24);
    iVar1 = func_0x0c759158(param_1,auStack_20);
    if (iVar1 != 0) {
      iVar2 = func_0x0c3042a4(3);
      if (iVar2 != 0) {
        func_0x0c130d20(3,0x2cb559f0,0x2ccff878,iVar1);
      }
      iVar1 = 1;
    }
    return iVar1;
  }
  return 7;
}


