// FUN_0c908500 @ 0xc908500  (thumb)

undefined4 FUN_0c908500(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar1 != 0x18) {
    uVar2 = lv_timer(param_1,param_2);
    return uVar2;
  }
  return 1;
}


