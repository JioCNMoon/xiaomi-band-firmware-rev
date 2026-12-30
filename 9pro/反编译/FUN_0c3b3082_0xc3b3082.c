// FUN_0c3b3082 @ 0xc3b3082  (thumb)

void FUN_0c3b3082(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x14);
  if (param_2 == 0) {
    FUN_0c1bef78(uVar1,1);
  }
  else {
    start_sport_cb(uVar1,1);
  }
  return;
}


