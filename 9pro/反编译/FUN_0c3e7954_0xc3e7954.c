// FUN_0c3e7954 @ 0xc3e7954  (thumb)

undefined4 FUN_0c3e7954(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c3e7720(param_1,1);
  uVar2 = *(undefined4 *)(iVar1 + 0x24);
  FUN_0c108804(param_1,uVar2);
  create_compass_view(param_1,0xfff0b9d8);
  iVar1 = FUN_0c0ffea4(param_1,0xffffffff);
  if (iVar1 < 1) {
    iVar1 = FUN_0c3e7444(param_1,uVar2);
    *(undefined1 *)(iVar1 + 4) = 0;
  }
  return 1;
}


