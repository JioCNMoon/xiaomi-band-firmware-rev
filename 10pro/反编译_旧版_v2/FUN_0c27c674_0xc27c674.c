// FUN_0c27c674 @ 0xc27c674  (FUN_0c3a2658)

void FUN_0c27c674(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_28 [20];
  
  func_0x0c240c3c(auStack_28,100000);
  uVar1 = func_0x0c4c85b0(param_2);
  iVar2 = func_0x0c27c49c(param_2,uVar1,auStack_28,param_3);
  if (iVar2 != 0) {
    func_0x0c240c54(auStack_28);
    return;
  }
  j2j(0x22,param_1);
  iVar2 = func_0x0c240e88(auStack_28);
  if (iVar2 != 0) {
    uVar1 = func_0x0c240e68(auStack_28);
    func_0x0c12b954(uVar1,param_1);
  }
  j2j(0x22,param_1);
  func_0x0c240c54(auStack_28);
  return;
}


