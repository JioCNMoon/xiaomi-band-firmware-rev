// FUN_0c234844 @ 0xc234844  (thumb)

undefined4 FUN_0c234844(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int unaff_r5;
  bool bVar5;
  bool bVar6;
  longlong lVar7;
  
  lVar7 = FUN_0c261590();
  uVar1 = (uint)lVar7;
  if (lVar7 < 0) {
    uVar1 = 0;
  }
  uVar3 = *(uint *)(unaff_r5 + 4);
  uVar2 = (uint)((ulonglong)lVar7 >> 0x20);
  if (lVar7 < 0) {
    uVar2 = uVar1;
  }
  if (uVar3 == 0) {
    uVar3 = 1;
    *(undefined4 *)(unaff_r5 + 4) = 1;
  }
  else {
    iVar4 = *(int *)(unaff_r5 + 0xc);
    bVar5 = uVar1 < *(uint *)(unaff_r5 + 8);
    bVar6 = SBORROW4(uVar2,iVar4) != SBORROW4(uVar2 - iVar4,(uint)bVar5);
    bVar5 = (int)((uVar2 - iVar4) - (uint)bVar5) < 0;
    if (bVar5 == bVar6) {
      uVar3 = uVar3 << 1;
    }
    if (bVar5 == bVar6) {
      *(uint *)(unaff_r5 + 4) = uVar3;
    }
    if (0xfa < uVar3) {
      uVar3 = 0xfa;
      *(undefined4 *)(unaff_r5 + 4) = 0xfa;
    }
  }
  *(uint *)(unaff_r5 + 8) = uVar1 + uVar3;
  *(uint *)(unaff_r5 + 0xc) = uVar2 + CARRY4(uVar1,uVar3);
  FUN_0c256d08();
  return 0;
}


