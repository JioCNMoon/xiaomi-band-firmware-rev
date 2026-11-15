/* dnd_rule_set_condition @ 0xc4282fc */

void dnd_rule_set_condition(void)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 in_s3;
  undefined4 in_s7;
  
  uVar1 = VectorGetElement(in_s3,1,4,0);
  VectorMultiplyAddLongScalar(in_s7,uVar1,0);
  func_0x0c4c94e4(*(undefined4 *)(unaff_r4 + 0x40));
  return;
}

