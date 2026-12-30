// FUN_0c31575a @ 0xc31575a  (thumb)

int FUN_0c31575a(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_18 [8];
  
  if ((*(char *)(param_1 + 6) != *(char *)(param_2 + 0x46)) ||
     (iVar1 = FUN_0c06674e(param_1,param_2 + 0x40,6), iVar1 != 0)) {
    iVar1 = *(int *)(param_2 + 0x14);
    if ((iVar1 != 0) && (*(char *)(iVar1 + 1) < '\0')) {
      __do_nothing__(iVar1 + 0x1e,param_1 + 3,auStack_18);
      iVar1 = FUN_0c06674e(auStack_18,param_1,6);
      if (iVar1 == 0) {
        return param_2;
      }
    }
    param_2 = 0;
  }
  return param_2;
}


