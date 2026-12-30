// FUN_0c3b2f00 @ 0xc3b2f00  (thumb)

void FUN_0c3b2f00(void)

{
  undefined1 uVar1;
  int *piVar2;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  uVar1 = (**(code **)(*unaff_r4 + 0x10))();
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0x400;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  *(int *)(unaff_r7 + 0x18) = unaff_r7 + 4;
  *(undefined1 *)(unaff_r7 + 0xc) = uVar1;
  (**(code **)(unaff_r5 + 0x18))(unaff_r4[1],unaff_r7 + 0x10);
  piVar2 = (int *)(**(code **)(*(int *)unaff_r4[1] + 0x30))();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0xc4))(piVar2,0x84,unaff_r4[1]);
  }
  return;
}


