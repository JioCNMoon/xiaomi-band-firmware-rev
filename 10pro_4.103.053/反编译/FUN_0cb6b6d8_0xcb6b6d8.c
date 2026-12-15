// FUN_0cb6b6d8 @ 0xcb6b6d8  (thumb)

int FUN_0cb6b6d8(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_18 [8];
  
  if ((*(char *)(param_1 + 6) == *(char *)(param_2 + 0x46)) &&
     (iVar1 = FUN_0ca4ed90(param_1,param_2 + 0x40,6), iVar1 == 0)) {
    return param_2;
  }
  iVar1 = *(int *)(param_2 + 0x14);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 1) < '\0')) {
    FUN_0cb9ac20(iVar1 + 0x1e,param_1 + 3,auStack_18);
    iVar1 = FUN_0ca4ed90(auStack_18,param_1,6);
    if (iVar1 == 0) {
      return param_2;
    }
  }
  return 0;
}


