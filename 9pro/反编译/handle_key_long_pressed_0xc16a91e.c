// handle_key_long_pressed @ 0xc16a91e  (thumb)

int handle_key_long_pressed(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (int)*(char *)((int)param_1 + 0x23);
  if (iVar1 != 0) {
    iVar1 = FUN_0c14e462(*param_1,param_1 + 9,4,param_1 + 0xb,param_1[10] + 1);
    if (iVar1 == 0) {
      iVar1 = param_1[10];
      param_1[10] = iVar1 + 1;
      *(undefined4 *)(param_1[9] + iVar1 * 4) = param_2;
      iVar1 = 0;
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}


