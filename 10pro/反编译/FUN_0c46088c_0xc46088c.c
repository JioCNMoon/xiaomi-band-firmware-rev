// FUN_0c46088c @ 0xc46088c  (thumb)

void FUN_0c46088c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_0c130d20(3,0x2cb9822c,0x2cb9b838,0x2cd20fc0,param_4);
    return;
  }
  iVar1 = (**(code **)(iRam200eb658 + 4))(0x15);
  iVar2 = FUN_0c9dcaa8(uRam20110c98);
  if ((iVar2 == 0) || (iVar1 == 0)) {
    uRam20110c98 = 0;
    if (iRam20110c9c != 0) {
      FUN_0c9e5108();
      iRam20110c9c = 0;
    }
    FUN_0c130d20(3,0x2cb9bf44,0x2cb9b838,0x2cd20fc0,param_4);
    return;
  }
  iVar1 = func_0x0c4c86e0(uRam20110c98,0);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb9bf84,0x2cb9b838,0x2cd20fc0,param_4);
    return;
  }
  if (((*(int *)(param_1 + 4) == 0x2cd464ec) && (*(char *)(*(int *)(param_1 + 0x18) + 8) != '\x02'))
     && (iVar2 = FUN_0c44ccb0(), iVar2 != 0)) {
    FUN_0c130d20(6,0x2cb9bfb0,0x2cb9b838,0x2cd20fc0,param_4);
    uVar3 = FUN_0c461740(1);
    func_0x0c4c7fa0(iVar1,uVar3);
    return;
  }
  return;
}


