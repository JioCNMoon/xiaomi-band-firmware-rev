// FUN_0c13557c @ 0xc13557c  (thumb)

uint FUN_0c13557c(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  
  iVar2 = FUN_0c135438();
  iVar3 = FUN_0c135444();
  if (iVar2 != 0) {
    puVar6 = (uint *)(iVar3 + 0x24);
    puVar9 = (undefined4 *)(iVar2 + 0x4c);
    do {
      puVar6 = puVar6 + -1;
      uVar4 = *puVar6;
      if ((uVar4 != 0) && ((code *)*puVar9 != (code *)0x0)) {
        uVar4 = (*(code *)*puVar9)();
      }
      *puVar6 = 0;
      puVar9 = puVar9 + -1;
    } while (puVar6 != (uint *)(iVar3 + 4));
    return uVar4;
  }
  uVar12 = FUN_0c124180(0x2cb2a5c0,0x3d);
  uVar4 = (uint)uVar12;
  if (uVar4 == 0) {
    FUN_0c124180(0x2cb2a5ec,0x2b,0);
  }
  else {
    bVar1 = *(byte *)(uVar4 + 0x24);
    if (bVar1 < 2) {
      iVar3 = uVar4 + (uint)bVar1 * 8;
      *(byte *)(uVar4 + 0x24) = bVar1 + 1;
      *(int *)(iVar3 + 0x28) = (int)((ulonglong)uVar12 >> 0x20);
      *(int *)(iVar3 + 0x2c) = iVar2;
      return uVar4;
    }
  }
  uVar12 = FUN_0c124180(0x2cb2a5ec,0x2c,0);
  uVar4 = (uint)uVar12;
  if (uVar4 == 0) {
    FUN_0c124180(0x2cb2a5ec,0x3a,0);
  }
  else {
    bVar1 = *(byte *)(uVar4 + 0x24);
    uVar10 = (uint)bVar1;
    if (uVar10 == 0) {
      return uVar4;
    }
    if (uVar10 < 3) {
      uVar5 = uVar4;
      if ((int)((ulonglong)uVar12 >> 0x20) != 0) {
        iVar2 = uVar4 + uVar10 * 8;
        uVar5 = (**(code **)(iVar2 + 0x20))(*(undefined4 *)(iVar2 + 0x24));
      }
      *(byte *)(uVar4 + 0x24) = bVar1 - 1;
      return uVar5;
    }
  }
  uVar10 = FUN_0c124180(0x2cb2a5ec,0x43,0);
  if (uVar10 != 0) {
    uVar7 = (uint)*(byte *)(uVar10 + 0x24);
    uVar5 = uVar10;
    if (uVar7 != 0) {
      uVar8 = uVar7;
      if (2 < uVar7) {
        uVar10 = FUN_0c124180(0x2cb2a5ec,0x43,0);
        goto LAB_0c135674;
      }
      do {
        iVar2 = uVar10 + uVar7 * 8;
        uVar4 = uVar8 - 1;
        uVar8 = uVar4 & 0xff;
        uVar5 = (**(code **)(iVar2 + 0x20))(*(undefined4 *)(iVar2 + 0x24));
        uVar7 = 1;
        *(char *)(uVar10 + 0x24) = (char)uVar4;
      } while (uVar8 != 0);
    }
    return uVar5;
  }
LAB_0c135674:
  uVar12 = FUN_0c124180(0x2cb2a5ec,0x57);
  iVar2 = (int)((ulonglong)uVar12 >> 0x20);
  if ((int)uVar10 < 1) {
    uVar5 = 0;
  }
  else {
    uVar7 = 0;
    uVar5 = 0;
    do {
      iVar3 = *(int *)(iVar2 + 4 + uVar7 * 8);
      if (iVar3 != 0) {
        iVar11 = *(int *)(iVar2 + uVar7 * 8);
        do {
          uVar8 = FUN_0c11105c((int)uVar12,iVar11,iVar3,
                               &UNK_0c1359ec + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar4),
                               uVar5 + uVar4,
                               &UNK_0c1359ec + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar4));
          iVar11 = iVar11 + uVar8;
          if ((int)uVar8 < 0) {
            return uVar8;
          }
          if (uVar8 == 0) {
            return uVar5;
          }
          iVar3 = iVar3 - uVar8;
          uVar5 = uVar5 + uVar8;
        } while (iVar3 != 0);
      }
      uVar7 = uVar7 + 1;
    } while (uVar10 != uVar7);
  }
  return uVar5;
}


