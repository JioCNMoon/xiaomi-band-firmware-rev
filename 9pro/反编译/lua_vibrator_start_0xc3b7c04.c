// lua_vibrator_start @ 0xc3b7c04  (thumb)

void lua_vibrator_start(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_20 [8];
  int iStack_18;
  
  iVar1 = func_0x0c03b094(0,auStack_20);
  if (iVar1 == 0) {
    piVar2 = (int *)func_0x0c0712b4(auStack_20);
    if (piVar2 != (int *)0x0) {
      iVar1 = *piVar2 * 1000;
      if (*(uint *)(param_1 + 0x30) < 1000) {
        iVar1 = iVar1 + iStack_18 / 1000000;
      }
      if (*(int *)(param_1 + 0x2c) != 0) {
        func_0x0c3be8a2(*(int *)(param_1 + 0x2c),iVar1);
      }
      if (*(int *)(param_1 + 0x28) != 0) {
        func_0x0c3be8a2(*(int *)(param_1 + 0x28),piVar2[1] * 0x3c + *piVar2);
      }
      if (*(int *)(param_1 + 0x24) == 0) {
        return;
      }
      func_0x0c3be8a2(*(int *)(param_1 + 0x24),piVar2[2] * 0x3c + piVar2[1]);
      return;
    }
    uVar3 = 0x10f;
    uVar4 = 0x2c74b780;
  }
  else {
    uVar3 = 0x109;
    uVar4 = 0x2c74b76b;
  }
  func_0x0c1d97ec(3,0x2c74b74d,uVar3,0x2c74c9df,uVar4);
  return;
}


