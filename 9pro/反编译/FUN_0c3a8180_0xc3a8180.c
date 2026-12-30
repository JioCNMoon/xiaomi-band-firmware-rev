// FUN_0c3a8180 @ 0xc3a8180  (thumb)

void FUN_0c3a8180(int param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_0c385d08();
  iVar1 = FUN_0c3b3db4(param_2);
  *(char *)(param_1 + 0x30) = (char)iVar1;
  if (iVar1 == 0) {
    FUN_0c1bef78(*(undefined4 *)(param_1 + 0x254),0x80);
  }
  else {
    start_sport_cb(*(undefined4 *)(param_1 + 0x254));
  }
  return;
}


