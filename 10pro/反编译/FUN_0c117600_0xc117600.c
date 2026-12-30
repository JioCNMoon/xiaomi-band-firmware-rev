// FUN_0c117600 @ 0xc117600  (thumb)

void FUN_0c117600(int param_1,uint param_2,int param_3,undefined4 param_4)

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
  
  *(int *)(param_1 + 0xe84) = *(int *)(param_1 + 0xe84) + 1;
  uVar6 = param_2 / *(uint *)(param_1 + 0xc);
  iVar4 = param_2 - *(uint *)(param_1 + 0xc) * uVar6;
  iVar2 = FUN_0c114924(param_1,uVar6,iVar4);
  if ((iVar2 == 0) && (iRam200c8568 << 0xf < 0)) {
    FUN_0c130d20(6,0x2cb27c28,param_2);
  }
  iVar2 = *(int *)(param_1 + 0xf4);
  if (((int)uVar6 < iVar2) || (*(int *)(param_1 + 0xf8) < (int)uVar6)) {
    if (iRam200c8568 << 1 < 0) {
      FUN_0c130d20(6,0x2cb2766c,uVar6);
    }
    FUN_0c114418(0x2cb276a8,0x1e);
    iVar2 = *(int *)(param_1 + 0xf4);
  }
  iVar8 = *(int *)(param_1 + 0x13c);
  iVar2 = uVar6 - iVar2;
  iVar7 = iVar8 + iVar2 * 8;
  FUN_0c11f640(param_1,uVar6,iVar7);
  if (iRam200c8568 << 0x16 < 0) {
    FUN_0c130d20(6,0x2cb27c4c,param_4,param_2);
  }
  if (((*(int *)(param_1 + 0x34) == 0) && (param_3 != 0)) && ((*(byte *)(iVar7 + 2) & 0xf0) != 0x80)
     ) {
    func_0x0c4c8980(auStack_70,0,0x48);
    uStack_58 = 1;
    FUN_0c11c970(param_1,param_2,0,auStack_70);
  }
  else {
    *(int *)(param_1 + 0xe88) = *(int *)(param_1 + 0xe88) + 1;
  }
  if ((((*(byte *)(iVar7 + 2) & 0xe0) == 0x40) ||
      (bVar3 = *(byte *)(iVar7 + 2) & 0xf0, bVar3 == 0x20)) || (bVar3 == 0x80)) {
    *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) + 1;
    FUN_0c11477c(param_1,uVar6,iVar4);
    uVar5 = *(uint *)(iVar8 + iVar2 * 8);
    uVar1 = ((uVar5 << 0xc) >> 0x16) + 0x3ff & 0x3ff;
    *(uint *)(iVar8 + iVar2 * 8) = uVar5 & 0xfff003ff | uVar1 << 10;
    if ((((uVar5 & 0x80000000) == 0 && uVar1 == 0) &&
        (bVar3 = *(byte *)(iVar7 + 2) & 0xf0, bVar3 != 0x40)) && (bVar3 != 0x20)) {
      FUN_0c1171f8(param_1,uVar6);
      return;
    }
  }
  return;
}


