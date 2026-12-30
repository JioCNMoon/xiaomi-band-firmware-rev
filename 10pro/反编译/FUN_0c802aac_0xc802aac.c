// FUN_0c802aac @ 0xc802aac  (thumb)

void FUN_0c802aac(void)

{
  int *piVar1;
  int in_r3;
  int unaff_r4;
  int *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  
  FUN_0c124180();
  FUN_0c688864(*(undefined4 *)(in_r3 + -4),*(uint *)(in_r3 + -0xc) & 0xfffffffe);
  *(undefined4 *)(unaff_r4 + 4) = unaff_r8;
  FUN_0c85475c(1,0x2cc9a85c,0x2cc9a84c,0x31);
  (**(code **)(*unaff_r6 + 0x28))();
  if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
  }
  FUN_0c7d58c8();
  piVar1 = *(int **)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  return;
}


