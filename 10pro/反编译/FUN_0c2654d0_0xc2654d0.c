// FUN_0c2654d0 @ 0xc2654d0  (thumb)

int FUN_0c2654d0(int param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = FUN_0c25697c();
  if (iVar1 == 0) {
    if (param_2 != 0) {
      *(byte *)(param_2 + 0x1c1) = *(byte *)(param_2 + 0x1c1) & 0xdf;
      if (((int)((uint)*(byte *)(param_1 + 0xce0) << 0x19) < 0) &&
         (-1 < *(int *)(*(int *)(param_2 + 0x1c4) + 0x4c) << 0x13)) {
        *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) & 0xbf;
      }
    }
    *(ushort *)(param_1 + 0xce0) = *(ushort *)(param_1 + 0xce0) & 0xf77f;
    if ((int)((uint)*(byte *)(param_1 + 0x127) << 0x1d) < 0) {
      *(undefined1 *)(param_1 + 0xcde) = 5;
    }
    wxpay_bind_success(&uStack_30);
    *(undefined4 *)(param_1 + 0xb0) = uStack_30;
    *(undefined4 *)(param_1 + 0xb4) = uStack_2c;
    *(undefined4 *)(param_1 + 0xb8) = uStack_28;
    *(undefined4 *)(param_1 + 0xbc) = uStack_24;
    *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) & 0xf6 | 1;
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined4 *)(param_1 + 0x9c) = 0;
    FUN_0c260e04(param_1);
    FUN_0c25b0f8(param_1,extraout_r1,0,0);
    FUN_0c25b004(param_1,extraout_r1_00,0,0);
  }
  return iVar1;
}


