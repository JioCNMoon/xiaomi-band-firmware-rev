// FUN_0c497f18 @ 0xc497f18  (thumb)

void FUN_0c497f18(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_0c130d20(4,0x2cbaae84,0x2cbaae70,0x2cd24a48);
  iRam201124e8 = func_0x0c4c7a40(0x58);
  if (iRam201124e8 == 0) {
    FUN_0c130d20(3,0x2cbaa278,0x2cbaae70,0x2cd24a48);
    return;
  }
  func_0x0c4c9520(iRam201124e8,0,0x58);
  iRam201124dc = param_2;
  if (param_2 != 0) {
    uVar1 = FUN_0c9a7244(param_2);
    uRam201124e0 = FUN_0c9a7244();
    uRam201124e4 = FUN_0c125c38(0x2cbaa6b0);
    iVar2 = FUN_0c9b22dc();
    if (iVar2 == 5000) {
      uRam201124d4 = 0;
    }
    else if (iVar2 == 10000) {
      uRam201124d4 = 1;
    }
    else if (iVar2 == 20000) {
      uRam201124d4 = 2;
    }
    else if (iVar2 == 30000) {
      uRam201124d4 = 3;
    }
    else if (iVar2 == 60000) {
      uRam201124d4 = 4;
    }
    FUN_0c497d34(uVar1);
    uRam201124d8 = FUN_0c981450(0x16000e,&UNK_0c558185,0,uVar1);
    FUN_0c9a7288(uVar1,1);
    return;
  }
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd24a3c,0x2cbcd084);
  return;
}


