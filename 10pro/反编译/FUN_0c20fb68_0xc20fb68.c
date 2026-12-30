// FUN_0c20fb68 @ 0xc20fb68  (thumb)

int * FUN_0c20fb68(undefined4 param_1,int param_2)

{
  int *piVar1;
  ulonglong uVar2;
  
  uVar2 = *(ulonglong *)(param_2 + 0x68);
  if (*(int *)(param_2 + 0x6c) == 3) {
    uVar2 = FUN_0c1e167c(param_1,1,0,2,1);
    if ((int)(uVar2 >> 0x20) == 6) {
      return (int *)0x0;
    }
    *(ulonglong *)(param_2 + 0x68) = uVar2;
  }
  piVar1 = (int *)uVar2;
  if (0xfffffff4ffffffff < uVar2) {
    *piVar1 = *piVar1 + 1;
  }
  return piVar1;
}


