// FUN_0c311734 @ 0xc311734  (thumb)

void FUN_0c311734(void)

{
  int *unaff_r5;
  int unaff_r7;
  
  if (*(code **)(*unaff_r5 + 8) == (code *)&UNK_0c3c9229) {
    if ((int *)unaff_r5[3] != (int *)0x0) {
      (**(code **)(*(int *)unaff_r5[3] + 4))();
    }
  }
  else {
    (**(code **)(*unaff_r5 + 8))();
  }
  FUN_0c15ca60();
  FUN_0c150fa0(unaff_r7 + 0x30);
  return;
}


