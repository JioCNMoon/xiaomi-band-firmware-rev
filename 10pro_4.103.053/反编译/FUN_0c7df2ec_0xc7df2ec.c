// FUN_0c7df2ec @ 0xc7df2ec  (thumb)

void FUN_0c7df2ec(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_9c [4];
  undefined4 uStack_98;
  int iStack_90;
  undefined4 uStack_70;
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [80];
  int iStack_18;
  
  iVar1 = iRam20112220;
  if (iRam20112220 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc946f0,0x2cde740c);
  }
  else if (*(int *)(iRam20112220 + 0x2c) == 0) {
    FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc946f0,0x2cde740c);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    func_0x0c596e18(auStack_6c,0,0x5c);
    iStack_18 = -1;
    uStack_70 = uVar2;
    (**(code **)(*(int *)(iVar1 + 0x2c) + 0x1c))(*(int *)(iVar1 + 0x2c),&uStack_70);
    if (-1 < iStack_18) {
      if (0x200000 < iStack_18) {
        FUN_0c796820(0x31,0,0,1,0);
        return;
      }
      iVar1 = func_0x0c596660(0x50);
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cc9534c,0x2cc946f0,0x2cde740c);
      }
      else {
        func_0x0c596958(iVar1,auStack_68,0x50);
        func_0x0c596e18(auStack_9c,0,0x2c);
        uStack_98 = 0x1d0001;
        iStack_90 = iVar1;
        (*pcRam200eae94)(auStack_9c);
      }
    }
  }
  return;
}


