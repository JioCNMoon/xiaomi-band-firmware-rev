// FUN_0c1f11fa @ 0xc1f11fa  (thumb)

undefined8 FUN_0c1f11fa(void)

{
  int *piVar1;
  int iVar2;
  undefined4 in_r3;
  int unaff_r7;
  int unaff_r10;
  undefined8 uVar3;
  
  FUN_0c67ddb8(in_r3);
  uVar3 = FUN_0c1df45c();
  if ((int)uVar3 < 0) {
    if (0xfffffff4 < *(uint *)(unaff_r7 + 8)) {
      piVar1 = *(int **)(unaff_r7 + 4);
      iVar2 = *piVar1;
      *piVar1 = iVar2 + -1;
      if (iVar2 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r10 + 0x10),(int)((ulonglong)uVar3 >> 0x20),piVar1,
                     *(undefined4 *)(unaff_r7 + 8));
      }
    }
    *(undefined4 *)(unaff_r7 + 4) = 0;
    *(undefined4 *)(unaff_r7 + 8) = 6;
  }
  return *(undefined8 *)(unaff_r7 + 4);
}


