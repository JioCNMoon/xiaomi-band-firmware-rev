// FUN_0c744edc @ 0xc744edc  (thumb)

void FUN_0c744edc(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (iRam2010d000 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd98ac,0x2cc870a0,0x2cc52434);
    return;
  }
  uRam2010cffc = FUN_0ca41974(0x2cc861dc);
  uRam2010cfe8 = FUN_0ca41974(0x2cc87104);
  uRam2010cfe4 = FUN_0ca41974(0x2cc87124);
  uRam2010cfe0 = FUN_0ca41974(0x2cc87138);
  uRam2010cfdc = FUN_0ca41974(0x2cc8715c);
  uRam2010cfec = FUN_0ca41974(0x2cc861dc);
  uRam2010cff0 = FUN_0ca41974(0x2cc87188);
  uRam2010cff4 = FUN_0ca41974(0x2cc87034);
  uRam2010cff8 = FUN_0ca41974(0x2cc871a0);
  uRam2010cfd8 = FUN_0ca41974(0x2cc871c8);
  uRam2010cfd4 = FUN_0ca41974(0x2cc871dc);
  if (((iRam2010d000 == 0) || (*(int *)(iRam2010d000 + 0x84) == 0)) ||
     (*(int *)(iRam2010d000 + 0x94) == 0)) {
    bVar1 = true;
  }
  else {
    (**(code **)(*(int *)(iRam2010d000 + 0x84) + 0xc))();
    iVar2 = func_0x0c596428(**(undefined4 **)(iRam2010d000 + 0x94));
    bVar1 = iVar2 == 0;
  }
  iVar2 = iRam2010d000;
  *(bool *)(iRam2010d000 + 0x28) = bVar1;
  uVar3 = FUN_0ca41974(uRam2cdc3e9c);
  *(undefined4 *)(iVar2 + 0x20) = uVar3;
  iVar2 = iRam2010d000;
  uVar3 = FUN_0ca41974(uRam2cdc3e98);
  *(undefined4 *)(iVar2 + 0x24) = uVar3;
  iVar2 = iRam2010d000;
  if (iRam2010d000 == 0) {
    uVar3 = 0x2cc52434;
LAB_0c744b1c:
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd995c,0x2cc870a0,uVar3);
    return;
  }
  if (*(int *)(iRam2010d000 + 0x84) == 0) {
    uVar3 = 0x2cc6581c;
    goto LAB_0c744b1c;
  }
  iVar5 = iRam2010d000 + 0x2c;
  if (*(int *)(iRam2010d000 + 0x88) == 0) {
    func_0x0c596e18(iVar5,0,0x58);
    if (*(char *)(iVar2 + 0x28) == '\x01') {
      bVar1 = *(int *)(iVar2 + 0x5c) <= *(int *)(iVar2 + 0x30);
      iVar5 = 0;
LAB_0c744b4a:
      iVar4 = 0xc;
      goto LAB_0c744b4c;
    }
    iVar6 = *(int *)(iVar2 + 0x30);
    iVar4 = 0;
LAB_0c744a86:
    if (*(int *)(iVar2 + 0x5c) <= iVar6) {
LAB_0c744a8c:
      FUN_0ca46938(0x2010cf94,0x40,0x2cc651a8,iVar4,iVar6);
      uVar3 = FUN_0ca41974(0x2cc870ec);
      goto LAB_0c744a5c;
    }
  }
  else {
    (**(code **)(*(int *)(iRam2010d000 + 0x84) + 0xc))();
    iVar2 = func_0x0c595db0(**(undefined4 **)(iRam2010d000 + 0x88));
    if (iVar2 == 0) {
      func_0x0c596e18(iVar5,0,0x58);
      iVar4 = *(int *)(iRam2010d000 + 0x34);
      iVar5 = *(int *)(iRam2010d000 + 0x60);
    }
    else {
      func_0x0c595e30();
      iVar4 = *(int *)(iRam2010d000 + 0x34);
      iVar5 = *(int *)(iRam2010d000 + 0x60);
    }
    if (*(char *)(iRam2010d000 + 0x28) == '\x01') {
      if (iVar5 < iVar4) {
        bVar1 = true;
      }
      else if (iVar4 == iVar5) {
        bVar1 = *(int *)(iRam2010d000 + 0x5c) <= *(int *)(iRam2010d000 + 0x30);
      }
      else {
        bVar1 = false;
      }
      if (0xb < iVar4) {
        uVar3 = 0x2cc870d8;
        if (iVar4 != 0xc) {
          iVar4 = iVar4 + -0xc;
        }
        goto LAB_0c744aca;
      }
      if (iVar4 == 0) goto LAB_0c744b4a;
LAB_0c744b4c:
      uVar3 = 0x2cc870c0;
LAB_0c744aca:
      uVar3 = FUN_0ca41974(uVar3);
      FUN_0ca46938(0x2010cf94,0x40,uVar3,iVar4,*(undefined4 *)(iRam2010d000 + 0x30));
      if (iVar5 < 0xc) {
        if (iVar5 == 0) {
          iVar5 = 0xc;
        }
        if (bVar1) {
          uVar3 = 0x2cc870bc;
        }
        else {
          uVar3 = 0x2cc870c0;
        }
      }
      else {
        if (iVar5 != 0xc) {
          iVar5 = iVar5 + -0xc;
        }
        if (bVar1) {
          uVar3 = 0x2cc870d4;
        }
        else {
          uVar3 = 0x2cc870d8;
        }
      }
      uVar3 = FUN_0ca41974(uVar3);
      FUN_0ca46938(0x2010cf54,0x40,uVar3,iVar5,*(undefined4 *)(iRam2010d000 + 0x5c));
      return;
    }
    iVar6 = *(int *)(iRam2010d000 + 0x30);
    if (iVar5 <= iVar4) {
      iVar2 = iRam2010d000;
      if (iVar4 == iVar5) goto LAB_0c744a86;
      goto LAB_0c744a8c;
    }
  }
  FUN_0ca46938(0x2010cf94,0x40,0x2cc651a8,iVar4,iVar6);
  uVar3 = 0x2cc651a8;
LAB_0c744a5c:
  FUN_0ca46938(0x2010cf54,0x40,uVar3,*(undefined4 *)(iRam2010d000 + 0x60),
               *(undefined4 *)(iRam2010d000 + 0x5c));
  return;
}


