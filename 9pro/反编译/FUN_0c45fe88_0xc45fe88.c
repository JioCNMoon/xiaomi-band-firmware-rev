//  @ 0xc45fe88  (thumb)

void FUN_0c45fe88(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c0836e4();
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c6be4e5,0x2c6923b3,0x2c79177b,param_4);
  }
  else {
    iVar2 = func_0x0c083668(param_1);
    func_0x0c477c12(iVar1,0x2c76c42e,iVar2);
    if (iVar2 == 0) {
      func_0x0c06b0e8(3,0x2c76c43a,0x2c6923b3,0x2c79177b,param_4);
      func_0x0c0834a4(iVar1);
    }
    else {
      uVar3 = func_0x0c088fcc(iVar1);
      func_0x0c0834a4(iVar1);
      func_0x0c068350(param_2,0x100,0x2c64bb12,uVar3);
      func_0x0c08372c(uVar3);
    }
  }
  return;
}


