// FUN_0c39fe8c @ 0xc39fe8c  (thumb)

undefined4 FUN_0c39fe8c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  iVar1 = FUN_0c37e3fc(param_1,0x200d60e8,&uStack_14,param_3);
  if ((iVar1 == 0) ||
     (iVar1 = (**(code **)(**(int **)(param_1 + 0x24c) + 0xc))
                        (*(int **)(param_1 + 0x24c),uStack_14,param_3), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0c386008(param_1,uStack_14,param_3);
  }
  return uVar2;
}


