// FUN_0c171154 @ 0xc171154  (thumb)

int * FUN_0c171154(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*param_2 == 0) {
    piVar1 = (int *)FUN_0c175b60(param_1 + 0x34);
  }
  else {
    piVar1 = (int *)FUN_0c175b80();
  }
  *param_2 = (int)piVar1;
  if (piVar1 != (int *)0x0) {
    uVar3 = *(undefined4 *)(*piVar1 + 0x10);
    uVar2 = FUN_0c171e78(*(undefined4 *)(param_1 + 4));
    FUN_0c17a1e8(param_3,uVar3,uVar2);
    piVar1 = (int *)0x1;
  }
  return piVar1;
}


