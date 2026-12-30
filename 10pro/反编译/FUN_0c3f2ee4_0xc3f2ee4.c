// FUN_0c3f2ee4 @ 0xc3f2ee4  (thumb)

void FUN_0c3f2ee4(void)

{
  int iVar1;
  int unaff_r4;
  
  FUN_0c5ed170();
  if (*(char *)(unaff_r4 + 2) == '\x01') {
    FUN_0c5ed170(3,0x2cb844f4,0x2cd18674,*(undefined1 *)(unaff_r4 + 1));
    if (*(char *)(unaff_r4 + 2) != '\0') {
      if (*(int *)(unaff_r4 + 4) != 0) {
        FUN_0c5eca18();
      }
      *(undefined1 *)(unaff_r4 + 2) = 0;
      iVar1 = (**(code **)(unaff_r4 + 0x10))();
      if (iVar1 != 0) {
        FUN_0c5ed170(1,0x2cb84518,0x2cd18674);
      }
    }
    if (*(char *)(unaff_r4 + 1) == '\x02') {
      FUN_0c3f2d94();
    }
  }
  return;
}


