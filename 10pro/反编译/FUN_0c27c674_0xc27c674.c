// FUN_0c27c674 @ 0xc27c674  (thumb)

void FUN_0c27c674(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_28 [20];
  
  FUN_0c240c3c(auStack_28,100000);
  uVar1 = func_0x0c4c85b0(param_2);
  iVar2 = FUN_0c27c49c(param_2,uVar1,auStack_28,param_3);
  if (iVar2 != 0) {
    FUN_0c240c54(auStack_28);
    return;
  }
  FUN_0c12b8a4(0x22,param_1);
  iVar2 = FUN_0c240e88(auStack_28);
  if (iVar2 != 0) {
    uVar1 = FUN_0c240e68(auStack_28);
    FUN_0c12b954(uVar1,param_1);
  }
  FUN_0c12b8a4(0x22,param_1);
  FUN_0c240c54(auStack_28);
  return;
}


