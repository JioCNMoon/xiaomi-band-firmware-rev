// FUN_0c83cd48 @ 0xc83cd48  (thumb)

void FUN_0c83cd48(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if ((piRam20115d54 == (int *)0x0) &&
     (piRam20115d54 = (int *)func_0x0c596910(0x18), piRam20115d54 == (int *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc46fa4,0x2ccbb310,0x2cdeee94);
    return;
  }
  piVar2 = piRam20115d54;
  iVar1 = FUN_0c83a978();
  piVar3 = piRam20115d54;
  piVar2[4] = iVar1;
  *(undefined1 *)(piVar3 + 2) = 0;
  iVar1 = FUN_0c83cba8();
  piVar2 = piRam20115d54;
  piVar3[5] = iVar1;
  *piVar2 = 0;
  iVar1 = func_0x0c596ed8(0xc83cbe1,900000,0);
  piVar3 = piRam20115d54;
  piVar2[3] = iVar1;
  func_0x0c595ea0(piVar3[3]);
  piVar3 = piRam20115d54;
  if (*piRam20115d54 != 0) {
    FUN_0c8ee588();
    piVar3 = piRam20115d54;
    *piRam20115d54 = 0;
  }
  iVar1 = FUN_0c8ee498(0x2ce0684c,0xc83cc51,0);
  piVar2 = piRam20115d54;
  *piVar3 = iVar1;
  if (piVar2[1] != 0) {
    FUN_0c8ee588();
    piVar2 = piRam20115d54;
    piRam20115d54[1] = 0;
  }
  iVar1 = FUN_0c8ee4cc(0x2ce0a7e0,1,0xc83cd1d,0);
  piVar2[1] = iVar1;
  return;
}


