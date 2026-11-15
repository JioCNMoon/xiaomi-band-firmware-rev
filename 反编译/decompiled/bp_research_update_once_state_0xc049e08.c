/* bp_research_update_once_state @ 0xc049e08 */

/* WARNING: Possible PIC construction at 0x0c049e3e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c049e42) */

uint bp_research_update_once_state(uint param_1,uint param_2)

{
  uint uVar1;
  ushort *unaff_r4;
  undefined8 unaff_d15;
  undefined8 in_d19;
  undefined4 in_stack_00000004;
  
  if (param_1 == 0) {
    param_2 = param_2 ^ 0x2c000000;
  }
  else {
    if (param_1 != 1) {
      func_0x0c026d24(0x12,uRam0c049e54,uRam0c049e50);
      func_0x0c04cf28(uRam0c049e50,0xbb,uRam0c049e58);
      param_2 = param_1;
      goto code_r0x0c0271a0;
    }
    param_2 = param_2 ^ 0x34000000;
  }
  if (0xffffff < param_2) {
    return param_1;
  }
code_r0x0c0271a0:
  uVar1 = 0;
  VectorSub(unaff_d15,in_d19,2);
  if ((int)(param_2 << 0x1d) < 0) {
    func_0x0c023f30(0x312d,(int)&stack0x00000004 + 2);
    in_stack_00000004._2_2_ = in_stack_00000004._2_2_ | 8;
    uVar1 = func_0x0c023fe0(0x312d);
  }
  if ((int)((uint)*unaff_r4 << 0x1c) < 0) {
    func_0x0c023f30(0x3135,(int)&stack0x00000004 + 2);
    in_stack_00000004._2_2_ = in_stack_00000004._2_2_ | 8;
    uVar1 = func_0x0c023fe0(0x3135);
  }
  return uVar1;
}

