// FUN_0c9e5058 @ 0xc9e5058  (thumb)

int FUN_0c9e5058(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x28) == 0) {
    if (*(char *)(param_1 + 0x38) == '\0') {
      FUN_0c9e4cd0(0x50000c);
      FUN_0c9e4cd0(0x1480d);
      FUN_0c9e4d0c(0x1480d,1);
      FUN_0c9e4cd0(0x55000f);
      FUN_0c9e4cd0(0x53000e);
      *(int *)(param_1 + 0x28) = param_2;
      return param_2;
    }
    if (*(char *)(param_1 + 0x38) == '\x02') {
      FUN_0c9e4cd0(0x5a003c);
      FUN_0c9e4cd0(0x1403d);
      FUN_0c9e4cd0(0x5f003f);
      FUN_0c9e4cd0(0x5d003e);
      *(int *)(param_1 + 0x28) = param_2;
      return param_2;
    }
  }
  else if (param_2 == 0) {
    if (*(char *)(param_1 + 0x38) == '\0') {
      FUN_0c9e4cd0(0x1100c);
      FUN_0c9e4cd0(0x1100d);
      FUN_0c9e4cd0(0x1100f);
      FUN_0c9e4cd0(0x1100e);
    }
    else if (*(char *)(param_1 + 0x38) == '\x02') {
      FUN_0c9e4cd0(0x1103c);
      FUN_0c9e4cd0(0x1103d);
      FUN_0c9e4cd0(0x1103f);
      FUN_0c9e4cd0(0x1103e);
    }
  }
  *(int *)(param_1 + 0x28) = param_2;
  return param_2;
}


