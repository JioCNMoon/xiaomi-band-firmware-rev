// FUN_0c3973da @ 0xc3973da  (thumb)

void FUN_0c3973da(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x264) + 0x1c);
  if ((iVar1 != 0) && (*(ushort *)(iVar1 + 0x36) != param_2)) {
    if (param_2 == 0) {
      param_2 = 1;
    }
    *(short *)(iVar1 + 0x36) = (short)param_2;
    page_set_shown_state(*(undefined4 *)(*(int *)(param_1 + 0x264) + 0x1c));
    FUN_0c1bb38a(*(undefined4 *)(param_1 + 0x14));
  }
  return;
}


