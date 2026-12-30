// FUN_0c451be0 @ 0xc451be0  (thumb)

int FUN_0c451be0(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r8;
  char *unaff_r9;
  
  iVar1 = (**(code **)(iRam200a1a08 + 0x34))();
  if (iVar1 == 0) {
    if ((*unaff_r9 != '\0') && (unaff_r8 == 0)) {
      run_next_cb();
    }
  }
  else {
    *(byte *)(unaff_r4 + 0x160) = *(byte *)(unaff_r4 + 0x160) & 0xfe;
  }
  return iVar1;
}


