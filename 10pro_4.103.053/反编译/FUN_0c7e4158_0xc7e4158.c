// FUN_0c7e4158 @ 0xc7e4158  (thumb)

void FUN_0c7e4158(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  
  FUN_0ca4ef40(6,0,0x2cca4248,0x2cc966e4,0x2cde767c);
  pcVar5 = *(code **)(iRam200eade4 + 4);
  bVar1 = FUN_0c7e8d1c();
  (*pcVar5)(param_1,bVar1 ^ 1);
  func_0x0c595d88(param_2,0x7c,0);
  uVar2 = FUN_0ca41974(0x2cca4278);
  iVar3 = FUN_0c77e22c(param_2,uVar2,1);
  if (iVar3 != 0) {
    uVar2 = func_0x0c597170(param_2);
    func_0x0c5964c0(uVar2,0x144);
    uVar4 = FUN_0ca41974(0x2cca42b0);
    func_0x0c595c20(uVar2,uVar4);
    uVar4 = FUN_0c909348(0x20119ec0);
    func_0x0c595d58(uVar2,uVar4,0);
    func_0x0c5966a0(uVar2,0xffffff,0);
    func_0x0c595b38(uVar2,1,0);
    func_0x0c596ca0(uVar2,0);
    (*(code *)0x1c02afdd)(uVar2,2,0,0x44);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cca4298,0x2cc966e4,0x2cde767c);
  return;
}


