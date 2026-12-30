// FUN_0c3a8e04 @ 0xc3a8e04  (thumb)

undefined4 FUN_0c3a8e04(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  iVar1 = FUN_0c37e3fc(param_1,0x200d6330,&uStack_14,param_3);
  if ((iVar1 == 0) ||
     (iVar1 = (**(code **)(**(int **)(param_1 + 700) + 0x14))
                        (*(int **)(param_1 + 700),uStack_14,param_3), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0c38607c(param_1,uStack_14,param_3);
  }
  return uVar2;
}


