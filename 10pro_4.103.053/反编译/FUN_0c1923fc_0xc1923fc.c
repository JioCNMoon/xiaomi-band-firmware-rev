// FUN_0c1923fc @ 0xc1923fc  (thumb)

void FUN_0c1923fc(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar2 = func_0x0c195d2c(param_1,0,0x5a);
  iStack_38 = iVar2;
  iVar3 = func_0x0c195d2c(param_1,0,0x5c);
  uVar12 = *(undefined4 *)(param_1 + 0x5c);
  iStack_38 = iVar3;
  iVar4 = FUN_0c188b00(*(undefined4 *)(param_1 + 0x34));
  iVar5 = (*pcRam2cd86ae8)(iVar4,uVar12);
  pcVar1 = pcRam2cd86af0;
  uVar6 = (*pcRam2cd86af0)(iVar4 + iVar5,0);
  iVar10 = *(int *)(iVar2 + 0xc);
  uVar9 = uVar6;
  if ((uVar6 < 0xe) && ((0x2401U >> (uVar6 & 0xff) & 1) != 0)) {
    uVar9 = 0x20;
  }
  iVar7 = FUN_0c166b58(iVar2,uVar9,0);
  FUN_0c188b24(*(undefined4 *)(param_1 + 0x34),uVar12,&uStack_40);
  uVar11 = *(undefined4 *)(param_1 + 0x34);
  uVar12 = FUN_0c188b00(uVar11);
  iVar8 = func_0x0c195d9c(uVar11,0,uVar12);
  if (((*(int *)(*(int *)(param_1 + 0x34) + 0x24) <
        (int)(uStack_40 + *(int *)(*(int *)(param_1 + 0x34) + 0x1c) + iVar7)) &&
      (uVar9 = *(byte *)(param_1 + 0x80) & 8, (*(byte *)(param_1 + 0x80) & 8) == 0)) && (iVar8 != 3)
     ) {
    iStack_3c = iStack_3c + iVar3 + iVar10;
    uStack_40 = uVar9;
    if (uVar6 == 0) {
      uVar9 = 0x20;
    }
    else {
      iVar3 = (*pcRam2cd86af8)(iVar4 + iVar5);
      iVar5 = iVar5 + iVar3;
      uVar9 = (*pcVar1)(iVar4 + iVar5,uVar9);
      if ((uVar9 < 0xe) && ((0x2401U >> (uVar9 & 0xff) & 1) != 0)) {
        uVar9 = 0x20;
      }
    }
    iVar7 = FUN_0c166b58(iVar2,uVar9,0);
  }
  *(int *)(param_1 + 0x70) = iVar5;
  iVar2 = func_0x0c195d2c(param_1,0x60000,0x30);
  iStack_38 = iVar2;
  iStack_38 = func_0x0c195d2c(param_1,0x60000,0x10);
  iVar8 = iStack_38 + iVar2;
  iVar3 = func_0x0c195d2c(param_1,0x60000,0x11);
  iStack_38 = iVar3;
  iStack_38 = func_0x0c195d2c(param_1,0x60000,0x12);
  iVar13 = iStack_38 + iVar2;
  iStack_38 = func_0x0c195d2c(param_1,0x60000,0x13);
  iVar5 = iVar2 + iStack_38;
  iVar4 = func_0x0c195d2c(*(undefined4 *)(param_1 + 0x34),0,0x5b);
  iVar8 = iStack_3c - iVar8;
  iStack_30 = *(int *)(*(int *)(param_1 + 0x34) + 0x1c);
  iStack_38 = *(int *)(param_1 + 0x60) + iStack_30;
  iStack_2c = *(int *)(*(int *)(param_1 + 0x34) + 0x20);
  iStack_34 = *(int *)(param_1 + 100) + iStack_2c;
  iVar10 = iStack_3c + iVar3 + iVar2 + iVar10 + -1;
  iStack_30 = iStack_30 + *(int *)(param_1 + 0x68);
  iStack_2c = iStack_2c + *(int *)(param_1 + 0x6c);
  iVar2 = (uStack_40 - iVar13) - iVar4 / 2;
  iVar3 = iVar5 + uStack_40 + iVar7 + -1 + (iVar4 + 1) / 2;
  FUN_0c13fbc0(param_1,&iStack_38);
  *(int *)(param_1 + 0x60) = iVar2;
  *(int *)(param_1 + 100) = iVar8;
  *(int *)(param_1 + 0x68) = iVar3;
  *(int *)(param_1 + 0x6c) = iVar10;
  iStack_30 = *(int *)(*(int *)(param_1 + 0x34) + 0x1c);
  iStack_38 = iVar2 + iStack_30;
  iStack_30 = iVar3 + iStack_30;
  iStack_2c = *(int *)(*(int *)(param_1 + 0x34) + 0x20);
  iStack_34 = iVar8 + iStack_2c;
  iStack_2c = iStack_2c + iVar10;
  FUN_0c13fbc0(param_1,&iStack_38);
  return;
}


