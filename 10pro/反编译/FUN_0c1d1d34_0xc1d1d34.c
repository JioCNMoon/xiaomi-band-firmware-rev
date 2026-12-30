// FUN_0c1d1d34 @ 0xc1d1d34  (thumb)

void FUN_0c1d1d34(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 auStack_24 [2];
  
  if (-1 < *param_2) goto LAB_0c1d1d46;
  puVar3 = *(undefined4 **)(param_1 + 0x40);
  iVar2 = puVar3[0x4b];
  iVar4 = iVar2 + 1;
  if ((int)puVar3[0x4a] < iVar4) {
    iVar2 = FUN_0c1d05bc(*puVar3,puVar3 + 0x49,0x14,puVar3 + 0x4a,iVar4);
    if (iVar2 == 0) {
      iVar2 = puVar3[0x4b];
      iVar4 = iVar2 + 1;
      goto LAB_0c1d1df8;
    }
    iVar2 = -1;
  }
  else {
LAB_0c1d1df8:
    puVar3[0x4b] = iVar4;
    iVar4 = puVar3[0x49] + iVar2 * 0x14;
    *(undefined4 *)(puVar3[0x49] + iVar2 * 0x14) = 0;
    *(undefined4 *)(iVar4 + 4) = 0xffffffff;
    *(undefined4 *)(iVar4 + 8) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0xc) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x10) = 0;
  }
  *param_2 = iVar2;
LAB_0c1d1d46:
  iVar2 = *(int *)(param_1 + 0x40);
  iVar4 = iVar2 + 0x100;
  if (*(int *)(iVar2 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c21a21c(iVar4,0xc0);
    auStack_24[0] = *(undefined4 *)(param_1 + 4);
    FUN_0c21a158(iVar4,auStack_24);
    *(undefined4 *)(iVar2 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
  FUN_0c21a21c(iVar4,0x11);
  iVar2 = *(int *)(param_1 + 0x40);
  iVar4 = iVar2 + 0x100;
  if (*(int *)(iVar2 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c21a21c(iVar4,0xc0);
    auStack_24[0] = *(undefined4 *)(param_1 + 4);
    FUN_0c21a158(iVar4,auStack_24);
    *(undefined4 *)(iVar2 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
  FUN_0c21a21c(iVar4,0xb0);
  uVar1 = FUN_0c1d0f88(param_1,0x69);
  iVar2 = *(int *)(param_1 + 0x40);
  iVar4 = iVar2 + 0x100;
  if (*(int *)(param_1 + 4) != *(int *)(iVar2 + 0x11c)) {
    FUN_0c21a21c(iVar4,0xc0);
    auStack_24[0] = *(undefined4 *)(param_1 + 4);
    FUN_0c21a158(iVar4,auStack_24);
    *(undefined4 *)(iVar2 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
  FUN_0c21a21c(iVar4,0xe);
  iVar2 = *(int *)(param_1 + 0x40);
  iVar4 = iVar2 + 0x100;
  if (*(int *)(iVar2 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c21a21c(iVar4,0xc0);
    auStack_24[0] = *(undefined4 *)(param_1 + 4);
    FUN_0c21a158(iVar4,auStack_24);
    *(undefined4 *)(iVar2 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
  FUN_0c21a21c(iVar4,6);
  FUN_0c1d12ac(param_1,0x6b,*param_2);
  FUN_0c1b58cc(param_1,uVar1);
  return;
}


