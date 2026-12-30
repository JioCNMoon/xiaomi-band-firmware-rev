// FUN_0c46bb2c @ 0xc46bb2c  (thumb)

void FUN_0c46bb2c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0c9daf0c();
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2cb9ec60,0x2cb9d7e0,0x2cd219a4);
    FUN_0c4033fc(1);
  }
  else {
    iVar1 = FUN_0c9db048(param_1,param_2,0);
    if (iVar1 == 0) {
      FUN_0c130d20(6,0x2cb9ec8c,0x2cb9d7e0,0x2cd219a4);
      FUN_0c4033fc(1);
      return;
    }
    iVar2 = func_0x0c4c7a40(0xc);
    if (iVar2 != 0) {
      func_0x0c4c7f68(iVar2,0x58);
      iVar3 = func_0x0c4c91a0(iVar2);
      if (iVar3 == 0) {
        FUN_0c130d20(3,0x2cb95de8,0x2cb9d7e0,0x2cd219a4);
        for (iVar1 = func_0x0c4c9050(iVar2); iVar1 != 0; iVar1 = func_0x0c4c8810(iVar2,iVar1)) {
          FUN_0c9da0b8(iVar1);
        }
        func_0x0c4c8cd8(iVar2,0);
        func_0x0c4c7aa8(iVar2);
        return;
      }
      func_0x0c4c9520(iVar3,0,0x58);
      FUN_0c9da254(iVar3,iVar1);
      if (param_3 == 0) {
        FUN_0c46b360(iVar2);
        return;
      }
      FUN_0c46a978(iVar2,1,0);
      return;
    }
    FUN_0c130d20(3,0x2cb95de8,0x2cb9d7e0,0x2cd219a4);
  }
  return;
}


