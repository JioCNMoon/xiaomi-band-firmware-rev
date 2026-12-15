// FUN_0c9e09d0 @ 0xc9e09d0  (thumb)

char * FUN_0c9e09d0(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  
  func_0x0cbbb2f8();
  pcVar1 = pcRam201286f4;
  if (pcRam201286f4 != (char *)0x0) {
    pcRam201286f4 = *(char **)(pcRam201286f4 + 4);
  }
  func_0x0cbbae18();
  if (pcVar1 != (char *)0x0) {
    if (*pcVar1 != '\0') {
      func_0x0cbbadf0(0,0x2ce18f4c);
      FUN_0ca3dfe4(0x2ce24900,0x122,0x2ce18f6d);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    *(undefined4 *)(pcVar1 + 0xc) = param_1;
    *(undefined4 *)(pcVar1 + 0x10) = param_2;
    *pcVar1 = '\x01';
    pcVar1[4] = '\0';
    pcVar1[5] = '\0';
    pcVar1[6] = '\0';
    pcVar1[7] = '\0';
  }
  return pcVar1;
}


