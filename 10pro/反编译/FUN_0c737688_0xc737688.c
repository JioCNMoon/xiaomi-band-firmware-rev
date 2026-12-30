// FUN_0c737688 @ 0xc737688  (thumb)

int FUN_0c737688(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_18 [8];
  
  if ((*(char *)(param_1 + 6) == *(char *)(param_2 + 0x46)) &&
     (iVar1 = FUN_0c130b48(param_1,param_2 + 0x40,6), iVar1 == 0)) {
    return param_2;
  }
  iVar1 = *(int *)(param_2 + 0x14);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 1) < '\0')) {
    FUN_0c765e14(iVar1 + 0x1e,param_1 + 3,auStack_18);
    iVar1 = FUN_0c130b48(auStack_18,param_1,6);
    if (iVar1 == 0) {
      return param_2;
    }
  }
  return 0;
}


