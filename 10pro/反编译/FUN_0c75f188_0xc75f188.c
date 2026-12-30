// FUN_0c75f188 @ 0xc75f188  (thumb)

void FUN_0c75f188(int param_1)

{
  undefined4 *puVar1;
  
  if (*(char *)(param_1 + 9) == '\x02') {
    return;
  }
  *(undefined1 *)(param_1 + 9) = 2;
  if (*(char *)(param_1 + 10) == '\x01') {
    if (((int)((uint)*(byte *)(param_1 + 8) << 0x1d) < 0) || (*(short *)(param_1 + 0xe) == -1)) {
      if (*(char *)(param_1 + 0xc) == '\0') {
        FUN_0c75e230(param_1);
        return;
      }
      *(undefined1 *)(param_1 + 0xc) = 0;
      EndKernData(*(undefined4 *)(param_1 + 0x10));
    }
    else {
      EndDirection();
    }
  }
  else {
    if (*(short *)(param_1 + 0xc) == 0) {
      *(undefined1 *)(param_1 + 9) = 0;
      goto LAB_0c75f1a4;
    }
    puVar1 = (undefined4 *)ctrl_data_init(4);
    *puVar1 = 0;
    *(undefined2 *)puVar1 = *(undefined2 *)(param_1 + 0xc);
    FUN_0c745bbc();
  }
  if (*(char *)(param_1 + 9) != '\0') {
    FUN_0c75e230(param_1);
    return;
  }
LAB_0c75f1a4:
  FUN_0c75e678(param_1);
  return;
}


