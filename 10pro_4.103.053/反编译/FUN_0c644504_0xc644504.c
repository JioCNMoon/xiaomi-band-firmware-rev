// FUN_0c644504 @ 0xc644504  (thumb)

void FUN_0c644504(int param_1)

{
  undefined1 auStack_4b0 [4];
  undefined4 uStack_4ac;
  undefined1 uStack_4a8;
  
  if (((param_1 != 0) && (*(char *)(param_1 + 8) == '1')) && (*(int *)(param_1 + 0xc) == 0)) {
    if (cRam20106894 == '\0') {
      func_0x0c596e18(auStack_4b0,0,0x4a0);
      uStack_4ac = *(undefined4 *)(param_1 + 4);
      uStack_4a8 = 6;
      FUN_0c8f8d24(auStack_4b0);
      return;
    }
    uRam20106898 = *(undefined4 *)(param_1 + 4);
  }
  return;
}


