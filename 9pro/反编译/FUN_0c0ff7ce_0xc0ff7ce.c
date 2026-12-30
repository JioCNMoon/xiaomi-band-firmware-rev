// FUN_0c0ff7ce @ 0xc0ff7ce  (thumb)

void FUN_0c0ff7ce(undefined4 param_1,char *param_2,char *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*param_2 == '\b') {
    uVar1 = *(undefined4 *)(param_2 + 8);
  }
  else {
    uVar1 = 0xffffffff;
  }
  if (*param_3 == '\b') {
    uVar2 = *(undefined4 *)(param_3 + 8);
  }
  else {
    uVar2 = 0xffffffff;
  }
  FUN_0c0fe8d6(param_1,uVar1,uVar2);
  return;
}


