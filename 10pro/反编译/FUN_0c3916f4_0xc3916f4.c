// FUN_0c3916f4 @ 0xc3916f4  (thumb)

void FUN_0c3916f4(void)

{
  short sVar1;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  FUN_0c5fd294(*(int *)(in_r3 + unaff_r4 + 0xc0) + 1);
  if (*(int *)(unaff_r4 + 0x6c) == 0) {
    FUN_0c5fd294(*(int *)(*(int *)(*(int *)(unaff_r5 + unaff_r6) + -0xc) + unaff_r4 + 0xc0) + 1,0x17
                );
    sVar1 = *(short *)(unaff_r4 + 0x70);
  }
  else {
    sVar1 = *(short *)(unaff_r4 + 0x70);
  }
  if (sVar1 == 0) {
    FUN_0c5fd294(*(int *)(*(int *)(*(int *)(unaff_r5 + unaff_r6) + -0xc) + unaff_r4 + 0xc0) + 1,0x18
                );
    FUN_0c38f484(*(int *)(*(int *)(unaff_r5 + unaff_r6) + -0xc) + unaff_r4);
    return;
  }
  FUN_0c38f484(*(int *)(*(int *)(unaff_r5 + unaff_r6) + -0xc) + unaff_r4);
  return;
}


