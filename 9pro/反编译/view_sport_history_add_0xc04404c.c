// view_sport_history_add @ 0xc04404c  (thumb)

void view_sport_history_add(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 0) {
    func_0x0c064b8a(0x2c5da925,0xe2,0,param_4,param_4);
  }
  func_0x0c0707a4(iVar1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}


