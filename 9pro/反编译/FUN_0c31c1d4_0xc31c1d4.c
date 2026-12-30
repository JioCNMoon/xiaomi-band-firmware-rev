// FUN_0c31c1d4 @ 0xc31c1d4  (thumb)

void FUN_0c31c1d4(undefined4 *param_1,uint param_2)

{
  byte bVar1;
  bool bVar2;
  
  bVar1 = *(byte *)(param_1 + 0x1e);
  if (bVar1 < 10) {
    if (7 < bVar1) {
      FUN_0c3191c6();
      return;
    }
    bVar2 = bVar1 == 2;
  }
  else {
    bVar2 = bVar1 == 0x83;
  }
  if (bVar2) {
    FUN_0c31c0d2(*param_1,param_1,*(undefined2 *)((int)param_1 + 0x76),
                 *(undefined1 *)((int)param_1 + 0x79),4,0,3);
  }
  else {
    FUN_0c31bea4(param_1,param_2 | 0x400);
  }
  return;
}


