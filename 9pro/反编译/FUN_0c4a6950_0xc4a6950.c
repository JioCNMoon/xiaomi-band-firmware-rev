// FUN_0c4a6950 @ 0xc4a6950  (thumb)

void FUN_0c4a6950(ushort *param_1,uint param_2,undefined4 param_3)

{
  ushort *puVar1;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_14 = param_2 & 0xffff;
  puVar1 = param_1 + param_2 * 3;
  uStack_10 = param_3;
  for (; puVar1 != param_1; param_1 = param_1 + 3) {
    func_0x0c434ca0(*param_1 & 0xfff | 0x2000,param_1[1]);
    if (param_1[2] != 0) {
      func_0x0c4347b0((uint)param_1[2] << 4);
    }
    func_0x0c434750(*param_1 & 0xfff | 0x2000,(int)&uStack_14 + 2);
  }
  return;
}


