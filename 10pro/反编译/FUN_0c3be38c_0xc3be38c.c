// FUN_0c3be38c @ 0xc3be38c  (thumb)

void FUN_0c3be38c(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (unaff_r5 != 2) goto LAB_0c3be314;
    FUN_0c360e74();
    iVar1 = *(int *)(unaff_r4 + 0x34);
  }
  else {
    FUN_0c360e74();
    FUN_0c360e74();
    iVar1 = *(int *)(unaff_r4 + 0x34);
  }
  if (iVar1 != 0) {
    return;
  }
LAB_0c3be314:
  FUN_0c360e74();
  state_off();
  *(undefined1 *)(unaff_r4 + 0xa0) = 0;
  *(undefined1 *)(unaff_r4 + 0xf4) = 0;
  if (*(int *)(unaff_r4 + 0xa8) == 0) {
    return;
  }
  FUN_0c12a8bc();
  FUN_0c31ad64(0x2cb616f8);
  *(undefined4 *)(unaff_r4 + 0xa8) = 0;
  FUN_0c130d20(6,0x2cb7afac,0x2cb7aefc);
  return;
}


