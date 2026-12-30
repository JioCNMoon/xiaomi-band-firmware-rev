// FUN_0c3e7f0c @ 0xc3e7f0c  (thumb)

undefined4 FUN_0c3e7f0c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c3e7720(param_1,1,param_3,param_4,param_4);
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_0c108804(param_1,iVar1);
  create_compass_view(param_1,0xfff0b9d8);
  iVar2 = FUN_0c0ffea4(param_1,0xffffffff);
  if (iVar2 == 0) {
    iVar1 = FUN_0c3e7444(param_1,iVar1);
    *(undefined1 *)(iVar1 + 4) = 0;
  }
  return 1;
}


