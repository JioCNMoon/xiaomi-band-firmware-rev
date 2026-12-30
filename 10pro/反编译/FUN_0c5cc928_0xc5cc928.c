// FUN_0c5cc928 @ 0xc5cc928  (thumb)

void FUN_0c5cc928(void)

{
  int *piVar1;
  undefined1 unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  
  piVar1 = piRam20121f08;
  uRam200dd050 = unaff_r5;
  *(undefined1 *)(unaff_r7 + 4) = unaff_r6;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))(piVar1,unaff_r7 + 4);
  }
  return;
}


