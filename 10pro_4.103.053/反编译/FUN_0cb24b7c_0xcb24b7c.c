// FUN_0cb24b7c @ 0xcb24b7c  (thumb)

void FUN_0cb24b7c(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  if ((param_2 != (int *)0x0) && (iVar1 = *param_2, iVar1 != 0)) {
    if (*(int *)(iVar1 + 0x34) == 0) {
      (*(code *)0x2767f5)(iVar1,0,0x38);
      return;
    }
    FUN_0cb29fa8();
    *param_2 = 0;
  }
  return;
}


