// FUN_0c75fad4 @ 0xc75fad4  (thumb)

void FUN_0c75fad4(undefined4 *param_1,int param_2,uint param_3,int param_4)

{
  if ((code *)*param_1 == (code *)0x0) {
    if (param_2 != 0) {
      if (param_4 == 1) {
        param_2 = param_2 + -4;
      }
      status_init(param_2);
      return;
    }
  }
  else {
    if (param_3 != 0) {
      param_3 = (uint)*(ushort *)(param_3 + 2);
    }
    (*(code *)*param_1)(*(undefined2 *)(param_1 + 1),param_3,
                        (uint)*(byte *)((int)param_1 + 9) | param_4 << 0x10 |
                        (uint)*(byte *)(param_1 + 2) << 8,param_2);
  }
  return;
}


