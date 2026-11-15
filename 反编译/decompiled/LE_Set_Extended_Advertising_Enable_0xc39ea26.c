/* LE_Set_Extended_Advertising_Enable @ 0xc39ea26 */

void LE_Set_Extended_Advertising_Enable(int param_1)

{
  int *unaff_r4;
  undefined1 in_stack_00000000;
  int in_stack_00000008;
  int in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  undefined1 in_stack_000000c0;
  
  *unaff_r4 = *unaff_r4 + 1;
  func_0x0c4c89d4(&stack0x00000000,0,200);
  in_stack_00000000 = 8;
  in_stack_000000c0 = 0x18;
  in_stack_00000008 = *unaff_r4;
  in_stack_0000000c = unaff_r4[1];
  in_stack_00000010 = unaff_r4[2];
  in_stack_00000014 = unaff_r4[3];
  func_0x0c2297f4(*(undefined4 *)(param_1 + 0x20),&stack0x00000000,*(undefined2 *)(iRam0c39ea68 + 4)
                 );
  return;
}

