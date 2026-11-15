// language_changed @ 0xc37c4c2  (thumb)

undefined4 language_changed(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar1 == 0x18) {
    uVar2 = 1;
  }
  else {
    uVar2 = func_0x0c38613c(param_1,param_2);
  }
  return uVar2;
}


