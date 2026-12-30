// FUN_0c2eeed8 @ 0xc2eeed8  (thumb)

void FUN_0c2eeed8(undefined4 param_1,undefined4 *param_2,undefined1 param_3,undefined2 param_4,
                 undefined2 param_5,char *param_6)

{
  undefined1 auStack_2e4 [64];
  undefined4 uStack_2a4;
  undefined2 uStack_2a0;
  undefined1 uStack_29e;
  undefined2 uStack_29c;
  undefined1 auStack_29a [64];
  undefined2 uStack_25a;
  
  func_0x0c4c8980(auStack_2e4,0,0x2c4);
  uStack_2a4 = *param_2;
  uStack_2a0 = *(undefined2 *)(param_2 + 1);
  uStack_25a = param_5;
  uStack_29e = param_3;
  uStack_29c = param_4;
  if ((param_6 != (char *)0x0) && (*param_6 != '\0')) {
    FUN_0c130bd8(auStack_29a,param_6,0x3f);
  }
  FUN_0c2eea54(param_1,auStack_2e4,0x16c);
  return;
}


