// FUN_0c5b5134 @ 0xc5b5134  (thumb)

void FUN_0c5b5134(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  
  uVar2 = (uint)bRam201041c6;
  iVar4 = (int)cRam201041c2;
  iVar3 = (int)sRam201041c4;
  iVar5 = (int)cRam201041c1;
  FUN_0ca4ef40(6,0,0x2cc38178,0x2cc38010,iVar5,iVar3,iVar4,uVar2);
  iVar6 = (int)cRam201041c1;
  if (iVar6 == -1) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    if (*(int *)(param_1 + 0x10) == 1) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      FUN_0c5b4824(*(undefined4 *)(param_1 + 0x1c),0x2cd80e48,2);
      if (*(int *)(param_1 + 0x14) != 0) {
        FUN_0c5613e4();
      }
      iVar5 = 1;
      FUN_0ca4ef40(6,0,0x2cc38018,0x2cc38010,1,iVar3,iVar4,uVar2);
    }
  }
  else if (iVar6 == 0) {
    *(undefined4 *)(param_1 + 8) = 1;
    *(undefined4 *)(param_1 + 0xc) = 10;
  }
  else {
    *(undefined4 *)(param_1 + 8) = 2;
    *(int *)(param_1 + 0xc) = iVar6;
  }
  iVar6 = *(int *)(param_1 + 0x2c);
  bVar11 = cRam201041c1 != -1;
  iVar8 = param_1 + 0x20;
  *(bool *)(param_1 + 0x20) = bVar11;
  if (!bVar11) {
    if (iVar6 == 0) {
      iVar10 = (int)cRam201041c2;
      iVar9 = (int)sRam201041c4;
      goto LAB_0c5b51a8;
    }
    FUN_0c5b4e44(iVar8);
    iVar6 = *(int *)(param_1 + 0x2c);
  }
  iVar10 = (int)cRam201041c2;
  iVar9 = (int)sRam201041c4;
  if (iVar6 == 2) {
    if (*(int *)(param_1 + 0x28) < iVar9) {
      FUN_0c5b4e44(iVar8);
    }
  }
  else if ((iVar6 == 1) && (iVar10 < *(int *)(param_1 + 0x24))) {
    FUN_0c5b4e44(iVar8);
  }
LAB_0c5b51a8:
  bVar1 = bRam201041c6;
  bVar7 = bRam201041c6;
  if (bRam201041c6 != 0) {
    bVar7 = 1;
  }
  *(int *)(param_1 + 0x24) = iVar10;
  *(int *)(param_1 + 0x28) = iVar9;
  if (*(byte *)(param_1 + 0x58) != bVar7) {
    if (bVar1 == 0) {
      FUN_0ca4ef40(6,0,0x2cc381a4,0x2cc38010,iVar5,iVar3,iVar4,uVar2);
      FUN_0c5b4824(*(undefined4 *)(param_1 + 4),0x2cdbc214,0);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc38194,0x2cc38010,iVar5,iVar3,iVar4,uVar2);
      FUN_0c5b461c(*(undefined4 *)(param_1 + 4),0x2cdbc214,0);
    }
    *(byte *)(param_1 + 0x58) = bVar7;
  }
  return;
}


