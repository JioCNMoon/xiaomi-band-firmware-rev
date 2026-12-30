// FUN_0c3c9ec8 @ 0xc3c9ec8  (thumb)

void FUN_0c3c9ec8(int *param_1)

{
  int *piVar1;
  
  if (param_1 == (int *)0x0) {
    FUN_0c06b0e8(3,0x2c74ecb2,0x2c74ea2c,0x2c750d43);
  }
  else {
    FUN_0c06b0e8(6,0x2c74ecc6,0x2c74ea2c,0x2c750d43,*(undefined2 *)((int)param_1 + 0x16),
                 (short)param_1[5],*(undefined1 *)((int)param_1 + 0x25));
    piVar1 = param_1;
    if (*(char *)((int)param_1 + 0x25) == '\a') {
      do {
        if ((code *)piVar1[0xc] != (code *)0x0) {
          (*(code *)piVar1[0xc])(param_1,10,0);
          goto LAB_0c3c9f12;
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
    }
    else {
LAB_0c3c9f12:
      if (*(char *)((int)param_1 + 0x25) == '\x02') {
        FUN_0c3c7040(param_1);
        return;
      }
    }
    FUN_0c3c7040(param_1);
    FUN_0c3c7080(param_1);
    FUN_0c3c9da0(param_1);
  }
  return;
}


