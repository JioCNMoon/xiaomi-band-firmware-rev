// FUN_0c03d59c @ 0xc03d59c  (thumb)

void FUN_0c03d59c(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c03a90a();
  iVar1 = param_2 + iVar1;
  while( true ) {
    iVar2 = at_activities_dispatch(param_1,param_2);
    if (iVar2 != -4) break;
    iVar2 = FUN_0c03a90a();
    param_2 = iVar1 - iVar2;
    param_2 = param_2 & ~((int)param_2 >> 0x1f);
  }
  return;
}


