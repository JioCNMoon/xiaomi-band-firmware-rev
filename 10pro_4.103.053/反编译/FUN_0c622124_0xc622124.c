// FUN_0c622124 @ 0xc622124  (thumb)

void FUN_0c622124(void)

{
  if (((piRam20105d28 != (int *)0x0) && (*(char *)((int)piRam20105d28 + 0x11) != '\0')) &&
     (*piRam20105d28 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c62213e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piRam20105d28 + 0x30))();
    return;
  }
  return;
}


