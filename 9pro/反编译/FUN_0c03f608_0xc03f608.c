//  @ 0xc03f608  (thumb)

void FUN_0c03f608(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *extraout_r1;
  uint extraout_r1_00;
  byte bVar5;
  int iVar6;
  code *pcVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  bool bVar13;
  
  iVar3 = param_1;
  if (param_1 != 0) goto LAB_0c03f61e;
  uVar4 = 0x123;
  uVar2 = 0x2c5d9a0e;
  while( true ) {
    iVar3 = func_0x0c064b8a(uVar2,uVar4,0);
LAB_0c03f61e:
    puVar9 = *(undefined4 **)(iVar3 + 8);
    if (puVar9 == (undefined4 *)0x0) {
      return;
    }
    iVar3 = *(int *)(iVar3 + 0xc);
    for (iVar6 = 0; iVar6 < (int)(uint)*(byte *)((int)puVar9 + 0xd); iVar6 = iVar6 + 1) {
      if (iVar3 == *(int *)(puVar9[4] + iVar6 * 4)) {
        bVar5 = 0;
        bVar13 = (bool)isCurrentModePrivileged();
        if (bVar13) {
          uVar2 = getBasePriority();
          bVar5 = (byte)uVar2;
        }
        bVar13 = (bool)isCurrentModePrivileged();
        if (bVar13) {
          setBasePriority(0x80);
        }
        *(undefined4 *)(puVar9[4] + iVar6 * 4) =
             *(undefined4 *)(puVar9[4] + (*(byte *)((int)puVar9 + 0xd) + 0x3fffffff) * 4);
        *(char *)((int)puVar9 + 0xd) = *(char *)((int)puVar9 + 0xd) + -1;
        bVar13 = (bool)isCurrentModePrivileged();
        if (bVar13) {
          setBasePriority((uint)bVar5);
        }
      }
    }
    if (*(byte *)((int)puVar9 + 0xd) != 0) goto LAB_0c03f86c;
    iVar3 = func_0x0c06f4ac();
    uVar10 = 0;
    do {
      if ((((1 << (uVar10 & 0xff) & (uint)bRam200b1ae4) != 0) &&
          (pcVar7 = *(code **)(uVar10 * 4 + 0x200b1ad4), pcVar7 != (code *)0x0)) &&
         (*(int *)(iVar3 + 0x14 + uVar10 * 4) != 0)) {
        (*pcVar7)();
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 != 4);
    iVar3 = puVar9[0xd];
    if (iVar3 != 0) break;
    uVar4 = 0x5d;
    uVar2 = 0x2c5d9a22;
  }
  func_0x0c069d9c(iVar3 + 0xb4);
  *(undefined4 *)(iVar3 + 0x224) = 0;
  while (puVar12 = *(undefined4 **)(iVar3 + 0x220), puVar12 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar3 + 0x220) = *puVar12;
    func_0x0c481b5c(puVar12 + 1);
    sport_train_system(puVar9,puVar12);
  }
  func_0x0c481b5c(iVar3 + 200);
  func_0x0c481b5c(iVar3 + 0x13c);
  func_0x0c481b5c(iVar3 + 0x1b0);
  func_0x0c069d9c(iVar3);
  sport_train_system(puVar9,iVar3);
  puVar12 = (undefined4 *)puVar9[5];
  while (puVar12 != (undefined4 *)0x0) {
    FUN_0c03a4f4(puVar12,*puVar12);
    puVar12 = extraout_r1;
  }
  puVar9[5] = 0;
  while (iVar3 = func_0x0c064898(puVar9 + 0xe), iVar3 != 0) {
    FUN_0c03a5b8();
  }
  while (iVar3 = func_0x0c064898(puVar9 + 0x10), iVar3 != 0) {
    FUN_0c03abe0();
  }
  while (puVar12 = (undefined4 *)puVar9[0xb], puVar12 != (undefined4 *)0x0) {
    puVar9[0xb] = *puVar12;
    FUN_0c03bfe0(puVar12 + 6);
    FUN_0c03bfe0(puVar12 + 3);
    func_0x0c0707a4(puVar12);
  }
  func_0x0c069d9c(puVar9 + 7);
  uVar10 = (uint)*(byte *)(puVar9 + 0x19);
  while (bVar13 = uVar10 != 0, uVar10 = uVar10 - 1, bVar13) {
    iVar3 = 0xa8;
    do {
      iVar6 = *(int *)(puVar9[0x1a] + uVar10 * 4) + iVar3;
      iVar3 = iVar3 + -0x18;
      func_0x0c2fa16c(iVar6);
    } while (iVar3 != -0x18);
    func_0x0c0707a4(*(undefined4 *)(puVar9[0x1a] + uVar10 * 4));
  }
  func_0x0c0707a4(puVar9[0x1a]);
  func_0x0c069d9c(puVar9 + 0x15);
  if (puVar9[0x12] != 0) {
    iVar3 = 0;
    while( true ) {
      piVar1 = (int *)(puVar9[0x12] + iVar3);
      iVar3 = iVar3 + 4;
      if (*piVar1 == 0) break;
      sport_train_system(puVar9);
    }
    sport_train_system(puVar9,puVar9[0x12]);
  }
  puVar9[0x12] = 0;
  puVar9[0x13] = 0;
  while (iVar3 = func_0x0c064898(puVar9 + 0x1b), iVar3 != 0) {
    if ((*(code **)(iVar3 + 0x24) != (code *)0x0) &&
       (iVar6 = (**(code **)(iVar3 + 0x24))
                          (0,iVar3,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8)), iVar6 < 0
       )) {
      func_0x0c06b0e8(3,0x2c5d9a38,0x2c5da23e);
    }
    func_0x0c0707a4(iVar3);
  }
  func_0x0c481b5c(puVar9 + 0x1d);
  bVar5 = 0;
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    uVar2 = getBasePriority();
    bVar5 = (byte)uVar2;
  }
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    setBasePriority(0x80);
  }
  puVar12 = puRam200afb48;
  puVar8 = (undefined4 *)0x0;
  do {
    puVar11 = puVar8;
    puVar8 = puVar12;
    if (puVar8 == (undefined4 *)0x0) goto LAB_0c03f84c;
    puVar12 = (undefined4 *)*puVar8;
  } while (puVar9 != puVar8);
  if (puVar11 != (undefined4 *)0x0) {
    *puVar11 = puVar12;
    puVar12 = puRam200afb48;
  }
  puRam200afb48 = puVar12;
  *puVar8 = 0;
LAB_0c03f84c:
  uVar10 = (uint)bVar5;
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    setBasePriority(uVar10);
  }
  if (puVar9[4] != 0) {
    func_0x0c0707a4(puVar9[4],uVar10);
    puVar9[4] = 0;
    uVar10 = extraout_r1_00;
  }
  *(byte *)(puVar9 + 3) = *(byte *)(puVar9 + 3) | 4;
  func_0x0c0707a4(puVar9,uVar10);
LAB_0c03f86c:
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


