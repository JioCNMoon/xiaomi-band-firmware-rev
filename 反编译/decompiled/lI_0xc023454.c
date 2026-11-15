/* lI @ 0xc023454 */

/* WARNING: Removing unreachable block (ram,0x0c0233c8) */

undefined4 lI(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  undefined4 in_cr15;
  
  coprocessor_loadlong(0,in_cr15,param_4);
  *(uint *)(param_3 + 0x180) = *(uint *)(param_3 + 0x180) & 0xe1ffffff | unaff_r6 << 0x19;
  func_0x0c028d4a();
  uRam40000104 = unaff_r4 & 0xfffedfff | 0x2c000;
  uRam40000100 = unaff_r5 | 0x12000;
  uVar1 = func_0x0c023354();
  *puRam0c02347c = uVar1;
  return 0;
}

