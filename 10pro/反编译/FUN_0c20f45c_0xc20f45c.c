// FUN_0c20f45c @ 0xc20f45c  (thumb)

undefined8 FUN_0c20f45c(void)

{
  int in_r3;
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  do {
    while (iVar1 = in_r3, *(char *)(unaff_r4 + 0x4f) != '\0') {
      in_r3 = *(int *)(iVar1 + 4);
      unaff_r4 = iVar1;
      if (iVar1 == unaff_r5) {
        return 0x600000000;
      }
    }
    FUN_0c1ba660();
    in_r3 = *(int *)(iVar1 + 4);
    unaff_r4 = iVar1;
  } while (iVar1 != unaff_r5);
  return 0x600000000;
}


