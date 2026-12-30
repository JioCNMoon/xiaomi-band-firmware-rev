// FUN_0c32acb4 @ 0xc32acb4  (thumb)

void FUN_0c32acb4(int param_1)

{
  undefined2 *puVar1;
  
  if (*(char *)(param_1 + 9) == '\x02') {
    return;
  }
  *(undefined1 *)(param_1 + 9) = 2;
  if (*(char *)(param_1 + 10) == '\x01') {
    if (((int)((uint)*(byte *)(param_1 + 8) << 0x1d) < 0) || (*(short *)(param_1 + 0xe) == -1)) {
      if (*(char *)(param_1 + 0xc) != '\0') {
        *(undefined1 *)(param_1 + 0xc) = 0;
        FUN_0c310524(*(undefined4 *)(param_1 + 0x10));
        goto LAB_0c32ace8;
      }
    }
    else {
      FUN_0c3104f0();
LAB_0c32ace8:
      if (*(char *)(param_1 + 9) == '\0') goto LAB_0c32ad1c;
    }
    FUN_0c329414(param_1);
  }
  else {
    if (*(short *)(param_1 + 0xc) != 0) {
      puVar1 = (undefined2 *)FUN_0c071170(4);
      func_0x0c4349c0(puVar1,0,4);
      *puVar1 = *(undefined2 *)(param_1 + 0xc);
      FUN_0c31a180(puVar1);
      goto LAB_0c32ace8;
    }
    *(undefined1 *)(param_1 + 9) = 0;
LAB_0c32ad1c:
    FUN_0c32ac3c(param_1);
  }
  return;
}


