// FUN_0c0e2d5c @ 0xc0e2d5c  (FUN_0c3a2658)

undefined4 FUN_0c0e2d5c(undefined4 param_1,int param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_2 == param_4) {
    if (param_3 != (undefined4 *)0x0) {
      uVar1 = func_0x0c0e2b6c(*param_3,param_3[1],*(undefined2 *)(param_3 + 2),
                              *(undefined1 *)(param_3 + 6),*(undefined8 *)(param_3 + 4),
                              *(undefined1 *)(param_3 + 6));
      return uVar1;
    }
  }
  else {
    if (param_2 != 0x1f02) {
      return 0xffffffe7;
    }
    if (param_3 != (undefined4 *)0x0) {
      uVar1 = fN();
      return uVar1;
    }
  }
  return 0xffffffea;
}


