// keepScreenOn @ 0xc217a2c  (thumb)

int keepScreenOn(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0c3b48c4();
  func_0x0c1bba44(iVar1,2);
  func_0x0c1c1158(iVar1,&UNK_0c297971,4,0);
  func_0x0c1e17d8(iVar1,param_2);
  if (*(short *)(iVar1 + 0x2e) != 0) {
    func_0x0c434d58(iVar1);
    func_0x0c1deb0a(iVar1,1);
    if (*(short *)(iVar1 + 0x2e) != 0) {
      func_0x0c1def2c(iVar1,(param_3 << 8) / (int)*(short *)(iVar1 + 0x2e) & 0xffff);
    }
    func_0x0c1bb0da(iVar1);
  }
  *(undefined4 *)(iVar1 + 0x10) = param_4;
  return iVar1;
}


