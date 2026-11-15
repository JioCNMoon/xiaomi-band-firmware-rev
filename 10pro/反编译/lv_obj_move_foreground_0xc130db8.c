// lv_obj_move_foreground @ 0xc130db8  (FUN_0c3a2658)

uint * lv_obj_move_foreground
                 (uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_38 [32];
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (param_1 != (uint *)0x0) {
    *param_1 = *param_1 & 0xfffffa14;
    param_1[1] = param_1[1] & 0xfffffffe;
    param_1[2] = param_1[2] & 0xfffffecf | 0x30;
    param_1[3] = param_1[3] & 0xffff7fb4;
    return param_1;
  }
  uVar3 = 0xc130df7;
  uStack_10 = param_4;
  uVar1 = func_0x0c124180(0x2cb2a3e4,0x32,0);
  puStack_18 = &uStack_10;
  uStack_14 = uVar3;
  uVar2 = func_0x0c130e34(uVar1,auStack_38);
  return (uint *)(~uVar2 >> 0x1f);
}


