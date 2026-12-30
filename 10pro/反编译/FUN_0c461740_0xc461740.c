// FUN_0c461740 @ 0xc461740  (thumb)

undefined4 FUN_0c461740(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  
  if (param_1 == 0) {
    uVar3 = (uint)bRam20110ca8;
    uVar2 = uVar3 - 1 & 0xff;
    goto LAB_0c461750;
  }
  lVar4 = FUN_0c131664(0);
  uVar2 = (uint)lVar4 & 3;
  if (lVar4 < 0) {
    uVar2 = (uVar2 - 1 | 0xfffffffc) + 1 & 0xff;
    uVar3 = uVar2;
    if (bRam20110ca8 == uVar2) goto LAB_0c4617a2;
  }
  else {
    uVar3 = uVar2;
    if (bRam20110ca8 == uVar2) {
LAB_0c4617a2:
      if (uVar2 == 3) {
        uVar3 = 0;
        uVar2 = 0xff;
        bRam20110ca8 = 0;
      }
      else {
        uVar3 = uVar2 + 1 & 0xff;
        bRam20110ca8 = (byte)(uVar2 + 1);
      }
      goto LAB_0c461750;
    }
  }
  bRam20110ca8 = (byte)uVar3;
  uVar2 = uVar3 - 1 & 0xff;
LAB_0c461750:
  FUN_0c130d20(3,0x2cb9c1b8,0x2cb9c1ac,0x2cd20fe0,uVar3);
  if (uVar2 < 3) {
    uVar1 = *(undefined4 *)(uVar2 * 4 + 0x2cd20fd4);
  }
  else {
    uVar1 = 0x2cb9c184;
  }
  return uVar1;
}


