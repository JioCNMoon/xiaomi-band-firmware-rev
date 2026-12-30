// FUN_0c10ff0c @ 0xc10ff0c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c10ff0c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *unaff_r4;
  uint unaff_r5;
  ushort *unaff_r6;
  code *unaff_r8;
  
  (*unaff_r8)(param_1,*(undefined1 *)(param_2 + 2),param_4);
  if ((*unaff_r6 == unaff_r5) || ((cRam200bbb2f != '\0' && (unaff_r5 == 3)))) {
    uRam200bbc30 = *unaff_r4;
    *unaff_r6 = 0xff;
    category_on_create(*_FUN_0c10ff20);
  }
  return;
}


