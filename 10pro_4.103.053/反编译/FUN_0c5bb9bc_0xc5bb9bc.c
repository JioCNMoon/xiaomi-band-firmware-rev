// FUN_0c5bb9bc @ 0xc5bb9bc  (thumb)

uint FUN_0c5bb9bc(int param_1,int *param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  if (4 < param_3) {
    return 0;
  }
  uVar8 = 0x15U >> (param_3 & 0xff) & 1;
  if (uVar8 == 0) {
    return 0;
  }
  if (*param_2 == 0 && param_2[1] == 0) {
    return 0;
  }
  uVar10 = param_2[2];
  if (uVar10 == 0) {
    return 0;
  }
  uVar4 = uVar8;
  if (param_3 == 0) {
    if (uVar10 != *(uint *)(param_1 + 0xd0)) {
      uStack_24 = 1;
      uStack_20 = param_3;
      uStack_1c = param_3;
      uStack_2c = FUN_0ca9dd58(*param_2,param_2[1],1000000,0);
      uStack_28 = uVar10;
      FUN_0c287554(*(undefined4 *)(param_1 + 0xbc),&uStack_2c,uRam2ce0a7bc);
      iVar2 = *(int *)(param_1 + 0x8c);
      iVar6 = *(int *)(param_1 + 0x90);
      uVar3 = param_2[2];
      *(uint *)(param_1 + 0xd0) = uVar3;
      uVar3 = uVar3 & 0xff;
      goto LAB_0c5bbabe;
    }
    iVar2 = *(int *)(param_1 + 0x8c);
    iVar6 = *(int *)(param_1 + 0x90);
    uVar3 = uVar10 & 0xff;
    *(char *)(param_1 + 0x46) = (char)uVar10;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x8c);
    iVar6 = *(int *)(param_1 + 0x90);
    uVar3 = uVar10 & 0xff;
    if (param_3 == 2) {
      bVar9 = *(byte *)(param_1 + 0x24);
      *(char *)(param_1 + 0x24) = (char)uVar10;
      uVar3 = (uint)*(byte *)(param_2 + 2);
      *(byte *)(param_1 + 0x46) = *(byte *)(param_2 + 2);
      if ((uint)bVar9 != (uVar10 & 0xff)) {
        bVar9 = *(byte *)(param_2 + 2);
        *(uint *)(param_1 + 0x8c) = (uint)bVar9 + iVar2;
        *(uint *)(param_1 + 0x90) = iVar6 + 1U;
        uVar5 = (undefined1)(((uint)bVar9 + iVar2) / (iVar6 + 1U));
        goto LAB_0c5bba20;
      }
    }
    else {
LAB_0c5bbabe:
      *(char *)(param_1 + 0x46) = (char)uVar3;
    }
  }
  bVar9 = *(byte *)(param_2 + 2);
  uVar10 = iVar2 + (uint)bVar9;
  *(uint *)(param_1 + 0x90) = iVar6 + 1U;
  uVar7 = uVar10 / (iVar6 + 1U);
  *(uint *)(param_1 + 0x8c) = uVar10;
  uVar5 = (undefined1)uVar7;
  if (bVar9 != uVar3) {
    uVar4 = (uint)((uint)*(byte *)(param_1 + 0x52) == (uVar7 & 0xff));
  }
LAB_0c5bba20:
  *(undefined1 *)(param_1 + 0x52) = uVar5;
  bVar9 = *(byte *)(param_2 + 2);
  if (*(byte *)(param_1 + 0x50) < bVar9) {
    *(byte *)(param_1 + 0x50) = bVar9;
    uVar1 = FUN_0ca9dd58(*param_2,param_2[1],1000000,0);
    *(undefined4 *)(param_1 + 0x48) = uVar1;
    FUN_0ca4ef40(6,0,0x2cc38f88,0x2cc37ff0,bVar9,uVar1);
    bVar9 = *(byte *)(param_2 + 2);
    uVar4 = uVar8;
  }
  if (*(byte *)(param_1 + 0x51) <= bVar9) {
    return uVar4;
  }
  *(byte *)(param_1 + 0x51) = bVar9;
  uVar1 = FUN_0ca9dd58(*param_2,param_2[1],1000000,0);
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  FUN_0ca4ef40(6,0,0x2cc38fa4,0x2cc37ff0,bVar9,uVar1);
  return uVar8;
}


