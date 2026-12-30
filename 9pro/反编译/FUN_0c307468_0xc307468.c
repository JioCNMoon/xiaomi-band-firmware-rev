// FUN_0c307468 @ 0xc307468  (thumb)

void FUN_0c307468(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x15c);
  if (iVar1 == 0) {
    FUN_0c30241c(0x2c6f2519,0xbb,param_3,0,param_4);
  }
  else if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(iVar1 + 4);
    *(undefined4 **)(iVar1 + 4) = param_2;
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  }
  *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + -1;
  *(undefined4 *)(param_1 + 0x138) = 0;
  return;
}


