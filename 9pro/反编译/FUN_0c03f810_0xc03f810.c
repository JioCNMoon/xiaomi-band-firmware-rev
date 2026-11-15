//  @ 0xc03f810  (thumb)

void FUN_0c03f810(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *unaff_r4;
  undefined4 *puVar8;
  int unaff_r6;
  undefined4 uVar5;
  
  unaff_r4[0x12] = 0;
  unaff_r4[0x13] = 0;
  while (iVar2 = func_0x0c064898(unaff_r4 + 0x1b), iVar2 != 0) {
    if ((*(code **)(iVar2 + 0x24) != (code *)0x0) &&
       (iVar3 = (**(code **)(iVar2 + 0x24))
                          (0,iVar2,*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8)), iVar3 < 0
       )) {
      func_0x0c06b0e8(3,0x2c5d9a38,0x2c5da23e);
    }
    func_0x0c0707a4(iVar2);
  }
  func_0x0c481b5c(unaff_r4 + 0x1d);
  bVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  puVar6 = puRam200afb48;
  puVar7 = (undefined4 *)0x0;
  do {
    puVar8 = puVar7;
    puVar7 = puVar6;
    if (puVar7 == (undefined4 *)0x0) goto LAB_0c03f84c;
    puVar6 = (undefined4 *)*puVar7;
  } while (unaff_r4 != puVar7);
  if (puVar8 != (undefined4 *)0x0) {
    *puVar8 = puVar6;
    puVar6 = puRam200afb48;
  }
  puRam200afb48 = puVar6;
  *puVar7 = 0;
LAB_0c03f84c:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  if (unaff_r4[4] != 0) {
    func_0x0c0707a4(unaff_r4[4],(uint)bVar4);
    unaff_r4[4] = 0;
  }
  *(byte *)(unaff_r4 + 3) = *(byte *)(unaff_r4 + 3) | 4;
  func_0x0c0707a4();
  *(undefined4 *)(unaff_r6 + 8) = 0;
  return;
}


