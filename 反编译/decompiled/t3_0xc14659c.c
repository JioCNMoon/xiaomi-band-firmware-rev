/* t3 @ 0xc14659c */

void t3(void)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  byte bVar4;
  undefined4 unaff_r8;
  uint uVar6;
  bool bVar7;
  ulonglong uVar8;
  undefined4 uVar5;
  
  uVar8 = func_0x0c14a2bc();
  uVar3 = (uint)(uVar8 >> 0x20);
  bVar4 = 0;
  bVar7 = (bool)isCurrentModePrivileged();
  if (bVar7) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  bVar7 = (bool)isCurrentModePrivileged();
  if (bVar7) {
    setBasePriority(unaff_r8);
  }
  if (uVar8 == 0) {
    uVar5 = 0;
  }
  else {
    uVar6 = *puRam0c1465ec;
    bVar7 = uVar6 <= (uint)uVar8;
    uVar1 = (ulonglong)uVar6;
    if (uVar3 == 0 && bVar7 <= uVar3) {
      uVar1 = uVar8;
    }
    uVar5 = (undefined4)uVar1;
    lVar2 = uVar1 + CONCAT44(unaff_r5,unaff_r4);
    func_0x0c0ee378((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),uVar3 - !bVar7);
  }
  *puRam0c1465e8 = uVar5;
  bVar7 = (bool)isCurrentModePrivileged();
  if (bVar7) {
    setBasePriority((uint)bVar4);
  }
  return;
}

