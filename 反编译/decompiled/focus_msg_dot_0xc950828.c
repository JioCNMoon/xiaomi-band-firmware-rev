/* focus_msg_dot @ 0xc950828 */

void focus_msg_dot(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined2 unaff_r5;
  undefined8 in_d4;
  undefined8 in_d21;
  undefined8 in_d31;
  
  VectorComplexMultiplyAccumulate(in_d31,in_d21,in_d4,0,4);
  *(undefined2 *)(param_2 + param_4) = unaff_r5;
  return;
}

