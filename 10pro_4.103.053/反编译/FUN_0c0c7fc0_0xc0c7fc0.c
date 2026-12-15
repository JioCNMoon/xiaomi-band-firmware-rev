// FUN_0c0c7fc0 @ 0xc0c7fc0  (thumb)

/* WARNING: Possible PIC construction at 0x0c0c8016: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c0c801a) */

void FUN_0c0c7fc0(int param_1)

{
  if ((*(char *)(param_1 + 0xe38) == '\x01') && (*(char *)(param_1 + 0xe3a) == '\x05')) {
    FUN_0c0c7fa0();
    func_0x0c0eeacc(2,0x200a4ac2,0x200a4c36,(int)cRam2ce47c6a);
  }
  *(undefined1 *)(param_1 + 0xe44) = 0;
  *(undefined4 *)(param_1 + 0xe60) = 0;
  *(undefined4 *)(param_1 + 0xe64) = 0;
  *(undefined2 *)(param_1 + 0xe68) = 0;
  if (*(char *)(param_1 + 0xe39) != '\x03') {
    *(undefined4 *)(param_1 + 0xe58) = 0;
    *(undefined4 *)(param_1 + 0xe5c) = 0;
    *(undefined4 *)(param_1 + 0xe48) = 0;
    *(undefined4 *)(param_1 + 0xe4c) = 0;
  }
  FUN_0c561498(param_1 + 0xe18,0,0x20);
  return;
}


