// FUN_0c1d1aa4 @ 0xc1d1aa4  (thumb)

void FUN_0c1d1aa4(int param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uStack_24;
  
  iVar2 = *(int *)(param_1 + 0x40);
  iVar3 = iVar2 + 0x100;
  if (*(int *)(iVar2 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c21a21c(iVar3,0xc0);
    uStack_24 = *(uint *)(param_1 + 4);
    FUN_0c21a158(iVar3,&uStack_24,4);
    *(undefined4 *)(iVar2 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
  FUN_0c21a21c(iVar3,0x26);
  uStack_24 = uStack_24 & 0xffff0000;
  FUN_0c21a158(*(int *)(param_1 + 0x40) + 0x100,&uStack_24,2);
  iVar2 = *(int *)(param_1 + 0x40);
  iVar3 = iVar2 + 0x100;
  if (*(int *)(iVar2 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c21a21c(iVar3,0xc0);
    uStack_24 = *(uint *)(param_1 + 4);
    FUN_0c21a158(iVar3,&uStack_24,4);
    *(undefined4 *)(iVar2 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
  FUN_0c21a21c(iVar3,1);
  uStack_24 = 0;
  FUN_0c21a158(*(int *)(param_1 + 0x40) + 0x100,&uStack_24,4);
  puVar4 = *(undefined4 **)(param_1 + 0x40);
  iVar2 = puVar4[0x4b];
  iVar3 = iVar2 + 1;
  if ((int)puVar4[0x4a] < iVar3) {
    iVar2 = FUN_0c1d05bc(*puVar4,puVar4 + 0x49,0x14,puVar4 + 0x4a,iVar3);
    if (iVar2 != 0) {
      iVar2 = -1;
      goto LAB_0c1d1b58;
    }
    iVar2 = puVar4[0x4b];
    iVar3 = iVar2 + 1;
  }
  puVar4[0x4b] = iVar3;
  iVar3 = puVar4[0x49] + iVar2 * 0x14;
  *(undefined4 *)(puVar4[0x49] + iVar2 * 0x14) = 0;
  *(undefined4 *)(iVar3 + 4) = 0xffffffff;
  *(undefined4 *)(iVar3 + 8) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x10) = 0;
  *(undefined4 *)(iVar3 + 0xc) = 0xffffffff;
LAB_0c1d1b58:
  FUN_0c1b58cc(param_1,iVar2);
  iVar3 = *(int *)(param_1 + 0x40);
  iVar5 = iVar3 + 0x100;
  if (*(int *)(iVar3 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c21a21c(iVar5,0xc0);
    uStack_24 = *(uint *)(param_1 + 4);
    FUN_0c21a158(iVar5,&uStack_24,4);
    *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
  FUN_0c21a21c(iVar5,0x80);
  FUN_0c21a21c(*(int *)(param_1 + 0x40) + 0x100,param_2 + '\x02');
  uVar1 = FUN_0c1d0f88(param_1,0x6a);
  iVar3 = *(int *)(param_1 + 0x40);
  iVar5 = iVar3 + 0x100;
  if (*(int *)(iVar3 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c21a21c(iVar5,0xc0);
    uStack_24 = *(uint *)(param_1 + 4);
    FUN_0c21a158(iVar5,&uStack_24,4);
    *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
  FUN_0c21a21c(iVar5,0x51);
  iVar3 = *(int *)(param_1 + 0x40);
  iVar5 = iVar3 + 0x100;
  if (*(int *)(iVar3 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c21a21c(iVar5,0xc0);
    uStack_24 = *(uint *)(param_1 + 4);
    FUN_0c21a158(iVar5,&uStack_24,4);
    *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
  FUN_0c21a21c(iVar5,0x8f);
  FUN_0c1d12ac(param_1,0x6b,iVar2);
  FUN_0c1b58cc(param_1,uVar1);
  iVar2 = *(int *)(param_1 + 0x40);
  iVar3 = iVar2 + 0x100;
  if (*(int *)(iVar2 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c21a21c(iVar3,0xc0);
    uStack_24 = *(uint *)(param_1 + 4);
    FUN_0c21a158(iVar3,&uStack_24,4);
    *(undefined4 *)(iVar2 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
  FUN_0c21a21c(iVar3,0xe);
  iVar2 = *(int *)(param_1 + 0x40);
  iVar3 = iVar2 + 0x100;
  if (*(int *)(iVar2 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c21a21c(iVar3,0xc0);
    uStack_24 = *(uint *)(param_1 + 4);
    FUN_0c21a158(iVar3,&uStack_24,4);
    *(undefined4 *)(iVar2 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
  FUN_0c21a21c(iVar3,0xe);
  return;
}


