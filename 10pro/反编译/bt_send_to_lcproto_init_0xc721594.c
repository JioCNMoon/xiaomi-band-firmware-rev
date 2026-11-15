// bt_send_to_lcproto_init @ 0xc721594  (FUN_0c3a2658)

undefined4
bt_send_to_lcproto_init
          (undefined4 param_1,int param_2,int param_3,int param_4,ushort *param_5,ushort param_6,
          undefined1 *param_7)

{
  undefined2 uVar1;
  int iVar2;
  
  if (*(char *)(param_4 + (uint)*param_5) != '\x01') {
    iVar2 = func_0x0c714708(0x2cc274c4);
    if (iVar2 != 0) {
      func_0x0c6427d0(0x2cc279a0);
    }
    *param_7 = 1;
    *param_5 = param_6;
    return 0;
  }
  *param_5 = *param_5 + 1;
  uVar1 = func_0x0c4c85b0(*(undefined4 *)(param_2 + 8));
  *(undefined2 *)(param_3 + 0xe) = 0;
  *(undefined2 *)(param_3 + 0xc) = uVar1;
  return 4;
}


