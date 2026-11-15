//  @ 0xc23b52c  (thumb)

void FUN_0c23b52c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 auStack_50 [2];
  undefined1 auStack_48 [60];
  
  auStack_50[0] = 0;
  func_0x0c1ba740(auStack_48,param_3,0x38);
  uVar2 = *param_3;
  uVar3 = param_3[1];
  func_0x0c06b0e8(6,0x2c6a6963,0x2c6a5183,0x2c6a8196,uVar3,uVar2);
  iVar1 = func_0x0c23864c(param_3);
  if ((iVar1 == 0) || (*(char *)(iVar1 + 8) == '\0')) {
    func_0x0c06b0e8(6,0x2c6a69a9,0x2c6a5183,0x2c6a8196,uVar3,uVar2);
  }
  else {
    func_0x0c06b0e8(6,0x2c6a6981,0x2c6a5183,0x2c6a8196,*(undefined4 *)(iVar1 + 0x18),uVar2);
    FUN_0c23b04c(auStack_50);
  }
  func_0x0c1d8498(param_3);
  return;
}


