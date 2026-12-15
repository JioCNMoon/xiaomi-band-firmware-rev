// FUN_0c1bd58c @ 0xc1bd58c  (thumb)

undefined4 FUN_0c1bd58c(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  uint auStack_24 [2];
  
  iVar1 = FUN_0c1a0230(param_1,1,auStack_24);
  lVar6 = FUN_0c1a034c(param_1,2);
  iVar3 = (int)((ulonglong)lVar6 >> 0x20);
  uVar4 = (uint)lVar6;
  if (iVar3 < (int)(uint)(uVar4 == 0)) {
    if ((lVar6 == 0) ||
       (uVar5 = (uint)(auStack_24[0] != 0),
       (int)((iVar3 + uVar5) - (uint)(uVar4 < -auStack_24[0])) < 0 !=
       (SBORROW4(iVar3,-uVar5) != SBORROW4(iVar3 + uVar5,(uint)(uVar4 < -auStack_24[0]))))) {
      uVar4 = 1;
    }
    else {
      uVar4 = auStack_24[0] + 1 + uVar4;
    }
  }
  lVar6 = FUN_0c1a03b4(param_1,3,0xffffffff);
  iVar3 = (int)((ulonglong)lVar6 >> 0x20);
  uVar2 = (uint)lVar6;
  uVar5 = auStack_24[0];
  if (((int)(uint)(auStack_24[0] < uVar2) <= -iVar3) && (uVar5 = uVar2, lVar6 < 0)) {
    uVar5 = (uint)(auStack_24[0] != 0);
    if ((int)((iVar3 + uVar5) - (uint)(uVar2 < -auStack_24[0])) < 0 ==
        (SBORROW4(iVar3,-uVar5) != SBORROW4(iVar3 + uVar5,(uint)(uVar2 < -auStack_24[0])))) {
      uVar5 = auStack_24[0] + 1 + uVar2;
    }
    else {
      uVar5 = 0;
    }
  }
  if (uVar4 <= uVar5) {
    FUN_0c19e110(param_1,(uVar4 - 1) + iVar1,(1 - uVar4) + uVar5);
    return 1;
  }
  FUN_0c19e154(param_1,0x2ccef414);
  return 1;
}


