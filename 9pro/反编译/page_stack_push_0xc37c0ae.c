// page_stack_push @ 0xc37c0ae  (thumb)

void page_stack_push(int param_1,int *param_2)

{
  if ((int)((uint)*(byte *)(param_1 + 0x240) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0x248);
  }
  else {
    param_1 = param_1 + 0x241;
  }
  *param_2 = param_1;
  return;
}


