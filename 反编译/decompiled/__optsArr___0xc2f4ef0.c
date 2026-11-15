/* __optsArr__ @ 0xc2f4ef0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __optsArr__(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  undefined1 unaff_r6;
  int in_r12;
  uint *in_lr;
  
  *in_lr = param_2 >> 0x18;
  in_lr[1] = param_2;
  in_lr[2] = param_3;
  in_lr[3] = param_4;
  uVar1 = _DAT_0c2f4f0c;
  *(undefined1 *)(in_r12 + 0x18) = unaff_r6;
  func_0x0c2f2a54(uVar1);
  return;
}

