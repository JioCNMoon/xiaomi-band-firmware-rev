// FUN_0c3f272c @ 0xc3f272c  (thumb)

void FUN_0c3f272c(void)

{
  uint in_r3;
  uint uVar1;
  uint uVar2;
  int unaff_r4;
  uint unaff_r5;
  uint in_r12;
  uint in_lr;
  int iStack00000000;
  int iStack00000004;
  
  uVar1 = in_r3 * 4 + unaff_r5;
  uVar2 = uVar1 * 8;
  iStack00000000 = uVar2 + in_lr;
  iStack00000004 =
       ((unaff_r4 + (in_r12 | in_r3 >> 0x1e) + (uint)CARRY4(in_r3 * 4,unaff_r5)) * 8 | uVar1 >> 0x1d
       ) + ((int)in_lr >> 0x1f) + (uint)CARRY4(uVar2,in_lr);
  FUN_0c12a8bc();
  return;
}


