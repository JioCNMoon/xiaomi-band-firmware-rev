// FUN_0c51346c @ 0xc51346c  (thumb)

void FUN_0c51346c(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0c5129a0(param_2);
  func_0x0c4c8420(uVar1,0x200007d1);
  uVar1 = func_0x0c4c8d58(param_2,0);
  func_0x0c4c91b0(param_2,8);
  func_0x0c4c91b0(param_2,0x10);
  func_0x0c4c7fa0(uVar1,0x2cbb923c);
  FUN_0c514edc(*param_2,param_2);
  iVar2 = FUN_0c4a5fac();
  if (-1 < (int)((uint)*(byte *)(iVar2 + 0x14) << 0x1f)) {
    FUN_0c5157dc(uVar1);
    return;
  }
  uVar3 = func_0x0c4c8d58(param_2,0);
  func_0x0c4c7fa0(uVar3,0x2cbc3060);
  FUN_0c5157dc(uVar1);
  return;
}


