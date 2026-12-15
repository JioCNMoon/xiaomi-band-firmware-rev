// FUN_0c9e3398 @ 0xc9e3398  (thumb)

void FUN_0c9e3398(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_4;
  
  iVar2 = FUN_0c0c1794();
  iRam2012bc14 = iVar2;
  uVar1 = FUN_0c0c1760();
  uStack_20 = FUN_0c9e3378(iVar2);
  FUN_0ca4ef40(1,0,0x2ccf5d84,iVar2);
  uStack_20 = FUN_0c9e3388(uVar1);
  FUN_0ca4ef40(1,0,0x2ccf5d9c,uVar1);
  uVar3 = func_0x0cbbae90();
  uStack_20 = func_0x0cbbae20();
  FUN_0ca4ef40(1,0,0x2ccf5db4,uVar3);
  if (iVar2 << 6 < 0) {
    FUN_0ca4ef40(1,0,0x2ccf5ddc);
  }
  if (iVar2 << 0xf < 0) {
    FUN_0ca4ef40(1,0,0x2ccf5df4);
  }
  if (iVar2 << 8 < 0) {
    FUN_0ca4ef40(1,0,0x2ccf5df0);
  }
  if (iVar2 << 10 < 0) {
    FUN_0ca4ef40(1,0,0x2ccf5e08);
  }
  if (iVar2 << 9 < 0) {
    FUN_0ca4ef40(1,0,0x2ccf5e30);
  }
  if (iVar2 << 7 < 0) {
    FUN_0c0c17dc(0x1000000);
    FUN_0ca4ef40(1,0,0x2ccf5e54);
  }
  if (iVar2 << 5 < 0) {
    FUN_0ca4ef40(1,0,0x2ccf5e78);
  }
  if (-1 < iVar2 << 4) {
    return;
  }
  iStack_4 = iVar2 << 4;
  iVar2 = FUN_0ca4efc4();
  if (iVar2 != 0) {
    piStack_24 = &iStack_4;
    FUN_0c9fbb04(1,0,0x2ccf5ea4,&piStack_24);
  }
  return;
}


