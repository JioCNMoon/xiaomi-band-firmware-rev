// FUN_0c27924c @ 0xc27924c  (thumb)

int FUN_0c27924c(undefined4 param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0ca284b8(param_1,param_2 | 0x400);
  if (iVar1 != -1) {
    return iVar1;
  }
  piVar2 = (int *)FUN_0ca40254();
  return -*piVar2;
}


