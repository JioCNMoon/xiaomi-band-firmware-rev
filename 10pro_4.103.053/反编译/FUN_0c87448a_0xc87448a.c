// FUN_0c87448a @ 0xc87448a  (thumb)

void FUN_0c87448a(int param_1,undefined1 param_2,int param_3)

{
  ushort in_r12;
  
  do {
    in_r12 = in_r12 + 1;
    *(undefined1 *)(*(int *)(param_1 + 0x6c) + param_3 + 3) = param_2;
    param_3 = param_3 + 0xc;
  } while (in_r12 < *(ushort *)(param_1 + 0x68));
  (*(code *)0x1c02b969)();
  return;
}


