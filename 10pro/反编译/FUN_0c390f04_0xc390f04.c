// FUN_0c390f04 @ 0xc390f04  (thumb)

void FUN_0c390f04(void)

{
  short sVar1;
  int *unaff_r4;
  
  if (unaff_r4[0x1b] == 0) {
    FUN_0c5fd294(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x17);
    sVar1 = (short)unaff_r4[0x1c];
  }
  else {
    sVar1 = (short)unaff_r4[0x1c];
  }
  if (sVar1 == 0) {
    FUN_0c5fd294(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x18);
    FUN_0c38f484(*(int *)(*unaff_r4 + -0xc) + (int)unaff_r4);
    return;
  }
  FUN_0c38f484(*(int *)(*unaff_r4 + -0xc) + (int)unaff_r4);
  return;
}


