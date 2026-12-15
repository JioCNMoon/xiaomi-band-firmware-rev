// FUN_0c23035c @ 0xc23035c  (thumb)

void FUN_0c23035c(void)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  undefined4 *puVar2;
  int unaff_r10;
  
  iVar1 = *(int *)(unaff_r7 + 4);
  puVar2 = (undefined4 *)(unaff_r9 + -4);
  do {
    unaff_r8 = unaff_r8 + 1;
    puVar2 = puVar2 + 1;
    *puVar2 = *(undefined4 *)(unaff_r6 + *unaff_r8 * 4);
  } while ((int *)(iVar1 + -4 + unaff_r10) != unaff_r8);
  (**(code **)(*(int *)(unaff_r5 + 0x10) + 4))(*(int *)(unaff_r5 + 0x10) + 0x10);
  (**(code **)(*(int *)(unaff_r5 + 0x10) + 4))(*(int *)(unaff_r5 + 0x10) + 0x10);
  *unaff_r4 = *unaff_r4 + 1;
  return;
}


