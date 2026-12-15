// FUN_0c8267cc @ 0xc8267cc  (thumb)

void FUN_0c8267cc(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 auStack_19 [5];
  
  iVar1 = *(int *)(param_1 + 0x1f0);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc45bc8,0x2ccb1358,0x2cdeccb4);
  }
  else {
    auStack_19[0] = 0;
    iVar1 = (**(code **)(iVar1 + 0x1c))(iVar1,0x2ccb1764,auStack_19,1);
    uVar2 = auStack_19[0];
    if (iVar1 != 1) {
      uVar2 = 0;
    }
    if (iVar1 != 1) {
      auStack_19[0] = 0;
    }
    func_0x0c596508(param_1 + 0x274,uVar2);
  }
  return;
}


