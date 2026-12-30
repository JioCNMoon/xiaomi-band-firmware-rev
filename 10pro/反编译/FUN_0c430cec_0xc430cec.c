// FUN_0c430cec @ 0xc430cec  (thumb)

undefined4 FUN_0c430cec(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int in_s15;
  
  if (param_4 < 0) {
    param_4 = param_4 + 3;
  }
  if (param_3 == (int)(((float)(longlong)in_s15 * 0.2422 + 8.318) - (float)(longlong)(param_4 >> 2))
     ) {
    uVar1 = 0x11;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


