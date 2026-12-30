// FUN_0c8780d8 @ 0xc8780d8  (thumb)

undefined4 FUN_0c8780d8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_2 + 0xec);
  if (piVar3 != (int *)0x0) {
    uVar2 = 0;
    do {
      puVar1 = (uint *)(piVar3 + 2);
      piVar3 = (int *)*piVar3;
      uVar2 = uVar2 | *puVar1;
    } while (piVar3 != (int *)0x0);
    FUN_0c8868a0(param_1,uVar2,*puVar1,0,param_4);
    return param_1;
  }
  FUN_0c8868a0(param_1,0,param_3,0,param_4);
  return param_1;
}


