// FUN_0c3f8ec0 @ 0xc3f8ec0  (thumb)

uint FUN_0c3f8ec0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  uint unaff_r5;
  byte unaff_r6;
  undefined1 unaff_r8;
  uint in_r12;
  uint uStack00000000;
  
  uStack00000000 = (uint)unaff_r6;
  bVar1 = func_0x0c4c9300(param_1,0,param_3,unaff_r8);
  return (uint)bVar1 | (unaff_r5 & 0xff) << 0x10 | (in_r12 & 0xff) << 8;
}


