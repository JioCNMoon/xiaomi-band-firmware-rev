// FUN_0c3e7ec8 @ 0xc3e7ec8  (thumb)

undefined4 FUN_0c3e7ec8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_0c3e7720(param_1,1,param_3,param_4,param_4);
  uVar1 = FUN_0c1c06cc();
  FUN_0c108804(param_1,uVar1);
  create_compass_view(param_1,0xfff0b9d8);
  iVar2 = FUN_0c0ffea4(param_1,0xffffffff);
  if (iVar2 == 0) {
    iVar2 = FUN_0c3e7444(param_1,uVar1);
    *(undefined1 *)(iVar2 + 4) = 0;
  }
  return 1;
}


