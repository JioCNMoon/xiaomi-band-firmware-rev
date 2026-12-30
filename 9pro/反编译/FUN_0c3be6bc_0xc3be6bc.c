// FUN_0c3be6bc @ 0xc3be6bc  (thumb)

void FUN_0c3be6bc(int param_1,int param_2)

{
  *(char *)(param_1 + 0x2a) = (char)param_2;
  if (param_2 == 1) {
    if (*(int *)(param_1 + 0x30) != 0) {
      FUN_0c1d8698();
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
  }
  else if (param_2 != 2) {
    *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) | 1;
    if (*(int *)(param_1 + 0x30) != 0) {
      FUN_0c1d8698();
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    goto LAB_0c3be6e6;
  }
  *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) & 0xfe;
LAB_0c3be6e6:
  FUN_0c1bb38a(param_1);
  return;
}


