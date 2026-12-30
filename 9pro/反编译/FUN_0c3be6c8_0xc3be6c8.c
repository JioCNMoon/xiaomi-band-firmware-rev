// FUN_0c3be6c8 @ 0xc3be6c8  (thumb)

void FUN_0c3be6c8(int param_1,int param_2)

{
  int unaff_r4;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (param_2 != 2) {
      *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) | 1;
      if (*(int *)(param_1 + 0x30) != 0) {
        FUN_0c1d8698();
        *(undefined4 *)(unaff_r4 + 0x30) = 0;
      }
      goto LAB_0c3be6e6;
    }
  }
  else if (*(int *)(param_1 + 0x30) != 0) {
    FUN_0c1d8698();
    *(undefined4 *)(unaff_r4 + 0x30) = 0;
  }
  *(byte *)(unaff_r4 + 0x34) = *(byte *)(unaff_r4 + 0x34) & 0xfe;
LAB_0c3be6e6:
  FUN_0c1bb38a();
  return;
}


