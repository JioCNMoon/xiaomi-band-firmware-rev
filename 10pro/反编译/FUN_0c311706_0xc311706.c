// FUN_0c311706 @ 0xc311706  (thumb)

void FUN_0c311706(void)

{
  undefined1 unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r6 + 5) = unaff_r4;
  if (*(code **)(*unaff_r5 + 8) == (code *)&UNK_0c3c9229) {
    if ((int *)unaff_r5[3] != (int *)0x0) {
      (**(code **)(*(int *)unaff_r5[3] + 4))();
    }
  }
  else {
    (**(code **)(*unaff_r5 + 8))();
  }
  FUN_0c15ca60();
  FUN_0c150fa0(unaff_r7 + 8);
  return;
}


