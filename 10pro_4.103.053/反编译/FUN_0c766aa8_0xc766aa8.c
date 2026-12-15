// FUN_0c766aa8 @ 0xc766aa8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c766aa8(int param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 0x114);
  if (*pcVar1 == '\x17') {
    if (pcVar1[1] == '\b') {
      if (*(short *)(pcVar1 + 2) != 0x19) {
        return;
      }
      FUN_0ca4ef40(6,0,0x2cc8b85c,0x2cc8b690,0x2cddbeac,*(undefined4 *)(pcVar1 + 0x10),
                   (int)*(short *)(pcVar1 + 0x14));
      return;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cc8b818,0x16);
  }
  FUN_0ca3dfe4(0x2cc8b818);
  software_bkpt(0xac);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


