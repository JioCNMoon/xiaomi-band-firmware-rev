// FUN_0c187ca0 @ 0xc187ca0  (thumb)

undefined8 FUN_0c187ca0(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  int iStack_18;
  int iStack_14;
  
  iVar3 = iRam200be260;
  uVar6 = iRam200be260 * 900;
  uVar7 = num_connects(0);
  iStack_18 = (uint)uVar7 + uVar6;
  iVar5 = (int)uVar6 >> 0x1f;
  iStack_14 = (int)((ulonglong)uVar7 >> 0x20) + iVar5 + (uint)CARRY4((uint)uVar7,uVar6);
  puVar1 = (undefined4 *)FUN_0c06e718(&iStack_18);
  *puVar1 = 0x3b;
  puVar1[1] = 0x3b;
  puVar1[2] = 0x17;
  uVar7 = FUN_0c06e73c();
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  uVar2 = (uint)uVar7;
  if ((int)((iVar5 - iVar4) - (uint)(uVar6 < uVar2)) < 0 ==
      (SBORROW4(iVar5,iVar4) != SBORROW4(iVar5 - iVar4,(uint)(uVar6 < uVar2)))) {
    iVar3 = 0;
    iVar5 = iVar3;
  }
  else {
    iVar3 = uVar2 + iVar3 * -900;
    iVar5 = (iVar4 - iVar5) - (uint)(uVar2 < uVar6);
  }
  return CONCAT44(iVar5,iVar3);
}


