// FUN_0c4dfd90 @ 0xc4dfd90  (thumb)

void FUN_0c4dfd90(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c4df85c();
  CURLOPT_PROXY(param_1,uVar1,param_3);
  if (param_1 == 0x14) {
    uVar1 = FUN_0c125c38(0x2cbb3864);
    *(undefined4 *)(param_3 + 0x18) = uVar1;
    uVar1 = FUN_0c125c38(0x2cbb3f88);
    *(undefined4 *)(param_3 + 0x20) = uVar1;
    return;
  }
  if (param_1 != 0x15) {
    if (param_1 == 9) {
      uVar1 = FUN_0c125c38(0x2cbb3b84);
      *(undefined4 *)(param_3 + 0x18) = uVar1;
    }
    return;
  }
  uVar1 = FUN_0c125c38(0x2cbba41c);
  *(undefined4 *)(param_3 + 0x18) = uVar1;
  uVar1 = FUN_0c125c38(0x2cbb3874);
  *(undefined4 *)(param_3 + 0x20) = uVar1;
  return;
}


