//  @ 0xc2c8d82  (thumb)

void FUN_0c2c8d82(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int aiStack_14 [2];
  
  aiStack_14[0] = param_4;
  if (param_3 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dcdd3,0x2c6d12c4);
  }
  else {
    iVar1 = func_0x0c06756c(param_3);
    if ((iVar1 != 0) && (iVar2 = formatPrimitive(aiStack_14), iVar2 != -1)) {
      if ((aiStack_14[0] == 0) || (iVar2 = func_0x0c434c78(aiStack_14[0],iVar1), iVar2 != 0)) {
        func_0x0c121988(iVar1,0);
      }
      else {
        func_0x0c06b0e8(6,0x2c6dae82,0x2c6526b4,0x2c6dcdd3);
      }
    }
    if (aiStack_14[0] != 0) {
      func_0x0c070790();
    }
  }
  return;
}


