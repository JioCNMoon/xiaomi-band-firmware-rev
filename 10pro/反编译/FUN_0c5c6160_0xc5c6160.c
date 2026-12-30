// FUN_0c5c6160 @ 0xc5c6160  (thumb)

void FUN_0c5c6160(void)

{
  undefined4 uVar1;
  code *in_r3;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  
  uVar1 = (*in_r3)();
  FUN_0c130d20(6,0x2cbf15ac,*(undefined4 *)(unaff_r7 + 4),uVar1);
  if (unaff_r5 != *(int **)(unaff_r4 + 0x28)) {
    (**(code **)(**(int **)(unaff_r4 + 0x28) + 0xc))();
    *(int **)(unaff_r4 + 0x28) = unaff_r5;
    if (*(code **)(*unaff_r5 + 8) != (code *)&UNK_0c685a09) {
      (**(code **)(*unaff_r5 + 8))();
      return;
    }
  }
  return;
}


