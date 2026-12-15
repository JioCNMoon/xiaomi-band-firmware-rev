// FUN_0c2d9a58 @ 0xc2d9a58  (thumb)

void FUN_0c2d9a58(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_28 [20];
  
  FUN_0c29e2c0(auStack_28,100000);
  uVar1 = func_0x0c5975d8(param_2);
  iVar2 = FUN_0c2d9880(param_2,uVar1,auStack_28,param_3);
  if (iVar2 != 0) {
    FUN_0c29e2d8(auStack_28);
    return;
  }
  FUN_0ca47a88(0x22,param_1);
  iVar2 = FUN_0c29e4f4(auStack_28);
  if (iVar2 != 0) {
    uVar1 = FUN_0c29e4d4(auStack_28);
    FUN_0ca47b3c(uVar1,param_1);
  }
  FUN_0ca47a88(0x22,param_1);
  FUN_0c29e2d8(auStack_28);
  return;
}


