// FUN_0c2e98c8 @ 0xc2e98c8  (FUN_0c3a2658)

void FUN_0c2e98c8(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = func_0x0c3042a4(3);
    if (iVar2 != 0) {
      func_0x0c130d20(3,0x2cb528e8,0x2ccfe75c);
      return;
    }
  }
  else {
    iVar2 = puVar1[1];
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)(param_1,*param_3,param_2,puVar1,param_4);
    }
    if (iVar2 == 0) {
      ssh(*param_3);
      return;
    }
  }
  return;
}


