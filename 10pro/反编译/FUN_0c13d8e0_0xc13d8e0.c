// FUN_0c13d8e0 @ 0xc13d8e0  (FUN_0c3a2658)

int FUN_0c13d8e0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iStack_20;
  undefined4 auStack_1c [2];
  
  iVar1 = func_0x0c10ace8(param_1,auStack_1c,&iStack_20);
  if (iVar1 == 0) {
    if (((param_2 != 0) && (*(int **)(param_2 + 8) != (int *)0x0)) && (**(int **)(param_2 + 8) != 0)
       ) {
      if ((iStack_20 == 0) || (*(int *)(iStack_20 + 4) == 0)) {
        func_0x0c0f979c(auStack_1c[0]);
        iVar1 = 9;
        goto LAB_0c13d93e;
      }
      if ((*(int *)(iStack_20 + 8) != 0) &&
         (pcVar3 = *(code **)(*(int *)(iStack_20 + 8) + 0x28), pcVar3 != (code *)0x0)) {
        iVar1 = (*pcVar3)(iStack_20,param_2,param_3);
        func_0x0c0f979c(auStack_1c[0]);
        goto LAB_0c13d8f6;
      }
      func_0x0c124180(0x2cb2b164,0x5d,0);
    }
    func_0x0c0f979c(auStack_1c[0]);
    iVar1 = 0x16;
  }
  else {
LAB_0c13d8f6:
    if (-1 < iVar1) {
      return iVar1;
    }
    iVar1 = -iVar1;
  }
LAB_0c13d93e:
  piVar2 = (int *)func_0x0c1245bc();
  *piVar2 = iVar1;
  return -1;
}


