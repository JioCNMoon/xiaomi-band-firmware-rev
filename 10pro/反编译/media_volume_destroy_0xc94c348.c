// media_volume_destroy @ 0xc94c348  (FUN_0c3a2658)

void media_volume_destroy(int param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c689664(0x3c);
  if (iVar1 != 0) {
    func_0x0c86ef54(iVar1,param_1);
  }
  *(int *)(param_1 + 0x264) = iVar1;
  func_0x0c8cb8d4(param_1,1,0);
  func_0x0ca000c0(*(undefined4 *)(param_1 + 0x14),1);
  func_0x0c8c91e4(param_1);
  return;
}


