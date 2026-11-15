/* record_file_read_parse @ 0xc129d08 */

int record_file_read_parse(void)

{
  int iVar1;
  int unaff_r5;
  int unaff_r8;
  
  do {
    if (*(int *)(unaff_r5 + 0x30) == 0) {
      func_0x0c129d74();
      *(undefined1 *)(unaff_r5 + 0x38) = 1;
code_r0x0c129d44:
      *(int *)(unaff_r5 + 0x34) = *(int *)(unaff_r5 + 0x34) + -1;
      func_0x0c144f5c();
      return unaff_r8;
    }
    do {
      iVar1 = func_0x0c144f94();
      if (iVar1 != 0) {
        func_0x0c129d74(0);
        func_0x0c145014();
        unaff_r8 = iVar1;
        goto code_r0x0c129d44;
      }
    } while (*(char *)(unaff_r5 + 0x38) != '\0');
  } while( true );
}

