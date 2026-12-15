// FUN_0cb567c4 @ 0xcb567c4  (thumb)

void FUN_0cb567c4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 ushort *param_5,undefined2 *param_6)

{
  undefined4 in_s15;
  undefined4 uVar1;
  
  *param_4 = in_s15;
  uVar1 = FPToFixed(*(undefined4 *)(param_1 + 0x98),0x20,0x20,0x10,0,3);
  param_4[1] = uVar1;
  uVar1 = FPToFixed(*(undefined4 *)(param_1 + 0xa8),0x20,0x20,0x10,0,3);
  param_4[2] = uVar1;
  *param_5 = (ushort)*(byte *)(param_1 + 0x3ae);
  param_5[1] = (ushort)*(byte *)(param_1 + 0x436);
  param_5[2] = *(ushort *)(param_1 + 0x740);
  *param_6 = *(undefined2 *)(param_1 + 0x73a);
  param_6[1] = *(undefined2 *)(param_1 + 0x73e);
  param_6[2] = *(undefined2 *)(param_1 + 0x742);
  return;
}


