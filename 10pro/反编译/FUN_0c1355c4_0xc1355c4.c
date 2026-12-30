// FUN_0c1355c4 @ 0xc1355c4  (thumb)

uint FUN_0c1355c4(uint param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  
  if (param_1 == 0) {
    FUN_0c124180(0x2cb2a5ec,0x2b,0);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x24);
    if (bVar1 < 2) {
      iVar9 = param_1 + (uint)bVar1 * 8;
      *(byte *)(param_1 + 0x24) = bVar1 + 1;
      *(undefined4 *)(iVar9 + 0x28) = param_2;
      *(undefined4 *)(iVar9 + 0x2c) = param_3;
      return param_1;
    }
  }
  uVar10 = FUN_0c124180(0x2cb2a5ec,0x2c,0);
  uVar4 = (uint)uVar10;
  if (uVar4 == 0) {
    FUN_0c124180(0x2cb2a5ec,0x3a,0);
  }
  else {
    bVar1 = *(byte *)(uVar4 + 0x24);
    uVar6 = (uint)bVar1;
    if (uVar6 == 0) {
      return uVar4;
    }
    if (uVar6 < 3) {
      uVar2 = uVar4;
      if ((int)((ulonglong)uVar10 >> 0x20) != 0) {
        iVar9 = uVar4 + uVar6 * 8;
        uVar2 = (**(code **)(iVar9 + 0x20))(*(undefined4 *)(iVar9 + 0x24));
      }
      *(byte *)(uVar4 + 0x24) = bVar1 - 1;
      return uVar2;
    }
  }
  uVar6 = FUN_0c124180(0x2cb2a5ec,0x43,0);
  if (uVar6 != 0) {
    uVar3 = (uint)*(byte *)(uVar6 + 0x24);
    uVar2 = uVar6;
    if (uVar3 != 0) {
      uVar5 = uVar3;
      if (2 < uVar3) {
        uVar6 = FUN_0c124180(0x2cb2a5ec,0x43,0);
        goto LAB_0c135674;
      }
      do {
        iVar9 = uVar6 + uVar3 * 8;
        uVar4 = uVar5 - 1;
        uVar5 = uVar4 & 0xff;
        uVar2 = (**(code **)(iVar9 + 0x20))(*(undefined4 *)(iVar9 + 0x24));
        uVar3 = 1;
        *(char *)(uVar6 + 0x24) = (char)uVar4;
      } while (uVar5 != 0);
    }
    return uVar2;
  }
LAB_0c135674:
  uVar10 = FUN_0c124180(0x2cb2a5ec,0x57);
  iVar9 = (int)((ulonglong)uVar10 >> 0x20);
  if ((int)uVar6 < 1) {
    uVar2 = 0;
  }
  else {
    uVar3 = 0;
    uVar2 = 0;
    do {
      iVar7 = *(int *)(iVar9 + 4 + uVar3 * 8);
      if (iVar7 != 0) {
        iVar8 = *(int *)(iVar9 + uVar3 * 8);
        do {
          uVar5 = FUN_0c11105c((int)uVar10,iVar8,iVar7,
                               &UNK_0c1359ec + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,uVar4),
                               uVar2 + uVar4,
                               &UNK_0c1359ec + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,uVar4));
          iVar8 = iVar8 + uVar5;
          if ((int)uVar5 < 0) {
            return uVar5;
          }
          if (uVar5 == 0) {
            return uVar2;
          }
          iVar7 = iVar7 - uVar5;
          uVar2 = uVar2 + uVar5;
        } while (iVar7 != 0);
      }
      uVar3 = uVar3 + 1;
    } while (uVar6 != uVar3);
  }
  return uVar2;
}


