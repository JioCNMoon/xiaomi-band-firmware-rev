// FUN_0c87f9d6 @ 0xc87f9d6  (thumb)

void FUN_0c87f9d6(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int unaff_r4;
  int iVar8;
  int unaff_r7;
  
  piVar1 = (int *)func_0x0c596908();
  iVar2 = func_0x0c596de8();
  iVar3 = func_0x0c596fa0();
  func_0x0c596a50(unaff_r7 + 0x88,iVar2,iVar3,*(undefined2 *)(unaff_r4 + 0x9c));
  uVar4 = *(uint *)(unaff_r4 + 0xa0);
  uVar5 = *(uint *)(unaff_r4 + 0xa4);
  if (((uVar4 & 0x60000000) == 0x20000000) && (uVar7 = uVar4 & 0x9fffffff, (int)uVar7 < 0x7d1)) {
    if (1000 < (int)uVar7) {
      uVar7 = 1000 - uVar7;
    }
    uVar4 = (int)(*(int *)(unaff_r4 + 0x94) * uVar7) / 100;
  }
  if (((uVar5 & 0x60000000) == 0x20000000) && (uVar7 = uVar5 & 0x9fffffff, (int)uVar7 < 0x7d1)) {
    if (1000 < (int)uVar7) {
      uVar7 = 1000 - uVar7;
    }
    uVar5 = (int)(*(int *)(unaff_r4 + 0x98) * uVar7) / 100;
  }
  func_0x0c596350(unaff_r7 + 0x88,-uVar4,-uVar5);
  iVar6 = -*(int *)(unaff_r7 + 0x88);
  if (-*(int *)(unaff_r7 + 0x88) < *piVar1) {
    iVar6 = *piVar1;
  }
  *piVar1 = iVar6;
  iVar8 = -*(int *)(unaff_r7 + 0x8c);
  if (-*(int *)(unaff_r7 + 0x8c) < iVar6) {
    iVar8 = iVar6;
  }
  *piVar1 = iVar8;
  iVar2 = *(int *)(unaff_r7 + 0x90) - iVar2;
  if (iVar2 < iVar8) {
    iVar2 = iVar8;
  }
  *piVar1 = iVar2;
  iVar3 = *(int *)(unaff_r7 + 0x94) - iVar3;
  if (iVar3 < iVar2) {
    iVar3 = iVar2;
  }
  *piVar1 = iVar3;
  return;
}


