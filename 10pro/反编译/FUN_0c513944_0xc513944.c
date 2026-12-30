// FUN_0c513944 @ 0xc513944  (thumb)

void FUN_0c513944(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == 0) ||
     (iVar1 = func_0x0c4c86d8(param_1,0x2cd2cd3c,param_3,param_4,param_4), iVar1 == 0)) {
    FUN_0c130d20(4,0x2cbc370c,0x2cb7aa24,0x2cd2cd20);
  }
  else {
    iVar1 = FUN_0c4ba2a4();
    if (iVar1 != 0) {
      func_0x0c4c7e08(1);
    }
    iVar1 = 0;
    do {
      iVar2 = func_0x0c4c86e0(param_1,iVar1);
      if (iVar2 != 0) {
        func_0x0c4c83f8(iVar2,0x4c,0);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 5);
    iVar1 = FUN_0c4ba2a4();
    if (iVar1 != 0) {
      func_0x0c4c7e08(0);
    }
    if (param_2 - 1U < 5) {
      iVar1 = func_0x0c4c86e0(param_1);
      iVar2 = FUN_0c4ba2a4();
      if (iVar2 != 0) {
        func_0x0c4c7e08(1);
      }
      if (iVar1 != 0) {
        func_0x0c4c83f8(iVar1,0xff,0);
      }
      iVar1 = FUN_0c4ba2a4();
      if (iVar1 != 0) {
        func_0x0c4c7e08(0);
        return;
      }
    }
  }
  return;
}


