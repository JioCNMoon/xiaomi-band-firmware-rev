/* NativeProxy @ 0xc020a24 */

void NativeProxy(undefined2 *param_1,undefined1 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;
  
  param_1[2] = param_1[2] + 1;
  uVar1 = (uint)(ushort)param_1[3];
  bVar2 = uVar1 <= param_4;
  if (bVar2) {
    param_2 = 1;
    param_4 = param_4 - uVar1;
  }
  if (bVar2) {
    *(undefined1 *)(param_1 + 5) = param_2;
    *param_1 = (short)param_4;
  }
  return;
}

