// FUN_0c30b790 @ 0xc30b790  (thumb)

void FUN_0c30b790(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_68 [24];
  undefined4 uStack_50;
  
  if ((int)param_2 < 1) {
    return;
  }
  *(int *)(param_1 + 0xe84) = *(int *)(param_1 + 0xe84) + 1;
  uVar5 = param_2 / *(uint *)(param_1 + 0xc);
  iVar6 = param_2 - *(uint *)(param_1 + 0xc) * uVar5;
  FUN_0c30254a(param_1,uVar5,iVar6);
  puVar2 = (uint *)FUN_0c307ac8(param_1,uVar5);
  if (*(int *)(param_1 + 0x34) == 0) {
    if ((param_3 != 0) && ((*puVar2 & 0xf00000) != 0x800000)) {
      func_0x0c4349c0(auStack_68,0,0x48);
      uStack_50 = 1;
      FUN_0c30b5be(param_1,param_2,0,auStack_68);
      goto LAB_0c30b81c;
    }
  }
  else if ((*(uint *)(param_1 + 0xe20) != 0) && (puVar2[1] < *(uint *)(param_1 + 0xe20))) {
    *(uint *)(param_1 + 0xe20) = puVar2[1];
    *(uint *)(param_1 + 0xe24) = uVar5;
  }
  *(int *)(param_1 + 0xe88) = *(int *)(param_1 + 0xe88) + 1;
LAB_0c30b81c:
  if ((((*(byte *)((int)puVar2 + 2) & 0xe0) == 0x40) ||
      (bVar3 = *(byte *)((int)puVar2 + 2) & 0xf0, bVar3 == 0x20)) || (bVar3 == 0x80)) {
    *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) + 1;
    FUN_0c3024d8(param_1,uVar5,iVar6);
    uVar4 = *puVar2;
    uVar1 = ((uVar4 << 0xc) >> 0x16) + 0x3ff & 0x3ff;
    *puVar2 = uVar4 & 0xfff003ff | uVar1 << 10;
    if ((((uVar4 & 0x80000000) == 0 && uVar1 == 0) &&
        (bVar3 = *(byte *)((int)puVar2 + 2) & 0xf0, bVar3 != 0x40)) && (bVar3 != 0x20)) {
      FUN_0c308368(param_1,uVar5);
    }
  }
  return;
}


