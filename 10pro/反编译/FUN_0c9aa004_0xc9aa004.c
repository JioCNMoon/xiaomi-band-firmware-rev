// FUN_0c9aa004 @ 0xc9aa004  (thumb)

void FUN_0c9aa004(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(iRam200eb658 + 0xc))();
  if ((iVar1 == 0) && (iVar1 = (**(code **)(iRam200eb658 + 0x10))(param_1), iVar1 == 0)) {
    return;
  }
  if (*(int *)(iVar1 + 8) != 0) {
    (**(code **)(iRam200eb658 + 0x2c))(iVar1,6);
    FUN_0c981584(0x2b,iVar1,1);
  }
  return;
}


