// FUN_0c14ebf4 @ 0xc14ebf4  (thumb)

void FUN_0c14ebf4(undefined4 param_1,undefined2 param_2)

{
  bool in_ZR;
  bool in_CY;
  undefined4 in_stack_00000004;
  
  if (in_CY && !in_ZR) {
    in_stack_00000004._2_2_ = param_2;
    FUN_0c14e8ba(param_1,(int)&stack0x00000004 + 2,1);
  }
  else {
    in_stack_00000004._2_2_ = CONCAT11(in_stack_00000004._3_1_,(char)param_2);
    FUN_0c14ebb4(param_1,(int)&stack0x00000004 + 2,1);
  }
  return;
}


