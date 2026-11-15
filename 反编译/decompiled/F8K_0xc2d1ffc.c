/* F8K @ 0xc2d1ffc */

void F8K(void)

{
  int in_r3;
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  bool bVar2;
  
  (**(code **)(in_r3 + 0x10))();
  if (unaff_r4[3] != 0) {
    iVar1 = unaff_r4[2];
    bVar2 = iVar1 == unaff_r5 + -8;
    if (bVar2) {
      iVar1 = *(int *)(unaff_r5 + -8);
    }
    if (bVar2) {
      unaff_r4[2] = iVar1;
    }
    if (*(undefined4 **)(unaff_r5 + -4) != (undefined4 *)0x0) {
      **(undefined4 **)(unaff_r5 + -4) = *(undefined4 *)(unaff_r5 + -8);
    }
    if (*(int *)(unaff_r5 + -8) != 0) {
      *(undefined4 *)(*(int *)(unaff_r5 + -8) + 4) = *(undefined4 *)(unaff_r5 + -4);
    }
    unaff_r4[3] = unaff_r4[3] + -1;
    (**(code **)(unaff_r4[1] + 8))();
  }
  if ((*unaff_r4 != 0) && (unaff_r4[6] != 0)) {
    (**(code **)(*unaff_r4 + 0x18))();
  }
  return;
}

