// FUN_0c5a0650 @ 0xc5a0650  (thumb)

uint FUN_0c5a0650(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  
  uVar3 = FUN_0c54c948(0x2cc363b4,0);
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  uVar3 = FUN_0c54c948(0x2cc36ba0,0);
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  iStack_28 = FUN_0c9c1e5c(0x200);
  iStack_20 = iStack_28 + 0x200;
  iStack_24 = iStack_28;
  FUN_0c5a0040(param_1,&iStack_28);
  iVar2 = iStack_28;
  if (iStack_28 == iStack_24) {
    FUN_0c59db44(iStack_28,iStack_28,0,1);
    uVar7 = 0;
  }
  else {
    uVar6 = iStack_24 - iStack_28 >> 3;
    uVar7 = 0;
    FUN_0c59db44(iStack_28,iStack_24,(0x1f - LZCOUNT(uVar6)) * 2);
    uVar5 = 0;
    while (iVar1 = uVar5 * 8, uVar5 < uVar6) {
      uVar4 = 0;
      while (*(char *)(iVar2 + 6 + uVar5 * 8) == *(char *)(iVar2 + iVar1 + 6)) {
        if (*(short *)(iVar2 + 4 + uVar5 * 8) != 0) {
          uVar4 = uVar4 + 1;
        }
        uVar5 = uVar5 + 1;
        if (uVar5 == uVar6) {
          if (uVar7 < uVar4) {
            uVar7 = uVar4;
          }
          goto LAB_0c5a06f2;
        }
      }
      if (uVar7 < uVar4) {
        uVar7 = uVar4;
      }
      if (uVar6 <= uVar5) break;
    }
  }
LAB_0c5a06f2:
  *(uint *)(param_1 + 0x1c) = uVar7;
  if (iVar2 != 0) {
    FUN_0c9c1eac(iVar2,iStack_20 - iVar2);
  }
  return uVar7;
}


