// dance_ctrl_send @ 0xc1e0cb4  (thumb)

undefined4 * dance_ctrl_send(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = piRam200b3750;
  if (cRam200bfc4c == '\0') {
    if (piRam200b3750 == (int *)0x0) {
      func_0x0c1d97ec(2,0x2c6842b4,0x9a,0x2c684d2f,0x2c6842c4);
    }
    else {
      if (*(int *)(*piRam200b3750 + 0x4c) != 0) {
        func_0x0c1d97ec(2,0x2c6842b4,0x9f,0x2c684d2f,0x2c6842d1,*(int *)(*piRam200b3750 + 0x4c));
        uRam200bfdf4 = *(undefined4 *)(*piVar1 + 0x4c);
      }
      if (*(int *)(*piVar1 + 0x50) != 0) {
        func_0x0c1d97ec(2,0x2c6842b4,0xa6,0x2c684d2f,0x2c684309,*(int *)(*piVar1 + 0x50));
        uRam200bfdf0 = *(undefined4 *)(*piVar1 + 0x50);
      }
      *(undefined **)(*piVar1 + 0x4c) = &UNK_0c25f6c9;
      *(undefined **)(*piVar1 + 0x50) = &UNK_0c25f6e5;
      uRam200bfc60 = 0;
      uRam200bfc64 = 0;
      uRam200bfc5c = 0xc;
      uRam200bfc54 = 0;
      uRam200bfc58 = 0;
      uRam200bfc50 = 0xc;
      cRam200bfc4c = '\x01';
    }
  }
  puVar2 = (undefined4 *)func_0x0c1d7e94(param_1);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = param_2;
    puVar2[1] = param_3;
    *(undefined1 *)(puVar2 + 2) = 0;
    puVar2 = (undefined4 *)0x1;
  }
  return puVar2;
}


