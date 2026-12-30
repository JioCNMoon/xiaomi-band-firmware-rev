// FUN_0c3e74f8 @ 0xc3e74f8  (thumb)

undefined4 FUN_0c3e74f8(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)FUN_0c417e24();
  iVar2 = FUN_0c1b9b68(*puVar1);
  if (iVar2 == 0) {
    FUN_0c106ea8(param_1);
  }
  else {
    FUN_0c108804(param_1,iVar2);
    create_compass_view(param_1,0xfff0b9d8);
    iVar3 = FUN_0c0ffea4(param_1,0xffffffff);
    if (iVar3 < 1) {
      iVar2 = FUN_0c3e7444(param_1,iVar2);
      *(undefined1 *)(iVar2 + 4) = 0;
    }
  }
  return 1;
}


