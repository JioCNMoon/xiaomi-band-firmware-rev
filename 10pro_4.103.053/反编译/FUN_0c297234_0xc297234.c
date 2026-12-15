// FUN_0c297234 @ 0xc297234  (thumb)

undefined4 FUN_0c297234(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 auStack_14 [2];
  
  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar1 = (**(code **)(*param_1 + 0x38))(param_1,param_2,3,0,auStack_14);
  if (iVar1 != 0) {
    auStack_14[0] = 0xffffffff;
  }
  return auStack_14[0];
}


