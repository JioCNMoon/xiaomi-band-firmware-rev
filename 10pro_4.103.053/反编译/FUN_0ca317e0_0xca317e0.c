// FUN_0ca317e0 @ 0xca317e0  (thumb)

void FUN_0ca317e0(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_70 [24];
  undefined4 uStack_58;
  
  if ((int)param_2 < 1) {
    return;
  }
  *(int *)(param_1 + 0xe90) = *(int *)(param_1 + 0xe90) + 1;
  uVar6 = param_2 / *(uint *)(param_1 + 0xc);
  iVar4 = param_2 - *(uint *)(param_1 + 0xc) * uVar6;
  iVar2 = FUN_0ca2e058(param_1,uVar6,iVar4);
  if ((iVar2 == 0) && (iRam200ee68c << 0xf < 0)) {
    FUN_0ca4ef40(6,0,0x2ccfaa78,param_2);
  }
  iVar2 = *(int *)(param_1 + 0xfc);
  if (((int)uVar6 < iVar2) || (*(int *)(param_1 + 0x100) < (int)uVar6)) {
    if (iRam200ee68c << 1 < 0) {
      FUN_0ca4ef40(6,0,0x2ccfa4bc,uVar6);
    }
    FUN_0ca2d04c(0x2ccfa4f8,0x1e);
    iVar2 = *(int *)(param_1 + 0xfc);
  }
  iVar8 = *(int *)(param_1 + 0x144);
  iVar2 = uVar6 - iVar2;
  iVar7 = iVar8 + iVar2 * 8;
  FUN_0ca38e48(param_1,uVar6,iVar7);
  if (iRam200ee68c << 0x16 < 0) {
    FUN_0ca4ef40(6,0,0x2ccfaa9c,param_4,param_2);
  }
  if (((*(int *)(param_1 + 0x3c) == 0) && (param_3 != 0)) && ((*(byte *)(iVar7 + 2) & 0xf0) != 0x80)
     ) {
    func_0x0cbbb510(auStack_70,0,0x48);
    uStack_58 = 1;
    FUN_0ca36024(param_1,param_2,0,auStack_70);
  }
  else {
    *(int *)(param_1 + 0xe94) = *(int *)(param_1 + 0xe94) + 1;
  }
  if ((((*(byte *)(iVar7 + 2) & 0xe0) == 0x40) ||
      (bVar3 = *(byte *)(iVar7 + 2) & 0xf0, bVar3 == 0x20)) || (bVar3 == 0x80)) {
    *(int *)(param_1 + 0xd78) = *(int *)(param_1 + 0xd78) + 1;
    FUN_0ca2de9c(param_1,uVar6,iVar4);
    uVar5 = *(uint *)(iVar8 + iVar2 * 8);
    uVar1 = ((uVar5 << 0xc) >> 0x16) + 0x3ff & 0x3ff;
    *(uint *)(iVar8 + iVar2 * 8) = uVar5 & 0xfff003ff | uVar1 << 10;
    if ((((uVar5 & 0x80000000) == 0 && uVar1 == 0) &&
        (bVar3 = *(byte *)(iVar7 + 2) & 0xf0, bVar3 != 0x40)) && (bVar3 != 0x20)) {
      FUN_0ca30a34(param_1,uVar6);
      return;
    }
  }
  return;
}


