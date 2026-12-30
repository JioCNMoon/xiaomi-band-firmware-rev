// FUN_0c79eade @ 0xc79eade  (thumb)

undefined4 FUN_0c79eade(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  
  *param_2 = 0;
  uVar1 = func_0x0c4c9268();
  uVar1 = FixedToFP(uVar1,0x20,0x20,8,0,0);
  *(undefined4 *)(param_2 + 4) = uVar1;
  return 0;
}


