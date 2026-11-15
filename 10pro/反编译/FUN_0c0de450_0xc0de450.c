// FUN_0c0de450 @ 0xc0de450  (FUN_0c3a2658)

int FUN_0c0de450(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x20) == 0) {
    if (*(char *)(param_1 + 0x30) == '\0') {
      func_0x0c0de140(0x50000c);
      func_0x0c0de140(0x1400d);
      tx(0x1400d,1);
      func_0x0c0de140(0x55000f);
      func_0x0c0de140(0x53000e);
      *(int *)(param_1 + 0x20) = param_2;
      return param_2;
    }
    if (*(char *)(param_1 + 0x30) == '\x02') {
      func_0x0c0de140(0x5a003c);
      func_0x0c0de140(0x1403d);
      func_0x0c0de140(0x5f003f);
      func_0x0c0de140(0x5d003e);
      *(int *)(param_1 + 0x20) = param_2;
      return param_2;
    }
  }
  else if (param_2 == 0) {
    if (*(char *)(param_1 + 0x30) == '\0') {
      func_0x0c0de140(0x1100c);
      func_0x0c0de140(0x1100d);
      func_0x0c0de140(0x1100f);
      func_0x0c0de140(0x1100e);
    }
    else if (*(char *)(param_1 + 0x30) == '\x02') {
      func_0x0c0de140(0x1103c);
      func_0x0c0de140(0x1103d);
      func_0x0c0de140(0x1103f);
      func_0x0c0de140(0x1103e);
    }
  }
  *(int *)(param_1 + 0x20) = param_2;
  return param_2;
}


