/* GK @ 0xc13cdd0 */

uint GK(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  
  if (param_1 != 0) {
    func_0x0c13904c();
    return 0;
  }
  iVar1 = func_0x0c1241d4(uRam0c13cdec,0x1d8,0);
  if (*(int *)(iVar1 + 0x14) != 0) {
    uVar2 = func_0x0c13d078();
    if (0 < (int)uVar2) {
      uVar4 = *(uint *)(iVar1 + 8);
      *(uint *)(iVar1 + 8) = uVar4 + uVar2;
      *(uint *)(iVar1 + 0xc) =
           *(int *)(iVar1 + 0xc) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar4,uVar2);
    }
    return uVar2;
  }
  iVar1 = func_0x0c1241d4(uRam0c13ce20,0x13d,0);
  if (*(int *)(iVar1 + 0x14) != 0) {
    func_0x0c13904c();
    *(undefined4 *)(iVar1 + 0x14) = 0;
    return 0;
  }
  uVar5 = func_0x0c1241d4(uRam0c13ce44,0x125,0);
  iVar1 = *(int *)((int)uVar5 + 0x14);
  if (iVar1 == 0) {
    func_0x0c1241d4(uRam0c13ce88,0x160,0);
  }
  else {
    iVar3 = func_0x0c139110(0x5c);
    if (iVar3 != 0) {
      func_0x0c4c8e04(iVar3,iVar1,0x5c);
      *(int *)((int)((ulonglong)uVar5 >> 0x20) + 0x14) = iVar3;
      return 0;
    }
  }
  func_0x0c130d74(3,uRam0c13ce90,uRam0c13ce8c);
  return 0xfffffff4;
}

