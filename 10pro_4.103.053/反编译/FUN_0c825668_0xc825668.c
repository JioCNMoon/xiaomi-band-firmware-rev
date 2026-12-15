// FUN_0c825668 @ 0xc825668  (thumb)

void FUN_0c825668(int param_1)

{
  int iVar1;
  undefined1 uStack_11;
  
  iVar1 = *(int *)(param_1 + 0x1f0);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc45bc8,0x2ccb1358,0x2cdeccd4);
  }
  else {
    uStack_11 = 1;
    iVar1 = (**(code **)(iVar1 + 0x20))(iVar1,0x2ccb1764,&uStack_11);
    if (iVar1 != 1) {
      FUN_0ca4ef40(3,0,0x2ccb177c,0x2ccb1358,0x2cdeccd4);
      return;
    }
    func_0x0c596508(param_1 + 0x274,uStack_11);
  }
  return;
}


