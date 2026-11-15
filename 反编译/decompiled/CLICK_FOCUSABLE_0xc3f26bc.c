/* CLICK_FOCUSABLE @ 0xc3f26bc */

void CLICK_FOCUSABLE(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int unaff_r4;
  uint unaff_r5;
  uint uVar2;
  uint in_lr;
  
  uVar2 = param_3 * 4 + param_4;
  uVar1 = uVar2 * 8;
  func_0x0c12ba00(param_1,uRam0c3f26f4,uVar1 + unaff_r5,
                  ((unaff_r4 + (in_lr | param_3 >> 0x1e) + (uint)CARRY4(param_3 * 4,param_4)) * 8 |
                  uVar2 >> 0x1d) + ((int)unaff_r5 >> 0x1f) + (uint)CARRY4(uVar1,unaff_r5));
  return;
}

