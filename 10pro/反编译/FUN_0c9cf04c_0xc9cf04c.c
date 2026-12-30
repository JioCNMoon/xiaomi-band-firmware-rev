// FUN_0c9cf04c @ 0xc9cf04c  (thumb)

undefined4 FUN_0c9cf04c(void)

{
  int iVar1;
  int unaff_r7;
  char in_CY;
  
  if (in_CY == '\0') {
    iVar1 = *(int *)(unaff_r7 + 0x7c);
  }
  else {
    iVar1 = *(int *)(unaff_r7 + 0x24) + -1;
  }
  (**(code **)(unaff_r7 + 0x2c))
            (0,*(undefined4 *)(unaff_r7 + 0x28),iVar1,*(undefined4 *)(unaff_r7 + 0x24));
  return *(undefined4 *)(unaff_r7 + 0x7c);
}


