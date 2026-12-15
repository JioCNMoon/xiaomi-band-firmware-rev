// FUN_0cb2568c @ 0xcb2568c  (thumb)

int FUN_0cb2568c(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  if (((param_1 != (undefined4 *)0x0) && (param_1[1] != 0)) && (iVar1 = FUN_0cb255ca(), iVar1 != 0))
  {
    iVar2 = FUN_0cb25636(iVar1,*param_1,param_1[1]);
    if (iVar2 == 0) {
      return iVar1;
    }
    FUN_0cb25612(iVar1);
  }
  return 0;
}


