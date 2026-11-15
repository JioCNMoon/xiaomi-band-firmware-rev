//  @ 0xc24d608  (thumb)

void FUN_0c24d608(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(param_1 + 0x60);
  if (iVar2 == 0) {
    uVar1 = 0x2c6240ea;
  }
  else {
    if (*(int *)(param_1 + 0x50) != 0) {
      if (param_3 == 0) {
        func_0x0c1f02ec(param_1,0);
        func_0x0c1bbaba(iVar2,2);
        func_0x0c1c2f3a(iVar2,0xff333333,0);
        func_0x0c1c2f3a(iVar2,0xff7a7a7a,0x30000);
        uVar1 = 0xff333333;
        uVar3 = *(undefined4 *)(param_1 + 0x50);
      }
      else {
        func_0x0c1f02ec();
        func_0x0c1bba44(iVar2,2);
        func_0x0c1c2f3a(iVar2,0xff555555,0);
        func_0x0c1c2f3a(iVar2,0xffffffff,0x30000);
        uVar1 = func_0x0c1c13ec();
        uVar3 = *(undefined4 *)(param_1 + 0x50);
      }
      func_0x0c1c303a(uVar3,uVar1,0);
      return;
    }
    uVar1 = 0x2c692fc4;
  }
  func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6adb6c,uVar1);
  return;
}


