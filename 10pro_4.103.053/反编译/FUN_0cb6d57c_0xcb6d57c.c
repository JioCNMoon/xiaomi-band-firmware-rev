// FUN_0cb6d57c @ 0xcb6d57c  (thumb)

undefined4 FUN_0cb6d57c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if (((iVar1 != 0) && (*(char *)(iVar1 + 1) < '\0')) && ((*(byte *)(param_1 + 0x4e) & 4) != 0)) {
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    FUN_0cb6d350(param_1 + 0x38,iVar1 + 0x1e,&uStack_20,param_3);
    return 1;
  }
  return 0;
}


