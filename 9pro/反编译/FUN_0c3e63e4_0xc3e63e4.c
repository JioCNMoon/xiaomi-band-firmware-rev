// FUN_0c3e63e4 @ 0xc3e63e4  (thumb)

undefined4 FUN_0c3e63e4(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_0c417e38();
  FUN_0c10970c(param_1,1);
  iVar2 = FUN_0c0ffea4(param_1,0xffffffff);
  if (0 < iVar2) {
    FUN_0c108804(param_1,*(undefined4 *)*puVar1);
    FUN_0c106ea8(param_1);
    update_status_bar(param_1,0xfff0b9d8);
    *(undefined4 *)(*(int *)*puVar1 + 8) = 0;
  }
  return 0;
}


