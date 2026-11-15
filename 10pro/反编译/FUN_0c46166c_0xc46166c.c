// FUN_0c46166c @ 0xc46166c  (FUN_0c3a2658)

void FUN_0c46166c(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int extraout_r1;
  undefined4 uVar5;
  uint uVar6;
  
  func_0x0c130d20(3,0x2cb8e960,0x2cb9c1ac,0x2cd2100c);
  iVar2 = func_0x0c44ccb0();
  if (iVar2 != 0) {
    return;
  }
  if ((iRam20110cac == 0) || (iVar3 = func_0x0c4c8fb0(), iVar2 = iRam20110cac, iVar3 == 0)) {
    func_0x0c130d20(3,0x2cb9c1d8,0x2cb9c1ac,0x2cd20ffc);
    return;
  }
  bVar1 = func_0x0c131664(0);
  bVar1 = bVar1 & 3;
  if (extraout_r1 < 0) {
    bVar1 = (bVar1 - 1 | 0xfc) + 1;
  }
  uVar6 = (uint)bVar1;
  uVar4 = (uint)bRam20110ca8;
  if (uVar4 == uVar6) {
    if (uVar6 != 3) {
      uVar4 = uVar6 + 1 & 0xff;
      bVar1 = (byte)(uVar6 + 1);
      goto LAB_0c4616ba;
    }
    bRam20110ca8 = 0;
    func_0x0c130d20(uVar4,0x2cb9c1b8,0x2cb9c1ac,0x2cd20fe0,0);
  }
  else {
    uVar4 = uVar6;
    uVar6 = uVar6 - 1 & 0xff;
LAB_0c4616ba:
    bRam20110ca8 = bVar1;
    func_0x0c130d20(3,0x2cb9c1b8,0x2cb9c1ac,0x2cd20fe0,uVar4);
    if (uVar6 < 3) {
      uVar5 = *(undefined4 *)(uVar6 * 4 + 0x2cd20fd4);
      goto LAB_0c4616d4;
    }
  }
  uVar5 = 0x2cb9c184;
LAB_0c4616d4:
  func_0x0c4c7fa0(iVar2,uVar5);
  return;
}


