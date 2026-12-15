// FUN_0cad843c @ 0xcad843c  (thumb)

void FUN_0cad843c(undefined4 param_1,int param_2,uint param_3)

{
  if (param_2 != 0) {
    FUN_0ca9d35c(param_1);
    FUN_0c561638(2,0x2ce19df2,0x2ce19e12,(int)cRam2ce47c6a,0x2ce19df2);
    *(undefined1 *)(param_2 + 0x2dec) = 0;
    FUN_0cad86ac(param_2);
    if (0x13 < param_3) {
      param_3 = 0x14;
    }
    if (param_3 == 0) {
      param_3 = 1;
    }
    *(undefined4 *)(param_2 + 0x2de4) = 0;
    *(undefined4 *)(param_2 + 0x2de8) = 0;
    *(undefined1 *)(param_2 + 0x2ddc) = 0;
    *(uint *)(param_2 + 0x2dd8) = param_3;
    func_0x0cbbb510(param_2 + 0x2dc4,0);
    *(undefined4 *)(param_2 + 0x2de0) = param_1;
    *(undefined1 *)(param_2 + 0x2ddd) = 0;
    return;
  }
  return;
}


