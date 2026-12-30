// FUN_0c0ae6fc @ 0xc0ae6fc  (thumb)

undefined4 FUN_0c0ae6fc(int *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 8))(param_1[1]);
  }
  return uVar1;
}


