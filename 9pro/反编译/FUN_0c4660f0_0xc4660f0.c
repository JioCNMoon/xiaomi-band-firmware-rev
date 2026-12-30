// FUN_0c4660f0 @ 0xc4660f0  (thumb)

void FUN_0c4660f0(byte *param_1,uint param_2,undefined4 param_3)

{
  if (*param_1 != param_2) {
    if (*param_1 == 2) {
      if (0x32 < *(ushort *)(param_1 + 0x4e8)) {
        FUN_0c461c20(param_1,1,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),
                     *(ushort *)(param_1 + 0x4e8),param_1 + 0x38,param_3);
      }
      FUN_0c466080(param_1);
    }
    *param_1 = (byte)param_2;
  }
  return;
}


