// FUN_0c4d6bec @ 0xc4d6bec  (thumb)

undefined4
FUN_0c4d6bec(undefined4 param_1,undefined4 param_2,byte *param_3,int param_4,ushort *param_5,
            ushort param_6,undefined1 *param_7)

{
  int iVar1;
  ushort uVar2;
  
  if ((uint)*param_3 < (uint)param_3[1]) {
    uVar2 = *param_5;
    if (*(byte *)(param_4 + (uint)uVar2) != (*(byte *)(*param_3 + 0x2c7b74f8) & 0xf)) {
      iVar1 = FUN_0c4ca1c8(0x2c7b6c38);
      if (iVar1 != 0) {
        draw_alipay_select_list(0x2c7b6df8,*(undefined1 *)(param_4 + (uint)*param_5));
      }
      *param_7 = 1;
      *param_5 = param_6;
      return 0;
    }
  }
  else {
    uVar2 = *param_5;
  }
  *param_5 = uVar2 + 1;
  return 5;
}


