// FUN_0c6458d8 @ 0xc6458d8  (thumb)

undefined4 FUN_0c6458d8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_0c130d20(6,0x2cc12690,0x2cb9da58,0x2cd49f38,param_2);
  if (iRam20126374 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = DRAW_POST(iRam20126374,0x2012636c,0x18,param_1,param_2);
  }
  return uVar1;
}


