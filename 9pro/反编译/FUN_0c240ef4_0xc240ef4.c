//  @ 0xc240ef4  (thumb)

void FUN_0c240ef4(undefined4 param_1,int param_2,int *param_3)

{
  undefined1 auStack_44 [6];
  undefined2 uStack_3e;
  undefined4 uStack_38;
  
  if (*(char *)(param_2 + 0x37) == '\0') {
    if (param_3 == (int *)0x0) {
      func_0x0c06b0e8(3,0x2c6a924d,0x2c6a600e,0x2c6ab8f6);
    }
    else if (*param_3 != 0) {
      if (*(char *)((int)param_3 + 0x37) != '\a') {
        func_0x0c06b0e8(4,0x2c6a9274,0x2c6a600e,0x2c6ab8f6,*(char *)((int)param_3 + 0x37));
      }
      func_0x0c06b0e8(6,0x2c6a9293,0x2c6a600e,0x2c6ab8f6,param_3[1]);
      func_0x0c4349c0(auStack_44,0,0x2c);
      uStack_3e = *(undefined2 *)(*param_3 + 0x16);
      uStack_38 = 0x200a0204;
      func_0x0c3ca850(auStack_44);
      FUN_0c240d08(param_2,param_1);
    }
  }
  return;
}


