// FUN_0cb398fa @ 0xcb398fa  (thumb)

int * FUN_0cb398fa(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_1;
  if (param_2 < param_3) {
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


