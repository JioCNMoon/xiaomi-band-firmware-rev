/* gui_set_design_resolution @ 0xc001a5c */

void gui_set_design_resolution(uint param_1,uint param_2,int param_3)

{
  *(uint *)(param_1 * 2) = param_1;
  func_0x0c002284(param_1 & param_2,**(undefined4 **)(param_3 + 4),
                  (*(undefined4 **)(param_3 + 4))[1]);
  *(uint *)(iRam0c001a88 + 0x1c) = *(uint *)(iRam0c001a88 + 0x1c) & 0xfffbffff;
                    /* WARNING: Could not recover jumptable at 0x0c00227c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0c002280)();
  return;
}

