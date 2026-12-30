// FUN_0c549eac @ 0xc549eac  (thumb)

void FUN_0c549eac(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = iRam2011ab18;
  if (*(int *)(iRam2011ab18 + 4) != 0) {
    func_0x0c4c8de8();
    iVar3 = iRam2011ab18;
    *(undefined4 *)(iRam2011ab18 + 4) = 0;
  }
  uVar4 = *(undefined4 *)(iVar3 + 8);
  uVar2 = FUN_0c125c38(0x2cbd1a98);
  iVar3 = iRam2011ab18;
  uVar2 = FUN_0c40a6c4(uVar4,uVar2,0,0,0);
  iVar1 = iRam2011ab18;
  *(undefined4 *)(iVar3 + 4) = uVar2;
  func_0x0c4c83f8(*(undefined4 *)(iVar1 + 4),0,0);
  iVar3 = func_0x0c4c86e0(*(undefined4 *)(iRam2011ab18 + 4),0xffffffff);
  if (iVar3 != 0) {
    func_0x0c4c8a70(iVar3,0xffffff,0);
  }
  return;
}


