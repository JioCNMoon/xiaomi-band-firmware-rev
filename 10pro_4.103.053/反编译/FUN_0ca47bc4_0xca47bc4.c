// FUN_0ca47bc4 @ 0xca47bc4  (thumb)

undefined4 FUN_0ca47bc4(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_38 [36];
  
  FUN_0ca4ddf0(auStack_38,param_1);
  FUN_0ca47e70(param_1);
  uVar1 = FUN_0ca4bfd4(auStack_38,param_2,param_3);
  FUN_0ca47e80(param_1);
  if ((*(byte *)(param_1 + 0x7e) & 2) != 0) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


