// FUN_0c4a6952 @ 0xc4a6952  (thumb)

void FUN_0c4a6952(ushort *param_1,int param_2,undefined4 param_3)

{
  ushort *puVar1;
  undefined1 auStack_12 [2];
  undefined4 uStack_10;
  
  puVar1 = param_1 + param_2 * 3;
  uStack_10 = param_3;
  for (; puVar1 != param_1; param_1 = param_1 + 3) {
    func_0x0c434ca0(*param_1 & 0xfff | 0x2000,param_1[1]);
    if (param_1[2] != 0) {
      func_0x0c4347b0((uint)param_1[2] << 4);
    }
    func_0x0c434750(*param_1 & 0xfff | 0x2000,auStack_12);
  }
  return;
}


