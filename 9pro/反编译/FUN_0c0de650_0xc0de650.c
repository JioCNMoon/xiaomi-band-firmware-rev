// FUN_0c0de650 @ 0xc0de650  (thumb)

void FUN_0c0de650(void)

{
  undefined4 *puVar1;
  int unaff_r5;
  int unaff_r8;
  
  FUN_0c066740();
  if (*(int *)(unaff_r5 + 0x28) == 0) {
    FUN_0c0de54a();
  }
  *(undefined4 *)(unaff_r5 + 0x24) = 0;
  if (*(int *)(unaff_r5 + 0x1c) != 0) {
    puVar1 = (undefined4 *)(unaff_r8 + -4);
    do {
      puVar1 = puVar1 + 1;
      FUN_0c066740(*puVar1,0x1000);
    } while ((undefined4 *)(unaff_r8 + 0x7c) != puVar1);
    *(undefined4 *)(unaff_r5 + 0x1c) = 0;
  }
  return;
}


