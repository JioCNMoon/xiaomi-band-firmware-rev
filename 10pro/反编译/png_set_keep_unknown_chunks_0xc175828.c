// png_set_keep_unknown_chunks @ 0xc175828  (FUN_0c3a2658)

void png_set_keep_unknown_chunks(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  do {
    iVar1 = param_1[3];
    piVar2 = (int *)*param_1;
    if (-1 < iVar1 << 0x17) {
      if (param_1[2] != 0) {
        png_set_keep_unknown_chunks();
        iVar1 = param_1[3];
        if (iVar1 << 0x17 < 0) goto LAB_0c175854;
      }
      if (param_1[4] != 0) {
        (*pcRam200c96bc)();
        iVar1 = param_1[3];
      }
    }
LAB_0c175854:
    if ((-1 < iVar1 << 0x16) && (param_1[10] != 0)) {
      (*pcRam200c96bc)();
    }
    (*pcRam200c96bc)(param_1);
    param_1 = piVar2;
    if (piVar2 == (int *)0x0) {
      return;
    }
  } while( true );
}


