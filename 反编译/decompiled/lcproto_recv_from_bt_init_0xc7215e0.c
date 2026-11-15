/* lcproto_recv_from_bt_init @ 0xc7215e0 */

undefined4
lcproto_recv_from_bt_init
          (undefined4 param_1,int param_2,int param_3,int param_4,ushort *param_5,ushort param_6,
          undefined1 *param_7)

{
  undefined2 uVar1;
  int iVar2;
  
  if (*(char *)(param_4 + (uint)*param_5) != '\x01') {
    iVar2 = func_0x0c71475c(uRam0c72162c);
    if (iVar2 != 0) {
      func_0x0c642824(uRam0c721630);
    }
    *param_7 = 1;
    *param_5 = param_6;
    return 0;
  }
  *param_5 = *param_5 + 1;
  uVar1 = func_0x0c4c8604(*(undefined4 *)(param_2 + 8));
  *(undefined2 *)(param_3 + 0xe) = 0;
  *(undefined2 *)(param_3 + 0xc) = uVar1;
  return 4;
}

