// FUN_0c13d95c @ 0xc13d95c  (FUN_0c3a2658)

int FUN_0c13d95c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iStack_18;
  undefined4 uStack_14;
  
  iVar1 = func_0x0c10ace8(param_1,&uStack_14,&iStack_18);
  if (iVar1 == 0) {
    if ((iStack_18 == 0) || (*(int *)(iStack_18 + 4) == 0)) {
      func_0x0c0f979c(uStack_14);
      iVar1 = 9;
      goto LAB_0c13d9a2;
    }
    if ((*(int *)(iStack_18 + 8) == 0) ||
       (pcVar3 = *(code **)(*(int *)(iStack_18 + 8) + 0x3c), pcVar3 == (code *)0x0)) {
      func_0x0c0f979c(uStack_14);
      iVar1 = 0x5f;
      goto LAB_0c13d9a2;
    }
    iVar1 = (*pcVar3)(iStack_18,param_2);
    func_0x0c0f979c(uStack_14);
  }
  if (-1 < iVar1) {
    return iVar1;
  }
  iVar1 = -iVar1;
LAB_0c13d9a2:
  piVar2 = (int *)func_0x0c1245bc();
  *piVar2 = iVar1;
  return -1;
}


