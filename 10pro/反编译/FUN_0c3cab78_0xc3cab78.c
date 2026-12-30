// FUN_0c3cab78 @ 0xc3cab78  (thumb)

void FUN_0c3cab78(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_58 [68];
  
  iVar1 = FUN_0c13083c(param_2,0x2cc033d0);
  if ((((iVar1 != 0) || (iVar1 = FUN_0c13083c(param_2,0x2cb7d0ec), iVar1 != 0)) ||
      (iVar1 = FUN_0c13083c(param_2,0x2cb7d0f0), iVar1 != 0)) ||
     (iVar1 = FUN_0c13083c(param_2,0x2cb71184), iVar1 != 0)) {
    func_0x0c4c8980(auStack_58,0,0x40);
    FUN_0c12a8bc(auStack_58,0x3f,0x2cb4c494,param_1,param_2);
    iVar1 = FUN_0c13097c(param_2,0x2cb77530);
    if ((iVar1 == 0) || (iVar1 = func_0x0c4c9518(iVar1,param_3), iVar1 != 0)) {
      hostname(auStack_58);
      FUN_0c130d20(6,0x2cb7d0f4,0x2cb7ce68,auStack_58);
    }
  }
  return;
}


