// get_img_size @ 0xc7d79e8  (FUN_0c3a2658)

undefined4
get_img_size(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            )

{
  int iVar1;
  undefined4 auStack_14 [2];
  
  auStack_14[0] = param_5;
  if ((param_4 != 3) && (iVar1 = func_0x0c1c69b0(param_1,auStack_14), iVar1 == 0)) {
    return auStack_14[0];
  }
  return param_5;
}


