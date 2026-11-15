/* set_wm_def_remind @ 0xc609e7e */

int set_wm_def_remind(int param_1,undefined4 param_2,int *param_3)

{
  int unaff_r4;
  undefined1 in_q8 [16];
  undefined1 in_q9 [16];
  undefined1 in_q11 [16];
  
  VectorComplexMultiplyAccumulate(in_q11,in_q8,in_q9,0x5a,4);
  *param_3 = param_1;
  *(byte *)(param_3 + 2) = *(byte *)(param_1 + 4) | 0x40;
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 0x10;
  if (0 < *(int *)(*(int *)(unaff_r4 + 0x10) + 0xc)) {
    func_0x0c616638();
  }
  return param_1 + 0x10;
}

