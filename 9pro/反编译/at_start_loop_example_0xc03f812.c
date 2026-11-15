// at_start_loop_example @ 0xc03f812  (thumb)

void at_start_loop_example(void)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  byte bVar4;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *unaff_r4;
  undefined4 *puVar8;
  int iVar9;
  int unaff_r6;
  undefined4 uVar5;
  
  iVar9 = 0;
  while (piVar1 = (int *)(unaff_r4[0x12] + iVar9), iVar9 = iVar9 + 4, *piVar1 != 0) {
    sport_train_system();
  }
  sport_train_system();
  unaff_r4[0x12] = 0;
  unaff_r4[0x13] = 0;
  while (iVar9 = func_0x0c064898(unaff_r4 + 0x1b), iVar9 != 0) {
    if ((*(code **)(iVar9 + 0x24) != (code *)0x0) &&
       (iVar3 = (**(code **)(iVar9 + 0x24))
                          (0,iVar9,*(undefined4 *)(iVar9 + 4),*(undefined4 *)(iVar9 + 8)), iVar3 < 0
       )) {
      func_0x0c06b0e8(3,0x2c5d9a38,0x2c5da23e);
    }
    func_0x0c0707a4(iVar9);
  }
  func_0x0c481b5c(unaff_r4 + 0x1d);
  bVar4 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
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
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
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


