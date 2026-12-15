// FUN_0c8ffe78 @ 0xc8ffe78  (thumb)

void FUN_0c8ffe78(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_d8 [8];
  undefined1 uStack_d0;
  undefined1 uStack_54;
  
  func_0x0c596e18(auStack_d8,0,200);
  auStack_d8[0] = 5;
  uStack_d0 = 0x1d;
  if ((iRam200eb21c != 0) &&
     (iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc444a4,0), iVar1 != 0)) {
    iVar2 = FUN_0c1ff808(iVar1,0x2cc444a8);
    if ((iVar2 == 0) || (iVar3 = FUN_0c200264(), iVar3 == 0)) {
      FUN_0c1feff0(iVar1);
    }
    else {
      iVar2 = FUN_0c200248(iVar2);
      FUN_0c1feff0(iVar1);
      if (iVar2 != 0) {
        uStack_54 = 1;
        goto LAB_0c8ffec0;
      }
    }
  }
  uStack_54 = 0;
LAB_0c8ffec0:
  FUN_0ca4ef40(6,0,0x2ccd6e84,0x2ccd6b9c,0x2ce05774,uStack_54);
  FUN_0c903338(auStack_d8);
  return;
}


