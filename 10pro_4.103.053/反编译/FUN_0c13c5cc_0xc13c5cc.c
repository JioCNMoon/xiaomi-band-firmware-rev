// FUN_0c13c5cc @ 0xc13c5cc  (thumb)

undefined4 FUN_0c13c5cc(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 auStack_14 [2];
  
  if ((((param_1 != 0) && (*(int **)(param_1 + 0xc) != (int *)0x0)) &&
      (iVar3 = **(int **)(param_1 + 0xc), iVar3 != 0)) &&
     (auStack_14[0] = param_2, iVar1 = FUN_0c13d780(iVar3,0x80), iVar1 == 0)) {
    uVar2 = func_0x0c196174(iVar3,0x10,auStack_14);
    return uVar2;
  }
  return 1;
}


