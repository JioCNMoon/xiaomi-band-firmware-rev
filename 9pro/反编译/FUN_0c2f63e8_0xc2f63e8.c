// FUN_0c2f63e8 @ 0xc2f63e8  (thumb)

undefined4 FUN_0c2f63e8(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (((*(char *)(param_1 + 0x18) == '\0') || (*(char *)(param_1 + 0x18) == '\x05')) &&
     (*(int *)(param_1 + 0x24) == *param_2)) {
    if (param_2[1] != 0) {
      func_0x0c4349f0(param_2[1],param_1 + 0x1e,6);
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


