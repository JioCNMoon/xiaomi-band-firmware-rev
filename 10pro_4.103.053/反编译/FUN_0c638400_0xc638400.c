// FUN_0c638400 @ 0xc638400  (thumb)

void FUN_0c638400(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (iRam2010674c == 0) {
    FUN_0ca4ef40(3,0,0x2cc51078,0x2cc4e0d8,0x2cdc8e80);
    return;
  }
  iVar1 = FUN_0c62ed84();
  if (iVar1 != 0) {
    iVar2 = func_0x0c597408(param_1);
    if (*(int *)(iRam2010674c + 4) != iVar2) {
      iVar5 = iVar2;
      FUN_0ca4ef40(6,0,0x2cc5109c,0x2cc4e0d8,0x2cdc8e80,iVar2);
      uVar4 = *(undefined4 *)(*(int *)(iVar1 + 300) + iVar2 * 4);
      uVar3 = uRam2cdc8ec8;
      uVar6 = uRam2cdc8ecc;
      uVar7 = uRam2cdc8ed0;
      FUN_0c6383b8();
      *(int *)(iRam2010674c + 4) = iVar2;
      if (*(int *)(iVar1 + 0x124) == 1) {
        iVar2 = *(int *)(iVar1 + 0x130);
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc510bc,0x2cc4e0d8,0x2cdc8e80,iVar5,uVar3,uVar6,uVar7);
        *(undefined4 *)(iVar1 + 0x124) = 1;
        FUN_0c63836c();
        iVar2 = *(int *)(iVar1 + 0x130);
      }
      if (iVar2 != 0) {
        FUN_0ca57f88();
      }
      uVar3 = FUN_0ca4e878(uVar4);
      *(undefined4 *)(iVar1 + 0x130) = uVar3;
      return;
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8,0x2cdc8e80);
  return;
}


