// FUN_0c6f3e40 @ 0xc6f3e40  (thumb)

void FUN_0c6f3e40(void)

{
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  int in_stack_00000000;
  int in_stack_00000004;
  undefined4 in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  
  while (!(bool)in_ZR && in_NG == in_OV) {
    *(undefined1 *)
     (((in_stack_00000010 + in_stack_00000000) - in_stack_00000014) + in_stack_00000004) =
         in_stack_0000000c._3_1_;
    in_stack_00000014 = in_stack_00000014 + -1;
    in_NG = in_stack_00000014 < 0;
    in_OV = '\0';
    in_ZR = in_stack_00000014 == 0;
  }
  return;
}


