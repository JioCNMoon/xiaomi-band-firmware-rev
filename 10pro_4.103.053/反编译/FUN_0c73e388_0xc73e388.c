// FUN_0c73e388 @ 0xc73e388  (thumb)

void FUN_0c73e388(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  
  func_0x0c597748();
  FUN_0c747a5c();
  iVar1 = FUN_0c20010c();
  if (iVar1 != 0) {
    FUN_0c1ffbe0(iVar1,0x2ccd01b8,0x2cc1bd54);
    (**(code **)(iRam200eb21c + 0xb0))
              (0x2cc4b9b8,0x2cc52a50,iVar1,*(code **)(iRam200eb21c + 0xb0),in_r3);
    FUN_0c1feff0(iVar1);
  }
  iVar1 = FUN_0c8da248();
  if (iVar1 != 0) {
    FUN_0c8da188(0x2cc86364,0);
  }
  if (iRam2010cc1c != 0) {
    if (*(int *)(iRam2010cc1c + 0x1c) != 0) {
      (**(code **)(*(int *)(iRam2010cc1c + 0x1c) + 0x3c))();
    }
    func_0x0c596cf0(*(undefined4 *)(iRam2010cc1c + 0x10),1);
    func_0x0c5964b8(*(undefined4 *)(iRam2010cc1c + 0xc),1);
    iVar1 = iRam2010cc1c;
    uVar2 = func_0x0c596ed8(0xc73e2b1,1000,*(undefined4 *)(iRam2010cc1c + 4));
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  return;
}


