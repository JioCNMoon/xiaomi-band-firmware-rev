// FUN_0c9a44bc @ 0xc9a44bc  (thumb)

void FUN_0c9a44bc(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  *(undefined4 *)(param_2 + 0x3c) = 1;
  *(undefined4 *)(param_2 + 0x40) = 0;
  func_0x0ca003d8(param_2,1);
  func_0x0ca007d8(param_2,0,2,0);
  func_0x0ca00f90(param_2,0xff,0);
  uStack_2c = uStack_2c & 0xff000000;
  func_0x0ca000a0(param_2,uStack_2c,0);
  func_0x0ca00908(param_2,0xff,0);
  func_0x0ca00190(param_2,0,0);
  func_0x0ca00e18(param_2,0,0);
  func_0x0ca00e48(param_2,0,0);
  func_0x0ca001e0(param_2,0,0);
  func_0x0ca00d10(param_2,0,0);
  func_0x0ca01198(param_2,0,0);
  uVar2 = func_0x0ca01348(param_2,0);
  func_0x0ca00f90(uVar2,0xff,0);
  uStack_28 = uStack_28 & 0xff000000;
  func_0x0ca000a0(uVar2,uStack_28,0);
  func_0x0ca00908(uVar2,0xff,0);
  func_0x0ca00190(uVar2,0,0);
  func_0x0ca00e18(uVar2,0,0);
  func_0x0ca00e48(uVar2,0,0);
  func_0x0ca001e0(uVar2,0,0);
  func_0x0ca00d10(uVar2,0,0);
  func_0x0ca01198(uVar2,0,0);
  func_0x0ca003b0(uVar2,0x20000064,0x200007d1);
  uVar3 = func_0x0ca00e38(uVar2);
  uVar2 = FUN_0c9a39bc(uVar2);
  *(undefined4 *)(param_2 + 0x34) = uVar3;
  *(undefined4 *)(param_2 + 0x38) = uVar2;
  uVar4 = func_0x0ca00278(param_2);
  func_0x0ca00540(param_2,8);
  func_0x0ca00540(param_2,0x10);
  cVar1 = func_0x0ca00e08(param_2,0,0x27);
  if (cVar1 == '\x01') {
    func_0x0ca000e8(uVar3,8,0,0);
    func_0x0ca000e8(uVar2,7,0,0);
  }
  else {
    func_0x0ca000e8(uVar3,7,0,0);
    func_0x0ca000e8(uVar2,8,0,0);
  }
  func_0x0ca00088(uVar3,3);
  func_0x0ca01338(uVar4,0,100);
  func_0x0ca003b0(uVar4,0x20000064,0x12);
  return;
}


