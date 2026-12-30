// setAttrImages @ 0xc023e44  (FUN_0c3a2658)

uint setAttrImages(void)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 auStack_28 [6];
  
  puVar6 = auStack_28;
  puVar7 = (undefined4 *)0x200b0506;
  do {
    uVar2 = *puVar7;
    uVar5 = puVar7[1];
    puVar7 = puVar7 + 2;
    *puVar6 = uVar2;
    puVar6[1] = uVar5;
    puVar6 = puVar6 + 2;
  } while (puVar7 != (undefined4 *)0x200b051e);
  FUN_0c023ba0(auStack_28,6);
  func_0x0c02950c(0x29,1);
  uVar3 = func_0x0c028ce8();
  do {
    iVar4 = func_0x0c02919c(0);
  } while (iVar4 == 0);
  iVar4 = 0;
  uRam400860ac = uRam400860ac | 0x200;
  do {
    puVar6 = auStack_28 + iVar4;
    iVar4 = iVar4 + 1;
    func_0x0c023880(*(undefined1 *)puVar6,0);
  } while (iVar4 != 6);
  func_0x0c0291b0(0);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar3 & 0xff);
  }
  return uVar3 & 0xff;
}


