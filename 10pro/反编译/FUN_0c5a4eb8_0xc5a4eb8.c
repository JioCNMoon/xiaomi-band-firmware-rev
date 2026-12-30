// FUN_0c5a4eb8 @ 0xc5a4eb8  (thumb)

void FUN_0c5a4eb8(void)

{
  undefined1 unaff_r4;
  undefined1 unaff_r5;
  undefined1 *unaff_r6;
  
  FUN_0c9aea98();
  *unaff_r6 = unaff_r4;
  uRam2011f935 = unaff_r5;
  miwear_bind_info_handler();
  if (*(int *)(iRam2011f99c + 0x40) != 0) {
    FUN_0c9908dc();
    show_pair_help();
    return;
  }
  show_pair_help();
  return;
}


