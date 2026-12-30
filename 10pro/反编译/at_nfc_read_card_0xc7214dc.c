// at_nfc_read_card @ 0xc7214dc  (thumb)

undefined4
at_nfc_read_card(int param_1,int param_2,undefined4 param_3,int param_4,ushort *param_5,
                ushort param_6,undefined1 *param_7)

{
  int iVar1;
  
  if (*(char *)(param_4 + (uint)*param_5) == '\0') {
    *(undefined2 *)(param_2 + 0x20) = *(undefined2 *)(param_1 + 8);
    *param_5 = *param_5 + 1;
    return 2;
  }
  iVar1 = FUN_0c714708(0x2cc274c4);
  if (iVar1 != 0) {
    FUN_0c6427d0(0x2cc27910);
  }
  *param_7 = 1;
  *param_5 = param_6;
  return 0;
}


