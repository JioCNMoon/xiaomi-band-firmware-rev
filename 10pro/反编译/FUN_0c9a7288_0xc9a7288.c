// FUN_0c9a7288 @ 0xc9a7288  (thumb)

void FUN_0c9a7288(int param_1,int param_2)

{
  *(char *)(param_1 + 0x3c) = (char)param_2;
  if (param_2 == 1) {
    if (*(int *)(param_1 + 0x44) != 0) {
      func_0x0ca00990();
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
  }
  else if (param_2 != 2) {
    if (param_2 == 0) {
      *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 1;
      if (*(int *)(param_1 + 0x44) != 0) {
        func_0x0ca00990();
        *(undefined4 *)(param_1 + 0x44) = 0;
        func_0x0ca01028(param_1);
        return;
      }
    }
    goto LAB_0c9a72d4;
  }
  *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) & 0xfe;
LAB_0c9a72d4:
  func_0x0ca01028(param_1);
  return;
}


