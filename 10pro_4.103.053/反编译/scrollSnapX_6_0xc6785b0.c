// scrollSnapX_6 @ 0xc6785b0  (thumb)

void scrollSnapX_6(int param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;
  ushort uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined2 uVar12;
  ushort uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined4 uStack_20;
  
  if (param_1 == 0) {
    uStack_20 = 0x2cdccf4c;
    FUN_0ca4ef40(3,0,0x2cc5dd18,0x2cc5eb3c);
    return;
  }
  if ((iRam20107c08 == 0) && (iRam20107c08 = func_0x0c596910(0x1c), iRam20107c08 == 0)) {
    uStack_20 = 0x2cdccf4c;
    FUN_0ca4ef40(3,0,0x2cc5d000,0x2cc5eb3c);
    return;
  }
  iVar6 = FUN_0c67bca4();
  if (iVar6 == 0) {
    if (iRam20107c08 != 0) {
      func_0x0c596b38();
    }
    iRam20107c08 = 0;
    return;
  }
  func_0x0c595e00(iRam20107c08,0,0x1c);
  if (iRam20107c08 == 0) {
    return;
  }
  iVar6 = FUN_0c67bca4();
  if (iVar6 == 0) {
    return;
  }
  if (param_2 == 0) {
    uStack_20 = 0x2cdccf74;
    FUN_0ca4ef40(3,0,0x2cc5dd58,0x2cc5eb3c);
    return;
  }
  iVar6 = 0;
  uVar4 = FUN_0ca41974(0x2cc5da74);
  uVar4 = FUN_0c5f96d8(param_1,uVar4,0,0,0);
  func_0x0c596670(uVar4,0x38);
  func_0x0c596f60(uVar4,0,0);
  if (*(ushort *)(param_2 + 0x1e) == 0) {
    iVar6 = 0;
    iVar9 = 0;
    iVar10 = 0;
    iVar11 = 0;
  }
  else {
    iVar9 = 0;
    iVar11 = 0;
    iVar10 = 0;
    uVar8 = 0;
    do {
      switch(*(undefined4 *)(param_2 + uVar8 * 0xc + 0x160)) {
      case 0:
        iVar7 = param_2 + uVar8 * 0xc;
        iVar6 = (*(int *)(iVar7 + 0x168) + iVar6) - *(int *)(iVar7 + 0x164);
        break;
      case 1:
        iVar7 = param_2 + uVar8 * 0xc;
        iVar11 = (*(int *)(iVar7 + 0x168) + iVar11) - *(int *)(iVar7 + 0x164);
        break;
      case 2:
        iVar7 = param_2 + uVar8 * 0xc;
        iVar10 = (*(int *)(iVar7 + 0x168) + iVar10) - *(int *)(iVar7 + 0x164);
        break;
      case 3:
        iVar7 = param_2 + uVar8 * 0xc;
        iVar9 = (*(int *)(iVar7 + 0x168) + iVar9) - *(int *)(iVar7 + 0x164);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 != *(ushort *)(param_2 + 0x1e));
  }
  cVar1 = *(char *)(param_2 + 0x28);
  if (*(int *)(param_2 + 4) == 0) {
    FUN_0ca4ef40(3,0,0x2cc5dce0,0x2cc5eb3c,0x2cdccf74,0);
    uVar12 = 0;
    uVar2 = 0;
    uVar3 = 0;
  }
  else {
    FUN_0c672ae4(&uStack_30,iVar10,iVar9,iVar11);
    uVar2 = uStack_2e;
    uVar12 = uStack_2c;
    uVar3 = uStack_30;
  }
  uVar4 = FUN_0c673f38(param_1);
  func_0x0c596248(uVar4,0x144,0x200007d1);
  func_0x0c596f00(uVar4,0x28,0);
  func_0x0c596128(uVar4,1);
  func_0x0c595d68(uVar4,2,2);
  pcVar5 = (char *)FUN_0c67bc8c();
  if (cVar1 != '\0') {
    FUN_0c67801c(uVar4,0,cVar1,iVar6);
  }
  if (*pcVar5 == '\x01') {
    if (iVar9 == 0) goto SUB_0c597290;
  }
  else if (iVar9 == 0) {
    FUN_0ca4ef40(6,0,0x2cc5dd00,0x2cc5eb3c,0x2cdccf74);
    goto SUB_0c597290;
  }
  FUN_0c67801c(uVar4,3,uVar2,iVar9);
SUB_0c597290:
  FUN_0c67801c(uVar4,1,uVar12,iVar11);
  FUN_0c67801c(uVar4,2,uVar3,iVar10);
  (*(code *)0x1c02afdd)(uVar4,9,0);
  return;
}


