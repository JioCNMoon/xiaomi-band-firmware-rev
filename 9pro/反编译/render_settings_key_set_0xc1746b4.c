// render_settings_key_set @ 0xc1746b4  (thumb)

int render_settings_key_set(void)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  uint unaff_r9;
  int unaff_r10;
  
  while( true ) {
    if (unaff_r4 == *(int *)(unaff_r6 + 0x10) + unaff_r10) {
      return 0;
    }
    if (0xfffffff4 < *(uint *)(unaff_r4 + 0xc)) {
      **(int **)(unaff_r4 + 8) = **(int **)(unaff_r4 + 8) + 1;
    }
    if (0xfffffff4 < unaff_r9) {
      *unaff_r5 = *unaff_r5 + 1;
    }
    iVar1 = func_0x0c152b88();
    if (iVar1 != 0) break;
    unaff_r4 = *(int *)(unaff_r4 + 4);
  }
  return unaff_r4 + -0x18;
}


