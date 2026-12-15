// FUN_0c736098 @ 0xc736098  (thumb)

int FUN_0c736098(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_30 [32];
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  FUN_0c54c84c(0x2cc84f10);
  FUN_0ca46938(auStack_30,0x20,0x2ccb3144,param_3);
  iVar1 = FUN_0ca3ffd0(0x2cc84f2c);
  if (iVar1 == 0) {
    iVar1 = func_0x0c5975d8(auStack_30);
    iVar1 = FUN_0c54bd98(0x2cc84f2c,auStack_30,iVar1 + 1,0);
    return iVar1;
  }
  iVar1 = FUN_0ca40044(0x2cc84f2c,auStack_30,1);
  if (-1 < iVar1) {
    return iVar1;
  }
  piVar2 = (int *)FUN_0ca40254();
  return -*piVar2;
}


