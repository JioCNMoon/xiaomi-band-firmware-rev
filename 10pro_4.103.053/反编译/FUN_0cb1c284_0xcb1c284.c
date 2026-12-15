// FUN_0cb1c284 @ 0xcb1c284  (thumb)

void FUN_0cb1c284(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_38 [32];
  
  uVar1 = FUN_0cb2a120();
  func_0x0cbbb510(auStack_38,0,0x20);
  FUN_0ca46938(auStack_38,0x20,0x2cc8e008,uVar1);
  uVar2 = func_0x0cbbb1f8(auStack_38);
  if (0x14 < uVar2) {
    FUN_0cb2a138(0x2cd12118,0x2cbbff2c,0x2cd120dc,0x2ce92990,0x2b);
  }
  uVar3 = 1;
  for (iVar4 = 0; iVar4 + 6U < uVar2; iVar4 = iVar4 + 1) {
    uVar3 = uVar3 * 10;
  }
  FUN_0ca46938(param_2,param_3,0x2cd12150,0x2cd11f78,param_1,uVar1 / uVar3);
  return;
}


