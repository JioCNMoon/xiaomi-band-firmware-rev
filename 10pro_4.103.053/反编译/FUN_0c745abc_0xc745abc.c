// FUN_0c745abc @ 0xc745abc  (thumb)

void FUN_0c745abc(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  func_0x0c597748();
  if (iRam2010d00c != 0) {
    iVar1 = *(int *)(iRam2010d00c + 0xc);
    if ((iVar1 == 0) || (*(int *)(iRam2010d00c + 0x14) == 0)) {
FUN_0c72cc90:
      (**(code **)(iVar1 + 0x6c))(iVar1,3);
      func_0x0c596e18(auStack_3c,0,0x2c);
      uStack_38 = 0xd;
      uStack_36 = 0x16;
      (*pcRam200eae94)(auStack_3c);
      return;
    }
    (**(code **)(iVar1 + 0xc))();
    iVar1 = func_0x0c596428(**(undefined4 **)(iRam2010d00c + 0x14));
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iRam2010d00c + 0xc) + 0x6c))(*(int *)(iRam2010d00c + 0xc),3);
      (**(code **)(*(int *)(iRam2010d00c + 0xc) + 0x98))();
      if (iRam2010d00c != 0) {
        uVar2 = FUN_0c5f91d0(*(undefined4 *)(iRam2010d00c + 4),0x200e0908);
        uStack_20 = 0;
        uStack_1c = 0;
        uStack_18 = 0;
        uStack_14 = 0;
        uStack_20 = FUN_0ca41974(0x2cc8727c);
        uStack_1c = 0xc745bb1;
        uVar3 = FUN_0ca41974(0x2cc87290);
        uStack_30 = 0;
        uStack_28 = 1;
        puStack_2c = &uStack_20;
        FUN_0c5f9294(uVar2,0,0,uVar3);
        return;
      }
      uStack_30 = 0x2cdd99d8;
      goto LAB_0c745b62;
    }
    if (iRam2010d00c != 0) {
      iVar1 = *(int *)(iRam2010d00c + 0xc);
      goto FUN_0c72cc90;
    }
  }
  uStack_30 = 0x2cdd9a04;
LAB_0c745b62:
  uStack_28 = 0x2cc52434;
  puStack_2c = (undefined4 *)0x2cc87264;
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
  return;
}


