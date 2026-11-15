// decode_and_draw @ 0xc0ac660  (thumb)

undefined4 decode_and_draw(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (param_3 == (undefined4 *)0x0)) {
    uVar1 = 0xffff9f00;
  }
  else {
    uVar1 = 0;
    *param_3 = param_2;
  }
  return uVar1;
}


