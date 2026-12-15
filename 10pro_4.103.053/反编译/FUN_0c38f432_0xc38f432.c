// FUN_0c38f432 @ 0xc38f432  (thumb)

undefined4 FUN_0c38f432(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  
  *param_2 = 0;
  uVar1 = func_0x0c595fe0();
  uVar1 = FixedToFP(uVar1,0x20,0x20,8,0,0);
  *(undefined4 *)(param_2 + 4) = uVar1;
  return 0;
}


