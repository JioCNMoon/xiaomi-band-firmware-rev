// FUN_0c4cfce0 @ 0xc4cfce0  (thumb)

int FUN_0c4cfce0(int param_1,short *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_14 [8];
  
  if ((param_3 == 0x10) && (*param_2 == 9)) {
    if ((int)((uint)bRam200a1744 << 0x1c) < 0) {
      if ((*(int *)(param_2 + 4) == 0) ||
         (iVar2 = FUN_0c4cfb60(*(int *)(param_2 + 4) + 2), iVar2 == 0)) {
        FUN_0c4c72f4(param_1,0xd);
        return 1;
      }
      iVar1 = FUN_0c4ca1c8(0x2c7b351c);
      if (iVar1 != 0) {
        draw_alipay_select_list(0x2c7b35f4);
      }
      auStack_14[0] = 9;
      FUN_0c4c6878(*(undefined2 *)(*(int *)(param_1 + 0xcc) + 0xe),0x10,3,auStack_14);
      *(undefined1 *)(param_1 + 0x20) = 5;
      FUN_0c4c72f4(param_1,4);
    }
    else {
      iVar2 = FUN_0c4ca1c8(0x2c7b351c);
      if (iVar2 != 0) {
        draw_alipay_select_list(0x2c7b35b4);
      }
      iVar2 = 1;
      auStack_14[0] = 1;
      FUN_0c4c6878(*(undefined2 *)(*(int *)(param_1 + 0xcc) + 0xe),0x10,10,auStack_14);
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}


