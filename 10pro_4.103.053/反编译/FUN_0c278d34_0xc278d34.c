// FUN_0c278d34 @ 0xc278d34  (thumb)

int FUN_0c278d34(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 != 0) {
    param_2 = 1;
  }
  do {
    iVar1 = FUN_0ca26840(param_1,8,param_2);
    if (iVar1 != -1) {
      if (iVar1 == 0) {
        return 0;
      }
      break;
    }
    piVar2 = (int *)FUN_0ca40254();
  } while (*piVar2 == 4);
  piVar2 = (int *)FUN_0ca40254();
  return -*piVar2;
}


