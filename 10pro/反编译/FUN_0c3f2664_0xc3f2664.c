// FUN_0c3f2664 @ 0xc3f2664  (thumb)

void FUN_0c3f2664(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int unaff_r4;
  uint unaff_r5;
  uint uVar2;
  int in_lr;
  
  uVar2 = param_3 * 4 + param_4;
  uVar1 = uVar2 * 8;
  FUN_0c12b9ac(param_1,0x2cb7f4ac,uVar1 + unaff_r5,
               ((unaff_r4 + (in_lr << 2 | param_3 >> 0x1e) + (uint)CARRY4(param_3 * 4,param_4)) * 8
               | uVar2 >> 0x1d) + ((int)unaff_r5 >> 0x1f) + (uint)CARRY4(uVar1,unaff_r5));
  return;
}


