// FUN_0c19f080 @ 0xc19f080  (thumb)

undefined4 FUN_0c19f080(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (*(char *)(*(int *)(param_1 + 0xc) + -8) != 'F') {
    return 1;
  }
  uVar1 = FUN_0c1a8478(param_1,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + -0x10) + 0xc),
                       param_2,param_3,param_4);
  return uVar1;
}


