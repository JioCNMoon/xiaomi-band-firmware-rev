// FUN_0c5619e4 @ 0xc5619e4  (thumb)

undefined8 FUN_0c5619e4(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  int iStack_18;
  int iStack_14;
  
  uVar6 = FUN_0ca4fa14(0);
  uVar5 = param_1 * 900;
  iStack_18 = (uint)uVar6 + uVar5;
  iVar1 = (int)uVar5 >> 0x1f;
  iStack_14 = (int)((ulonglong)uVar6 >> 0x20) + iVar1 + (uint)CARRY4((uint)uVar6,uVar5);
  puVar2 = (undefined4 *)FUN_0ca52fa8(&iStack_18);
  *puVar2 = 0x3b;
  puVar2[1] = 0x3b;
  puVar2[2] = 0x17;
  uVar6 = FUN_0ca532bc();
  iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  uVar3 = (uint)uVar6;
  if ((int)((iVar1 - iVar4) - (uint)(uVar5 < uVar3)) < 0 !=
      (SBORROW4(iVar1,iVar4) != SBORROW4(iVar1 - iVar4,(uint)(uVar5 < uVar3)))) {
    return CONCAT44((iVar4 - iVar1) - (uint)(uVar3 < uVar5),uVar3 + param_1 * -900);
  }
  return 0;
}


