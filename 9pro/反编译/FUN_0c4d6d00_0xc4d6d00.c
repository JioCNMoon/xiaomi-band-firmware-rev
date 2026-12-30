// FUN_0c4d6d00 @ 0xc4d6d00  (thumb)

undefined4
FUN_0c4d6d00(undefined4 param_1,int param_2,int param_3,int param_4,ushort *param_5,ushort param_6,
            undefined1 *param_7)

{
  undefined2 uVar1;
  int iVar2;
  
  if (*(char *)(param_4 + (uint)*param_5) != '\x01') {
    iVar2 = FUN_0c4ca1c8(0x2c7b6c38);
    if (iVar2 != 0) {
      draw_alipay_select_list(0x2c7b6eb8);
    }
    *param_7 = 1;
    *param_5 = param_6;
    return 0;
  }
  *param_5 = *param_5 + 1;
  uVar1 = func_0x0c434888(*(undefined4 *)(param_2 + 8));
  *(undefined2 *)(param_3 + 0xe) = 0;
  *(undefined2 *)(param_3 + 0xc) = uVar1;
  return 4;
}


