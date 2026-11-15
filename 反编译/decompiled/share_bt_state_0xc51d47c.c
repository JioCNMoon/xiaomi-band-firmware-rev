/* share_bt_state @ 0xc51d47c */

void share_bt_state(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *(short *)(unaff_r7 + 0x20) = (short)*(undefined4 *)(unaff_r5 * 2);
  *(undefined2 *)(unaff_r6 + 0x20) = unaff_r4;
  *(undefined2 *)(unaff_r6 + 0x20) = 0x11;
  *(undefined2 *)(unaff_r7 + 0x20) = unaff_r4;
  *(undefined2 *)(param_3 + 0x22) = unaff_r4;
  iVar2 = func_0x0c4c8264();
  func_0x0c4c7a34(0x11);
  iVar3 = func_0x0c4c81a4();
  puVar1 = puRam0c51d4cc;
  if (iVar2 != 7) {
    return;
  }
  if (iVar3 << 0x1f < 0) {
    *puRam0c51d4c8 = 0;
    *puVar1 = 0;
    return;
  }
  *puRam0c51d4c8 = 1;
  return;
}

