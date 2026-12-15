// FUN_0c6072ac @ 0xc6072ac  (thumb)

bool FUN_0c6072ac(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c609394();
  if ((iVar1 == 0) || (iVar1 = FUN_0c6093c4(), iVar1 == 0)) {
    return true;
  }
  iVar1 = FUN_0c609394();
  piVar2 = (int *)FUN_0c6093c4();
  if ((((*param_1 == *(int *)(iVar1 + 4)) && (param_1[1] == *piVar2)) &&
      (param_1[2] == *(int *)(iVar1 + 0x6c))) &&
     ((param_1[3] == piVar2[1] && (param_1[4] == *(int *)(iVar1 + 0x13c))))) {
    return param_1[5] == piVar2[3];
  }
  return false;
}


