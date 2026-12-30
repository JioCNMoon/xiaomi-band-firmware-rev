// FUN_0c2f7554 @ 0xc2f7554  (thumb)

void FUN_0c2f7554(int param_1,int param_2,uint param_3)

{
  int iVar1;
  
  if (*(short *)(param_1 + 0x3e) == 0) {
    if ((param_3 & 4) == 0) {
      *(undefined2 *)(param_1 + 0x3c) = 0;
    }
    else {
      FUN_0c2f7530(param_1,param_2,0x10,0x28);
    }
  }
  else {
    FUN_0c2f7530(param_1,param_2,0x18,*(short *)(param_1 + 0x3e) + 0x28);
    iVar1 = FUN_0c1e828c(param_2 + 0x2c);
    _timeoutHandlers(param_2 + 0x2c,(uint)*(ushort *)(param_1 + 0x3e) + iVar1);
  }
  return;
}


