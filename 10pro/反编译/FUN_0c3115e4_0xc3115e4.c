// FUN_0c3115e4 @ 0xc3115e4  (thumb)

void FUN_0c3115e4(void)

{
  int *unaff_r5;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR != '\0') {
    if (*(code **)(*unaff_r5 + 8) == (code *)&UNK_0c3c9229) {
      if ((int *)unaff_r5[3] != (int *)0x0) {
        (**(code **)(*(int *)unaff_r5[3] + 4))();
      }
    }
    else {
      (**(code **)(*unaff_r5 + 8))();
    }
    FUN_0c15ca60();
  }
  FUN_0c150fa0(unaff_r7 + 8);
  return;
}


