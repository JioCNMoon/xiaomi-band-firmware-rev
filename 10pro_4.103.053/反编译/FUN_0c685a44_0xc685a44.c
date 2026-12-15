// FUN_0c685a44 @ 0xc685a44  (thumb)

void FUN_0c685a44(int param_1)

{
  char cVar1;
  
  if (*(char *)(param_1 + 0x1a8) == '\0') {
    FUN_0c685060();
    *(undefined1 *)(param_1 + 0x1a8) = 1;
    cVar1 = *(char *)(param_1 + 0x1a9);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x1a9);
  }
  if (cVar1 == '\0') {
    FUN_0c6850e8();
    *(undefined1 *)(param_1 + 0x1a9) = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0c685a60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x50) + 0x2c))();
  return;
}


