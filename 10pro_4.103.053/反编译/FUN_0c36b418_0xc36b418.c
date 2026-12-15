// FUN_0c36b418 @ 0xc36b418  (thumb)

undefined4 FUN_0c36b418(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  
  uVar1 = FUN_0ca4803c(*param_3);
  if ((uVar1 < 8) && ((int)((0xd9U >> (uVar1 & 0xff)) << 0x1f) < 0)) {
    FUN_0c54c84c(0x2cc00d4c,uVar1);
    FUN_0c54c84c(0x2cc00e50,1);
    FUN_0c54c278();
    return 0;
  }
  return 0xffffffff;
}


