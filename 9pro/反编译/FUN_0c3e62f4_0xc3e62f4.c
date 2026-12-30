// FUN_0c3e62f4 @ 0xc3e62f4  (thumb)

undefined4 FUN_0c3e62f4(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)FUN_0c417e38();
  iVar2 = FUN_0c1006a4(param_1,2,0);
  FUN_0c3e4ca4(param_1,3);
  FUN_0c108804(param_1,*(undefined4 *)*puVar1);
  create_compass_view(param_1,0xfff0b9d8);
  iVar3 = FUN_0c0ffea4(param_1,0xffffffff);
  if (iVar3 < 1) {
    FUN_0c0ffd16(param_1,0xfffffffe);
    FUN_0c108804(param_1,*(undefined4 *)*puVar1);
    FUN_0c0ffe22(param_1,1);
    update_status_bar(param_1,0xfff0b9d8);
  }
  iVar3 = FUN_0c10970c(param_1,1);
  if (iVar3 != 5) {
    FUN_0c0ffd16(param_1,0xfffffffe);
    FUN_0c109120(param_1,0,1);
    FUN_0c0ffe22(param_1,0xffffffff);
    sort_list_change(param_1,1);
  }
  FUN_0c0ffe22(param_1,3);
  FUN_0c109cd2(param_1,0xfffffffe,iVar2,iVar2 >> 0x1f);
  *(undefined **)(*(int *)*puVar1 + 8) = &UNK_0c4659c1;
  *(undefined4 *)(*(int *)*puVar1 + 0xc) = param_1;
  FUN_0c0ffd16(param_1,1);
  return 1;
}


