// FUN_0c1b8b70 @ 0xc1b8b70  (thumb)

undefined4 FUN_0c1b8b70(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_7c [108];
  
  iVar1 = FUN_0c19df98(param_1,1);
  if (iVar1 == 0) {
    FUN_0c19fcc8(param_1,1,0x2cce0788);
  }
  if (param_1 == iVar1) {
    uVar3 = 0x2cc7c30c;
  }
  else {
    iVar2 = FUN_0c19f0b0(iVar1);
    if (iVar2 == 0) {
      iVar2 = FUN_0c1a5a10(iVar1,0,auStack_7c);
      if (iVar2 == 0) {
        iVar1 = FUN_0c19d3ac(iVar1);
        uVar3 = 0x2cbbddac;
        if (iVar1 == 0) {
          uVar3 = 0x2cbeded8;
        }
      }
      else {
        uVar3 = 0x2ccc7c9c;
      }
    }
    else {
      uVar3 = 0x2cbbddac;
      if (iVar2 != 1) {
        uVar3 = 0x2cbeded8;
      }
    }
  }
  FUN_0c19e154(param_1,uVar3);
  return 1;
}


