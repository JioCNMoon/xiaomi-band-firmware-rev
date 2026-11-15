/* scanning @ 0xc4b0c76 */

/* WARNING: Removing unreachable block (ram,0x0c4b0b8c) */
/* WARNING: Removing unreachable block (ram,0x0c4b0bfa) */
/* WARNING: Removing unreachable block (ram,0x0c4b0c02) */

void scanning(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 in_cr10;
  undefined4 in_cr12;
  undefined8 in_d24;
  undefined8 in_d26;
  
  coprocessor_moveto(0xc,7,5,param_3,in_cr12,in_cr10);
  vectorFusedMultiplyAccumulate(in_d24,in_d26,2);
  if (!SBORROW4(unaff_r4,0xd2)) {
    func_0x0c130d74(3,uRam0c4b0c8c,uRam0c4b0c88,uRam0c4b0c84);
    return;
  }
  *(int *)param_3 = param_3;
  *(undefined4 *)(param_3 + 4) = unaff_r5;
  *(undefined4 *)(param_3 + 8) = unaff_r6;
  coprocessor_movefromRt(0xc,6,5,in_cr12,in_cr10);
  func_0x0c130d74(4,uRam0c4b0cbc,uRam0c4b0cb8,uRam0c4b0cb4,param_4);
  *puRam0c4b0cc0 = param_2;
  func_0x0c4b0a10(param_2);
  return;
}

