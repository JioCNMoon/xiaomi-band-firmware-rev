// FUN_0c560124 @ 0xc560124  (thumb)

undefined4 FUN_0c560124(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c55e7d0(param_1,0x19,param_3,param_4,param_4);
  if ((iVar1 != 0) && (iVar1 = FUN_0c55e7d0(param_1,0x22), iVar1 == 0)) {
    FUN_0c56197c();
    uVar2 = FUN_0c561990();
    FUN_0c55ead4(param_1,0x22,uVar2);
    (**(code **)(*param_1 + 4))(param_1);
    return 0;
  }
  return 0;
}


