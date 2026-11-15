// start_delay_timer @ 0xc37bdf0  (thumb)

void start_delay_timer(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_r5;
  undefined1 unaff_r6;
  undefined4 uVar2;
  
  for (; param_4 != param_2; param_4 = param_4 + 1) {
    iVar1 = unaff_r5 * param_4;
    uVar2 = *(undefined4 *)(param_3 + 0xc);
    *(undefined4 *)(*(int *)(param_3 + 0x10) + iVar1) = uVar2;
    *(undefined4 *)(*(int *)(param_3 + 0x10) + iVar1 + 4) = uVar2;
    *(undefined1 *)(*(int *)(param_3 + 0x10) + iVar1 + 8) = unaff_r6;
    param_2 = *(int *)(param_1 + 0x1c) + -1;
  }
  return;
}


