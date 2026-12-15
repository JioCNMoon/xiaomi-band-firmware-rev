// FUN_0cb398fc @ 0xcb398fc  (thumb)

int * FUN_0cb398fc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  char in_CY;
  
  iVar1 = param_1;
  if (in_CY == '\0') {
    if (param_1 == 0) {
      piVar2 = (int *)FUN_0cb400a0();
      if (piVar2 != (int *)0x0) {
        piVar2 = (int *)*piVar2;
      }
      return piVar2;
    }
    iVar1 = FUN_0cb40190(param_3);
    if ((iVar1 != 0) && (param_1 != iVar1)) {
      func_0x0cbbb388(iVar1,param_1,param_3);
      FUN_0cb4015c(param_1);
    }
  }
  return (int *)iVar1;
}


