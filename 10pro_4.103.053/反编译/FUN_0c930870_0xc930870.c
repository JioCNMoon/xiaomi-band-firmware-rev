// FUN_0c930870 @ 0xc930870  (thumb)

void FUN_0c930870(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam2011afa8;
  iVar2 = FUN_0c935f64();
  if (iVar2 != 0) {
    iVar2 = iVar1 + 0x1918;
    (**(code **)(iVar1 + 8))(*(undefined4 *)(iVar1 + 0xc),iVar2,0x68,0x38);
    FUN_0c92d9d4(uRam2011afa0,iVar2);
    func_0x0c596e18(iVar2,0,0x68);
    FUN_0c935f7c();
  }
  iVar2 = FUN_0c935f98();
  if (iVar2 != 0) {
    (**(code **)(iVar1 + 8))(*(undefined4 *)(iVar1 + 0xc),iVar1 + 0x1988,0x38,0x3a);
    if (0 < *(int *)(iVar1 + 0x19c4)) {
      iVar2 = 0;
      iVar3 = 0;
      do {
        (**(code **)(iVar1 + 8))
                  (*(undefined4 *)(iVar1 + 0xc),*(int *)(iVar1 + 0x1980) + iVar2,0x60,0x39);
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 0x60;
      } while (iVar3 < *(int *)(iVar1 + 0x19c4));
    }
    func_0x0c596e18(*(undefined4 *)(iVar1 + 0x1980),0,*(int *)(iVar1 + 0x19c0) * 0x60);
    func_0x0c596e18(iVar1 + 0x1988,0,0x38);
    *(undefined4 *)(iVar1 + 0x19c4) = 0;
    FUN_0c935fa8();
  }
  iVar2 = FUN_0c935f28();
  if (iVar2 != 0) {
    if ((!NAN(*(float *)(iVar1 + 0x18e0))) && (!NAN(*(float *)(iVar1 + 0x18e4)))) {
      iVar2 = *(int *)(iVar1 + 0x19c8) + 1;
      *(int *)(iVar1 + 0x19c8) = iVar2;
      if ((iVar2 * -0x3d70a3d7 + 0x51eb850U >> 2 | iVar2 * 0x40000000) < 0x28f5c29) {
        FUN_0ca4ef40(6,0,0x2cce0a50);
        iVar2 = *(int *)(iVar1 + 0x19c8);
      }
      if (iVar2 == 1) {
        FUN_0ca4ef40(6,0,0x2cce0a70);
      }
    }
    iVar2 = iVar1 + 0x18d0;
    FUN_0c92d720(uRam2011afa0,iVar2);
    FUN_0ca6c144(1,iVar1 + 0x90,0xc92fa11,iVar1,30000,0);
    (**(code **)(iVar1 + 8))(*(undefined4 *)(iVar1 + 0xc),iVar2,0x48,0x37);
    func_0x0c596e18(iVar2,0,0x48);
    uRam2011b09c = 0;
    return;
  }
  return;
}


