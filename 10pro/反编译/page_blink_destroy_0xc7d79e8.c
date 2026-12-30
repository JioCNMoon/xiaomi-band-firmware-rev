// page_blink_destroy @ 0xc7d79e8  (thumb)

undefined4
page_blink_destroy(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                  undefined4 param_5)

{
  int iVar1;
  undefined4 auStack_14 [2];
  
  auStack_14[0] = param_5;
  if ((param_4 != 3) && (iVar1 = FUN_0c1c69b0(param_1,auStack_14), iVar1 == 0)) {
    return auStack_14[0];
  }
  return param_5;
}


