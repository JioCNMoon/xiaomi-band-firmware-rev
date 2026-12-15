// FUN_0c7441e8 @ 0xc7441e8  (thumb)

void FUN_0c7441e8(void)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = iRam2010ce5c;
  if (iRam2010ce5c == 0) {
    uVar2 = 0x2cc52434;
LAB_0c744304:
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9868,0x2cc86f3c,uVar2);
    return;
  }
  iVar4 = *(int *)(iRam2010ce5c + 0xbc);
  if (iVar4 == 0) {
    uVar2 = 0x2cc6581c;
    goto LAB_0c744304;
  }
  iVar5 = iRam2010ce5c + 0xc;
  if (*(int *)(iRam2010ce5c + 0xd4) == 0) {
    func_0x0c596e18(iVar5,0,0x58);
    iVar5 = iVar1 + 100;
  }
  else {
    (**(code **)(iVar4 + 0xc))(iVar4);
    iVar1 = func_0x0c595db0(**(undefined4 **)(iRam2010ce5c + 0xd4));
    if (iVar1 == 0) {
      func_0x0c596e18(iVar5,0,0x58);
    }
    else {
      func_0x0c595e30();
    }
    iVar1 = iRam2010ce5c;
    iVar4 = *(int *)(iRam2010ce5c + 0xbc);
    iVar5 = iRam2010ce5c + 100;
    if (iVar4 == 0) {
      func_0x0c596e18(iVar5,0,0x58);
      bVar3 = true;
      goto LAB_0c744292;
    }
  }
  if (*(int *)(iVar1 + 0xc0) == 0) {
    func_0x0c596e18(iVar5,0,0x58);
LAB_0c74426a:
    if ((*(int *)(iVar1 + 0xbc) != 0) && (*(int *)(iVar1 + 0xd8) != 0)) {
      (**(code **)(*(int *)(iVar1 + 0xbc) + 0xc))();
      iVar1 = func_0x0c596428(**(undefined4 **)(iRam2010ce5c + 0xd8));
      bVar3 = iVar1 == 0;
      iVar1 = iRam2010ce5c;
      goto LAB_0c744292;
    }
  }
  else {
    (**(code **)(iVar4 + 0xc))(iVar4);
    iVar1 = func_0x0c595db0(**(undefined4 **)(iRam2010ce5c + 0xc0));
    if (iVar1 == 0) {
      func_0x0c596e18(iVar5,0,0x58);
    }
    else {
      func_0x0c595e30();
    }
    iVar1 = iRam2010ce5c;
    if (iRam2010ce5c != 0) goto LAB_0c74426a;
  }
  bVar3 = true;
LAB_0c744292:
  FUN_0c7440e0(0x2010cd68,iVar1 + 0xc,iVar1 + 0x38,bVar3);
  FUN_0c7440e0(0x2010cd28,iRam2010ce5c + 100,iRam2010ce5c + 0x90,bVar3);
  iVar1 = iRam2010ce5c;
  if (iRam2010ce5c != 0) {
    if (*(int *)(iRam2010ce5c + 0xbc) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(iRam2010ce5c + 0xcc);
      if (iVar1 != 0) {
        (**(code **)(*(int *)(iRam2010ce5c + 0xbc) + 0xc))();
        iVar1 = func_0x0c596428(**(undefined4 **)(iRam2010ce5c + 0xcc));
        iVar1 = iVar1 / 1000;
      }
    }
  }
  iRam2010cd24 = iVar1;
  return;
}


