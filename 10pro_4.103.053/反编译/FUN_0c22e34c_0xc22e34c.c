// FUN_0c22e34c @ 0xc22e34c  (thumb)

void FUN_0c22e34c(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int aiStack_24 [2];
  
  if (-1 < *param_2) goto LAB_0c22e35e;
  puVar2 = *(undefined4 **)(param_1 + 0x40);
  iVar1 = puVar2[0x4b];
  iVar3 = iVar1 + 1;
  if ((int)puVar2[0x4a] < iVar3) {
    iVar1 = FUN_0c22cbf0(*puVar2,puVar2 + 0x49,0x14,puVar2 + 0x4a,iVar3);
    if (iVar1 == 0) {
      iVar1 = puVar2[0x4b];
      iVar3 = iVar1 + 1;
      goto LAB_0c22e410;
    }
    iVar1 = -1;
  }
  else {
LAB_0c22e410:
    puVar2[0x4b] = iVar3;
    iVar3 = puVar2[0x49] + iVar1 * 0x14;
    *(undefined4 *)(puVar2[0x49] + iVar1 * 0x14) = 0;
    *(undefined4 *)(iVar3 + 4) = 0xffffffff;
    *(undefined4 *)(iVar3 + 8) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0xc) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x10) = 0;
  }
  *param_2 = iVar1;
LAB_0c22e35e:
  iVar1 = *(int *)(param_1 + 0x40);
  iVar3 = iVar1 + 0x100;
  if (*(int *)(iVar1 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c276e3c(iVar3,0xc0);
    aiStack_24[0] = *(int *)(param_1 + 4);
    FUN_0c276d7c(iVar3,aiStack_24);
    *(undefined4 *)(iVar1 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar1 + 0x118) = *(undefined4 *)(iVar1 + 0x104);
  FUN_0c276e3c(iVar3,0x11);
  iVar1 = *(int *)(param_1 + 0x40);
  iVar3 = iVar1 + 0x100;
  if (*(int *)(iVar1 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c276e3c(iVar3,0xc0);
    aiStack_24[0] = *(int *)(param_1 + 4);
    FUN_0c276d7c(iVar3,aiStack_24);
    *(undefined4 *)(iVar1 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar1 + 0x118) = *(undefined4 *)(iVar1 + 0x104);
  FUN_0c276e3c(iVar3,0xb0);
  iVar1 = FUN_0c22d5b0(param_1,0x69);
  iVar3 = *(int *)(param_1 + 0x40);
  iVar4 = iVar3 + 0x100;
  if (*(int *)(param_1 + 4) != *(int *)(iVar3 + 0x11c)) {
    FUN_0c276e3c(iVar4,0xc0);
    aiStack_24[0] = *(int *)(param_1 + 4);
    FUN_0c276d7c(iVar4,aiStack_24);
    *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
  FUN_0c276e3c(iVar4,0xe);
  iVar3 = *(int *)(param_1 + 0x40);
  iVar4 = iVar3 + 0x100;
  if (*(int *)(iVar3 + 0x11c) != *(int *)(param_1 + 4)) {
    FUN_0c276e3c(iVar4,0xc0);
    aiStack_24[0] = *(int *)(param_1 + 4);
    FUN_0c276d7c(iVar4,aiStack_24);
    *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
  FUN_0c276e3c(iVar4,6);
  FUN_0c22d8d4(param_1,0x6b,*param_2);
  if (-1 < iVar1) {
    iVar3 = *(int *)(param_1 + 0x40);
    iVar4 = iVar3 + 0x100;
    if (*(int *)(iVar3 + 0x11c) != *(int *)(param_1 + 4)) {
      FUN_0c276e3c(iVar4,0xc0);
      aiStack_24[0] = *(int *)(param_1 + 4);
      FUN_0c276d7c(iVar4,aiStack_24);
      *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(param_1 + 4);
    }
    *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
    FUN_0c276e3c(iVar4,0xb4);
    aiStack_24[0] = iVar1;
    FUN_0c276d7c(*(int *)(param_1 + 0x40) + 0x100,aiStack_24,4);
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x40) + 0x124) + iVar1 * 0x14 + 4) =
         *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x104);
  }
  return;
}


