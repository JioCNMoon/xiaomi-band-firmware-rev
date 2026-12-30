// FUN_0c03e138 @ 0xc03e138  (thumb)

undefined4 FUN_0c03e138(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  int extraout_r1;
  
  if ((param_1 == 0) || (param_4 = *(int *)(param_1 + 0x1c), param_4 == 0)) {
    param_3 = (undefined4 *)0x0;
    FUN_0c064b8a(0x2c5d91ab,0x15e);
    param_2 = extraout_r1;
  }
  if ((param_2 == 0x501) && (param_3 != (undefined4 *)0x0)) {
    uVar1 = 0;
    *param_3 = *(undefined4 *)(param_4 + 8);
  }
  else {
    uVar1 = 0xffffffe7;
  }
  return uVar1;
}


