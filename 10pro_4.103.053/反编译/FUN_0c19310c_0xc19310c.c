// FUN_0c19310c @ 0xc19310c  (thumb)

void FUN_0c19310c(int param_1,uint param_2,undefined4 param_3,byte param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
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
  
  *(byte *)(param_1 + 0x80) = param_4 & 0xfb | (byte)((param_2 & 1) << 2);
  if (param_2 == 0) {
    iVar8 = FUN_0c18a228();
    if ((iVar8 != 0xffff) ||
       (iVar8 = FUN_0c18a238(*(undefined4 *)(param_1 + 0x34)), iVar8 != 0xffff)) {
      FUN_0c188ae0(*(undefined4 *)(param_1 + 0x34),0xffff);
      FUN_0c188af0(*(undefined4 *)(param_1 + 0x34),0xffff);
    }
    FUN_0c1898d0(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x44));
    FUN_0c17a334(*(undefined4 *)(param_1 + 0x44));
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  else {
    uVar12 = FUN_0c188b00(*(undefined4 *)(param_1 + 0x34));
    FUN_0c17a334(*(undefined4 *)(param_1 + 0x44));
    iVar8 = FUN_0c17a290(uVar12);
    *(int *)(param_1 + 0x44) = iVar8;
    if (iVar8 == 0) {
      return;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x80) << 0x1d) < 0) {
      FUN_0c192750(param_1);
    }
    iVar8 = FUN_0c18a228(*(undefined4 *)(param_1 + 0x34));
    if ((iVar8 != 0xffff) ||
       (iVar8 = FUN_0c18a238(*(undefined4 *)(param_1 + 0x34)), iVar8 != 0xffff)) {
      FUN_0c188ae0(*(undefined4 *)(param_1 + 0x34),0xffff);
      FUN_0c188af0(*(undefined4 *)(param_1 + 0x34),0xffff);
    }
  }
  iVar8 = func_0x0c195d2c(param_1,0,0x5a);
  iStack_38 = iVar8;
  iVar2 = func_0x0c195d2c(param_1,0,0x5c);
  uVar12 = *(undefined4 *)(param_1 + 0x5c);
  iStack_38 = iVar2;
  iVar3 = FUN_0c188b00(*(undefined4 *)(param_1 + 0x34));
  iVar4 = (*pcRam2cd86ae8)(iVar3,uVar12);
  pcVar1 = pcRam2cd86af0;
  uVar5 = (*pcRam2cd86af0)(iVar3 + iVar4,0);
  iVar10 = *(int *)(iVar8 + 0xc);
  uVar9 = uVar5;
  if ((uVar5 < 0xe) && ((0x2401U >> (uVar5 & 0xff) & 1) != 0)) {
    uVar9 = 0x20;
  }
  iVar6 = FUN_0c166b58(iVar8,uVar9,0);
  FUN_0c188b24(*(undefined4 *)(param_1 + 0x34),uVar12,&uStack_40);
  uVar11 = *(undefined4 *)(param_1 + 0x34);
  uVar12 = FUN_0c188b00(uVar11);
  iVar7 = func_0x0c195d9c(uVar11,0,uVar12);
  if (((*(int *)(*(int *)(param_1 + 0x34) + 0x24) <
        (int)(uStack_40 + *(int *)(*(int *)(param_1 + 0x34) + 0x1c) + iVar6)) &&
      (uVar9 = *(byte *)(param_1 + 0x80) & 8, (*(byte *)(param_1 + 0x80) & 8) == 0)) && (iVar7 != 3)
     ) {
    iStack_3c = iStack_3c + iVar2 + iVar10;
    uStack_40 = uVar9;
    if (uVar5 == 0) {
      uVar9 = 0x20;
    }
    else {
      iVar2 = (*pcRam2cd86af8)(iVar3 + iVar4);
      iVar4 = iVar4 + iVar2;
      uVar9 = (*pcVar1)(iVar3 + iVar4,uVar9);
      if ((uVar9 < 0xe) && ((0x2401U >> (uVar9 & 0xff) & 1) != 0)) {
        uVar9 = 0x20;
      }
    }
    iVar6 = FUN_0c166b58(iVar8,uVar9,0);
  }
  *(int *)(param_1 + 0x70) = iVar4;
  iVar8 = func_0x0c195d2c(param_1,0x60000,0x30);
  iStack_38 = iVar8;
  iStack_38 = func_0x0c195d2c(param_1,0x60000,0x10);
  iVar7 = iStack_38 + iVar8;
  iVar2 = func_0x0c195d2c(param_1,0x60000,0x11);
  iStack_38 = iVar2;
  iStack_38 = func_0x0c195d2c(param_1,0x60000,0x12);
  iVar13 = iStack_38 + iVar8;
  iStack_38 = func_0x0c195d2c(param_1,0x60000,0x13);
  iVar4 = iVar8 + iStack_38;
  iVar3 = func_0x0c195d2c(*(undefined4 *)(param_1 + 0x34),0,0x5b);
  iVar7 = iStack_3c - iVar7;
  iStack_30 = *(int *)(*(int *)(param_1 + 0x34) + 0x1c);
  iStack_38 = *(int *)(param_1 + 0x60) + iStack_30;
  iStack_2c = *(int *)(*(int *)(param_1 + 0x34) + 0x20);
  iStack_34 = *(int *)(param_1 + 100) + iStack_2c;
  iVar10 = iStack_3c + iVar2 + iVar8 + iVar10 + -1;
  iStack_30 = iStack_30 + *(int *)(param_1 + 0x68);
  iStack_2c = iStack_2c + *(int *)(param_1 + 0x6c);
  iVar8 = (uStack_40 - iVar13) - iVar3 / 2;
  iVar2 = iVar4 + uStack_40 + iVar6 + -1 + (iVar3 + 1) / 2;
  FUN_0c13fbc0(param_1,&iStack_38);
  *(int *)(param_1 + 0x60) = iVar8;
  *(int *)(param_1 + 100) = iVar7;
  *(int *)(param_1 + 0x68) = iVar2;
  *(int *)(param_1 + 0x6c) = iVar10;
  iStack_30 = *(int *)(*(int *)(param_1 + 0x34) + 0x1c);
  iStack_38 = iVar8 + iStack_30;
  iStack_30 = iVar2 + iStack_30;
  iStack_2c = *(int *)(*(int *)(param_1 + 0x34) + 0x20);
  iStack_34 = iVar7 + iStack_2c;
  iStack_2c = iStack_2c + iVar10;
  FUN_0c13fbc0(param_1,&iStack_38);
  return;
}


