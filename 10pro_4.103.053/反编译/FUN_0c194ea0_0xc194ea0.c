// FUN_0c194ea0 @ 0xc194ea0  (thumb)

/* WARNING: Possible PIC construction at 0x0c194fa4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c194fa8) */

void FUN_0c194ea0(void)

{
  byte *pbVar1;
  short sVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  byte bVar8;
  
  if ((iRam20116960 == 0) || (*(int *)(iRam20116960 + 0x10) == 0)) {
    func_0x0c195f24(3,0,0x2ccc07f4,0x2cca40b8,0x2cdf9a10);
    return;
  }
  iVar3 = func_0x0c19612c();
  if (iVar3 == 2) {
    FUN_0c8fcca4(1);
    return;
  }
  puVar6 = *(uint **)(iRam20116960 + 0x10);
  func_0x0c196144(puVar6,0,(*(byte *)(iRam20116960 + 0x19) - 1) * 0x18 + 0x20);
  iVar3 = func_0x0c195ca4(uRam200eaf74,puVar6,(*(byte *)(iRam20116960 + 0x19) - 1) * 0x18 + 0x20);
  uVar7 = (uint)*(byte *)(iRam20116960 + 0x19);
  if ((uVar7 - 1) * 0x18 + 0x20 == iVar3) {
    if ((1 < (int)*puVar6) && (uVar7 != 0)) {
      bVar8 = 0;
      uVar5 = 0;
      puVar4 = puVar6;
      do {
        pbVar1 = (byte *)((int)puVar4 + 9);
        uVar5 = uVar5 + 1;
        puVar4 = puVar4 + 6;
        if ((*pbVar1 != 0) && (-1 < (int)((uint)*pbVar1 << 0x1d))) {
          bVar8 = bVar8 + 1;
        }
      } while ((*puVar6 != uVar5) && (uVar7 != uVar5));
      if (1 < bVar8) {
        func_0x0c195f24(6,0,0x2ccc0838,0x2cca40b8,0x2cdf9a10,bVar8);
        return;
      }
    }
    sVar2 = *(short *)((int)puVar6 + 0x12);
    if (*(char *)((int)puVar6 + 9) < '\0') {
      if (sVar2 == 1) {
        iVar3 = func_0x0c19612c();
        if (iVar3 != 2) {
          func_0x0c195d3c();
        }
      }
      else if (sVar2 == 2) {
        iVar3 = func_0x0c19612c();
        if (iVar3 != 2) {
          func_0x0c195d64();
        }
      }
      else if ((sVar2 == 0) && (iVar3 = func_0x0c19612c(), iVar3 != 2)) {
        func_0x0c195ebc();
      }
    }
    FUN_0c86efc8(0);
    return;
  }
  func_0x0c195f24(3,0,0x2ccc0818,0x2cca40b8,0x2cdf9a10,iVar3);
  return;
}


