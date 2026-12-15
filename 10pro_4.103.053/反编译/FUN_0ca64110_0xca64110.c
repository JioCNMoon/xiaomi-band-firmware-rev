// FUN_0ca64110 @ 0xca64110  (thumb)

void FUN_0ca64110(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  undefined1 auStack_118 [256];
  
  uVar2 = *(uint *)(param_1 + 0x18);
  uVar4 = uVar2 + 0x3ff;
  uVar6 = *(int *)(param_1 + 0x1c) + (uint)(0xfffffc00 < uVar2);
  uVar1 = uVar6 & 0x80000000;
  uVar3 = uVar4 & 0x3ff;
  if ((int)uVar1 < 0) {
    uVar1 = ~(~((uVar3 - 1) * 0x400000) >> 0x16);
    uVar3 = uVar1 + 1;
    uVar1 = -(uint)(uVar1 != 0xffffffff);
  }
  uVar5 = (uVar4 - uVar3) - uVar2;
  iVar7 = (((uVar6 - uVar1) - (uint)(uVar4 < uVar3)) - *(int *)(param_1 + 0x1c)) -
          (uint)(uVar4 - uVar3 < uVar2);
  func_0x0cbbb510(auStack_118,0,0x100);
  if ((int)(uint)(uVar5 == 0) <= iVar7) {
    do {
      uVar1 = uVar5;
      if ((int)(uint)(uVar5 < 0x101) <= iVar7) {
        uVar1 = 0x100;
      }
      uVar1 = FUN_0ca63b1c(param_1,auStack_118,uVar1);
      if ((int)uVar1 >> 0x1f < (int)(uint)(uVar1 == 0)) {
        return;
      }
      bVar8 = uVar5 < uVar1;
      uVar5 = uVar5 - uVar1;
      iVar7 = (iVar7 - ((int)uVar1 >> 0x1f)) - (uint)bVar8;
    } while ((int)(uint)(uVar5 == 0) <= iVar7);
  }
  return;
}


