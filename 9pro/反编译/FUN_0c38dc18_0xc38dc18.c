// FUN_0c38dc18 @ 0xc38dc18  (thumb)

void FUN_0c38dc18(int *param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)*param_1 + 8))();
  if ((iVar1 == 0x28) && (iVar1 = *(int *)(*(int *)(*param_1 + 0x264) + 0x1c), iVar1 != 0)) {
    FUN_0c1c2fca(iVar1,param_2,0);
  }
  else {
    FUN_0c435086(*(undefined4 *)(*param_1 + 0x14),param_2);
  }
  return;
}


