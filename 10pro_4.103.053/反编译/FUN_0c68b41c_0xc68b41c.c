// FUN_0c68b41c @ 0xc68b41c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c68b468) */

void FUN_0c68b41c(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar1 = *param_1;
  if (iVar1 == 0) {
    iVar1 = FUN_0c685d2c();
    *param_1 = iVar1;
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 1) = 0;
      return;
    }
  }
  if ((param_2 != 0) && (*(char *)((int)param_1 + 5) == '\0')) {
    (**(code **)(iVar1 + 0x40))(iVar1,0xc68b3dd,param_2,param_1);
    iVar1 = (**(code **)(*param_1 + 0x48))();
    if (iVar1 != 0) {
      func_0x0c5977a8(iVar1,&UNK_0c68b73d,param_1);
    }
    iVar1 = *param_1;
    *(undefined1 *)((int)param_1 + 5) = 1;
  }
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  *(char *)(param_1 + 1) = (char)iVar1;
  return;
}


