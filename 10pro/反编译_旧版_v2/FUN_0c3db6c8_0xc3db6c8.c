// FUN_0c3db6c8 @ 0xc3db6c8  (FUN_0c3a2658)

void FUN_0c3db6c8(int param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    if (*(char *)(param_1 + 0x26) == '\x02') {
      func_0x0c360e4c(param_1,0x2ccf2e2c,0x19,0);
      if (*(char *)(param_1 + 0x25) != '\0') {
        func_0x0c360e4c(param_1,0x2ccf2fc4,0x32,0);
        *(undefined1 *)(param_1 + 0x25) = 0;
      }
      func_0x0c130d20(6,0x2cb7f108,0x2cb7f0b8);
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
    func_0x0c6bbab0();
    *(undefined1 *)(param_1 + 0x26) = 0;
    func_0x0c130d20(6,0x2cb7f140,0x2cb7f0b8);
  }
  return;
}


