// FUN_0c4d88f4 @ 0xc4d88f4  (thumb)

void FUN_0c4d88f4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bVar5;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  bool bVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  iVar1 = func_0x0c4c7bb0();
  if ((iVar1 != 0) && (iVar1 = func_0x0c4c9518(unaff_r7 + 8,iVar1), iVar1 == 0)) {
    return;
  }
  FUN_0c513514();
  bVar5 = *(byte *)(unaff_r5 + 0xf);
  if (4 < bVar5) {
    bVar5 = 5;
  }
  lVar7 = FUN_0c4ba58c(2);
  if (lVar7 != 0) {
    uVar8 = FUN_0c4ba58c(2);
    uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
    bVar6 = 10 < (uint)uVar8;
    if (uVar4 == 0 && bVar6 <= uVar4) {
      uVar2 = FUN_0c4c3ef8(bVar5,uVar4 - !bVar6);
      goto LAB_0c4d8938;
    }
  }
  uVar2 = FUN_0c4c3ed0(bVar5);
LAB_0c4d8938:
  if (unaff_r8 == 0xb) {
    FUN_0c513528();
    iVar1 = FUN_0c5129bc();
    if (iVar1 != 0) {
      uVar2 = FUN_0c4c3cb0(bVar5);
      *(short *)(unaff_r7 + 4) = (short)uVar2;
      *(char *)(unaff_r7 + 6) = (char)((uint)uVar2 >> 0x10);
      func_0x0c4c8a70(iVar1,*(undefined4 *)(unaff_r7 + 4),0);
    }
  }
  else if (unaff_r8 == 0xd) {
    func_0x0c4c9520(unaff_r7 + 8,0,0x40);
    uVar3 = FUN_0c125c38(0x2cbb8aa8);
    FUN_0c12a8bc(unaff_r7 + 8,0x40,uVar3,uVar2);
    iVar1 = FUN_0c513548();
    if (iVar1 != 0) {
      uVar2 = func_0x0c4c7bb0();
      iVar1 = func_0x0c4c9518(uVar2,unaff_r7 + 8);
      if (iVar1 != 0) {
        FUN_0c513528();
      }
    }
  }
  else {
    FUN_0c125c38(0x2cbb8abc);
    FUN_0c513528();
  }
  return;
}


