// FUN_0c743d20 @ 0xc743d20  (thumb)

void FUN_0c743d20(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined4 uStack_30;
  
  iVar1 = func_0x0c596998();
  if (iVar1 == 7) {
    if (iRam2010cce0 == 0) {
      uVar2 = 0x2cc52434;
    }
    else {
      if (*(int *)(iRam2010cce0 + 0xc) != 0) {
        func_0x0c596e18(auStack_3c,0,0x2c);
        uStack_38 = 0x20001;
        uStack_34 = 8;
        uStack_30 = 2;
        (*pcRam200eae94)(auStack_3c);
        (**(code **)(*(int *)(iRam2010cce0 + 0xc) + 0x1c))();
        return;
      }
      uVar2 = 0x2cc6581c;
    }
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd97cc,0x2cc86ec8,uVar2);
  }
  return;
}


