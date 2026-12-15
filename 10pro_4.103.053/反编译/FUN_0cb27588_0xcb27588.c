// FUN_0cb27588 @ 0xcb27588  (thumb)

undefined4 FUN_0cb27588(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  
  iStack_18 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  FUN_0cb26f7e(param_1,&iStack_18,8);
  uVar1 = FUN_0cb270fa(param_1,&iStack_18);
  *(uint *)(param_1 + 0x78) =
       uStack_14 << 0x18 | (uStack_14 >> 8 & 0xff) << 0x10 | (uStack_14 >> 0x10 & 0xff) << 8 |
       uStack_14 >> 0x18;
  FUN_0cb2692c(param_1);
  FUN_0cb26940(param_1,&uStack_14);
  FUN_0cb274d4(param_1,*(undefined4 *)(param_1 + 0x78));
  FUN_0cb27508(param_1,uVar1);
  return uVar1;
}


