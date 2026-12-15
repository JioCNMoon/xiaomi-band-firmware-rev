// FUN_0c9855dc @ 0xc9855dc  (thumb)

uint FUN_0c9855dc(uint param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  bool bVar7;
  
  puVar5 = (uint *)(param_1 + 0x48);
  uVar4 = *(uint *)(iRam200b8060 + 0x34);
  uVar3 = *puVar5;
  uVar1 = param_1;
  while( true ) {
    bVar7 = uVar3 == 0x7fffffff;
    if (bVar7) {
      bVar7 = (bool)hasExclusiveAccess(puVar5);
      if (bVar7) {
        *puVar5 = uVar4;
      }
      uVar1 = (uint)!bVar7;
      bVar7 = uVar1 == 0;
    }
    if (((bVar7) || (uVar4 = FUN_0ca67ca8(puVar5), uVar1 = uVar4, -1 < (int)uVar4)) ||
       ((uVar1 = uVar4 + 4, uVar1 != 0 && (uVar4 != 0xffffff83)))) break;
    uVar4 = *(uint *)(iRam200b8060 + 0x34);
    uVar3 = *puVar5;
  }
  uVar4 = *(uint *)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 0x70) = param_2;
  *(undefined4 *)(param_1 + 0x74) = 0;
  ExclusiveAccess(puVar5);
  bVar7 = *puVar5 != (*puVar5 & 0x7fffffff);
  if (!bVar7) {
    *puVar5 = 0x7fffffff;
    uVar1 = 0;
  }
  if (bVar7 || uVar1 != 0) {
    FUN_0ca67ffc(puVar5);
  }
  uVar3 = 0;
  FUN_0ca4ef40(6,0,0x2ccf025c,0x2ce0f6bc,0x2ccf014c,uVar4);
  uVar1 = 0;
  iVar6 = 0x2ce0f700;
  do {
    if (((int)((uint)*(byte *)(iVar6 + 7) << 0x1e) < 0) &&
       (((int)((uint)*(byte *)(iVar6 + 7) << 0x1f) < 0 || ((1 << (uVar3 & 0xff) & uVar4) != 0)))) {
      uVar2 = FUN_0c985144(param_1,iVar6,param_2);
      uVar1 = uVar1 & ~((int)uVar2 >> 0x20);
      if ((int)uVar2 < 0) {
        uVar1 = uVar2;
      }
    }
    uVar3 = uVar3 + 1;
    iVar6 = iVar6 + 8;
  } while (uVar3 != 4);
  return uVar1;
}


