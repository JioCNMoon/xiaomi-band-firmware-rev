// FUN_0c340588 @ 0xc340588  (thumb)

void FUN_0c340588(void)

{
  int in_r3;
  code *pcVar1;
  int unaff_r6;
  
  if (((in_r3 != 0) && (pcVar1 = *(code **)(in_r3 + 4), pcVar1 != (code *)0x0)) ||
     ((*(int *)(unaff_r6 + 0x34) != 0 &&
      (pcVar1 = *(code **)(*(int *)(unaff_r6 + 0x34) + 4), pcVar1 != (code *)0x0)))) {
    (*pcVar1)();
  }
  FUN_0c03cc28(0x200d54c4);
  FUN_0c070790();
  return;
}


