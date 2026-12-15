// FUN_0c54c964 @ 0xc54c964  (thumb)

int FUN_0c54c964(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_38 [32];
  
  FUN_0ca46938(auStack_38,0x20,0x2cbe9dcc,param_4,param_3,param_4);
  iVar1 = FUN_0ca3ffd0(param_1);
  if (iVar1 == 0) {
    iVar1 = func_0x0c5975d8(auStack_38);
    iVar1 = FUN_0c54bd98(param_1,auStack_38,iVar1 + 1,0);
    return iVar1;
  }
  iVar1 = FUN_0ca40044(param_1,auStack_38,1);
  if (-1 < iVar1) {
    return iVar1;
  }
  piVar2 = (int *)FUN_0ca40254();
  return -*piVar2;
}


