// FUN_0c790cd8 @ 0xc790cd8  (thumb)

undefined4 FUN_0c790cd8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint auStack_48 [3];
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  if (param_1 != 0) {
    iVar1 = func_0x0c597140(param_1,0x2cc88564);
    if (iVar1 == 0) {
      func_0x0c596e18(auStack_3c,0,0x2c);
      uStack_38 = 0x1d0001;
      (*pcRam200eae90)(auStack_3c);
      func_0x0c596e18(auStack_3c,0,0x2c);
      uStack_38 = 0x1d0002;
      (*pcRam200eae90)(auStack_3c);
    }
    else {
      iVar1 = func_0x0c597140(param_1,0x2cc95400);
      if (iVar1 == 0) {
        iVar1 = FUN_0c790c58();
        if ((iVar1 == 0) ||
           ((**(code **)(iVar1 + 0x1c))(auStack_48,iVar1,0x16,0), (auStack_48[0] & 0xff) == 0)) {
          uVar2 = FUN_0c20010c();
        }
        else {
          uVar2 = FUN_0c20010c();
        }
        FUN_0c1ffaf8(0,uVar2,0x2cc95400);
        return uVar2;
      }
      iVar1 = func_0x0c597140(param_1,0x2cc95414);
      if (iVar1 == 0) {
        iVar1 = FUN_0c790c58();
        uVar4 = 0;
        if (iVar1 != 0) {
          (**(code **)(iVar1 + 0x1c))(auStack_48,iVar1,0x18,0);
          uVar4 = auStack_48[0];
        }
        uVar2 = FUN_0c20010c();
        uVar3 = FUN_0ca9d338(uVar4);
        FUN_0c1ffaf8(uVar3,uVar2,0x2cc95414);
        return uVar2;
      }
      iVar1 = func_0x0c597140(param_1,0x2cc95424);
      if (iVar1 == 0) {
        iVar1 = FUN_0c790c58();
        if (iVar1 != 0) {
          (**(code **)(iVar1 + 0x20))(auStack_48,iVar1,0x15,0x2cd1a488);
        }
      }
      else {
        iVar1 = func_0x0c597140(param_1,0x2cc8e6c4);
        if (iVar1 == 0) {
          iVar1 = FUN_0c790c58();
          if ((iVar1 == 0) ||
             ((**(code **)(iVar1 + 0x1c))(auStack_48,iVar1,0x1b,0), (auStack_48[0] & 0xff) == 0)) {
            uVar2 = FUN_0c20010c();
          }
          else {
            uVar2 = FUN_0c20010c();
          }
          FUN_0c1ffaf8(0,uVar2,0x2cc8e6c4);
          return uVar2;
        }
      }
    }
  }
  return 0;
}


