/* Handle @ 0xc4ed0cc */

void Handle(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_r4;
  undefined2 in_r12;
  undefined1 in_lr;
  
  *(undefined2 *)(param_1 + 0x26) = unaff_r4;
  *(undefined1 *)(param_1 + 0x14) = in_lr;
  *(undefined2 *)(param_1 + 0x16) = in_r12;
  *(undefined2 *)(param_1 + 0x1a) = param_2;
  *(undefined2 *)(param_1 + 0x1e) = param_3;
  *(undefined2 *)(param_1 + 0x22) = param_4;
  return;
}

