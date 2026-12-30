// FUN_0c187bc0 @ 0xc187bc0  (thumb)

undefined8 FUN_0c187bc0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  int iStack_20;
  int iStack_1c;
  
  iVar2 = iRam200be260;
  uVar7 = iRam200be260 * 900;
  uVar9 = num_connects(0);
  iStack_20 = (uint)uVar9 + uVar7;
  iVar1 = (int)uVar7 >> 0x1f;
  iStack_1c = (int)((ulonglong)uVar9 >> 0x20) + iVar1 + (uint)CARRY4((uint)uVar9,uVar7);
  puVar3 = (undefined4 *)FUN_0c06e718(&iStack_20);
  iVar8 = 0;
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  uVar9 = FUN_0c06e73c();
  iVar5 = (int)((ulonglong)uVar9 >> 0x20);
  uVar4 = (uint)uVar9;
  iVar6 = iVar8;
  if ((int)((iVar1 - iVar5) - (uint)(uVar7 < uVar4)) < 0 !=
      (SBORROW4(iVar1,iVar5) != SBORROW4(iVar1 - iVar5,(uint)(uVar7 < uVar4)))) {
    iVar8 = uVar4 + iVar2 * -900;
    iVar6 = (iVar5 - iVar1) - (uint)(uVar4 < uVar7);
  }
  return CONCAT44(iVar6,iVar8);
}


