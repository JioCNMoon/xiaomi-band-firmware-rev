// FUN_0c790e54 @ 0xc790e54  (thumb)

undefined4 FUN_0c790e54(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = func_0x0c597140(param_1,0x2cc8c9f0);
  if (iVar1 == 0) {
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_40 = 0x1d0001;
    (*pcRam200eae90)(auStack_44);
LAB_0c790e84:
    uVar2 = 1;
  }
  else {
    iVar1 = func_0x0c597140(param_1,0x2cc8cae8);
    if (iVar1 == 0) {
      if (param_2 == 0) {
LAB_0c790ec6:
        FUN_0ca4ef40(3,0,0x2cc64204,0x2cc946f0,0x2cde0c9c);
      }
      else {
        FUN_0c1ff808(param_2,0x2cc8cae8);
        iVar1 = FUN_0c200298();
        if (iVar1 != 0) {
          iVar1 = FUN_0c790c58();
          if (iVar1 != 0) {
            (**(code **)(iVar1 + 0x20))(auStack_50,iVar1,0x19);
          }
          goto LAB_0c790e84;
        }
        iVar1 = func_0x0c597140(param_1,0x2cc95444);
        if (iVar1 == 0) goto LAB_0c790ed8;
      }
    }
    else {
      iVar1 = func_0x0c597140(param_1,0x2cc95444);
      if (iVar1 == 0) {
        if (param_2 == 0) goto LAB_0c790ec6;
LAB_0c790ed8:
        FUN_0c1ff808(param_2,0x2cc95444);
        iVar1 = FUN_0c200298();
        if (iVar1 != 0) {
          iVar1 = FUN_0c790c58();
          if (iVar1 != 0) {
            (**(code **)(iVar1 + 0x20))(auStack_50,iVar1,0x1a);
          }
          goto LAB_0c790e84;
        }
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}


