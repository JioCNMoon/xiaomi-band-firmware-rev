// FUN_0cb30650 @ 0xcb30650  (thumb)

void FUN_0cb30650(code *param_1)

{
  int iVar1;
  int in_stack_00000000;
  int *in_stack_0000000c;
  undefined4 in_stack_00000010;
  
  FUN_0cb350b4(in_stack_00000010);
  if (param_1 != (code *)0x0) {
    if (in_stack_00000000 == 1000) {
      if ((in_stack_0000000c == (int *)0x0) || (*in_stack_0000000c == 0)) {
        (*param_1)(4,0);
      }
      else {
        iVar1 = FUN_0cb30608(0,in_stack_0000000c[1]);
        if ((iVar1 == 0) || (*(int *)(iVar1 + 0xc) == 0)) {
          (*param_1)(4,0);
        }
        else {
          (*param_1)(0);
        }
        FUN_0cb3061c(iVar1,0);
      }
    }
    else if ((in_stack_00000000 == 0x2711) || (in_stack_00000000 == -0x3e9)) {
      (*param_1)(3,0);
    }
    else {
      (*param_1)(4,0);
    }
  }
  return;
}


