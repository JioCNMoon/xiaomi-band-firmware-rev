// enterkeytype @ 0xc3db6c8  (thumb)

void enterkeytype(int param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    if (*(char *)(param_1 + 0x26) == '\x02') {
      demostrate(param_1,0x2ccf2e2c,0x19,0);
      if (*(char *)(param_1 + 0x25) != '\0') {
        demostrate(param_1,0x2ccf2fc4,0x32,0);
        *(undefined1 *)(param_1 + 0x25) = 0;
      }
      FUN_0c130d20(6,0x2cb7f108,0x2cb7f0b8);
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
    FUN_0c6bbab0();
    *(undefined1 *)(param_1 + 0x26) = 0;
    FUN_0c130d20(6,0x2cb7f140,0x2cb7f0b8);
  }
  return;
}


